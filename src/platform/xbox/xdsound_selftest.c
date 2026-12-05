/* xdsound_selftest.c — autotest del mezclador DirectSound (Mac y ARM). */
#include "xdsound.h"

#include <stdlib.h>
#include <string.h>

#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fails++; } } while (0)

static int cb_calls;
static void *cb_order[4];
static void cb(void *sctx, void *pctx, DWORD st)
{
    if (sctx == (void *)0x55 && st == XMEDIAPACKET_STATUS_SUCCESS && cb_calls < 4) cb_order[cb_calls] = pctx;
    cb_calls++;
}

int xdsound_selftest(void (*log_fn)(const char *))
{
    int fails = 0, i, ok;
    static int16_t ramp[100], out[2 * 256];
    static int16_t st[2][50 * 2];
    WAVEFORMATEX mono = { WAVE_FORMAT_PCM, 1, 48000, 96000, 2, 16, 0 };
    WAVEFORMATEX stereo = { WAVE_FORMAT_PCM, 2, 48000, 192000, 4, 16, 0 };
    WAVEFORMATEX adpcm = { WAVE_FORMAT_XBOX_ADPCM, 1, 48000, 0, 36, 4, 2 };
    DSBUFFERDESC bd = { sizeof(DSBUFFERDESC), 0, 0, &mono, NULL, 0 };
    DSMIXBINVOLUMEPAIR fl = { DSMIXBIN_FRONT_LEFT, 0 };
    DSMIXBINS bins = { 1, &fl };
    IDirectSound *ds;
    IDirectSoundBuffer *b;
    DWORD s;

    CHECK(XAudioCalculatePitch(48000) == 0 && XAudioCalculatePitch(24000) == -4096 && XAudioCalculatePitch(96000) == 4096);
    CHECK(XAudioCalculatePitch(44100) == -501);

    for (i = 0; i < 100; i++) ramp[i] = (int16_t)(i * 100 - 3000);
    CHECK(DirectSoundCreate(NULL, &ds, NULL) == DS_OK);
    bd.lpwfxFormat = &adpcm;
    CHECK(IDirectSound_CreateSoundBuffer(ds, &bd, &b, NULL) == DSERR_UNSUPPORTED);
    bd.lpwfxFormat = &mono;
    CHECK(IDirectSound_CreateSoundBuffer(ds, &bd, &b, NULL) == DS_OK);

    /* reproducción simple: sale tal cual en los dos canales y se para al final */
    IDirectSoundBuffer_SetBufferData(b, ramp, sizeof(ramp));
    IDirectSoundBuffer_Play(b, 0, 0, 0);
    IDirectSoundBuffer_GetStatus(b, &s);
    CHECK(s == DSBSTATUS_PLAYING);
    xds_render(out, 120);
    for (ok = 1, i = 0; i < 100; i++) ok &= out[2 * i] == ramp[i] && out[2 * i + 1] == ramp[i];
    for (i = 100; i < 120; i++) ok &= out[2 * i] == 0;
    CHECK(ok);
    IDirectSoundBuffer_GetStatus(b, &s);
    CHECK(s == 0);

    /* bucle de 10 muestras desde la 20 */
    IDirectSoundBuffer_SetLoopRegion(b, 20 * 2, 10 * 2);
    IDirectSoundBuffer_SetCurrentPosition(b, 20 * 2);
    IDirectSoundBuffer_Play(b, 0, 0, DSBPLAY_LOOPING);
    xds_render(out, 35);
    for (ok = 1, i = 0; i < 35; i++) ok &= out[2 * i] == ramp[20 + i % 10];
    CHECK(ok);
    IDirectSoundBuffer_GetStatus(b, &s);
    CHECK(s == (DSBSTATUS_PLAYING | DSBSTATUS_LOOPING));
    IDirectSoundBuffer_StopEx(b, 0, DSBSTOPEX_IMMEDIATE);

    /* media velocidad: interpola entre muestras */
    IDirectSoundBuffer_SetLoopRegion(b, 0, 0);
    IDirectSoundBuffer_SetFrequency(b, 24000);
    IDirectSoundBuffer_Play(b, 0, 0, DSBPLAY_FROMSTART);
    xds_render(out, 20);
    for (ok = 1, i = 0; i < 10; i++) ok &= out[4 * i] == ramp[i] && out[4 * i + 2] == (ramp[i] + ramp[i + 1]) / 2;
    CHECK(ok);
    IDirectSoundBuffer_Stop(b);

    /* -6 dB y solo el altavoz izquierdo */
    IDirectSoundBuffer_SetFrequency(b, 0);
    IDirectSoundBuffer_SetVolume(b, -600);
    IDirectSoundBuffer_SetMixBins(b, &bins);
    IDirectSoundBuffer_SetCurrentPosition(b, 99 * 2);
    IDirectSoundBuffer_Play(b, 0, 0, 0);
    xds_render(out, 1);
    CHECK(out[0] == 3458 && out[1] == 0);             /* 6900 · 10^(-0,3) = 3458,2 */
    IDirectSoundBuffer_Release(b);

    /* stream estéreo: dos paquetes de 50 fotogramas, con evento y callback en orden */
    {
        DSSTREAMDESC sd = { 0, 4, &stereo, cb, (void *)0x55, NULL };
        IDirectSoundStream *str;
        XMEDIAPACKET pk[2];
        DWORD status[2], done[2];
        HANDLE ev = CreateEventA(0, 0, 0, 0);
        for (i = 0; i < 100; i++) { st[i / 50][2 * (i % 50)] = (int16_t)i; st[i / 50][2 * (i % 50) + 1] = (int16_t)-i; }
        CHECK(DirectSoundCreateStream(&sd, &str) == DS_OK);
        for (i = 0; i < 2; i++) {
            memset(&pk[i], 0, sizeof(pk[i]));
            pk[i].pvBuffer = st[i];
            pk[i].dwMaxSize = sizeof(st[i]);
            pk[i].pdwStatus = &status[i];
            pk[i].pdwCompletedSize = &done[i];
            pk[i].hCompletionEvent = i == 1 ? ev : NULL;
            pk[i].pContext = (void *)(intptr_t)(10 + i);
            CHECK(IDirectSoundStream_Process(str, &pk[i], NULL) == DS_OK);
        }
        CHECK(status[0] == XMEDIAPACKET_STATUS_PENDING);
        xds_render(out, 60);
        CHECK(status[0] == XMEDIAPACKET_STATUS_SUCCESS && done[0] == sizeof(st[0]) && status[1] == XMEDIAPACKET_STATUS_PENDING);
        xds_render(out + 120, 50);
        for (ok = 1, i = 0; i < 100; i++) ok &= out[2 * i] == i && out[2 * i + 1] == -i;
        for (i = 100; i < 110; i++) ok &= out[2 * i] == 0;
        CHECK(ok);
        CHECK(status[1] == XMEDIAPACKET_STATUS_SUCCESS && WaitForSingleObject(ev, 0) == WAIT_OBJECT_0);
        cb_calls = 0;
        DirectSoundDoWork();
        CHECK(cb_calls == 2 && cb_order[0] == (void *)10 && cb_order[1] == (void *)11);
        /* flush: los pendientes acaban como FLUSHED */
        IDirectSoundStream_Process(str, &pk[0], NULL);
        IDirectSoundStream_Flush(str);
        CHECK(status[0] == XMEDIAPACKET_STATUS_FLUSHED);
        CHECK(IDirectSoundStream_Release(str) == 0);
        CloseHandle(ev);
    }
    IDirectSound_Release(ds);
    return fails;
}
