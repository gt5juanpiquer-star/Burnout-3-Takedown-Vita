#include <stdio.h>
/* xdsound.c — ver xdsound.h. Mezclador por software: remuestreo lineal, ganancia por voz y
 * suma en coma flotante con recorte a 16 bits. Un mutex protege las voces entre el hilo del
 * juego y el de audio. */
#include "xdsound.h"

#include <math.h>
#include <pthread.h>
#include <stdlib.h>
#include <string.h>

#ifdef __vita__
#include <psp2/audioout.h>
#include <psp2/kernel/threadmgr.h>
#endif

#define MAX_PACKETS 64
#ifdef XB_EN_VITA
extern void xds_evento_guest(HANDLE h);       /* señala un evento del núcleo simulado (boot_shims_dsound_hle.c) */
#define XDS_SENAL(h) xds_evento_guest(h)
#else
#define XDS_SENAL(h) SetEvent(h)
#endif

enum { V_BUFFER = 1, V_STREAM = 2 };

struct DSVoice {
    int kind, refs;
    struct DSVoice *next;
    /* formato */
    int channels, bits, rate, adpcm;
    /* ganancias */
    LONG volume, pitch;
    float binL, binR;               /* ganancia de los mix bins hacia la salida estéreo */
    DWORD headroom;
    /* buffer */
    uint8_t *data, *own;
    const uint8_t *raw; DWORD rawbytes;     /* datos tal como los dio el juego (ADPCM de Xbox: se descomprimen a own) */
    DWORD bytes, playStart, playLen, loopStart, loopLen;
    int playing, looping;
    /* posición en fotogramas de origen, 32.32 */
    uint64_t pos;
    /* cachés (18-nov): pow() del tono y powf() del volumen por voz y bloque eran casi todo el coste de la mezcla */
    LONG c_pitch, c_vol; uint64_t c_step; float c_gain; int c_ok;
    /* stream */
    XMEDIAPACKET q[MAX_PACKETS];
    DWORD qDone[MAX_PACKETS];       /* bytes consumidos de cada paquete */
    int qHead, qCount, maxPackets, paused;
    LPFNXMEDIAOBJECTCALLBACK cb;
    void *cbCtx;
    /* avisos de paquetes terminados, que se entregan en DirectSoundDoWork */
    struct { void *ctx; DWORD status; } done[MAX_PACKETS];
    int doneCount;
};

struct DSDevice { int refs; };

static pthread_mutex_t mtx = PTHREAD_MUTEX_INITIALIZER;
static struct DSVoice *voices;
static struct DSDevice device;

/* ---------------------------------------------------------------- unidades */

LONG XAudioCalculatePitch(DWORD f)
{
    double p;
    if (!f) return 0;
    p = floor(log2((double)f / XDS_RATE) * 4096.0 + 0.5);
    if (p < DSBPITCH_MIN) p = DSBPITCH_MIN;
    if (p > DSBPITCH_MAX) p = DSBPITCH_MAX;
    return (LONG)p;
}

static float db100_to_gain(LONG v)
{
    if (v <= DSBVOLUME_MIN) return 0.0f;
    if (v > 0) v = 0;
    return powf(10.0f, (float)v / 2000.0f);
}

/* Mix bins → ganancia izquierda/derecha. Delanteros y traseros van a su lado; centro a los dos
 * a -3 dB; el subgrave no se oye en la Vita. Sin mix bins: centrado a volumen completo. */
static void apply_mixbins(struct DSVoice *v, const DSMIXBINS *m)
{
    DWORD i;
    float l = 0, r = 0;
    if (!m || !m->dwMixBinCount || !m->lpMixBinVolumePairs) { v->binL = v->binR = 1.0f; return; }
#ifdef XB_EN_VITA
    if (v->volume > -6000 && v->kind == V_BUFFER) { extern void boot_log(const char *, ...); static unsigned nb_; if (nb_++ < 16 || (nb_ % 4000) == 0) { char t_[220]; int o_ = 0; for (i = 0; i < m->dwMixBinCount && i < 10; i++) o_ += snprintf(t_ + o_, 20, " %u:%d", (unsigned)m->lpMixBinVolumePairs[i].dwMixBin, (int)m->lpMixBinVolumePairs[i].lVolume); t_[o_] = 0; boot_log("DSBINS voz audible vol=%d n=%u:%s (#%u)", (int)v->volume, (unsigned)m->dwMixBinCount, t_, nb_); } }
#endif
    for (i = 0; i < m->dwMixBinCount; i++) {
        float g = db100_to_gain(m->lpMixBinVolumePairs[i].lVolume);
        switch (m->lpMixBinVolumePairs[i].dwMixBin) {
        case DSMIXBIN_FRONT_LEFT: case DSMIXBIN_BACK_LEFT: l += g; break;
        case DSMIXBIN_FRONT_RIGHT: case DSMIXBIN_BACK_RIGHT: r += g; break;
        case DSMIXBIN_FRONT_CENTER: l += g * 0.7071f; r += g * 0.7071f; break;
        case 6: case 8: l += g; break;                       /* XTLK (3D por altavoces) izquierdos */
        case 7: case 9: r += g; break;                       /* XTLK derechos */
        default:
            /* (15-nov) envíos a efectos del DSP (12..31): el juego manda el motor, los derrapes y los choques SOLO por un envío (p. ej. 18) con los frontales
             * a -100 dB; en la Xbox la cadena de efectos los devuelve a los altavoces. Sin DSP emulado se pasan en seco al frente (antes quedaban mudos). */
            if (m->lpMixBinVolumePairs[i].dwMixBin >= 12 && m->lpMixBinVolumePairs[i].dwMixBin < 32) { l += g * 0.7071f; r += g * 0.7071f; }
            break;
        }
    }
    v->binL = l > 1.0f ? 1.0f : l;
    v->binR = r > 1.0f ? 1.0f : r;
}

static HRESULT set_format(struct DSVoice *v, const WAVEFORMATEX *f)
{
    if (!f) return DSERR_INVALIDCALL;
    if (f->wFormatTag == WAVE_FORMAT_XBOX_ADPCM && f->nChannels >= 1 && f->nChannels <= 2 && f->nSamplesPerSec) {
        v->channels = f->nChannels; v->bits = 16; v->adpcm = 1;
        v->rate = (int)f->nSamplesPerSec; v->pitch = XAudioCalculatePitch(f->nSamplesPerSec);
        return DS_OK;
    }
    if (f->wFormatTag != WAVE_FORMAT_PCM || (f->wBitsPerSample != 8 && f->wBitsPerSample != 16) ||
        f->nChannels < 1 || f->nChannels > 2 || !f->nSamplesPerSec)
        return DSERR_UNSUPPORTED;
    v->adpcm = 0;
    v->channels = f->nChannels;
    v->bits = f->wBitsPerSample;
    v->rate = (int)f->nSamplesPerSec;
    v->pitch = XAudioCalculatePitch(f->nSamplesPerSec);
    return DS_OK;
}

static DWORD frame_bytes(const struct DSVoice *v) { return (DWORD)(v->channels * v->bits / 8); }

/* ADPCM de Xbox (IMA): bloques de 36 bytes por canal = cabecera (predictor s16, índice de paso) + 32 bytes de nibbles = 64 muestras;
 * con 2 canales las cabeceras van primero (4 bytes por canal) y los datos se reparten de 4 en 4 bytes entre canales. */
static const int8_t ima_idx[16] = { -1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8 };
static const int16_t ima_step[89] = { 7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45, 50, 55, 60, 66, 73, 80, 88, 97, 107, 118,
    130, 143, 157, 173, 190, 209, 230, 253, 279, 307, 337, 371, 408, 449, 494, 544, 598, 658, 724, 796, 876, 963, 1060, 1166, 1282, 1411, 1552, 1707,
    1878, 2066, 2272, 2499, 2749, 3024, 3327, 3660, 4026, 4428, 4871, 5358, 5894, 6484, 7132, 7845, 8630, 9493, 10442, 11487, 12635, 13899, 15289,
    16818, 18500, 20350, 22385, 24623, 27086, 29794, 32767 };
static int16_t *adpcm_decode(const uint8_t *src, DWORD bytes, int ch, DWORD *out_bytes)
{
    DWORD blk = 36u * (DWORD)ch, nb = bytes / blk, b, i;
    int16_t *pcm = malloc((size_t)nb * 64 * (size_t)ch * 2 + 4);
    if (!pcm) { *out_bytes = 0; return NULL; }
    for (b = 0; b < nb; b++) {
        const uint8_t *s = src + b * blk;
        int pred[2], idx[2], c;
        int16_t *o = pcm + (size_t)b * 64 * (size_t)ch;
        for (c = 0; c < ch; c++) {
            pred[c] = (int16_t)(s[c * 4] | (s[c * 4 + 1] << 8));
            idx[c] = s[c * 4 + 2]; if (idx[c] > 88) idx[c] = 88;
        }
        for (i = 0; i < 64; i++) {
            for (c = 0; c < ch; c++) {
                DWORD grp = i / 8, nib = i % 8;
                const uint8_t *d = s + 4 * (DWORD)ch + (grp * (DWORD)ch + (DWORD)c) * 4 + nib / 2;
                int code = (nib & 1) ? (*d >> 4) : (*d & 15), st = ima_step[idx[c]], diff = st >> 3;
                if (code & 1) diff += st >> 2;
                if (code & 2) diff += st >> 1;
                if (code & 4) diff += st;
                if (code & 8) diff = -diff;
                pred[c] += diff;
                if (pred[c] > 32767) pred[c] = 32767; else if (pred[c] < -32768) pred[c] = -32768;
                idx[c] += ima_idx[code];
                if (idx[c] < 0) idx[c] = 0; else if (idx[c] > 88) idx[c] = 88;
                o[i * (DWORD)ch + (DWORD)c] = (int16_t)pred[c];
            }
        }
    }
    *out_bytes = nb * 64 * (DWORD)ch * 2;
    return pcm;
}
/* desplazamientos de la API (en bytes del formato del juego) <-> fotogramas descomprimidos */
static DWORD off_to_frames(const struct DSVoice *v, DWORD off)
{
    if (v->adpcm) return off / (36u * (DWORD)v->channels) * 64u;
    return off / frame_bytes(v);
}
static DWORD frames_to_off(const struct DSVoice *v, DWORD fr)
{
    if (v->adpcm) return fr / 64u * 36u * (DWORD)v->channels;
    return fr * frame_bytes(v);
}
/* (re)construye los datos reproducibles a partir de lo que dio el juego; con el mutex tomado */
static void rebuild_data(struct DSVoice *v)
{
    if (!v->raw) return;
    if (v->adpcm) {
        DWORD n; int16_t *pcm = adpcm_decode(v->raw, v->rawbytes, v->channels, &n);
        free(v->own); v->own = (uint8_t *)pcm; v->data = v->own; v->bytes = n;
    } else {
        free(v->own); v->own = NULL; v->data = (uint8_t *)v->raw; v->bytes = v->rawbytes;
    }
}

/* ---------------------------------------------------------------- creación */

static struct DSVoice *new_voice(int kind, const WAVEFORMATEX *f, const DSMIXBINS *m, HRESULT *hr)
{
    struct DSVoice *v = calloc(1, sizeof(*v));
    if (!v) { *hr = DSERR_OUTOFMEMORY; return NULL; }
    v->kind = kind;
    v->refs = 1;
    v->channels = 1; v->bits = 16; v->rate = XDS_RATE;
    if (f && (*hr = set_format(v, f)) != DS_OK) { free(v); return NULL; }
    apply_mixbins(v, m);
    pthread_mutex_lock(&mtx);
    v->next = voices;
    voices = v;
    pthread_mutex_unlock(&mtx);
    *hr = DS_OK;
    return v;
}

HRESULT DirectSoundCreate(void *guid, IDirectSound **ds, void *unk)
{
    (void)guid; (void)unk;
    device.refs++;
    *ds = &device;
    return DS_OK;
}

DWORD IDirectSound_Release(IDirectSound *ds) { return ds->refs > 0 ? (DWORD)--ds->refs : 0; }

HRESULT DirectSoundCreateBuffer(const DSBUFFERDESC *d, IDirectSoundBuffer **out)
{
    HRESULT hr;
    struct DSVoice *v;
    if (!d || !out) return DSERR_INVALIDCALL;
    v = new_voice(V_BUFFER, d->lpwfxFormat, d->lpMixBins, &hr);
    if (!v) return hr;
    if (d->dwBufferBytes) {
        v->own = calloc(1, d->dwBufferBytes);
        if (!v->own) { IDirectSoundBuffer_Release(v); return DSERR_OUTOFMEMORY; }
        v->data = v->own;
        v->bytes = d->dwBufferBytes;
    }
    *out = v;
    return DS_OK;
}

HRESULT IDirectSound_CreateSoundBuffer(IDirectSound *ds, const DSBUFFERDESC *d, IDirectSoundBuffer **out, void *unk)
{
    (void)ds; (void)unk;
    return DirectSoundCreateBuffer(d, out);
}

HRESULT DirectSoundCreateStream(const DSSTREAMDESC *d, IDirectSoundStream **out)
{
    HRESULT hr;
    struct DSVoice *v;
    if (!d || !out) return DSERR_INVALIDCALL;
    v = new_voice(V_STREAM, d->lpwfxFormat, d->lpMixBins, &hr);
    if (!v) return hr;
    v->maxPackets = d->dwMaxAttachedPackets && d->dwMaxAttachedPackets < MAX_PACKETS ? (int)d->dwMaxAttachedPackets : MAX_PACKETS;
    v->cb = d->lpfnCallback;
    v->cbCtx = d->lpvContext;
    v->playing = 1;                  /* un stream suena en cuanto tiene paquetes */
    *out = v;
    return DS_OK;
}

HRESULT IDirectSound_CreateSoundStream(IDirectSound *ds, const DSSTREAMDESC *d, IDirectSoundStream **out, void *unk)
{
    (void)ds; (void)unk;
    return DirectSoundCreateStream(d, out);
}

HRESULT IDirectSound_SetEffectData(IDirectSound *ds, DWORD e, DWORD o, const void *p, DWORD n, DWORD a)
{
    (void)ds; (void)e; (void)o; (void)p; (void)n; (void)a;
    return DS_OK;                    /* efectos del DSP (reverb): pendiente */
}

HRESULT IDirectSound_SetMixBinHeadroom(IDirectSound *ds, DWORD b, DWORD h) { (void)ds; (void)b; (void)h; return DS_OK; }

static void flush_packets(struct DSVoice *v, DWORD status);

static DWORD release(struct DSVoice *v)
{
    struct DSVoice **pp;
    DWORD r;
    struct { LPFNXMEDIAOBJECTCALLBACK cb; void *sctx, *pctx; DWORD st; } pend[MAX_PACKETS * 2];
    int np = 0, i;
    pthread_mutex_lock(&mtx);
    r = (DWORD)--v->refs;
    if (r == 0) {
        for (pp = &voices; *pp; pp = &(*pp)->next)
            if (*pp == v) { *pp = v->next; break; }
        /* (20-nov) como el XDK: al soltar un stream sus paquetes pendientes se completan como FLUSHED (estado y tamaño escritos
         * en la memoria del juego, que aún es suya) y se le avisa. Antes se descartaban: el estado se quedaba en PENDING y el juego
         * no recibía los avisos, y su contabilidad de búferes de sonido quedaba descuadrada (sospechosa de la corrupción de los
         * objetos de sonido y de los congelados en carrera). Los avisos que estaban por entregar también se entregan aquí. */
        flush_packets(v, XMEDIAPACKET_STATUS_FLUSHED);
        if (v->cb) for (i = 0; i < v->doneCount && np < (int)(sizeof pend / sizeof pend[0]); i++) {
            pend[np].cb = v->cb; pend[np].sctx = v->cbCtx; pend[np].pctx = v->done[i].ctx; pend[np].st = v->done[i].status; np++;
        }
        v->doneCount = 0;
    }
    pthread_mutex_unlock(&mtx);
    if (r == 0) {
        for (i = 0; i < np; i++) pend[i].cb(pend[i].sctx, pend[i].pctx, pend[i].st);
        free(v->own);
        free(v);
    }
    return r;
}

DWORD IDirectSoundBuffer_Release(IDirectSoundBuffer *b) { return release(b); }
DWORD IDirectSoundStream_Release(IDirectSoundStream *s) { return release(s); }

/* ---------------------------------------------------------------- buffers */

#define LOCKED(stmt) do { pthread_mutex_lock(&mtx); stmt; pthread_mutex_unlock(&mtx); } while (0)

HRESULT IDirectSoundBuffer_SetBufferData(IDirectSoundBuffer *b, void *data, DWORD bytes)
{
    LOCKED(free(b->own); b->own = NULL; b->data = data; b->bytes = data ? bytes : 0; b->raw = data; b->rawbytes = bytes;
           if (b->adpcm) rebuild_data(b);
           b->playStart = b->playLen = b->loopStart = b->loopLen = 0; b->pos = 0; b->playing = 0);
    return DS_OK;
}

HRESULT IDirectSoundBuffer_Lock(IDirectSoundBuffer *b, DWORD off, DWORD bytes, void **p1, DWORD *n1, void **p2, DWORD *n2, DWORD flags)
{
    (void)flags;
    if (!b->data || off >= b->bytes) return DSERR_INVALIDCALL;
    if (!bytes || off + bytes > b->bytes) bytes = b->bytes - off;
    *p1 = b->data + off;
    *n1 = bytes;
    if (p2) *p2 = NULL;
    if (n2) *n2 = 0;
    return DS_OK;
}

HRESULT IDirectSoundBuffer_Unlock(IDirectSoundBuffer *b, void *p1, DWORD n1, void *p2, DWORD n2)
{
    (void)b; (void)p1; (void)n1; (void)p2; (void)n2;
    return DS_OK;
}

HRESULT IDirectSoundBuffer_SetPlayRegion(IDirectSoundBuffer *b, DWORD start, DWORD len)
{
    LOCKED(b->playStart = start; b->playLen = len);
    return DS_OK;
}

HRESULT IDirectSoundBuffer_SetLoopRegion(IDirectSoundBuffer *b, DWORD start, DWORD len)
{
    LOCKED(b->loopStart = start; b->loopLen = len);
    return DS_OK;
}

HRESULT IDirectSoundBuffer_SetCurrentPosition(IDirectSoundBuffer *b, DWORD pos)
{
    LOCKED(b->pos = (uint64_t)off_to_frames(b, pos) << 32);
    return DS_OK;
}

HRESULT IDirectSoundBuffer_GetCurrentPosition(IDirectSoundBuffer *b, DWORD *play, DWORD *write)
{
    DWORD p;
    p = frames_to_off(b, ((volatile uint32_t *)&b->pos)[1]);      /* solo la palabra alta (fotograma): lectura atómica */
    if (b->playLen && p >= b->playStart) p -= b->playStart;   /* el juego trata el anillo (región de reproducción) con posiciones relativas a su inicio */
    if (play) *play = p;
    if (write) *write = p;
    return DS_OK;
}

HRESULT IDirectSoundBuffer_Play(IDirectSoundBuffer *b, DWORD r1, DWORD r2, DWORD flags)
{
    (void)r1; (void)r2;
    LOCKED(if (flags & DSBPLAY_FROMSTART) b->pos = 0;
           if ((DWORD)(b->pos >> 32) < off_to_frames(b, b->playStart))
               b->pos = (uint64_t)off_to_frames(b, b->playStart) << 32;
           b->looping = (flags & DSBPLAY_LOOPING) != 0; b->playing = 1);
    return DS_OK;
}

HRESULT IDirectSoundBuffer_Stop(IDirectSoundBuffer *b) { b->playing = 0; return DS_OK; }

HRESULT IDirectSoundBuffer_StopEx(IDirectSoundBuffer *b, int64_t ts, DWORD flags)
{
    (void)ts;
    /* RELEASEWAVEFORM: deja terminar la vuelta actual y sale del bucle; el resto para ya */
    /* (17-nov) SIN candado, como volumen/tono (15-nov): el juego llama a StopEx y después sondea GetStatus con Sleep(0)
     * (fn_0020B940); esperando al mezclador perdía ~9 ms por parada, unas 12 por segundo en carrera. Una sola palabra: como mucho
     * el mezclador mezcla un bloque más de ese sonido. */
    if (flags & DSBSTOPEX_RELEASEWAVEFORM) b->looping = 0; else b->playing = 0;
    return DS_OK;
}

HRESULT IDirectSoundBuffer_GetStatus(IDirectSoundBuffer *b, DWORD *st)
{
    { int pl_ = b->playing, lo_ = b->looping; *st = (pl_ ? DSBSTATUS_PLAYING : 0) | (pl_ && lo_ ? DSBSTATUS_LOOPING : 0); }
    return DS_OK;
}

static HRESULT fmt_locked(struct DSVoice *v, const WAVEFORMATEX *f) { HRESULT r; LOCKED(r = set_format(v, f); if (r == DS_OK && v->raw) rebuild_data(v)); return r; }
/* (15-nov) Los ajustes de una sola palabra van SIN candado: el mezclador lo retiene ~40 % del tiempo y el hilo del juego perdía ~6 ms por fotograma esperándolo. */
static HRESULT vol_locked(struct DSVoice *v, LONG x) { v->volume = x; return DS_OK; }
static HRESULT pitch_locked(struct DSVoice *v, LONG x) { v->pitch = x; return DS_OK; }
static HRESULT freq_locked(struct DSVoice *v, DWORD f) { v->pitch = XAudioCalculatePitch(f ? f : (DWORD)v->rate); return DS_OK; }
static HRESULT bins_locked(struct DSVoice *v, const DSMIXBINS *m) { apply_mixbins(v, m); return DS_OK; }

HRESULT IDirectSoundBuffer_SetFormat(IDirectSoundBuffer *b, const WAVEFORMATEX *f) { return fmt_locked(b, f); }
HRESULT IDirectSoundBuffer_SetVolume(IDirectSoundBuffer *b, LONG v) { return vol_locked(b, v); }
HRESULT IDirectSoundBuffer_SetPitch(IDirectSoundBuffer *b, LONG p) { return pitch_locked(b, p); }
HRESULT IDirectSoundBuffer_SetFrequency(IDirectSoundBuffer *b, DWORD f) { return freq_locked(b, f); }
HRESULT IDirectSoundBuffer_SetMixBins(IDirectSoundBuffer *b, const DSMIXBINS *m) { return bins_locked(b, m); }
HRESULT IDirectSoundBuffer_SetMixBinVolumes(IDirectSoundBuffer *b, const DSMIXBINS *m) { return bins_locked(b, m); }
HRESULT IDirectSoundBuffer_SetHeadroom(IDirectSoundBuffer *b, DWORD h) { b->headroom = h; return DS_OK; }
HRESULT IDirectSoundBuffer_SetOutputBuffer(IDirectSoundBuffer *b, IDirectSoundBuffer *o) { (void)b; (void)o; return DS_OK; }
HRESULT IDirectSoundBuffer_SetRolloffCurve(IDirectSoundBuffer *b, const float *p, DWORD n, DWORD a) { (void)b; (void)p; (void)n; (void)a; return DS_OK; }

/* ---------------------------------------------------------------- streams */

HRESULT IDirectSoundStream_Process(IDirectSoundStream *s, const XMEDIAPACKET *in, const XMEDIAPACKET *out)
{
    HRESULT r = DS_OK;
    (void)out;
    if (!in) return DSERR_INVALIDCALL;
    pthread_mutex_lock(&mtx);
    if (s->qCount >= s->maxPackets) r = DSERR_INVALIDCALL;
    else {
        int i = (s->qHead + s->qCount) % MAX_PACKETS;
        s->q[i] = *in;
        s->qDone[i] = 0;
        s->qCount++;
        if (in->pdwStatus) *in->pdwStatus = XMEDIAPACKET_STATUS_PENDING;
        if (in->pdwCompletedSize) *in->pdwCompletedSize = 0;
    }
    pthread_mutex_unlock(&mtx);
    return r;
}

/* con el mutex tomado */
static void complete_head(struct DSVoice *s, DWORD status)
{
    XMEDIAPACKET *p = &s->q[s->qHead];
#ifdef XB_EN_VITA
    {   extern uintptr_t xb_base; extern void boot_log(const char *, ...); static unsigned nw;
        uint32_t a1 = p->pdwCompletedSize ? (uint32_t)((uintptr_t)p->pdwCompletedSize - xb_base) : 0, a2 = p->pdwStatus ? (uint32_t)((uintptr_t)p->pdwStatus - xb_base) : 0;
        if (((a1 >= 0x750000u && a1 < 0x760000u) || (a2 >= 0x750000u && a2 < 0x760000u)) && nw++ < 10) boot_log("DS: paquete completado escribe en datos del juego: completado=%X estado=%X ctx=%p", a1, a2, p->pContext);
    }
#endif
    if (p->pdwCompletedSize) *p->pdwCompletedSize = s->qDone[s->qHead];
    if (p->pdwStatus) *p->pdwStatus = status;
    if (p->hCompletionEvent) XDS_SENAL(p->hCompletionEvent);
    if (s->cb && s->doneCount < MAX_PACKETS) {
        s->done[s->doneCount].ctx = p->pContext;
        s->done[s->doneCount].status = status;
        s->doneCount++;
    }
    s->qHead = (s->qHead + 1) % MAX_PACKETS;
    s->qCount--;
}

static void flush_packets(struct DSVoice *s, DWORD status)
{
    while (s->qCount) complete_head(s, status);
    s->pos = 0;
}

HRESULT IDirectSoundStream_SetFormat(IDirectSoundStream *s, const WAVEFORMATEX *f) { return fmt_locked(s, f); }
void xds_stream_ctx(IDirectSoundStream *s, void *ctx) { LOCKED(s->cbCtx = ctx); }
HRESULT IDirectSoundStream_Discontinuity(IDirectSoundStream *s) { (void)s; return DS_OK; }
HRESULT IDirectSoundStream_Flush(IDirectSoundStream *s) { LOCKED(flush_packets(s, XMEDIAPACKET_STATUS_FLUSHED)); return DS_OK; }
HRESULT IDirectSoundStream_FlushEx(IDirectSoundStream *s, int64_t ts, DWORD flags) { (void)ts; (void)flags; return IDirectSoundStream_Flush(s); }
HRESULT IDirectSoundStream_Pause(IDirectSoundStream *s, DWORD p) { s->paused = p == DSSTREAMPAUSE_PAUSE; return DS_OK; }

HRESULT IDirectSoundStream_GetStatus(IDirectSoundStream *s, DWORD *st)
{
    { int q_ = s->qCount, pa_ = s->paused; *st = (q_ < s->maxPackets ? DSSTREAMSTATUS_READY : 0) |
                 (q_ && !pa_ ? DSSTREAMSTATUS_PLAYING : 0) | (pa_ ? DSSTREAMSTATUS_PAUSED : 0); }
    return DS_OK;
}

HRESULT IDirectSoundStream_SetVolume(IDirectSoundStream *s, LONG v) { return vol_locked(s, v); }
HRESULT IDirectSoundStream_SetPitch(IDirectSoundStream *s, LONG p) { return pitch_locked(s, p); }
HRESULT IDirectSoundStream_SetFrequency(IDirectSoundStream *s, DWORD f) { return freq_locked(s, f); }
HRESULT IDirectSoundStream_SetMixBins(IDirectSoundStream *s, const DSMIXBINS *m) { return bins_locked(s, m); }
HRESULT IDirectSoundStream_SetMixBinVolumes(IDirectSoundStream *s, const DSMIXBINS *m) { return bins_locked(s, m); }
HRESULT IDirectSoundStream_SetHeadroom(IDirectSoundStream *s, DWORD h) { s->headroom = h; return DS_OK; }
HRESULT IDirectSoundStream_SetOutputBuffer(IDirectSoundStream *s, IDirectSoundBuffer *o) { (void)s; (void)o; return DS_OK; }
HRESULT IDirectSoundStream_SetRolloffCurve(IDirectSoundStream *s, const float *p, DWORD n, DWORD a) { (void)s; (void)p; (void)n; (void)a; return DS_OK; }

/* Entrega en el hilo del juego los avisos de paquetes terminados. En la Xbox llegan desde una
 * DPC; aquí se entregan aquí para no ejecutar código del juego en el hilo de audio. */
void DirectSoundDoWork(void)
{
    struct DSVoice *v;
    struct { LPFNXMEDIAOBJECTCALLBACK cb; void *sctx, *pctx; DWORD st; } pend[256];
    int n = 0, i;
    { static int salt_; if (pthread_mutex_trylock(&mtx) != 0) { if (++salt_ < 4) return; pthread_mutex_lock(&mtx); } salt_ = 0; }      /* no esperar al mezclador: se entrega en la siguiente llamada (como mucho 3 aplazamientos) */
    for (v = voices; v; v = v->next) {
        for (i = 0; i < v->doneCount && n < 256; i++) {
            pend[n].cb = v->cb; pend[n].sctx = v->cbCtx;
            pend[n].pctx = v->done[i].ctx; pend[n].st = v->done[i].status; n++;
        }
        if (i < v->doneCount) {     /* (20-nov) no caben más en esta entrega: los que faltan esperan a la siguiente (antes se perdían y el juego no sabía que el paquete había terminado) */
            memmove(&v->done[0], &v->done[i], (size_t)(v->doneCount - i) * sizeof v->done[0]);
            v->doneCount -= i;
        } else v->doneCount = 0;
    }
    pthread_mutex_unlock(&mtx);
    for (i = 0; i < n; i++) pend[i].cb(pend[i].sctx, pend[i].pctx, pend[i].st);
}

/* ---------------------------------------------------------------- mezcla */

static float sample_at(const uint8_t *p, int bits, int ch)
{
    if (bits == 16) return (float)(int16_t)(p[ch * 2] | (p[ch * 2 + 1] << 8));
    return (float)((int)p[ch] - 128) * 256.0f;
}

unsigned xds_n16;      /* muestras·voz mezcladas por la vía de 16 bits (medida) */
static uint64_t step_of(struct DSVoice *v)
{
    if (!(v->c_ok & 1) || v->c_pitch != v->pitch) { v->c_pitch = v->pitch; v->c_step = (uint64_t)(pow(2.0, (double)v->pitch / 4096.0) * 4294967296.0 + 0.5); v->c_ok |= 1; }
    return v->c_step;
}
static float gain_of(struct DSVoice *v)
{
    if (!(v->c_ok & 2) || v->c_vol != v->volume) { v->c_vol = v->volume; v->c_gain = db100_to_gain(v->volume); v->c_ok |= 2; }
    return v->c_gain;
}

/* Mezcla un buffer; con el mutex tomado */
static void mix_buffer(struct DSVoice *v, float *acc, int frames)
{
    DWORD fb = frame_bytes(v), total, start, end, ls, le;
    uint64_t step = step_of(v);
    float g0 = gain_of(v), gl = g0 * v->binL, gr = g0 * v->binR;
    int i;
    if (!v->data || !fb) { v->playing = 0; return; }
    total = v->bytes / fb;
    start = off_to_frames(v, v->playStart);
    end = v->playLen ? start + off_to_frames(v, v->playLen) : total;
    if (end > total) end = total;
    ls = v->loopLen ? (v->playLen ? start : 0) + off_to_frames(v, v->loopStart) : start;   /* con región de reproducción, el bucle es relativo a su inicio (anillo de streaming) */
    le = v->loopLen ? ls + off_to_frames(v, v->loopLen) : end;
    if (le > end) le = end;
    if (gl < 1e-3f && gr < 1e-3f) {      /* (17-nov; umbral −60 dB el 18-nov) voz inaudible: solo avanza la posición (antes se mezclaba muestra a muestra multiplicando por 0) */
        DWORD lim = v->looping ? le : end;
        v->pos += step * (uint64_t)frames;
        if ((DWORD)(v->pos >> 32) >= lim) {
            if (v->looping && le > ls) { uint64_t L = (uint64_t)(le - ls) << 32, P = v->pos - ((uint64_t)ls << 32); v->pos = ((uint64_t)ls << 32) + P % L; }
            else v->playing = 0;
        }
        return;
    }
    if (v->bits == 16) {      /* (17-nov) vía directa de 16 bits (la habitual: PCM y ADPCM descomprimido) */
        const int16_t *d16 = (const int16_t *)v->data; const int ch = v->channels;
        DWORD lim = v->looping ? le : end;
        /* (18-nov) en enteros y con la posición en variables locales: antes, en coma flotante y releyendo v->pos (puede solaparse con acc)
         * en cada muestra, costaba ~90 ciclos por voz y muestra (la mezcla de efectos era el 18-22 % de un núcleo en carrera).
         * Interpolación lineal con fracción de 15 bits, ganancia en Q11 y acumulación entera; se pasa a flotante una vez por bloque. */
        static int32_t ai[2 * 512];
        uint32_t f = (uint32_t)(v->pos >> 32), fr = (uint32_t)v->pos, sh = (uint32_t)(step >> 32), sl = (uint32_t)step;
        int32_t gli = (int32_t)(gl * 2048.0f + 0.5f), gri = (int32_t)(gr * 2048.0f + 0.5f);
        const int loop = v->looping && le > ls; int nf = frames;
        if (gli > 65535) gli = 65535; if (gri > 65535) gri = 65535;
        for (i = 0; i < frames; ) {
            uint32_t f2, o; int32_t t, a, b, l, r;
            if (f >= lim) {
                if (loop) { do f -= (le - ls); while (f >= lim); }
                else { nf = i; v->playing = 0; break; }
            }
            if (ch == 1 && f + 1u < lim) {      /* tramo seguro: f+1 < lim mientras dure; mono, sin ramas */
                uint64_t resto = ((uint64_t)(lim - 1u - f) << 32) - fr;      /* distancia hasta que f+1 alcance lim */
                uint32_t k = (uint32_t)(resto / step) + 1u, j;
                if (k > (uint32_t)(frames - i)) k = (uint32_t)(frames - i);
                for (j = 0; j < k; j++, i++) {
                    a = d16[f]; b = d16[f + 1u]; l = a + (((b - a) * (int32_t)(fr >> 17)) >> 15);
                    ai[i * 2] = l * gli; ai[i * 2 + 1] = l * gri;
                    { uint32_t fo = fr; fr += sl; f += sh + (fr < fo ? 1u : 0u); }
                }
                xds_n16 += k;
                continue;
            }
            t = (int32_t)(fr >> 17);
            f2 = f + 1; if (f2 >= lim) f2 = v->looping ? ls : f;
            if (ch == 2) { o = f * 2u; a = d16[o]; b = d16[f2 * 2u]; l = a + (((b - a) * t) >> 15); a = d16[o + 1]; b = d16[f2 * 2u + 1]; r = a + (((b - a) * t) >> 15); }
            else { a = d16[f]; b = d16[f2]; l = r = a + (((b - a) * t) >> 15); }
            ai[i * 2] = l * gli; ai[i * 2 + 1] = r * gri;
            { uint32_t fo = fr; fr += sl; f += sh + (fr < fo ? 1u : 0u); }
            i++; xds_n16++;
        }
        v->pos = ((uint64_t)f << 32) | fr;
        for (i = 0; i < 2 * nf; i++) acc[i] += (float)ai[i] * (1.0f / 2048.0f);
        return;
    }
    for (i = 0; i < frames; i++) {
        DWORD f = (DWORD)(v->pos >> 32), f2;
        float t = (float)(uint32_t)v->pos / 4294967296.0f, a, b, l, r;
        DWORD lim = v->looping ? le : end;
        if (f >= lim) {
            if (v->looping && le > ls) {
                v->pos -= (uint64_t)(le - ls) << 32;
                f = (DWORD)(v->pos >> 32);
            } else { v->playing = 0; return; }
        }
        f2 = f + 1;
        if (f2 >= lim) f2 = v->looping ? ls : f;
        a = sample_at(v->data + f * fb, v->bits, 0);
        b = sample_at(v->data + f2 * fb, v->bits, 0);
        l = a + (b - a) * t;
        if (v->channels == 2) {
            a = sample_at(v->data + f * fb, v->bits, 1);
            b = sample_at(v->data + f2 * fb, v->bits, 1);
            r = a + (b - a) * t;
        } else r = l;
        acc[i * 2] += l * gl;
        acc[i * 2 + 1] += r * gr;
        v->pos += step;
    }
}

/* Mezcla un stream: consume los paquetes en orden; con el mutex tomado */
static void mix_stream(struct DSVoice *s, float *acc, int frames)
{
    DWORD fb = frame_bytes(s);
    uint64_t step = step_of(s);
    float g0 = gain_of(s), gl = g0 * s->binL, gr = g0 * s->binR;
    int i;
    if (s->paused || !fb) return;
    for (i = 0; i < frames && s->qCount; i++) {
        XMEDIAPACKET *p = &s->q[s->qHead];
        DWORD n = p->dwMaxSize / fb, f = (DWORD)(s->pos >> 32);
        const uint8_t *d = p->pvBuffer;
        float l, r;
        if (f >= n) {                                     /* paquete agotado */
            s->qDone[s->qHead] = n * fb;
            s->pos -= (uint64_t)n << 32;
            complete_head(s, XMEDIAPACKET_STATUS_SUCCESS);
            i--;
            continue;
        }
        l = sample_at(d + f * fb, s->bits, 0);            /* sin interpolar entre paquetes */
        r = s->channels == 2 ? sample_at(d + f * fb, s->bits, 1) : l;
        acc[i * 2] += l * gl;
        acc[i * 2 + 1] += r * gr;
        s->pos += step;
    }
    /* completa el paquete si se acabó justo en el último fotograma */
    if (s->qCount) {
        XMEDIAPACKET *p = &s->q[s->qHead];
        DWORD n = p->dwMaxSize / fb;
        if ((DWORD)(s->pos >> 32) >= n) {
            s->qDone[s->qHead] = n * fb;
            s->pos -= (uint64_t)n << 32;
            complete_head(s, XMEDIAPACKET_STATUS_SUCCESS);
        }
    }
}

void xds_dump(void (*lg)(const char *, ...))
{
    struct DSVoice *v; int n = 0;
    pthread_mutex_lock(&mtx);
    for (v = voices; v && n < 12; v = v->next, n++)
        lg("DSVOZ kind=%d vol=%d pitch=%d binL=%.2f binR=%.2f q=%d/%d pausa=%d suena=%d fmt=%d/%dch/%dHz", v->kind, (int)v->volume, (int)v->pitch, v->binL, v->binR, v->qCount, v->maxPackets, v->paused, v->playing, v->adpcm, v->channels, v->rate);
    pthread_mutex_unlock(&mtx);
}
static volatile int xds_pico;
int xds_pico_leer(int reiniciar) { int p = xds_pico; if (reiniciar) xds_pico = 0; return p; }

/* diagnóstico: búferes (efectos) por grano: total, sonando, audibles (ganancia > 0,01) y ganancia máxima; se anota cada ~10 s */
static unsigned dsb_tot, dsb_son, dsb_aud, dsb_gr; static float dsb_gmax; static LONG dsb_vmax = -100000; static float dsb_bmax;
void xds_render(int16_t *out, int frames)
{
    float acc[2 * 512];
    struct DSVoice *v;
    int done = 0, i, n;
    while (done < frames) {
        n = frames - done > 512 ? 512 : frames - done;
        memset(acc, 0, sizeof(float) * 2 * (size_t)n);
        pthread_mutex_lock(&mtx);
        for (v = voices; v; v = v->next) {
            if (v->kind == V_BUFFER) { dsb_tot++; if (v->playing) { float g_ = gain_of(v) * (v->binL > v->binR ? v->binL : v->binR); dsb_son++; if (g_ > dsb_gmax) dsb_gmax = g_; if (v->volume > dsb_vmax) dsb_vmax = v->volume; if (v->binL > dsb_bmax) dsb_bmax = v->binL; if (v->binR > dsb_bmax) dsb_bmax = v->binR; if (g_ > 0.01f) dsb_aud++; } }
#ifdef __vita__
            {   extern unsigned long long xds_t_buf, xds_t_str; extern unsigned xds_n_str; unsigned long long a_ = sceKernelGetSystemTimeWide();
                if (v->kind == V_BUFFER && v->playing) { mix_buffer(v, acc, n); xds_t_buf += sceKernelGetSystemTimeWide() - a_; }
                else if (v->kind == V_STREAM) { mix_stream(v, acc, n); xds_t_str += sceKernelGetSystemTimeWide() - a_; if (v->qCount) xds_n_str++; } }
#else
            if (v->kind == V_BUFFER && v->playing) mix_buffer(v, acc, n);
            else if (v->kind == V_STREAM) mix_stream(v, acc, n);
#endif
        }
        pthread_mutex_unlock(&mtx);
        for (i = 0; i < 2 * n; i++) {
            float x = acc[i];
            out[done * 2 + i] = (int16_t)(x > 32767.0f ? 32767 : x < -32768.0f ? -32768 : (int)lrintf(x));
            if (abs(out[done * 2 + i]) > xds_pico) xds_pico = abs(out[done * 2 + i]);
        }
        done += n;
#ifdef XB_EN_VITA
        if (++dsb_gr >= 1875) { extern void boot_log(const char *, ...); boot_log("DSBUF por grano: bufers=%u sonando=%u audibles=%u ganancia_max=%.3f", dsb_tot / dsb_gr, dsb_son / dsb_gr, dsb_aud / dsb_gr, (double)dsb_gmax); boot_log("DSBUF volumen_max=%d bin_max=%.4f", (int)dsb_vmax, (double)dsb_bmax); { static int nd_; if (dsb_son / dsb_gr >= 20 && (nd_++ == 2 || nd_ == 6)) { struct DSVoice *w_; int k_ = 0; pthread_mutex_lock(&mtx); for (w_ = voices; w_; w_ = w_->next, k_++) if (w_->kind == V_BUFFER) boot_log("DSV %d suena=%d bucle=%d vol=%d pitch=%d binL=%.4f binR=%.4f rate=%d ch=%d bits=%d bytes=%u play=%u+%u pos=%u", k_, w_->playing, w_->looping, (int)w_->volume, (int)w_->pitch, (double)w_->binL, (double)w_->binR, w_->rate, w_->channels, w_->bits, (unsigned)w_->bytes, (unsigned)w_->playStart, (unsigned)w_->playLen, (unsigned)(w_->pos >> 32)); pthread_mutex_unlock(&mtx); } } dsb_vmax = -100000; dsb_bmax = 0; dsb_tot = dsb_son = dsb_aud = dsb_gr = 0; dsb_gmax = 0; }
#endif
    }
}

/* ---------------------------------------------------------------- salida */

#ifdef __vita__
static volatile int out_run, out_grains;
unsigned long long xds_t_buf, xds_t_str; unsigned xds_n_str;      /* coste de mezcla de búferes y de flujos */
static SceUID out_thread = -1;

static int out_main(SceSize args, void *argp)
{
    static int16_t buf[2][256 * 2];
    int port = sceAudioOutOpenPort(SCE_AUDIO_OUT_PORT_TYPE_BGM, 256, XDS_RATE, SCE_AUDIO_OUT_MODE_STEREO);
    int k = 0;
    (void)args; (void)argp;
    /* (15-nov) el mezclador tiene más prioridad que el hilo del juego y no tenía núcleo fijado: caía en el núcleo 2 y le quitaba ~30 % del tiempo. Va al núcleo 0 (auxiliares) y se registra en el censo. */
    { extern void xk_hilo_rol(const char *, int); xk_hilo_rol("audio", 2); }
    if (port < 0) { out_grains = port; return port; }
    while (out_run) {
        {   static unsigned long long tm_, tv_; static unsigned ng_; unsigned long long a_ = sceKernelGetSystemTimeWide();      /* coste del mezclador: µs de mezcla por 10 s */
            { extern int xb_int(int); if (xb_int(11)) xds_render(buf[k], 256); else memset(buf[k], 0, 256 * 4); }      /* (13-dic) 11 = INT_SONIDO */
            tm_ += sceKernelGetSystemTimeWide() - a_;
            if (++ng_ >= 1875u) { extern void boot_log(const char *, ...); boot_log("MEZCLA/10s: %llu ms en %u granos (%.1f %% de un núcleo) | búferes %llu ms, flujos %llu ms (%u flujo·grano con datos) | %u muestras·voz, %.0f ns c/u", tm_ / 1000ull, ng_, (double)tm_ / ((double)(a_ - tv_) + 1.0) * 100.0, xds_t_buf / 1000ull, xds_t_str / 1000ull, xds_n_str, xds_n16, xds_n16 ? (double)xds_t_buf * 1000.0 / (double)xds_n16 : 0.0); xds_t_buf = xds_t_str = 0; xds_n_str = 0; xds_n16 = 0; tm_ = 0; ng_ = 0; tv_ = a_; } }
        if (0)
        xds_render(buf[k], 256);
        sceAudioOutOutput(port, buf[k]);                  /* bloquea hasta el siguiente grano */
        out_grains++;
        k ^= 1;
    }
    sceAudioOutReleasePort(port);
    return 0;
}

/* banco sintético (18-nov): coste real del bucle de mezcla de 16 bits mono, sin otros hilos de por medio (se registra al arrancar) */
static void xds_banco(void)
{
    static struct DSVoice bv; static int16_t datos[48000]; float *acc = (float *)malloc(2 * 512 * sizeof(float)); int k; unsigned long long t0, t1;
    extern void boot_log(const char *, ...);
    if (!acc) return;
    for (k = 0; k < 48000; k++) datos[k] = (int16_t)((k * 37) & 0x7FFF);
    memset(&bv, 0, sizeof bv); bv.kind = V_BUFFER; bv.channels = 1; bv.bits = 16; bv.rate = 22050; bv.data = (uint8_t *)datos; bv.bytes = sizeof datos;
    bv.playing = 1; bv.looping = 1; bv.loopLen = 0; bv.pitch = -4597; bv.volume = -1000; bv.binL = 0.7f; bv.binR = 0.7f;
    memset(acc, 0, 2 * 512 * sizeof(float));
    t0 = sceKernelGetSystemTimeWide();
    for (k = 0; k < 400; k++) { bv.playing = 1; mix_buffer(&bv, acc, 256); }
    t1 = sceKernelGetSystemTimeWide();
    boot_log("MEZCLA banco: %u muestras en %llu us (%.1f ns por muestra·voz)", 400u * 256u, t1 - t0, (double)(t1 - t0) * 1000.0 / (400.0 * 256.0));
    free(acc);
}

int xds_output_start(void)
{
    if (out_thread >= 0) return 0;
    xds_banco();
    out_run = 1;
    out_thread = sceKernelCreateThread("xds_salida", out_main, 0x10000100, 0x4000, 0, 0, NULL);
    if (out_thread < 0) return out_thread;
    return sceKernelStartThread(out_thread, 0, NULL);
}

void xds_output_stop(void)
{
    if (out_thread < 0) return;
    out_run = 0;
    sceKernelWaitThreadEnd(out_thread, NULL, NULL);
    sceKernelDeleteThread(out_thread);
    out_thread = -1;
}
int xds_output_grains(void) { return out_grains; }
#else
int xds_output_grains(void) { return 0; }
int xds_output_start(void) { return 0; }
void xds_output_stop(void) {}
#endif
