/*
 * glring.c — anillo de órdenes GL y hilo de render (renderizador nativo, fase 1A/1B). Ver glring.h y docs/decomp/renderizador_nativo.md.
 * Productor: el hilo de GPU (frontend). Consumidor: el hilo "xb_render" (backend), único que llama a vitaGL mientras rg_on == 1.
 * Cada orden ocupa palabras de 32 bits contiguas: cabecera (n << 8 | op) + argumentos + datos copiados. Las llamadas con retorno o lectura
 * (Gen*, shaders, ReadPixels, Finish) son síncronas: el productor espera a que el backend las ejecute (los punteros del productor siguen vigentes).
 */
#define GLRING_IMPL
#include "glring.h"
#ifdef __vita__
#include <stdint.h>
#include <stdarg.h>
#include <string.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/kernel/sysmem.h>
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/cpu.h>
#include <psp2/io/stat.h>
#include <psp2/gxm.h>

extern void boot_log(const char *fmt, ...);
extern void xk_hilo_rol(const char *nombre, int rol);

volatile int rg_on;
static uint32_t *rg_buf; static uint32_t rg_n;          /* tamaño en palabras */
static volatile uint32_t rg_wr, rg_rd, rg_wp;            /* wr: publicado; rd: consumido; wp: posición privada del productor */
static volatile int rg_dormido; static SceUID rg_sema = -1, rg_mtx = -1, rg_tid = -1, rg_blk = -1;
static volatile unsigned rg_sw_emit, rg_sw_hecho; static unsigned rg_lead = 1;
static unsigned long long rg_c_cmd, rg_c_pal, rg_c_busy, rg_c_prodesp, rg_c_sync, rg_c_syncus, rg_c_draw, rg_c_swesp, rg_c_cliente;

enum { OP_WRAP = 0, OP_ENABLE, OP_DISABLE, OP_DEPTHMASK, OP_DEPTHFUNC, OP_CULLFACE, OP_FRONTFACE, OP_BLENDFUNC, OP_BLENDEQ, OP_VIEWPORT, OP_SCISSOR,
       OP_CLEARCOLOR, OP_CLEAR, OP_ACTIVETEX, OP_BINDTEX, OP_BINDFB, OP_BINDRB, OP_BINDBUF, OP_TEXPARAM, OP_RBSTORAGE, OP_FBTEX2D, OP_FBRB, OP_USEPROG,
       OP_ENCLIENT, OP_DISCLIENT, OP_ENATTR, OP_DISATTR, OP_MATRIXMODE, OP_LOADIDENT, OP_ORTHO, OP_PIXELSTORE, OP_UNIFORM4, OP_DELTEX, OP_DELBUF,
       OP_BUFDATA, OP_TEXIMAGE, OP_ATTRPTR, OP_FFPTR, OP_DRAW, OP_SWAP, OP_VIDEO, OP_STENCIL, OP_CLEAR_STENCIL, OP_SYNC };
enum { S_GENTEX = 1, S_GENBUF, S_GENRB, S_GENFB, S_CHKFB, S_READPIX, S_FINISH, S_CREATESH, S_CREATEPROG, S_SHSRC, S_COMPILE, S_GETSHIV, S_GETSHLOG, S_DELSH,
       S_ATTACH, S_LINK, S_GETPRIV, S_GETPRLOG, S_BINDATTR, S_GETUNIF, S_TEXIMAGE, S_BUFDATA, S_DRAW };

typedef struct { unsigned slot; GLint size; GLenum type; GLboolean norm; GLsizei stride; const void *ptr; } rg_ad_t;
typedef struct { int elem; GLenum mode; GLint first; GLsizei count; int natt; rg_ad_t a[19]; const void *idx; } rg_dr_t;
typedef struct { int op; uintptr_t a[9]; uintptr_t ret; volatile int hecho; } rg_sc_t;

static inline uint32_t f2w(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static inline float w2f(uint32_t u) { float f; memcpy(&f, &u, 4); return f; }

/* ---------- backend ---------- */
static void be_draw(const rg_dr_t *d)
{
    int i;
    for (i = 0; i < d->natt; i++) {
        const rg_ad_t *a = &d->a[i];
        if (a->slot < 16) glVertexAttribPointer(a->slot, a->size, a->type, a->norm, a->stride, a->ptr);
        else if (a->slot == 16) glVertexPointer(a->size, a->type, a->stride, a->ptr);
        else if (a->slot == 17) glColorPointer(a->size, a->type, a->stride, a->ptr);
        else glTexCoordPointer(a->size, a->type, a->stride, a->ptr);
    }
    if (d->elem) glDrawElements(d->mode, d->count, GL_UNSIGNED_SHORT, d->idx);
    else glDrawArrays(d->mode, d->first, d->count);
}
static void be_stencil(const uint32_t *p)
{
    glColorMask((p[0] >> 16) & 1, (p[0] >> 8) & 1, p[0] & 1, (p[0] >> 24) & 1);
    if (p[1]) {
        glEnable(GL_STENCIL_TEST);
        glStencilMask(p[2]);
        glStencilFunc(p[3], p[4], p[5]);
        glStencilOp(p[6], p[7], p[8]);
    } else glDisable(GL_STENCIL_TEST);
}
static void be_video(const void *data, int w, int h)
{
    SceGxmTexture *gt = vglGetGxmTexture(GL_TEXTURE_2D);
    sceGxmTextureInitLinear(gt, data, SCE_GXM_TEXTURE_FORMAT_YVU420P2_CSC0, (unsigned)w, (unsigned)h, 0);
    sceGxmTextureSetMinFilter(gt, SCE_GXM_TEXTURE_FILTER_LINEAR); sceGxmTextureSetMagFilter(gt, SCE_GXM_TEXTURE_FILTER_LINEAR);
    sceGxmTextureSetUAddrMode(gt, SCE_GXM_TEXTURE_ADDR_CLAMP); sceGxmTextureSetVAddrMode(gt, SCE_GXM_TEXTURE_ADDR_CLAMP);
}
static void be_sync(rg_sc_t *s)
{
    uintptr_t *a = s->a;
    switch (s->op) {
    case S_GENTEX: glGenTextures((GLsizei)a[0], (GLuint *)a[1]); break;
    case S_GENBUF: glGenBuffers((GLsizei)a[0], (GLuint *)a[1]); break;
    case S_GENRB: glGenRenderbuffers((GLsizei)a[0], (GLuint *)a[1]); break;
    case S_GENFB: glGenFramebuffers((GLsizei)a[0], (GLuint *)a[1]); break;
    case S_CHKFB: s->ret = glCheckFramebufferStatus((GLenum)a[0]); break;
    case S_READPIX: glReadPixels((GLint)a[0], (GLint)a[1], (GLsizei)a[2], (GLsizei)a[3], (GLenum)a[4], (GLenum)a[5], (void *)a[6]); break;
    case S_FINISH: glFinish(); break;
    case S_CREATESH: s->ret = glCreateShader((GLenum)a[0]); break;
    case S_CREATEPROG: s->ret = glCreateProgram(); break;
    case S_SHSRC: glShaderSource((GLuint)a[0], (GLsizei)a[1], (const GLchar *const *)a[2], (const GLint *)a[3]); break;
    case S_COMPILE: glCompileShader((GLuint)a[0]); break;
    case S_GETSHIV: glGetShaderiv((GLuint)a[0], (GLenum)a[1], (GLint *)a[2]); break;
    case S_GETSHLOG: glGetShaderInfoLog((GLuint)a[0], (GLsizei)a[1], (GLsizei *)a[2], (GLchar *)a[3]); break;
    case S_DELSH: glDeleteShader((GLuint)a[0]); break;
    case S_ATTACH: glAttachShader((GLuint)a[0], (GLuint)a[1]); break;
    case S_LINK: glLinkProgram((GLuint)a[0]); break;
    case S_GETPRIV: glGetProgramiv((GLuint)a[0], (GLenum)a[1], (GLint *)a[2]); break;
    case S_GETPRLOG: glGetProgramInfoLog((GLuint)a[0], (GLsizei)a[1], (GLsizei *)a[2], (GLchar *)a[3]); break;
    case S_BINDATTR: glBindAttribLocation((GLuint)a[0], (GLuint)a[1], (const GLchar *)a[2]); break;
    case S_GETUNIF: s->ret = (uintptr_t)(intptr_t)glGetUniformLocation((GLuint)a[0], (const GLchar *)a[1]); break;
    case S_TEXIMAGE: glTexImage2D((GLenum)a[0], (GLint)a[1], (GLint)a[2], (GLsizei)a[3], (GLsizei)a[4], (GLint)a[5], (GLenum)a[6], (GLenum)a[7], (const void *)a[8]); break;
    case S_BUFDATA: glBufferData((GLenum)a[0], (GLsizeiptr)a[1], (const void *)a[2], (GLenum)a[3]); break;
    case S_DRAW: be_draw((const rg_dr_t *)a[0]); break;
    }
}
static void be_exec(unsigned op, const uint32_t *p, unsigned n)
{
    (void)n;
    switch (op) {
    case OP_ENABLE: glEnable(p[1]); break;
    case OP_DISABLE: glDisable(p[1]); break;
    case OP_DEPTHMASK: glDepthMask((GLboolean)p[1]); break;
    case OP_STENCIL: be_stencil(p + 1); break;
    case OP_CLEAR_STENCIL: glStencilMask(255); glClearStencil(p[1]); glClear(GL_STENCIL_BUFFER_BIT); break;
    case OP_DEPTHFUNC: glDepthFunc(p[1]); break;
    case OP_CULLFACE: glCullFace(p[1]); break;
    case OP_FRONTFACE: glFrontFace(p[1]); break;
    case OP_BLENDFUNC: glBlendFunc(p[1], p[2]); break;
    case OP_BLENDEQ: glBlendEquation(p[1]); break;
    case OP_VIEWPORT: glViewport((GLint)p[1], (GLint)p[2], (GLsizei)p[3], (GLsizei)p[4]); break;
    case OP_SCISSOR: glScissor((GLint)p[1], (GLint)p[2], (GLsizei)p[3], (GLsizei)p[4]); break;
    case OP_CLEARCOLOR: glClearColor(w2f(p[1]), w2f(p[2]), w2f(p[3]), w2f(p[4])); break;
    case OP_CLEAR: glClear(p[1]); break;
    case OP_ACTIVETEX: glActiveTexture(p[1]); break;
    case OP_BINDTEX: glBindTexture(p[1], p[2]); break;
    case OP_BINDFB: glBindFramebuffer(p[1], p[2]); break;
    case OP_BINDRB: glBindRenderbuffer(p[1], p[2]); break;
    case OP_BINDBUF: glBindBuffer(p[1], p[2]); break;
    case OP_TEXPARAM: glTexParameteri(p[1], p[2], (GLint)p[3]); break;
    case OP_RBSTORAGE: glRenderbufferStorage(p[1], p[2], (GLsizei)p[3], (GLsizei)p[4]); break;
    case OP_FBTEX2D: glFramebufferTexture2D(p[1], p[2], p[3], p[4], (GLint)p[5]); break;
    case OP_FBRB: glFramebufferRenderbuffer(p[1], p[2], p[3], p[4]); break;
    case OP_USEPROG: glUseProgram(p[1]); break;
    case OP_ENCLIENT: glEnableClientState(p[1]); break;
    case OP_DISCLIENT: glDisableClientState(p[1]); break;
    case OP_ENATTR: glEnableVertexAttribArray(p[1]); break;
    case OP_DISATTR: glDisableVertexAttribArray(p[1]); break;
    case OP_MATRIXMODE: glMatrixMode(p[1]); break;
    case OP_LOADIDENT: glLoadIdentity(); break;
    case OP_ORTHO: glOrthof(w2f(p[1]), w2f(p[2]), w2f(p[3]), w2f(p[4]), w2f(p[5]), w2f(p[6])); break;
    case OP_PIXELSTORE: glPixelStorei(p[1], (GLint)p[2]); break;
    case OP_UNIFORM4: glUniform4fv((GLint)p[1], (GLsizei)p[2], (const GLfloat *)(p + 3)); break;
    case OP_DELTEX: glDeleteTextures((GLsizei)p[1], p + 2); break;
    case OP_DELBUF: glDeleteBuffers((GLsizei)p[1], p + 2); break;
    case OP_BUFDATA: glBufferData(p[1], (GLsizeiptr)p[2], p[3] ? (const void *)(p + 5) : NULL, p[4]); break;
    case OP_TEXIMAGE: glTexImage2D(p[1], (GLint)p[2], (GLint)p[3], (GLsizei)p[4], (GLsizei)p[5], (GLint)p[6], p[7], p[8], p[9] ? (const void *)(p + 10) : NULL); break;
    case OP_ATTRPTR: glVertexAttribPointer(p[1], (GLint)p[2], p[3], (GLboolean)p[4], (GLsizei)p[5], (const void *)(uintptr_t)p[6]); break;
    case OP_FFPTR:
        if (p[1] == 16) glVertexPointer((GLint)p[2], p[3], (GLsizei)p[4], (const void *)(uintptr_t)p[5]);
        else if (p[1] == 17) glColorPointer((GLint)p[2], p[3], (GLsizei)p[4], (const void *)(uintptr_t)p[5]);
        else glTexCoordPointer((GLint)p[2], p[3], (GLsizei)p[4], (const void *)(uintptr_t)p[5]);
        break;
    case OP_DRAW: {
        rg_dr_t d; unsigned i, nat = p[1] >> 8; const uint32_t *h = p + 7; const uint8_t *datos = (const uint8_t *)(p + 7 + 6 * nat);
        d.elem = (int)(p[1] & 255u); d.mode = p[2]; d.first = (GLint)p[3]; d.count = (GLsizei)p[4]; d.natt = (int)nat; d.idx = datos + p[5];
        for (i = 0; i < nat; i++, h += 6) { d.a[i].slot = h[0]; d.a[i].size = (GLint)h[1]; d.a[i].type = h[2]; d.a[i].norm = (GLboolean)h[3]; d.a[i].stride = (GLsizei)h[4]; d.a[i].ptr = datos + h[5]; }
        be_draw(&d); rg_c_draw++; break; }
    case OP_SWAP: vglSwapBuffers(GL_FALSE); __sync_synchronize(); rg_sw_hecho++; break;
    case OP_VIDEO: be_video((const void *)(uintptr_t)p[1], (int)p[2], (int)p[3]); break;
    case OP_SYNC: { rg_sc_t *s = (rg_sc_t *)(uintptr_t)p[1]; be_sync(s); __sync_synchronize(); s->hecho = 1; break; }
    }
}
static int hilo_render(SceSize n, void *argp)
{
    unsigned long long t_inf = sceKernelGetProcessTimeWide();
    (void)n; (void)argp;
    xk_hilo_rol("render", 1);
    boot_log("RENDER: hilo de render activo (anillo %u KB, adelanto %u fotogramas)", (unsigned)(rg_n * 4u / 1024u), rg_lead);
    for (;;) {
        uint32_t r = rg_rd;
        if (r == rg_wr) {
            rg_dormido = 1; __sync_synchronize();
            if (r == rg_wr) { SceUInt32 to = 2000; sceKernelWaitSema(rg_sema, 1, &to); }
            rg_dormido = 0; continue;
        }
        {   /* (17-nov) por LOTES: un cerrojo y dos lecturas de reloj por lote (antes 4 llamadas al sistema por orden: el anillo iba 2-3x
             * más lento que dibujar directamente). El lote acaba al vaciarse el anillo o tras 256 órdenes (para soltar el cerrojo de GXM
             * de vez en cuando: el vídeo lo pide desde otro hilo). */
            unsigned long long t0 = sceKernelGetProcessTimeWide(); unsigned k = 0;
            sceKernelLockMutex(rg_mtx, 1, NULL);
            while (r != rg_wr && k < 256u) {
                const uint32_t *p = rg_buf + r; unsigned op = p[0] & 255u, nw = p[0] >> 8;
                if (op == OP_WRAP) { __sync_synchronize(); rg_rd = r = 0; continue; }
                be_exec(op, p, nw);
                rg_c_cmd++; rg_c_pal += nw; k++;
                r += nw; __sync_synchronize(); rg_rd = r;
                if (op == OP_SWAP || op == OP_SYNC) break;      /* el productor puede estar esperando esto: se publica ya */
            }
            sceKernelUnlockMutex(rg_mtx, 1);
            rg_c_busy += sceKernelGetProcessTimeWide() - t0;
        }
        {   unsigned long long a = sceKernelGetProcessTimeWide();
            if (a - t_inf >= 10000000ull) {
                boot_log("RENDER 10s: órdenes=%llu KB=%llu dibujos=%llu ocupado=%llu ms | productor: espera de hueco=%llu ms, síncronas=%llu (%llu ms), espera de fotograma=%llu ms, dibujos con datos de cliente=%llu KB",
                         rg_c_cmd, rg_c_pal * 4u / 1024u, rg_c_draw, rg_c_busy / 1000u, rg_c_prodesp / 1000u, rg_c_sync, rg_c_syncus / 1000u, rg_c_swesp / 1000u, rg_c_cliente / 1024u);
                rg_c_cmd = rg_c_pal = rg_c_draw = rg_c_busy = rg_c_prodesp = rg_c_sync = rg_c_syncus = rg_c_swesp = rg_c_cliente = 0; t_inf = a; } }
    }
    return 0;
}

/* ---------- productor ---------- */
static uint32_t *rg_res(unsigned n)
{
    unsigned long long t0 = 0;
    for (;;) {
        uint32_t w = rg_wp, r = rg_rd;
        if (w >= r) {
            if (w + n < rg_n) { if (t0) rg_c_prodesp += sceKernelGetProcessTimeWide() - t0; return rg_buf + w; }
            if (n < r) { rg_buf[w] = OP_WRAP; __sync_synchronize(); rg_wp = 0; rg_wr = 0; continue; }
        } else if (w + n < r) { if (t0) rg_c_prodesp += sceKernelGetProcessTimeWide() - t0; return rg_buf + w; }
        if (!t0) t0 = sceKernelGetProcessTimeWide();
        if (rg_dormido) sceKernelSignalSema(rg_sema, 1);
        sceKernelDelayThread(30);
    }
}
static void rg_fin(unsigned n)
{
    rg_wp += n; __sync_synchronize(); rg_wr = rg_wp; __sync_synchronize();
    if (rg_dormido) sceKernelSignalSema(rg_sema, 1);
}
static void rg_e(unsigned op, unsigned n, ...)
{
    va_list ap; uint32_t *p; unsigned i;
    p = rg_res(n + 1); p[0] = (n + 1) << 8 | op;
    va_start(ap, n); for (i = 1; i <= n; i++) p[i] = va_arg(ap, uint32_t); va_end(ap);
    rg_fin(n + 1);
}
static uintptr_t rg_sc(int op, const uintptr_t *a)
{
    rg_sc_t s; uint32_t *p; unsigned long long t0 = sceKernelGetProcessTimeWide();
    s.op = op; memcpy(s.a, a, sizeof s.a); s.ret = 0; s.hecho = 0;
    p = rg_res(2); p[0] = 2u << 8 | OP_SYNC; p[1] = (uint32_t)(uintptr_t)&s; rg_fin(2);
    while (!s.hecho) { __sync_synchronize(); sceKernelDelayThread(10); }
    rg_c_sync++; rg_c_syncus += sceKernelGetProcessTimeWide() - t0;
    return s.ret;
}
#define SC(op, ...) rg_sc(op, (const uintptr_t[9]){ __VA_ARGS__ })
#define MAXCMD (rg_n / 2u)

void rg_esperar_vacio(void) { if (!rg_on) return; while (rg_rd != rg_wr) { if (rg_dormido) sceKernelSignalSema(rg_sema, 1); sceKernelDelayThread(50); } }

void rg_gxm_lock(void) { if (rg_mtx < 0 || !rg_on) return; while (sceKernelTryLockMutex(rg_mtx, 1) < 0) sceKernelDelayThread(100); }
void rg_gxm_unlock(void) { if (rg_mtx >= 0 && rg_on) sceKernelUnlockMutex(rg_mtx, 1); }

int rg_arrancar(void)
{
    SceIoStat st; unsigned tam; SceUID id;
    if (rg_on) return 1;
    if (sceIoGetstat("ux0:data/burnout3/gl_anillo.on", &st) < 0) { boot_log("RENDER: sin anillo (falta gl_anillo.on)"); return 0; }
    if (sceIoGetstat("ux0:data/burnout3/gl_anillo_serie.on", &st) >= 0) rg_lead = 0;
    for (tam = 8u << 20; tam >= (1u << 20); tam >>= 1) {
        rg_blk = sceKernelAllocMemBlock("xb_anillo", SCE_KERNEL_MEMBLOCK_TYPE_USER_RW, tam, NULL);
        if (rg_blk >= 0) { void *base = NULL; sceKernelGetMemBlockBase(rg_blk, &base); rg_buf = (uint32_t *)base; rg_n = tam / 4u; break; }
    }
    if (!rg_buf) { boot_log("RENDER: no hay memoria para el anillo"); return 0; }
    rg_sema = sceKernelCreateSema("xb_anillo", 0, 0, 1 << 20, NULL); rg_mtx = sceKernelCreateMutex("xb_rend", 0, 0, NULL);
    rg_wp = rg_wr = rg_rd = 0;
    id = sceKernelCreateThread("xb_render", hilo_render, 0xA0, 0x100000, 0, SCE_KERNEL_CPU_MASK_USER_0, NULL);      /* (17-nov) núcleo 0: en el 2 competía con el hilo principal del juego */
    if (id < 0) { boot_log("RENDER: no se pudo crear el hilo (%X)", id); return 0; }
    rg_tid = id; rg_on = 1;
    if (sceKernelStartThread(id, 0, NULL) < 0) { rg_on = 0; boot_log("RENDER: no arrancó el hilo"); return 0; }
    return 1;
}

/* ---------- estado sombra (se mantiene también con el anillo apagado) ---------- */
typedef struct { const void *ptr; GLint size; GLenum type; GLboolean norm; GLsizei stride; unsigned char en, cli; } rg_att_t;
static rg_att_t rg_va[19];      /* 0..15 atributos genéricos, 16 vértices, 17 color, 18 coordenadas de textura */
static GLuint rg_vbo;
static int rg_ffidx(GLenum e) { return e == GL_VERTEX_ARRAY ? 16 : e == GL_COLOR_ARRAY ? 17 : e == GL_TEXTURE_COORD_ARRAY ? 18 : -1; }
static unsigned rg_tsz(GLenum t) { return t == GL_FLOAT ? 4u : (t == GL_SHORT || t == GL_UNSIGNED_SHORT) ? 2u : 1u; }

void rg_glEnable(GLenum e) { if (!rg_on) glEnable(e); else rg_e(OP_ENABLE, 1, e); }
void rg_glDisable(GLenum e) { if (!rg_on) glDisable(e); else rg_e(OP_DISABLE, 1, e); }
void rg_glDepthMask(GLboolean b) { if (!rg_on) glDepthMask(b); else rg_e(OP_DEPTHMASK, 1, (uint32_t)b); }
void rg_stencil(const uint32_t *s)
{
    if (!rg_on) be_stencil(s);
    else rg_e(OP_STENCIL, 9, s[0], s[1], s[2], s[3], s[4], s[5], s[6], s[7], s[8]);
}
void rg_clear_stencil(unsigned valor)
{
    if (rg_on) rg_e(OP_CLEAR_STENCIL, 1, valor);
    else { glStencilMask(255); glClearStencil(valor); glClear(GL_STENCIL_BUFFER_BIT); }
}
void rg_glDepthFunc(GLenum e) { if (!rg_on) glDepthFunc(e); else rg_e(OP_DEPTHFUNC, 1, e); }
void rg_glCullFace(GLenum e) { if (!rg_on) glCullFace(e); else rg_e(OP_CULLFACE, 1, e); }
void rg_glFrontFace(GLenum e) { if (!rg_on) glFrontFace(e); else rg_e(OP_FRONTFACE, 1, e); }
void rg_glBlendFunc(GLenum s, GLenum d) { if (!rg_on) glBlendFunc(s, d); else rg_e(OP_BLENDFUNC, 2, s, d); }
void rg_glBlendEquation(GLenum e) { if (!rg_on) glBlendEquation(e); else rg_e(OP_BLENDEQ, 1, e); }
void rg_glViewport(GLint x, GLint y, GLsizei w, GLsizei h) { if (!rg_on) glViewport(x, y, w, h); else rg_e(OP_VIEWPORT, 4, (uint32_t)x, (uint32_t)y, (uint32_t)w, (uint32_t)h); }
void rg_glScissor(GLint x, GLint y, GLsizei w, GLsizei h) { if (!rg_on) glScissor(x, y, w, h); else rg_e(OP_SCISSOR, 4, (uint32_t)x, (uint32_t)y, (uint32_t)w, (uint32_t)h); }
void rg_glClearColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a) { if (!rg_on) glClearColor(r, g, b, a); else rg_e(OP_CLEARCOLOR, 4, f2w(r), f2w(g), f2w(b), f2w(a)); }
void rg_glClear(GLbitfield m) { if (!rg_on) glClear(m); else rg_e(OP_CLEAR, 1, m); }
void rg_glActiveTexture(GLenum t) { if (!rg_on) glActiveTexture(t); else rg_e(OP_ACTIVETEX, 1, t); }
void rg_glBindTexture(GLenum t, GLuint id) { if (!rg_on) glBindTexture(t, id); else rg_e(OP_BINDTEX, 2, t, id); }
void rg_glBindFramebuffer(GLenum t, GLuint id) { if (!rg_on) glBindFramebuffer(t, id); else rg_e(OP_BINDFB, 2, t, id); }
void rg_glBindRenderbuffer(GLenum t, GLuint id) { if (!rg_on) glBindRenderbuffer(t, id); else rg_e(OP_BINDRB, 2, t, id); }
void rg_glBindBuffer(GLenum t, GLuint id) { if (t == GL_ARRAY_BUFFER) rg_vbo = id; if (!rg_on) glBindBuffer(t, id); else rg_e(OP_BINDBUF, 2, t, id); }
void rg_glTexParameteri(GLenum t, GLenum p, GLint v) { if (!rg_on) glTexParameteri(t, p, v); else rg_e(OP_TEXPARAM, 3, t, p, (uint32_t)v); }
void rg_glRenderbufferStorage(GLenum t, GLenum f, GLsizei w, GLsizei h) { if (!rg_on) glRenderbufferStorage(t, f, w, h); else rg_e(OP_RBSTORAGE, 4, t, f, (uint32_t)w, (uint32_t)h); }
void rg_glFramebufferTexture2D(GLenum t, GLenum a, GLenum tt, GLuint tex, GLint l) { if (!rg_on) glFramebufferTexture2D(t, a, tt, tex, l); else rg_e(OP_FBTEX2D, 5, t, a, tt, tex, (uint32_t)l); }
void rg_glFramebufferRenderbuffer(GLenum t, GLenum a, GLenum rt, GLuint rb) { if (!rg_on) glFramebufferRenderbuffer(t, a, rt, rb); else rg_e(OP_FBRB, 4, t, a, rt, rb); }
void rg_glUseProgram(GLuint p) { if (!rg_on) glUseProgram(p); else rg_e(OP_USEPROG, 1, p); }
void rg_glEnableClientState(GLenum e) { int i = rg_ffidx(e); if (i >= 0) rg_va[i].en = 1; if (!rg_on) glEnableClientState(e); else rg_e(OP_ENCLIENT, 1, e); }
void rg_glDisableClientState(GLenum e) { int i = rg_ffidx(e); if (i >= 0) rg_va[i].en = 0; if (!rg_on) glDisableClientState(e); else rg_e(OP_DISCLIENT, 1, e); }
void rg_glEnableVertexAttribArray(GLuint i) { if (i < 16) rg_va[i].en = 1; if (!rg_on) glEnableVertexAttribArray(i); else rg_e(OP_ENATTR, 1, i); }
void rg_glDisableVertexAttribArray(GLuint i) { if (i < 16) rg_va[i].en = 0; if (!rg_on) glDisableVertexAttribArray(i); else rg_e(OP_DISATTR, 1, i); }
void rg_glMatrixMode(GLenum m) { if (!rg_on) glMatrixMode(m); else rg_e(OP_MATRIXMODE, 1, m); }
void rg_glLoadIdentity(void) { if (!rg_on) glLoadIdentity(); else rg_e(OP_LOADIDENT, 0); }
void rg_glOrthof(GLfloat l, GLfloat r, GLfloat b, GLfloat t, GLfloat n, GLfloat f) { if (!rg_on) glOrthof(l, r, b, t, n, f); else rg_e(OP_ORTHO, 6, f2w(l), f2w(r), f2w(b), f2w(t), f2w(n), f2w(f)); }
void rg_glPixelStorei(GLenum p, GLint v) { if (!rg_on) glPixelStorei(p, v); else rg_e(OP_PIXELSTORE, 2, p, (uint32_t)v); }

void rg_glUniform4fv(GLint loc, GLsizei n, const GLfloat *v)
{
    uint32_t *p; unsigned w = 3u + (unsigned)n * 4u;
    if (!rg_on) { glUniform4fv(loc, n, v); return; }
    p = rg_res(w); p[0] = w << 8 | OP_UNIFORM4; p[1] = (uint32_t)loc; p[2] = (uint32_t)n; memcpy(p + 3, v, (size_t)n * 16u); rg_fin(w);
}
void rg_glDeleteTextures(GLsizei n, const GLuint *ids)
{
    uint32_t *p; unsigned w = 2u + (unsigned)n;
    if (!rg_on) { glDeleteTextures(n, ids); return; }
    p = rg_res(w); p[0] = w << 8 | OP_DELTEX; p[1] = (uint32_t)n; memcpy(p + 2, ids, (size_t)n * 4u); rg_fin(w);
}
void rg_glDeleteBuffers(GLsizei n, const GLuint *ids)
{
    uint32_t *p; unsigned w = 2u + (unsigned)n;
    if (!rg_on) { glDeleteBuffers(n, ids); return; }
    p = rg_res(w); p[0] = w << 8 | OP_DELBUF; p[1] = (uint32_t)n; memcpy(p + 2, ids, (size_t)n * 4u); rg_fin(w);
}
void rg_glBufferData(GLenum t, GLsizeiptr size, const void *data, GLenum usage)
{
    uint32_t *p; unsigned dw = data ? ((unsigned)size + 3u) / 4u : 0u, w = 5u + dw;
    if (!rg_on) { glBufferData(t, size, data, usage); return; }
    if (w > MAXCMD) { SC(S_BUFDATA, t, (uintptr_t)size, (uintptr_t)data, usage); return; }
    p = rg_res(w); p[0] = w << 8 | OP_BUFDATA; p[1] = t; p[2] = (uint32_t)size; p[3] = data != NULL; p[4] = usage; if (data) memcpy(p + 5, data, (size_t)size); rg_fin(w);
}
void rg_glTexImage2D(GLenum t, GLint lv, GLint ifmt, GLsizei w, GLsizei h, GLint b, GLenum fmt, GLenum type, const void *pix)
{
    uint32_t *p; unsigned bytes = pix ? (unsigned)w * (unsigned)h * 4u : 0u, nw = 10u + (bytes + 3u) / 4u;
    if (!rg_on) { glTexImage2D(t, lv, ifmt, w, h, b, fmt, type, pix); return; }
    if (pix && (type != GL_UNSIGNED_BYTE || (fmt != GL_RGBA && fmt != GL_BGRA))) { SC(S_TEXIMAGE, t, (uintptr_t)lv, (uintptr_t)ifmt, (uintptr_t)w, (uintptr_t)h, (uintptr_t)b, fmt, type, (uintptr_t)pix); return; }
    if (nw > MAXCMD) { SC(S_TEXIMAGE, t, (uintptr_t)lv, (uintptr_t)ifmt, (uintptr_t)w, (uintptr_t)h, (uintptr_t)b, fmt, type, (uintptr_t)pix); return; }
    p = rg_res(nw); p[0] = nw << 8 | OP_TEXIMAGE; p[1] = t; p[2] = (uint32_t)lv; p[3] = (uint32_t)ifmt; p[4] = (uint32_t)w; p[5] = (uint32_t)h; p[6] = (uint32_t)b; p[7] = fmt; p[8] = type; p[9] = pix != NULL;
    if (pix) memcpy(p + 10, pix, bytes);
    rg_fin(nw);
}
void rg_video_ligar(const void *nv12, int w, int h)
{
    if (!rg_on) { SceGxmTexture *gt = vglGetGxmTexture(GL_TEXTURE_2D);
        sceGxmTextureInitLinear(gt, nv12, SCE_GXM_TEXTURE_FORMAT_YVU420P2_CSC0, (unsigned)w, (unsigned)h, 0);
        sceGxmTextureSetMinFilter(gt, SCE_GXM_TEXTURE_FILTER_LINEAR); sceGxmTextureSetMagFilter(gt, SCE_GXM_TEXTURE_FILTER_LINEAR);
        sceGxmTextureSetUAddrMode(gt, SCE_GXM_TEXTURE_ADDR_CLAMP); sceGxmTextureSetVAddrMode(gt, SCE_GXM_TEXTURE_ADDR_CLAMP); return; }
    rg_e(OP_VIDEO, 3, (uint32_t)(uintptr_t)nv12, (uint32_t)w, (uint32_t)h);
}

/* punteros de vértices: con un VBO ligado van tal cual (el puntero es un desplazamiento); con memoria del cliente se guardan y se copian en cada dibujo */
void rg_glVertexAttribPointer(GLuint i, GLint size, GLenum type, GLboolean norm, GLsizei stride, const void *ptr)
{
    if (i < 16) { rg_va[i].ptr = ptr; rg_va[i].size = size; rg_va[i].type = type; rg_va[i].norm = norm; rg_va[i].stride = stride; rg_va[i].cli = rg_vbo == 0; }
    if (!rg_on) { glVertexAttribPointer(i, size, type, norm, stride, ptr); return; }
    if (rg_vbo) rg_e(OP_ATTRPTR, 6, i, (uint32_t)size, type, (uint32_t)norm, (uint32_t)stride, (uint32_t)(uintptr_t)ptr);
}
static void rg_ffp(int s, GLint size, GLenum type, GLsizei stride, const void *ptr)
{
    rg_va[s].ptr = ptr; rg_va[s].size = size; rg_va[s].type = type; rg_va[s].stride = stride; rg_va[s].norm = 0; rg_va[s].cli = rg_vbo == 0;
    if (rg_on && rg_vbo) rg_e(OP_FFPTR, 5, (uint32_t)s, (uint32_t)size, type, (uint32_t)stride, (uint32_t)(uintptr_t)ptr);
}
void rg_glVertexPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { if (!rg_on) glVertexPointer(size, type, stride, ptr); rg_ffp(16, size, type, stride, ptr); }
void rg_glColorPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { if (!rg_on) glColorPointer(size, type, stride, ptr); rg_ffp(17, size, type, stride, ptr); }
void rg_glTexCoordPointer(GLint size, GLenum type, GLsizei stride, const void *ptr) { if (!rg_on) glTexCoordPointer(size, type, stride, ptr); rg_ffp(18, size, type, stride, ptr); }

/* dibujo: copia al anillo los rangos de las matrices de cliente activas (solapadas se comparten) y el índice */
static void rg_dibujo(int elem, GLenum mode, GLint first, GLsizei count, const void *idx)
{
    rg_dr_t d; unsigned nv, i, k, lo_n = 0, datos = 0, off[19], idxoff = 0; const uint8_t *lo[19]; unsigned nbytes[19], ldst[19], lstr[19];
    memset(&d, 0, sizeof d);
    d.elem = elem; d.mode = mode; d.first = first; d.count = count; d.idx = idx;
    if (elem) { const uint16_t *ix = (const uint16_t *)idx; unsigned mx = 0; for (i = 0; i < (unsigned)count; i++) if (ix[i] > mx) mx = ix[i]; nv = mx + 1u; }
    else nv = (unsigned)first + (unsigned)count;
    if (count <= 0) return;
    for (i = 0; i < 19; i++) {
        unsigned es, st, by, q; int dup = -1;
        if (!rg_va[i].en || !rg_va[i].cli || !rg_va[i].ptr) continue;
        es = (unsigned)rg_va[i].size * rg_tsz(rg_va[i].type); st = rg_va[i].stride ? (unsigned)rg_va[i].stride : es; by = (nv - 1u) * st + es;
        d.a[d.natt].slot = i; d.a[d.natt].size = rg_va[i].size; d.a[d.natt].type = rg_va[i].type; d.a[d.natt].norm = rg_va[i].norm; d.a[d.natt].stride = rg_va[i].stride; d.a[d.natt].ptr = rg_va[i].ptr;
        for (q = 0; q < lo_n; q++) if (lstr[q] == st && (const uint8_t *)rg_va[i].ptr >= lo[q] && (const uint8_t *)rg_va[i].ptr + by <= lo[q] + nbytes[q]) { dup = (int)q; break; }
        if (dup >= 0) off[d.natt] = ldst[dup] + (unsigned)((const uint8_t *)rg_va[i].ptr - lo[dup]);
        else { lo[lo_n] = (const uint8_t *)rg_va[i].ptr; nbytes[lo_n] = by; lstr[lo_n] = st; ldst[lo_n] = datos; off[d.natt] = datos; datos += (by + 3u) & ~3u; lo_n++; }
        d.natt++;
    }
    if (elem) { idxoff = datos; datos += ((unsigned)count * 2u + 3u) & ~3u; }
    {   unsigned hw = 7u + 6u * (unsigned)d.natt, nw = hw + datos / 4u;
        if (nw > MAXCMD) { SC(S_DRAW, (uintptr_t)&d); return; }
        {   uint32_t *p = rg_res(nw); uint8_t *dat = (uint8_t *)(p + hw);
            p[0] = nw << 8 | OP_DRAW; p[1] = (unsigned)d.natt << 8 | (unsigned)elem; p[2] = mode; p[3] = (uint32_t)first; p[4] = (uint32_t)count; p[5] = idxoff; p[6] = 0;
            for (k = 0; k < (unsigned)d.natt; k++) {
                uint32_t *h = p + 7 + 6 * k; h[0] = d.a[k].slot; h[1] = (uint32_t)d.a[k].size; h[2] = d.a[k].type; h[3] = d.a[k].norm; h[4] = (uint32_t)d.a[k].stride; h[5] = off[k]; }
            for (i = 0; i < lo_n; i++) memcpy(dat + ldst[i], lo[i], nbytes[i]);
            if (elem) memcpy(dat + idxoff, idx, (size_t)count * 2u);
            rg_c_cliente += datos;
            rg_fin(nw); }
    }
}
void rg_glDrawArrays(GLenum mode, GLint first, GLsizei count) { if (!rg_on) { glDrawArrays(mode, first, count); return; } rg_dibujo(0, mode, first, count, NULL); }
void rg_glDrawElements(GLenum mode, GLsizei count, GLenum type, const void *idx)
{
    if (!rg_on) { glDrawElements(mode, count, type, idx); return; }
    if (type != GL_UNSIGNED_SHORT) { rg_esperar_vacio(); return; }
    rg_dibujo(1, mode, 0, count, idx);
}

void rg_vglSwapBuffers(GLboolean v)
{
    if (!rg_on) { vglSwapBuffers(v); return; }
    rg_sw_emit++; rg_e(OP_SWAP, 0);
    {   unsigned long long t0 = sceKernelGetProcessTimeWide();
        while ((unsigned)(rg_sw_emit - rg_sw_hecho) > rg_lead) { if (rg_dormido) sceKernelSignalSema(rg_sema, 1); sceKernelDelayThread(50); }
        rg_c_swesp += sceKernelGetProcessTimeWide() - t0; }
}

/* ---------- síncronas ---------- */
void rg_glGenTextures(GLsizei n, GLuint *ids) { if (!rg_on) glGenTextures(n, ids); else SC(S_GENTEX, (uintptr_t)n, (uintptr_t)ids); }
void rg_glGenBuffers(GLsizei n, GLuint *ids) { if (!rg_on) glGenBuffers(n, ids); else SC(S_GENBUF, (uintptr_t)n, (uintptr_t)ids); }
void rg_glGenRenderbuffers(GLsizei n, GLuint *ids) { if (!rg_on) glGenRenderbuffers(n, ids); else SC(S_GENRB, (uintptr_t)n, (uintptr_t)ids); }
void rg_glGenFramebuffers(GLsizei n, GLuint *ids) { if (!rg_on) glGenFramebuffers(n, ids); else SC(S_GENFB, (uintptr_t)n, (uintptr_t)ids); }
GLenum rg_glCheckFramebufferStatus(GLenum t) { return rg_on ? (GLenum)SC(S_CHKFB, t) : glCheckFramebufferStatus(t); }
void rg_glReadPixels(GLint x, GLint y, GLsizei w, GLsizei h, GLenum f, GLenum t, void *px) { if (!rg_on) glReadPixels(x, y, w, h, f, t, px); else SC(S_READPIX, (uintptr_t)x, (uintptr_t)y, (uintptr_t)w, (uintptr_t)h, f, t, (uintptr_t)px); }
void rg_glFinish(void) { if (!rg_on) glFinish(); else SC(S_FINISH, 0); }
GLuint rg_glCreateShader(GLenum t) { return rg_on ? (GLuint)SC(S_CREATESH, t) : glCreateShader(t); }
GLuint rg_glCreateProgram(void) { return rg_on ? (GLuint)SC(S_CREATEPROG, 0) : glCreateProgram(); }
void rg_glShaderSource(GLuint s, GLsizei c, const GLchar *const *src, const GLint *len) { if (!rg_on) glShaderSource(s, c, src, len); else SC(S_SHSRC, s, (uintptr_t)c, (uintptr_t)src, (uintptr_t)len); }
void rg_glCompileShader(GLuint s) { if (!rg_on) glCompileShader(s); else SC(S_COMPILE, s); }
void rg_glGetShaderiv(GLuint s, GLenum p, GLint *v) { if (!rg_on) glGetShaderiv(s, p, v); else SC(S_GETSHIV, s, p, (uintptr_t)v); }
void rg_glGetShaderInfoLog(GLuint s, GLsizei m, GLsizei *l, GLchar *b) { if (!rg_on) glGetShaderInfoLog(s, m, l, b); else SC(S_GETSHLOG, s, (uintptr_t)m, (uintptr_t)l, (uintptr_t)b); }
void rg_glDeleteShader(GLuint s) { if (!rg_on) glDeleteShader(s); else SC(S_DELSH, s); }
void rg_glAttachShader(GLuint p, GLuint s) { if (!rg_on) glAttachShader(p, s); else SC(S_ATTACH, p, s); }
void rg_glLinkProgram(GLuint p) { if (!rg_on) glLinkProgram(p); else SC(S_LINK, p); }
void rg_glGetProgramiv(GLuint p, GLenum n, GLint *v) { if (!rg_on) glGetProgramiv(p, n, v); else SC(S_GETPRIV, p, n, (uintptr_t)v); }
void rg_glGetProgramInfoLog(GLuint p, GLsizei m, GLsizei *l, GLchar *b) { if (!rg_on) glGetProgramInfoLog(p, m, l, b); else SC(S_GETPRLOG, p, (uintptr_t)m, (uintptr_t)l, (uintptr_t)b); }
void rg_glBindAttribLocation(GLuint p, GLuint i, const GLchar *n) { if (!rg_on) glBindAttribLocation(p, i, n); else SC(S_BINDATTR, p, i, (uintptr_t)n); }
GLint rg_glGetUniformLocation(GLuint p, const GLchar *n) { return rg_on ? (GLint)(intptr_t)SC(S_GETUNIF, p, (uintptr_t)n) : glGetUniformLocation(p, n); }
#endif /* __vita__ */
