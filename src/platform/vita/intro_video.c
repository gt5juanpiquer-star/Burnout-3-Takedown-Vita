/* intro_video.c — vídeo de apertura al arrancar (4-dic).
 *
 * Si existe ux0:data/burnout3/intro.mp4 (960x544, H.264 + AAC 48 kHz estéreo; no va en el repositorio), se reproduce a pantalla completa
 * en lugar de la imagen de carga del arranque, antes de iniciar vitaGL: sceAvPlayer decodifica, la CPU (dos núcleos) pasa cada cuadro
 * NV12 a RGBA en dos búferes de pantalla propios (convertirlo en la GPU con vitaGL tumbaba el proceso hacia el segundo 13) y un hilo saca
 * el audio por sceAudioOut. X, O o START lo saltan. Después, el último cuadro se queda en pantalla (también en la bienvenida de
 * vitaGL) hasta el primer vídeo del juego (nv2a_gl.inc). Toda la memoria del vídeo se libera antes de iniciar vitaGL: el juego queda como sin él.
 * Preparar el fichero:
 *   ffmpeg -i ENTRADA.mp4 -vf "scale=960:540,pad=960:544:0:2:black,fps=30,format=yuv420p" -c:v libx264 -profile:v main -level 3.1 -crf 18 \
 *          -c:a aac -ar 48000 -ac 2 -b:a 160k -movflags +faststart intro.mp4 */
#include <psp2/avplayer.h>
#include <psp2/sysmodule.h>
#include <psp2/display.h>
#include <psp2/audioout.h>
#include <psp2/ctrl.h>
#include <psp2/power.h>
#include <psp2/io/stat.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/kernel/processmgr.h>
#include <malloc.h>
#include <string.h>
#include <stdint.h>

#include <stdio.h>
#include <stdarg.h>
/* boot.log aún no existe: los mensajes se guardan y nv2a_gl.inc los escribe al mostrar el último cuadro */
char b3_intro_msj[256]; static int iv_msj_n;
static void boot_log(const char *f, ...) { va_list a; int n; va_start(a, f); n = vsnprintf(b3_intro_msj + iv_msj_n, sizeof b3_intro_msj - (size_t)iv_msj_n, f, a); va_end(a); if (n > 0 && iv_msj_n + n < (int)sizeof b3_intro_msj - 3) { iv_msj_n += n; b3_intro_msj[iv_msj_n++] = ' '; b3_intro_msj[iv_msj_n++] = '|'; b3_intro_msj[iv_msj_n] = 0; } }

#define IV_RUTA "ux0:data/burnout3/intro.mp4"
#define IV_W 960
#define IV_H 544
#define IV_FB 0x200000u

static void *iv_alloc(void *a, uint32_t al, uint32_t t) { (void)a; return memalign(al < 16 ? 16 : al, t); }
static void iv_libera(void *a, void *p) { (void)a; free(p); }
static struct { void *base; SceUID id; } iv_tex[16];
static void *iv_alloc_tex(void *a, uint32_t al, uint32_t t)      /* el decodificador por hardware quiere memoria contigua (CDRAM) con la alineación que pide
                                                                     * (1 MB para 960x544; sin ella se para sin dar imagen y no libera el bloque) */
{
    int i; void *b = 0; SceUID id; uint32_t tam; (void)a;
    for (i = 0; i < 16 && iv_tex[i].base; i++) {}
    if (i == 16) return 0;
    tam = (t + 0x3FFFFu) & ~0x3FFFFu;
    {   SceKernelAllocMemBlockOpt o; memset(&o, 0, sizeof o); o.size = sizeof o;
        if (al > 0x40000u) { o.attr = SCE_KERNEL_ALLOC_MEMBLOCK_ATTR_HAS_ALIGNMENT; o.alignment = al; }      /* para 960x544 pide 1 MB: un bloque sin esa alineación lo para sin dar imagen */
        id = sceKernelAllocMemBlock("b3intro_t", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, tam, al > 0x40000u ? &o : NULL); }
    if (id < 0 || sceKernelGetMemBlockBase(id, &b) < 0) { boot_log("INTRO: sin memoria para el decodificador (%X, %u bytes)", id, tam); return 0; }
    iv_tex[i].base = b; iv_tex[i].id = id; return b;
}
static void iv_libera_tex(void *a, void *p)
{
    int i; (void)a;
    for (i = 0; i < 16; i++) if (iv_tex[i].base == p) { sceKernelFreeMemBlock(iv_tex[i].id); iv_tex[i].base = 0; return; }
}

static SceAvPlayerHandle iv_h;
static volatile int iv_fin;
static int iv_audio(SceSize as, void *ap)
{
    int puerto = -1, grano = 0; (void)as; (void)ap;
    while (!iv_fin) {
        SceAvPlayerFrameInfo ai;
        if (!sceAvPlayerGetAudioData(iv_h, &ai) || !ai.pData) { sceKernelDelayThread(2000); continue; }
        if (puerto < 0) {
            int ch = ai.details.audio.channelCount ? ai.details.audio.channelCount : 2;
            grano = (int)(ai.details.audio.size / (uint32_t)(ch * 2));
            puerto = sceAudioOutOpenPort(SCE_AUDIO_OUT_PORT_TYPE_BGM, grano, (int)ai.details.audio.sampleRate, ch == 1 ? SCE_AUDIO_OUT_MODE_MONO : SCE_AUDIO_OUT_MODE_STEREO);
            if (puerto < 0) boot_log("INTRO: sin puerto de audio (%X)", puerto);
            if (puerto < 0) break;
            { int v[2] = { SCE_AUDIO_VOLUME_0DB, SCE_AUDIO_VOLUME_0DB }; sceAudioOutSetVolume(puerto, SCE_AUDIO_VOLUME_FLAG_L_CH | SCE_AUDIO_VOLUME_FLAG_R_CH, v); }
        }
        sceAudioOutOutput(puerto, ai.pData);      /* bloquea al ritmo del audio */
    }
    if (puerto >= 0) { sceAudioOutOutput(puerto, NULL); sceAudioOutReleasePort(puerto); }
    return 0;
}

/* NV12 (BT.601, rango limitado) -> A8B8G8R8. Cada fila se convierte en una línea con caché y se copia de una vez a la pantalla
 * (escribir píxel a píxel en la CDRAM sin caché era lo lento: ≈45 ms por cuadro) */
static int cy[256], rv[256], gu[256], gv[256], bu[256]; static uint8_t cl[1024 + 512];
static void iv_tablas(void)
{
    int i; for (i = 0; i < 256; i++) { cy[i] = (i - 16) * 298 + 128; rv[i] = 409 * (i - 128); gu[i] = -100 * (i - 128); gv[i] = -208 * (i - 128); bu[i] = 516 * (i - 128); }
    for (i = 0; i < 1024 + 512; i++) { int t = i - 512; cl[i] = (uint8_t)(t < 0 ? 0 : t > 255 ? 255 : t); }
}
#define IV_PX(c) (0xFF000000u | ((uint32_t)cl[(((c) + b) >> 8) + 512] << 16) | ((uint32_t)cl[(((c) + g) >> 8) + 512] << 8) | cl[(((c) + r) >> 8) + 512])
static struct { const uint8_t *src; uint32_t *o; int w, h; } iv_tr;
static void iv_trozo(int ya, int yb, uint8_t *ent, uint32_t *lin)      /* filas [ya, yb) (pares); ent: 3 filas de entrada, lin: 2 filas de salida */
{
    const int w = iv_tr.w, h = iv_tr.h; int x, y;
    for (y = ya; y + 1 < yb; y += 2) {
        uint8_t *y0 = ent, *y1 = ent + w, *uv = ent + 2 * w; uint32_t *o0 = lin, *o1 = lin + IV_W;
        memcpy(ent, iv_tr.src + (size_t)y * w, (size_t)w * 2);      /* dos filas de luminancia seguidas */
        memcpy(uv, iv_tr.src + (size_t)w * h + (size_t)(y >> 1) * w, (size_t)w);
        for (x = 0; x + 1 < w; x += 2) {
            int r = rv[uv[x + 1]], g = gu[uv[x]] + gv[uv[x + 1]], b = bu[uv[x]];
            o0[x] = IV_PX(cy[y0[x]]); o0[x + 1] = IV_PX(cy[y0[x + 1]]);
            o1[x] = IV_PX(cy[y1[x]]); o1[x + 1] = IV_PX(cy[y1[x + 1]]);
        }
        memcpy(iv_tr.o + (size_t)y * IV_W, lin, (size_t)IV_W * 4 * 2);
    }
}
#undef IV_PX
static SceUID iv_go = -1, iv_hecho = -1;
static int iv_ayudante(SceSize as, void *ap)      /* la mitad de abajo de cada cuadro, en otro núcleo */
{
    static uint8_t ent[IV_W * 3]; static uint32_t lin[IV_W * 2]; (void)as; (void)ap;
    for (;;) { sceKernelWaitSema(iv_go, 1, NULL); if (iv_fin) break; iv_trozo((iv_tr.h / 2) & ~1, iv_tr.h, ent, lin); sceKernelSignalSema(iv_hecho, 1); }
    return 0;
}

static SceUID iv_fb_id[2] = { -1, -1 };
void *b3_intro_ultimo;      /* último cuadro (RGBA 960x544): nv2a_gl.inc lo mantiene en pantalla mientras sigue la carga del arranque */
void *b3_splash_img;        /* el mismo, para la pantalla de bienvenida de vitaGL (patches/vitaGL-burnout3.patch) en lugar de cargando.rgba */
static void iv_liberar(void)
{
    int i;
    for (i = 0; i < 2; i++) if (iv_fb_id[i] >= 0) { sceKernelFreeMemBlock(iv_fb_id[i]); iv_fb_id[i] = -1; }
}

/* se llama al principio de main(), antes de iniciar vitaGL, con el bloque de pantalla de la imagen de carga (960x544 RGBA en CDRAM):
 * al acabar deja ahí el último cuadro, en pantalla, y libera todo lo demás. Devuelve 0 si no hay vídeo (sigue la imagen de siempre) */
int b3_intro_video(void *pantalla)
{
    SceIoStat st; SceAvPlayerInitData d; SceUID hilo, ayu; void *fb[2] = { 0, 0 }; int i, cual = 0, n = 0; uint64_t t0, ult, t_conv = 0;
    static uint8_t ent[IV_W * 3]; static uint32_t lin[IV_W * 2];
    if (sceIoGetstat(IV_RUTA, &st) < 0) return 0;
    for (i = 0; i < 2; i++) {
        iv_fb_id[i] = sceKernelAllocMemBlock("b3intro_fb", SCE_KERNEL_MEMBLOCK_TYPE_USER_CDRAM_RW, IV_FB, NULL);
        if (iv_fb_id[i] < 0 || sceKernelGetMemBlockBase(iv_fb_id[i], &fb[i]) < 0) { boot_log("INTRO: sin memoria para la pantalla (%X)", iv_fb_id[i]); iv_liberar(); return 0; }
        memset(fb[i], 0, IV_FB);
    }
    iv_tablas();
    scePowerSetArmClockFrequency(444);      /* main() fija los relojes justo después */
    sceSysmoduleLoadModule(SCE_SYSMODULE_AVPLAYER);
    memset(&d, 0, sizeof d);
    d.memoryReplacement.allocate = iv_alloc; d.memoryReplacement.deallocate = iv_libera;
    d.memoryReplacement.allocateTexture = iv_alloc_tex; d.memoryReplacement.deallocateTexture = iv_libera_tex;
    d.basePriority = 0xA0; d.numOutputVideoFrameBuffers = 3; d.autoStart = 1;
    iv_h = sceAvPlayerInit(&d);
    if (!iv_h) { boot_log("INTRO: sceAvPlayerInit falla"); iv_liberar(); return 0; }
    sceAvPlayerAddSource(iv_h, IV_RUTA);
    iv_fin = 0;
    hilo = sceKernelCreateThread("b3intro_audio", iv_audio, 0x40, 0x4000, 0, 0, NULL);
    if (hilo >= 0) sceKernelStartThread(hilo, 0, NULL);
    iv_go = sceKernelCreateSema("b3intro_go", 0, 0, 1, NULL); iv_hecho = sceKernelCreateSema("b3intro_hecho", 0, 0, 1, NULL);
    ayu = sceKernelCreateThread("b3intro_conv", iv_ayudante, 0x40, 0x4000, 0, SCE_KERNEL_CPU_MASK_USER_1, NULL);
    if (ayu >= 0 && sceKernelStartThread(ayu, 0, NULL) < 0) { sceKernelDeleteThread(ayu); ayu = -1; }
    sceCtrlSetSamplingMode(SCE_CTRL_MODE_ANALOG);      /* el mismo modo que usa el juego */
    t0 = ult = sceKernelGetProcessTimeWide();
    for (;;) {
        SceAvPlayerFrameInfo fi; SceCtrlData pad; uint64_t ahora = sceKernelGetProcessTimeWide();
        sceKernelPowerTick(SCE_KERNEL_POWER_TICK_DISABLE_AUTO_SUSPEND | SCE_KERNEL_POWER_TICK_DISABLE_OLED_OFF | SCE_KERNEL_POWER_TICK_DISABLE_OLED_DIMMING);      /* sin esto la consola suspendía el proceso hacia los 15 s de arrancar (el hilo del juego que lo hace aún no existe) */
        if (sceAvPlayerGetVideoData(iv_h, &fi) && fi.pData) {
            int w = (int)fi.details.video.width, h = (int)fi.details.video.height;
            if (w > IV_W) w = IV_W; if (h > IV_H) h = IV_H;
            cual ^= 1;
            iv_tr.src = fi.pData; iv_tr.o = (uint32_t *)fb[cual]; iv_tr.w = w; iv_tr.h = h;
            uint64_t c0_ = sceKernelGetProcessTimeWide();
            if (ayu >= 0) { sceKernelSignalSema(iv_go, 1); iv_trozo(0, (h / 2) & ~1, ent, lin); sceKernelWaitSema(iv_hecho, 1, NULL); }
            else iv_trozo(0, h, ent, lin);
            t_conv += sceKernelGetProcessTimeWide() - c0_;
            { SceDisplayFrameBuf f = { sizeof f, fb[cual], IV_W, SCE_DISPLAY_PIXELFORMAT_A8B8G8R8, IV_W, IV_H }; sceDisplaySetFrameBuf(&f, SCE_DISPLAY_SETBUF_NEXTFRAME); }
            n++; ult = ahora;
        } else {
            if (n > 0 && !sceAvPlayerIsActive(iv_h)) break;      /* recién añadida la fuente aún no está activo: solo cuenta tras el primer cuadro */
            if (ahora - ult > 5000000ull) { boot_log("INTRO: sin imagen en 5 s: se corta"); break; }
            sceKernelDelayThread(1000);
        }
        if (ahora - t0 > 60000000ull) break;
        if (ahora - t0 > 500000ull && sceCtrlPeekBufferPositive(0, &pad, 1) > 0 && (pad.buttons & (SCE_CTRL_CROSS | SCE_CTRL_CIRCLE | SCE_CTRL_START))) { boot_log("INTRO: saltado"); break; }
    }
    iv_fin = 1;
    sceAvPlayerStop(iv_h);
    if (hilo >= 0) { sceKernelWaitThreadEnd(hilo, NULL, NULL); sceKernelDeleteThread(hilo); }
    if (ayu >= 0) { sceKernelSignalSema(iv_go, 1); sceKernelWaitThreadEnd(ayu, NULL, NULL); sceKernelDeleteThread(ayu); }
    sceKernelDeleteSema(iv_go); sceKernelDeleteSema(iv_hecho);
    sceAvPlayerClose(iv_h); iv_h = 0;
    for (i = 0; i < 16; i++) if (iv_tex[i].base) iv_libera_tex(0, iv_tex[i].base);      /* nada de memoria de vídeo debe quedar ocupada: los vídeos del juego la necesitan */
    if (n > 0) {
        memcpy(pantalla, fb[cual], IV_W * IV_H * 4);
        { SceDisplayFrameBuf f = { sizeof f, pantalla, IV_W, SCE_DISPLAY_PIXELFORMAT_A8B8G8R8, IV_W, IV_H }; sceDisplaySetFrameBuf(&f, SCE_DISPLAY_SETBUF_NEXTFRAME); }
        b3_intro_ultimo = b3_splash_img = pantalla;
    }
    sceDisplayWaitVblankStart(); sceDisplayWaitVblankStart();
    iv_liberar();
    boot_log("INTRO: %d fotogramas en %llu ms (conversión media %llu us)", n, (sceKernelGetProcessTimeWide() - t0) / 1000ull, n ? t_conv / n : 0ull);
    return n > 0;
}

