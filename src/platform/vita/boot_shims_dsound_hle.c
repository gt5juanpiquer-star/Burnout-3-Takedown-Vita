extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/*
 * boot_shims_dsound_hle.c — DirectSound del XDK sobre el mezclador propio (src/platform/xbox/xdsound.c).
 * La biblioteca DSOUND original habla con la APU de la Xbox; aquí cada punto de entrada que llama el juego (0x2F0000-0x300000,
 * lista en docs/decomp/dsound_entradas.json) se traduce a la operación equivalente del mezclador, que lee los datos del juego
 * (PCM, ADPCM de Xbox, paquetes de los streams) de su espacio de direcciones y los saca por sceAudioOut.
 *
 * Los objetos son bloques del espacio Xbox: [0] puntero a una tabla de métodos (los de XMediaObject/IUnknown de los streams;
 * direcciones "falsas" 0xE0000000+n que xb_fn_ausente() resuelve a funciones del anfitrión), [4] cuenta de referencias,
 * [8] índice en xds_v (voz del mezclador). Las funciones no virtuales de la biblioteca reciben el puntero al objeto.
 */
#include <stdint.h>
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

#include "decomp/decomp.h"
#include "xespacio.h"
#include "xdsound.h"

#define XDS_METODOS 64
#define XDS_BASE 0xE0000000u
#define XDS_VOCES 256

extern void boot_log(const char *, ...);
extern uint32_t xk_NtSetEvent(uint32_t h, uint32_t pprev);
extern int xds_output_start(void);
extern int xds_output_grains(void);
extern int xds_pico_leer(int reiniciar);

typedef struct { void *v; int es_stream, con_cb; uint32_t cb, ctx; } xds_voz;
static xds_voz xds_v[XDS_VOCES];

/* el mezclador señala el evento de un paquete terminado (en su hilo): se traslada al evento del núcleo simulado */
void xds_evento_guest(HANDLE h) { xk_NtSetEvent((uint32_t)(uintptr_t)h, 0); }

static xds_voz *voz_de(uint32_t obj)
{
    uint32_t k = obj ? U32(obj, 8) : 0;
    return (k > 0 && k <= XDS_VOCES && xds_v[k - 1].v) ? &xds_v[k - 1] : 0;
}

/* devoluciones de llamada de los streams (DSSTREAMDESC.lpfnCallback): código del juego; se ejecutan en DirectSoundDoWork (hilo del juego) */
static void xds_cb(void *sctx, void *pctx, DWORD st)
{
    xds_voz *z = (xds_voz *)sctx;
    typedef void (*cbf)(uint32_t, uint32_t, uint32_t);
    XFNV(cbf, z->cb)(z->ctx, (uint32_t)(uintptr_t)pctx, st);
}

static int mixbins_de(uint32_t g, DSMIXBINS *m, DSMIXBINVOLUMEPAIR *pares)
{
    uint32_t n, p, i;
    if (!g) return 0;
    n = U32(g, 0); p = U32(g, 4);
    if (n > 16) n = 16;
    for (i = 0; i < n; i++) { pares[i].dwMixBin = U32(p, 8 * i); pares[i].lVolume = (LONG)U32(p, 8 * i + 4); }
    m->dwMixBinCount = n; m->lpMixBinVolumePairs = pares;
    return 1;
}

/* ---- objetos ---- */
static uint32_t objeto_nuevo(void *vh, int es_stream, int con_cb, uint32_t cb, uint32_t ctx)
{
    uint32_t obj = xespacio_alloc(16 + 4 * XDS_METODOS, 16), vt, i;
    int k;
    if (!obj) return 0;
    vt = obj + 16;
    for (k = 0; k < XDS_VOCES; k++) if (!xds_v[k].v) break;
    if (k < XDS_VOCES) { xds_v[k].v = vh; xds_v[k].es_stream = es_stream; xds_v[k].con_cb = con_cb; xds_v[k].cb = cb; xds_v[k].ctx = ctx; U32(obj, 8) = (uint32_t)k + 1; }
    else U32(obj, 8) = 0;
    for (i = 0; i < XDS_METODOS; i++) U32(vt, 4 * i) = XDS_BASE + i;
    U32(obj, 0) = vt; U32(obj, 4) = 1;
    return obj;
}
static uint32_t objeto_dispositivo(void) { return objeto_nuevo(0, 0, 0, 0, 0); }

/* ---- métodos virtuales de los streams (XMediaObject): 0 AddRef, 1 Release, 2 GetInfo, 3 GetStatus, 4 Process, 5 Discontinuity, 6 Flush ---- */
static uint32_t stream_process(xds_voz *z, uint32_t pkt)
{
    XMEDIAPACKET p;
    if (!pkt) return 0x88780032u;
    memset(&p, 0, sizeof p);
    p.pvBuffer = U32(pkt, 0) ? xb_ptr(U32(pkt, 0)) : 0;
    p.dwMaxSize = U32(pkt, 4);
    p.pdwCompletedSize = U32(pkt, 8) ? (DWORD *)xb_ptr(U32(pkt, 8)) : 0;
    p.pdwStatus = U32(pkt, 12) ? (DWORD *)xb_ptr(U32(pkt, 12)) : 0;
    if (z->con_cb) p.pContext = (void *)(uintptr_t)U32(pkt, 16); else p.hCompletionEvent = (HANDLE)(uintptr_t)U32(pkt, 16);
    p.prtTimestamp = U32(pkt, 20) ? (int64_t *)xb_ptr(U32(pkt, 20)) : 0;
    if (U32(pkt, 0) && (U32(pkt, 0) < 0x00800000u || (uint64_t)U32(pkt, 0) + U32(pkt, 4) > 0x04000000u)) { static unsigned ng; if (ng++ < 10) boot_log("DS GUARDA: paquete con destino fuera del montón buf=%X tam=%X", U32(pkt, 0), U32(pkt, 4)); }
    return (uint32_t)IDirectSoundStream_Process((IDirectSoundStream *)z->v, &p, 0);
}
static unsigned xds_nmet[XDS_METODOS];
static uint32_t xds_llamar(unsigned slot, uint32_t esto, uint32_t a, uint32_t b)
{
    xds_voz *z = voz_de(esto);
    (void)b;
    xds_nmet[slot]++;
    if (slot == 4 && xds_nmet[4] <= 8) boot_log("DS Process this=%X a=%X b=%X pkt: %X %X %X %X %X %X", esto, a, b, a ? U32(a, 0) : 0, a ? U32(a, 4) : 0, a ? U32(a, 8) : 0, a ? U32(a, 12) : 0, a ? U32(a, 16) : 0, a ? U32(a, 20) : 0);
    if (!z) return slot == 3 ? (a ? (U32(a, 0) = 0, 0) : 0) : 0;
    switch (slot) {
    case 0: return ++U32(esto, 4);      /* (20-nov) AddRef: contador en +4 (empieza en 1), como el XDK */
    case 1: {   /* Release: solo se suelta de verdad al llegar a 0 (antes el primer Release soltaba la voz aunque el juego tuviera más referencias) */
        uint32_t k = U32(esto, 8);
        if (U32(esto, 4) > 1u) return --U32(esto, 4);
        U32(esto, 4) = 0;
        if (z->es_stream) IDirectSoundStream_Release((IDirectSoundStream *)z->v); else IDirectSoundBuffer_Release((IDirectSoundBuffer *)z->v);
        z->v = 0; U32(esto, 8) = 0; (void)k;
        return 0;
    }
    case 3: { DWORD st = 0; IDirectSoundStream_GetStatus((IDirectSoundStream *)z->v, &st); if (a) U32(a, 0) = (st & DSSTREAMSTATUS_READY) ? 3u : 0u; return 0; }      /* hay hueco para otro paquete: acepta entrada (1) y salida (2), como antes; lleno: 0 */
    case 4: return stream_process(z, a);
    case 5: return (uint32_t)IDirectSoundStream_Discontinuity((IDirectSoundStream *)z->v);
    case 6: return (uint32_t)IDirectSoundStream_Flush((IDirectSoundStream *)z->v);
    default: return 0;
    }
}
#define SLOT(n) static uint32_t xds_s##n(uint32_t e, uint32_t a, uint32_t b) { return xds_llamar(n, e, a, b); }
SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15)
SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30) SLOT(31)
SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39) SLOT(40) SLOT(41) SLOT(42) SLOT(43) SLOT(44) SLOT(45) SLOT(46) SLOT(47)
SLOT(48) SLOT(49) SLOT(50) SLOT(51) SLOT(52) SLOT(53) SLOT(54) SLOT(55) SLOT(56) SLOT(57) SLOT(58) SLOT(59) SLOT(60) SLOT(61) SLOT(62) SLOT(63)
#define S(n) (void (*)(void))xds_s##n
static void (*const xds_tabla[XDS_METODOS])(void) = {
    S(0), S(1), S(2), S(3), S(4), S(5), S(6), S(7), S(8), S(9), S(10), S(11), S(12), S(13), S(14), S(15),
    S(16), S(17), S(18), S(19), S(20), S(21), S(22), S(23), S(24), S(25), S(26), S(27), S(28), S(29), S(30), S(31),
    S(32), S(33), S(34), S(35), S(36), S(37), S(38), S(39), S(40), S(41), S(42), S(43), S(44), S(45), S(46), S(47),
    S(48), S(49), S(50), S(51), S(52), S(53), S(54), S(55), S(56), S(57), S(58), S(59), S(60), S(61), S(62), S(63) };

/* xb_fn_ausente(): dirección falsa 0xE0000000+n → método simulado n (NULL si no es una de las nuestras) */
void (*xds_resolver(uint32_t dir))(void)
{
    if ((dir & 0xFFFF0000u) != XDS_BASE || (dir & 0xFFFFu) >= XDS_METODOS) return 0;
    return xds_tabla[dir & 0xFFFFu];
}

/* ---- creación ---- */
/* 0x002F7819 — DirectSoundCreateStream(&descripción, &flujo) (stdcall, 8 bytes) */
uint32_t fn_002F7819(uint32_t desc, uint32_t pp_flujo)
{
    DSSTREAMDESC d; DSMIXBINS mb; DSMIXBINVOLUMEPAIR pares[16];
    IDirectSoundStream *s = 0; uint32_t obj, cb = desc ? U32(desc, 12) : 0;
    xds_voz *z; HRESULT hr;
    if (!desc) return 0x88780032u;
    memset(&d, 0, sizeof d);
    d.dwFlags = U32(desc, 0); d.dwMaxAttachedPackets = U32(desc, 4);
    d.lpwfxFormat = U32(desc, 8) ? (const WAVEFORMATEX *)xb_ptr(U32(desc, 8)) : 0;
    d.lpMixBins = mixbins_de(U32(desc, 20), &mb, pares) ? &mb : 0;
    if (cb) { d.lpfnCallback = xds_cb; }
    hr = DirectSoundCreateStream(&d, &s);
    if (hr != DS_OK) return (uint32_t)hr;
    obj = objeto_nuevo(s, 1, cb != 0, cb, U32(desc, 16));
    z = voz_de(obj);
    if (z && cb) xds_stream_ctx(s, z);        /* el contexto de la devolución es la propia entrada de la tabla */
    { static unsigned n; if (n++ < 12) { const WAVEFORMATEX *f = d.lpwfxFormat; boot_log("DS CreateStream #%u obj=%X maxpkt=%u fmt=%u/%uch/%uHz/%ubit cb=%X", n, obj, d.dwMaxAttachedPackets, f ? f->wFormatTag : 0, f ? f->nChannels : 0, f ? f->nSamplesPerSec : 0, f ? f->wBitsPerSample : 0, cb); } }
    if (pp_flujo) U32(pp_flujo, 0) = obj;
    return 0;
}

/* 0x002F77D2 — DirectSoundCreate(lpGuid, &pDirectSound, pUnkOuter) (stdcall, 12 bytes) */
uint32_t fn_002F77D2(uint32_t guid, uint32_t pp, uint32_t ext)
{
    (void)guid; (void)ext;
    if (pp) U32(pp, 0) = objeto_dispositivo();
    boot_log("DS DirectSoundCreate: salida de audio %s", xds_output_start() < 0 ? "FALLA" : "abierta");
    return 0;
}
/* 0x002F74C8 — IDirectSound::CreateSoundBuffer(this, &desc, &pBuffer, pUnkOuter) (stdcall, 16 bytes) */
uint32_t fn_002F74C8(uint32_t esto, uint32_t desc, uint32_t pp, uint32_t ext)
{
    DSBUFFERDESC d; DSMIXBINS mb; DSMIXBINVOLUMEPAIR pares[16];
    IDirectSoundBuffer *b = 0; uint32_t obj; HRESULT hr;
    (void)esto; (void)ext;
    if (!desc) return 0x88780032u;
    memset(&d, 0, sizeof d);
    d.dwSize = U32(desc, 0); d.dwFlags = U32(desc, 4); d.dwBufferBytes = U32(desc, 8);
    d.lpwfxFormat = U32(desc, 12) ? (const WAVEFORMATEX *)xb_ptr(U32(desc, 12)) : 0;
    d.lpMixBins = mixbins_de(U32(desc, 16), &mb, pares) ? &mb : 0;
    d.dwInputMixBin = U32(desc, 20);
    hr = DirectSoundCreateBuffer(&d, &b);
    if (hr != DS_OK) return (uint32_t)hr;
    obj = objeto_nuevo(b, 0, 0, 0, 0);
    { static unsigned n; if (n++ < 12) boot_log("DS CreateSoundBuffer #%u obj=%X flags=%X bytes=%u fmt=%u", n, obj, d.dwFlags, d.dwBufferBytes, d.lpwfxFormat ? d.lpwfxFormat->wFormatTag : 0); }
    if (pp) U32(pp, 0) = obj;
    return 0;
}


/* ---- punto de entrada común de la biblioteca: (dirección, nº de argumentos, argumentos de pila) ---- */
static struct { uint32_t dir; unsigned n; } ds_cnt[96];
uint32_t ds_traza(uint32_t dir, uint32_t n, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    int i; xds_voz *z; uint32_t r = 0;
    for (i = 0; i < 96 && ds_cnt[i].dir && ds_cnt[i].dir != dir; i++) {}
    if (i < 96) { ds_cnt[i].dir = dir; if (ds_cnt[i].n++ < 3) boot_log("DS fn_%08X(n=%u: %X %X %X %X %X %X) #%u", dir, n, a0, a1, a2, a3, a4, a5, ds_cnt[i].n); }
    z = voz_de(a0);
    switch (dir) {
    case 0x2F45B7:                                                         /* IDirectSoundBuffer::Release */
        if (z) { if (U32(a0, 4) > 1u) { r = --U32(a0, 4); break; } U32(a0, 4) = 0;      /* (20-nov) contador de referencias como el XDK */
                 if (z->es_stream) IDirectSoundStream_Release((IDirectSoundStream *)z->v); else IDirectSoundBuffer_Release((IDirectSoundBuffer *)z->v); z->v = 0; U32(a0, 8) = 0; }
        break;
    case 0x2F59C0: case 0x2F5AEC:                                          /* SetVolume(vol) */
        if (z) { static int ult[XDS_VOCES]; static unsigned nv; int id = (int)(z - xds_v); if (ult[id] != (int)a1 && nv++ < 60) boot_log("DS SetVolume obj=%X (%s) %d -> %d", a0, z->es_stream ? "stream" : "buffer", ult[id], (int)a1); ult[id] = (int)a1; }
        if (z) z->es_stream ? IDirectSoundStream_SetVolume((IDirectSoundStream *)z->v, (LONG)a1) : IDirectSoundBuffer_SetVolume((IDirectSoundBuffer *)z->v, (LONG)a1);
        break;
    case 0x2F59F8: case 0x2F5AF6: case 0x2F64B0: {                         /* SetMixBinVolumes / SetMixBins(DSMIXBINS *) */
        DSMIXBINS mb; DSMIXBINVOLUMEPAIR pares[16];
        if (z) {
            int ok = mixbins_de(a1, &mb, pares);
            { static unsigned nmb_; if (!z->es_stream && (nmb_++ < 8 || (nmb_ % 20000) == 0)) { char t_[200]; int o_ = 0; unsigned q_; for (q_ = 0; ok && q_ < mb.dwMixBinCount && q_ < 8; q_++) o_ += snprintf(t_ + o_, 24, " %u:%d", (unsigned)pares[q_].dwMixBin, (int)pares[q_].lVolume); t_[o_] = 0; boot_log("DS SetMixBins buffer obj=%X fn=%X ok=%d n=%u:%s (#%u)", a0, dir, ok, ok ? (unsigned)mb.dwMixBinCount : 0, t_, nmb_); } }
            if (z->es_stream) IDirectSoundStream_SetMixBins((IDirectSoundStream *)z->v, ok ? &mb : 0); else IDirectSoundBuffer_SetMixBins((IDirectSoundBuffer *)z->v, ok ? &mb : 0);
        }
        break; }
    case 0x2F5AFB:                                                         /* IDirectSoundStream::Pause(modo) */
        boot_log("DS Pause obj=%X modo=%u", a0, a1);
        if (z && z->es_stream) IDirectSoundStream_Pause((IDirectSoundStream *)z->v, a1 == 0 ? DSSTREAMPAUSE_RESUME : DSSTREAMPAUSE_PAUSE);
        break;
    case 0x2F5B00:                                                         /* IDirectSoundStream::FlushEx(ts, flags) */
        boot_log("DS FlushEx obj=%X %X %X %X", a0, a1, a2, a3);
        if (z && z->es_stream) IDirectSoundStream_Flush((IDirectSoundStream *)z->v);
        break;
    case 0x2F6B10: case 0x2F6AD4:                                          /* SetFormat(WAVEFORMATEX *) */
        if (z && a1) {
            const WAVEFORMATEX *f = (const WAVEFORMATEX *)xb_ptr(a1);
            r = (uint32_t)(z->es_stream ? IDirectSoundStream_SetFormat((IDirectSoundStream *)z->v, f) : IDirectSoundBuffer_SetFormat((IDirectSoundBuffer *)z->v, f));
            { static unsigned nf; if (nf++ < 12) boot_log("DS SetFormat obj=%X tag=%u ch=%u %uHz %ubit -> %X", a0, f->wFormatTag, f->nChannels, f->nSamplesPerSec, f->wBitsPerSample, r); }
        }
        break;
    case 0x2F6AF0:                                                         /* SetBufferData(datos, bytes) */
        if (z && !z->es_stream) { IDirectSoundBuffer_SetBufferData((IDirectSoundBuffer *)z->v, a1 ? xb_ptr(a1) : 0, a2); { static unsigned nb; if (nb++ < 12) boot_log("DS SetBufferData obj=%X data=%X bytes=%u", a0, a1, a2); } }
        break;
    case 0x2F5A14:                                                         /* Play(r1, r2, flags) */
        if (z && !z->es_stream) { IDirectSoundBuffer_Play((IDirectSoundBuffer *)z->v, a1, a2, a3); { static unsigned np; if (np++ < 12) boot_log("DS Play obj=%X flags=%X", a0, a3); } }
        break;
    case 0x2F5A50:                                                         /* StopEx(ts, flags) */
        if (z && !z->es_stream) IDirectSoundBuffer_StopEx((IDirectSoundBuffer *)z->v, (int64_t)(((uint64_t)a2 << 32) | a1), a3);
        break;
    case 0x2F5A74:                                                         /* SetLoopRegion(inicio, longitud) */
        if (z && !z->es_stream) IDirectSoundBuffer_SetLoopRegion((IDirectSoundBuffer *)z->v, a1, a2);
        break;
    case 0x2F6490:                                                         /* SetPlayRegion(inicio, longitud) */
        if (z && !z->es_stream) IDirectSoundBuffer_SetPlayRegion((IDirectSoundBuffer *)z->v, a1, a2);
        break;
    case 0x2F5AB0: {                                                       /* GetCurrentPosition(&play, &write) */
        DWORD pl = 0, wr = 0;
        if (z && !z->es_stream) IDirectSoundBuffer_GetCurrentPosition((IDirectSoundBuffer *)z->v, &pl, &wr);
        if (a1) U32(a1, 0) = pl;
        if (a2) U32(a2, 0) = wr;
        { static unsigned ngc; if (ngc < 4 && ngc++ < 4) boot_log("DS GetCurrentPosition obj=%X -> play=%X write=%X (n=%u)", a0, pl, wr, ngc); }
        break; }
    case 0x2F5A94:                                                         /* GetStatus(&estado) */
        if (a1) { DWORD st = 0; if (z && !z->es_stream) IDirectSoundBuffer_GetStatus((IDirectSoundBuffer *)z->v, &st); U32(a1, 0) = st; }
        break;
    case 0x2F5AD0:                                                         /* SetCurrentPosition(pos) */
        if (z && !z->es_stream) IDirectSoundBuffer_SetCurrentPosition((IDirectSoundBuffer *)z->v, a1);
        break;
    case 0x2F63D8:                                                         /* IDirectSoundBuffer::SetFrequency(hz) (19-nov: antes caía en default → tono del motor constante) */
        if (z) { static unsigned nfq; if (nfq++ < 40 || (nfq % 5000) == 0) boot_log("DS SetFrequency obj=%X %u Hz (#%u)", a0, a1, nfq);
                 z->es_stream ? IDirectSoundStream_SetFrequency((IDirectSoundStream *)z->v, a1) : IDirectSoundBuffer_SetFrequency((IDirectSoundBuffer *)z->v, a1); }
        break;
    case 0x2F59DC: case 0x2F5AF1:                                          /* SetHeadroom(cent. de dB): el mezclador lo guarda, no lo aplica */
        if (z) z->es_stream ? IDirectSoundStream_SetHeadroom((IDirectSoundStream *)z->v, a1) : IDirectSoundBuffer_SetHeadroom((IDirectSoundBuffer *)z->v, a1);
        break;
    case 0x2F5B18:                                                         /* DirectSoundDoWork */
        DirectSoundDoWork();
        break;
    default:                                                               /* efectos del DSP, 3D, cabeceras, etc.: sin efecto por ahora */
        break;
    }
    return r;
}

void ds_voces(void);
void ds_volcar(void)
{
    char b[600]; int i, o = 0;
    for (i = 0; i < 96 && ds_cnt[i].dir; i++) if (o < 560) o += snprintf(b + o, 24, "%X:%u ", ds_cnt[i].dir, ds_cnt[i].n);
    b[o] = 0; boot_log("DSCNT fn: %s", b);
    for (o = 0, i = 0; i < XDS_METODOS; i++) if (xds_nmet[i] && o < 560) o += snprintf(b + o, 24, "%d:%u ", i, xds_nmet[i]);
    b[o] = 0; boot_log("DSCNT slots: %s | granos=%d pico=%d", b, xds_output_grains(), xds_pico_leer(1)); { union { uint32_t u; float f; } a, b2; a.u = U32(0x4A2014u, 0); b2.u = U32(0x4A2010u, 0); { int q; char t[300]; int o2 = 0; for (q = 0; q < 12; q++) { union { uint32_t u; float f; } w; w.u = U32(0x4A1FA8u + q * 4, 0); o2 += snprintf(t + o2, 24, "%g ", w.f); } boot_log("DSVOLG 4A2010=%g 4A2014=%g tabla4A1FA8: %s", b2.f, a.f, t); } } ds_voces();
}
#ifdef __vita__
#include <psp2/kernel/processmgr.h>
#include <psp2/io/stat.h>
#endif
#ifdef __vita__
/* prueba de audio de extremo a extremo (fichero ux0:data/burnout3/musica.on): a los 60 s quita la pausa y sube el volumen de los streams con paquetes en cola */
void xds_tick(void)
{
    static int hecho = -1, tono_hecho; static IDirectSoundBuffer *tb; static unsigned long long t_tono;
    if (tb && sceKernelGetProcessTimeWide() > t_tono + 3000000ull) { IDirectSoundBuffer_Stop(tb); tb = 0; }
    if (hecho == 1) return;
    if (hecho < 0) { hecho = xk_bandera("ux0:data/burnout3/musica.on") ? 0 : 1; if (hecho == 1) return; }
    if (sceKernelGetProcessTimeWide() < 20000000ull) return;
    if (!tono_hecho) {   tono_hecho = 1; /* tono de prueba de 3 s (La 440 Hz, mono 48 kHz) por un buffer propio: valida mezclador + sceAudioOut sin pasar por el juego */
        static int16_t tono[48000]; int i; WAVEFORMATEX f; DSBUFFERDESC d;
        for (i = 0; i < 48000; i++) tono[i] = (int16_t)(12000.0 * sin(2.0 * 3.14159265 * 440.0 * i / 48000.0));
        memset(&f, 0, sizeof f); f.wFormatTag = WAVE_FORMAT_PCM; f.nChannels = 1; f.nSamplesPerSec = 48000; f.wBitsPerSample = 16; f.nBlockAlign = 2; f.nAvgBytesPerSec = 96000;
        memset(&d, 0, sizeof d); d.dwSize = sizeof d; d.dwBufferBytes = sizeof tono; d.lpwfxFormat = &f;
        if (DirectSoundCreateBuffer(&d, &tb) == DS_OK) { IDirectSoundBuffer_SetBufferData(tb, tono, sizeof tono); IDirectSoundBuffer_SetVolume(tb, 0); IDirectSoundBuffer_Play(tb, 0, 0, DSBPLAY_LOOPING | DSBPLAY_FROMSTART); t_tono = sceKernelGetProcessTimeWide(); boot_log("DS musica.on: tono de prueba sonando 3 s (buffer propio)"); }
    }
    if (sceKernelGetProcessTimeWide() < 60000000ull) return;
    {   int k;
        for (k = 0; k < XDS_VOCES; k++) if (xds_v[k].v && xds_v[k].es_stream) { IDirectSoundStream_SetVolume((IDirectSoundStream *)xds_v[k].v, 0); IDirectSoundStream_Pause((IDirectSoundStream *)xds_v[k].v, DSSTREAMPAUSE_RESUME); }
        boot_log("DS musica.on: streams despausados y a volumen máximo");
        hecho = 1;
    }
}
#else
void xds_tick(void) {}
#endif
extern void xds_dump(void (*)(const char *, ...));
void ds_voces(void) { xds_dump(boot_log); }
