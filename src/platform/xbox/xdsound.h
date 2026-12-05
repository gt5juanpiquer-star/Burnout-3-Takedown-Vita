/*
 * xdsound.h — DirectSound de Xbox sobre un mezclador por software propio.
 * Salida: 48 kHz, estéreo, 16 bits (sceAudioOut en la Vita). Las estructuras siguen la
 * disposición del XDK (en ARM32 los punteros también miden 4 bytes, así que coinciden).
 *
 * Unidades de Xbox: volumen en centésimas de dB (0 = máximo, -10000 = silencio); pitch en
 * 1/4096 de octava respecto a 48 kHz (XAudioCalculatePitch).
 */
#ifndef XDSOUND_H
#define XDSOUND_H

#include "xapi.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef int32_t HRESULT;
#define DS_OK              0
#define DSERR_INVALIDCALL  ((HRESULT)0x88780032u)
#define DSERR_OUTOFMEMORY  ((HRESULT)0x8007000Eu)
#define DSERR_UNSUPPORTED  ((HRESULT)0x80004001u)

#define WAVE_FORMAT_PCM          1
#define WAVE_FORMAT_XBOX_ADPCM   0x0069

#pragma pack(push, 1)
typedef struct {
    uint16_t wFormatTag, nChannels;
    uint32_t nSamplesPerSec, nAvgBytesPerSec;
    uint16_t nBlockAlign, wBitsPerSample, cbSize;
} WAVEFORMATEX;
#pragma pack(pop)

typedef struct { DWORD dwMixBin; LONG lVolume; } DSMIXBINVOLUMEPAIR;
typedef struct { DWORD dwMixBinCount; const DSMIXBINVOLUMEPAIR *lpMixBinVolumePairs; } DSMIXBINS;

typedef struct {
    DWORD dwSize, dwFlags, dwBufferBytes;
    const WAVEFORMATEX *lpwfxFormat;
    const DSMIXBINS *lpMixBins;
    DWORD dwInputMixBin;
} DSBUFFERDESC;

typedef void (*LPFNXMEDIAOBJECTCALLBACK)(void *streamContext, void *packetContext, DWORD status);
typedef struct {
    DWORD dwFlags, dwMaxAttachedPackets;
    const WAVEFORMATEX *lpwfxFormat;
    LPFNXMEDIAOBJECTCALLBACK lpfnCallback;
    void *lpvContext;
    const DSMIXBINS *lpMixBins;
} DSSTREAMDESC;

typedef struct {
    void *pvBuffer;
    DWORD dwMaxSize;
    DWORD *pdwCompletedSize;
    DWORD *pdwStatus;
    HANDLE hCompletionEvent;
    int64_t *prtTimestamp;
    void *pContext;
} XMEDIAPACKET;

#define XMEDIAPACKET_STATUS_SUCCESS 0
#define XMEDIAPACKET_STATUS_PENDING ((DWORD)0x8000000Au)
#define XMEDIAPACKET_STATUS_FLUSHED ((DWORD)0x80004004u)

/* Mix bins de Xbox que llegan a la salida estéreo */
#define DSMIXBIN_FRONT_LEFT   0
#define DSMIXBIN_FRONT_RIGHT  1
#define DSMIXBIN_FRONT_CENTER 2
#define DSMIXBIN_LOW_FREQUENCY 3
#define DSMIXBIN_BACK_LEFT    4
#define DSMIXBIN_BACK_RIGHT   5

#define DSBPLAY_LOOPING      0x00000001u
#define DSBPLAY_FROMSTART    0x00000002u
#define DSBSTATUS_PLAYING    0x00000001u
#define DSBSTATUS_LOOPING    0x00000004u
#define DSBSTOPEX_IMMEDIATE  0x00000000u
#define DSBSTOPEX_ENVELOPE   0x00000001u
#define DSBSTOPEX_RELEASEWAVEFORM 0x00000002u
#define DSBVOLUME_MIN        (-10000)
#define DSBPITCH_MIN         (-32768)
#define DSBPITCH_MAX         32767
#define DSSTREAMSTATUS_READY   0x00000001u
#define DSSTREAMSTATUS_PLAYING 0x00000002u
#define DSSTREAMSTATUS_PAUSED  0x00000004u
#define DSSTREAMPAUSE_RESUME   0
#define DSSTREAMPAUSE_PAUSE    1

typedef struct DSVoice IDirectSoundBuffer, IDirectSoundStream;
typedef struct DSDevice IDirectSound;

#define XDS_RATE 48000

HRESULT DirectSoundCreate(void *guid, IDirectSound **ds, void *unk);
HRESULT IDirectSound_CreateSoundBuffer(IDirectSound *ds, const DSBUFFERDESC *d, IDirectSoundBuffer **out, void *unk);
HRESULT IDirectSound_CreateSoundStream(IDirectSound *ds, const DSSTREAMDESC *d, IDirectSoundStream **out, void *unk);
HRESULT DirectSoundCreateBuffer(const DSBUFFERDESC *d, IDirectSoundBuffer **out);
HRESULT DirectSoundCreateStream(const DSSTREAMDESC *d, IDirectSoundStream **out);
HRESULT IDirectSound_SetEffectData(IDirectSound *ds, DWORD effect, DWORD offset, const void *data, DWORD size, DWORD apply);
HRESULT IDirectSound_SetMixBinHeadroom(IDirectSound *ds, DWORD mixBin, DWORD headroom);
DWORD   IDirectSound_Release(IDirectSound *ds);
void    DirectSoundDoWork(void);
LONG    XAudioCalculatePitch(DWORD frequency);

HRESULT IDirectSoundBuffer_SetBufferData(IDirectSoundBuffer *b, void *data, DWORD bytes);
HRESULT IDirectSoundBuffer_Lock(IDirectSoundBuffer *b, DWORD off, DWORD bytes, void **p1, DWORD *n1, void **p2, DWORD *n2, DWORD flags);
HRESULT IDirectSoundBuffer_Unlock(IDirectSoundBuffer *b, void *p1, DWORD n1, void *p2, DWORD n2);
HRESULT IDirectSoundBuffer_SetPlayRegion(IDirectSoundBuffer *b, DWORD start, DWORD len);
HRESULT IDirectSoundBuffer_SetLoopRegion(IDirectSoundBuffer *b, DWORD start, DWORD len);
HRESULT IDirectSoundBuffer_SetCurrentPosition(IDirectSoundBuffer *b, DWORD pos);
HRESULT IDirectSoundBuffer_GetCurrentPosition(IDirectSoundBuffer *b, DWORD *play, DWORD *write);
HRESULT IDirectSoundBuffer_Play(IDirectSoundBuffer *b, DWORD r1, DWORD r2, DWORD flags);
HRESULT IDirectSoundBuffer_Stop(IDirectSoundBuffer *b);
HRESULT IDirectSoundBuffer_StopEx(IDirectSoundBuffer *b, int64_t timestamp, DWORD flags);
HRESULT IDirectSoundBuffer_GetStatus(IDirectSoundBuffer *b, DWORD *status);
HRESULT IDirectSoundBuffer_SetFormat(IDirectSoundBuffer *b, const WAVEFORMATEX *f);
HRESULT IDirectSoundBuffer_SetVolume(IDirectSoundBuffer *b, LONG vol);
HRESULT IDirectSoundBuffer_SetPitch(IDirectSoundBuffer *b, LONG pitch);
HRESULT IDirectSoundBuffer_SetFrequency(IDirectSoundBuffer *b, DWORD freq);
HRESULT IDirectSoundBuffer_SetMixBins(IDirectSoundBuffer *b, const DSMIXBINS *m);
HRESULT IDirectSoundBuffer_SetMixBinVolumes(IDirectSoundBuffer *b, const DSMIXBINS *m);
HRESULT IDirectSoundBuffer_SetHeadroom(IDirectSoundBuffer *b, DWORD headroom);
HRESULT IDirectSoundBuffer_SetOutputBuffer(IDirectSoundBuffer *b, IDirectSoundBuffer *out);
HRESULT IDirectSoundBuffer_SetRolloffCurve(IDirectSoundBuffer *b, const float *pts, DWORD n, DWORD apply);
DWORD   IDirectSoundBuffer_Release(IDirectSoundBuffer *b);

HRESULT IDirectSoundStream_Process(IDirectSoundStream *s, const XMEDIAPACKET *in, const XMEDIAPACKET *out);
HRESULT IDirectSoundStream_SetFormat(IDirectSoundStream *s, const WAVEFORMATEX *f);
void    xds_stream_ctx(IDirectSoundStream *s, void *ctx);
HRESULT IDirectSoundStream_Discontinuity(IDirectSoundStream *s);
HRESULT IDirectSoundStream_Flush(IDirectSoundStream *s);
HRESULT IDirectSoundStream_FlushEx(IDirectSoundStream *s, int64_t timestamp, DWORD flags);
HRESULT IDirectSoundStream_Pause(IDirectSoundStream *s, DWORD pause);
HRESULT IDirectSoundStream_GetStatus(IDirectSoundStream *s, DWORD *status);
HRESULT IDirectSoundStream_SetVolume(IDirectSoundStream *s, LONG vol);
HRESULT IDirectSoundStream_SetPitch(IDirectSoundStream *s, LONG pitch);
HRESULT IDirectSoundStream_SetFrequency(IDirectSoundStream *s, DWORD freq);
HRESULT IDirectSoundStream_SetMixBins(IDirectSoundStream *s, const DSMIXBINS *m);
HRESULT IDirectSoundStream_SetMixBinVolumes(IDirectSoundStream *s, const DSMIXBINS *m);
HRESULT IDirectSoundStream_SetHeadroom(IDirectSoundStream *s, DWORD headroom);
HRESULT IDirectSoundStream_SetOutputBuffer(IDirectSoundStream *s, IDirectSoundBuffer *out);
HRESULT IDirectSoundStream_SetRolloffCurve(IDirectSoundStream *s, const float *pts, DWORD n, DWORD apply);
DWORD   IDirectSoundStream_Release(IDirectSoundStream *s);

/* Mezcla `frames` fotogramas estéreo de 48 kHz en `out` (lo llama el hilo de audio; se prueba en el Mac) */
void xds_render(int16_t *out, int frames);
/* Arranca/para el hilo de salida de la Vita (en el Mac no hace nada) */
int  xds_output_start(void);
void xds_output_stop(void);
/* Granos de 256 fotogramas ya enviados a la salida (diagnóstico); <0 = error al abrir el puerto */
int  xds_output_grains(void);

int xdsound_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* XDSOUND_H */
