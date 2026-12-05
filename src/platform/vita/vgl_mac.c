/* vgl_mac.c — la parte de vitaGL que usa el juego, sobre el OpenGL 2.1 del Mac (CGL, contexto sin ventana).
 * El dibujo va a un FBO de 960x544 (el "framebuffer 0" de vitaGL); cada vglSwapBuffers puede volcarlo a /tmp/b3_gl_frame.ppm.
 * Los shaders llegan en Cg (los genera nv2a_vp.inc para la Vita): aquí se traducen a GLSL 1.20 al compilarlos. */
#define GL_SILENCE_DEPRECATION 1
#include <OpenGL/OpenGL.h>
#include <OpenGL/gl.h>
#include <OpenGL/glext.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdint.h>
#include <ctype.h>
#include <signal.h>
#include <pthread.h>
#include <sys/ucontext.h>
#include <mach-o/dyld.h>
#include <execinfo.h>
#include <unistd.h>
#undef glCreateShader
#undef glShaderSource
#undef glBindFramebuffer
#undef glLinkProgram
#undef glDrawElements
#undef glBindAttribLocation
#define GL_CG_VERTEX_SHADER_EXT 0x9A01
#define GL_CG_FRAGMENT_SHADER_EXT 0x9A02
extern void boot_log(const char *, ...);

static CGLContextObj ctx;
static GLuint fb0, tex0, dep0; static int fw = 960, fh = 544;
static unsigned frames; static int caprace_ahora; static unsigned capseq_n;

extern unsigned dbg_tex_o, dbg_tex_tam, dbg_tex_f, dbg_tex_p;
static void vgl_segv(int sig, siginfo_t *si, void *uc)
{   /* pila nativa al caer (el Mac no deja informe de la caída del proceso) */
    void *b[32]; int n = backtrace(b, 32); ucontext_t *u = (ucontext_t *)uc; dprintf(2, "[vgl_mac] ultima textura: off=%X tam=%u fmt=%X pitch=%X\n", dbg_tex_o, dbg_tex_tam, dbg_tex_f, dbg_tex_p); if (u) dprintf(2, "[vgl_mac] PC=%llx LR=%llx (desplazamiento de carga %lx)\n", (unsigned long long)u->uc_mcontext->__ss.__pc, (unsigned long long)u->uc_mcontext->__ss.__lr, (long)_dyld_get_image_vmaddr_slide(0));
    { void *top = pthread_get_stackaddr_np(pthread_self()); size_t sz = pthread_get_stacksize_np(pthread_self()); dprintf(2, "[vgl_mac] pila del hilo: [%p, %p) tamaño=%zu KB\n", (char *)top - sz, top, sz / 1024); }
    dprintf(2, "[vgl_mac] SEÑAL %d en dirección %p; pila:\n", sig, si ? si->si_addr : 0); backtrace_symbols_fd(b, n, 2); _exit(139);
}
GLboolean vglInitWithCustomSizes(int a, int w, int h, int c, int d, int e, int f, int g)
{
    { struct sigaction sa; memset(&sa, 0, sizeof sa); sa.sa_sigaction = vgl_segv; sa.sa_flags = SA_SIGINFO; sigaction(SIGSEGV, &sa, 0); sigaction(SIGBUS, &sa, 0); }
    CGLPixelFormatAttribute at[] = { kCGLPFAAccelerated, kCGLPFAColorSize, (CGLPixelFormatAttribute)24, kCGLPFADepthSize, (CGLPixelFormatAttribute)24, (CGLPixelFormatAttribute)0 };
    CGLPixelFormatObj pf; GLint np; (void)a; (void)c; (void)d; (void)e; (void)f; (void)g;
    if (CGLChoosePixelFormat(at, &pf, &np) || !pf) { boot_log("VGLMAC: sin formato de pixel"); return GL_FALSE; }
    if (CGLCreateContext(pf, NULL, &ctx)) { boot_log("VGLMAC: no se pudo crear el contexto"); return GL_FALSE; }
    CGLDestroyPixelFormat(pf); CGLSetCurrentContext(ctx);
    fw = w; fh = h;
    glGenTextures(1, &tex0); glBindTexture(GL_TEXTURE_2D, tex0); glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, fw, fh, 0, GL_RGBA, GL_UNSIGNED_BYTE, NULL);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST); glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glGenRenderbuffers(1, &dep0); glBindRenderbuffer(GL_RENDERBUFFER, dep0); glRenderbufferStorage(GL_RENDERBUFFER, GL_DEPTH_COMPONENT24, fw, fh);
    glGenFramebuffers(1, &fb0); glBindFramebuffer(GL_FRAMEBUFFER, fb0);
    glFramebufferTexture2D(GL_FRAMEBUFFER, GL_COLOR_ATTACHMENT0, GL_TEXTURE_2D, tex0, 0); glFramebufferRenderbuffer(GL_FRAMEBUFFER, GL_DEPTH_ATTACHMENT, GL_RENDERBUFFER, dep0);
    boot_log("VGLMAC: contexto CGL %s | %s | fbo=%d", (const char *)glGetString(GL_RENDERER), (const char *)glGetString(GL_VERSION), (int)glCheckFramebufferStatus(GL_FRAMEBUFFER));
    return GL_TRUE;
}
void vgl_glBindFramebuffer(GLenum t, GLuint id) { glBindFramebuffer(t, id ? id : fb0); }
void vglWaitVblankStart(GLboolean b) { (void)b; }
void vglUseTripleBuffering(GLboolean b) { (void)b; }
void *vglGetGxmTexture(GLenum t) { static char d[64]; (void)t; return d; }
void vgl_glGenBuffers(GLsizei n, GLuint *r) { glGenBuffers(n, r); }

void vglSwapBuffers(GLboolean b)
{
    (void)b; frames++;
    glFinish();
    { static int lento_ = -1; if (lento_ < 0) { const char *e_ = getenv("B3_LENTO"); lento_ = e_ ? atoi(e_) : 0; } if (lento_ > 0) usleep((useconds_t)lento_ * 1000u); }      /*DIAG: pausa por fotograma (comprobar dependencia del reloj real)*/
    {   /* B3_CAPFRAME=N: captura exactamente en el intercambio N (comparar variantes en el mismo fotograma) */
        extern uint8_t xb_espacio[]; static int cr = -1, desde = -1; static unsigned n_carrera;
        if (cr < 0) { const char *e = getenv("B3_CAPRACE"); cr = e ? atoi(e) : 0; }
        { static int sq = -1; if (sq < 0) { const char *e = getenv("B3_CAPSEQ"); sq = e ? atoi(e) : 0; }
          if (sq > 0 && *(volatile uint32_t *)(xb_espacio + 0x567534) == 0x567560u) { static unsigned ns; ns++; if ((int)(ns % (unsigned)sq) == 0) { FILE *t3 = fopen("/tmp/b3_gl_cap.on", "wb"); if (t3) fclose(t3); capseq_n = ns; } } }
        if (cr > 0 && *(volatile uint32_t *)(xb_espacio + 0x567534) == 0x567560u) { if (desde < 0) desde = 0; n_carrera++; if ((int)n_carrera == cr) { FILE *t2 = fopen("/tmp/b3_gl_cap.on", "wb"); if (t2) fclose(t2); caprace_ahora = 1; } }
        { static int cg = -1; if (cg < 0) { const char *e = getenv("B3_CAPGAR"); cg = e ? atoi(e) : 0; }
          if (cg > 0 && frames >= 4000 && frames <= 9000 && (int)(frames % (unsigned)cg) == 0) { FILE *t4 = fopen("/tmp/b3_gl_cap.on", "wb"); if (t4) fclose(t4); capseq_n = frames; } }
        static int cf = -1; if (cf < 0) { const char *e = getenv("B3_CAPFRAME"); cf = e ? atoi(e) : 0; }
        if (cf > 0 && (int)frames == cf) { FILE *t = fopen("/tmp/b3_gl_cap.on", "wb"); if (t) fclose(t); frames--; frames++; }
    }
    if ((frames % 30) == 0 || (frames % 8) == 0 || (getenv("B3_CAPFRAME") && (int)frames == atoi(getenv("B3_CAPFRAME")))) {
        FILE *t = fopen("/tmp/b3_gl_cap.on", "rb");
        if ((frames % 30) == 0 || t) {
            static uint8_t *px; GLint old; int y; FILE *f;
            if (t) { fclose(t); remove("/tmp/b3_gl_cap.on"); }
            if (!px) px = (uint8_t *)malloc((size_t)fw * fh * 4);
            glGetIntegerv(GL_FRAMEBUFFER_BINDING, &old); glBindFramebuffer(GL_FRAMEBUFFER, fb0);
            glPixelStorei(GL_PACK_ALIGNMENT, 1); glReadPixels(0, 0, fw, fh, GL_RGBA, GL_UNSIGNED_BYTE, px);
            glBindFramebuffer(GL_FRAMEBUFFER, (GLuint)old);
            { const char *ce = getenv("B3_CAPFRAME"); f = fopen(((ce && (int)frames == atoi(ce)) || caprace_ahora) ? "/tmp/b3_gl_cf.ppm" : "/tmp/b3_gl_frame.ppm", "wb"); caprace_ahora = 0; if (capseq_n) { extern void gl_atlas_dump(unsigned); gl_atlas_dump(capseq_n); char nm[64]; snprintf(nm, sizeof nm, "/tmp/b3_seq%s_%05u.ppm", getenv("B3_CAPTAG") ? getenv("B3_CAPTAG") : "", capseq_n); fclose(f); f = fopen(nm, "wb"); capseq_n = 0; } }
            if (f) { fprintf(f, "P6\n%d %d\n255\n", fw, fh); for (y = fh - 1; y >= 0; y--) { int x; for (x = 0; x < fw; x++) fwrite(px + ((size_t)y * fw + x) * 4, 1, 3, f); } fclose(f); }
        }
    }
}

/* ---- Cg -> GLSL 1.20 ---- */
typedef struct { GLuint id; GLenum tipo; int na; char at[16][16]; } sh_t; static int ult_na; static char ult_at[16][16]; static sh_t sh[256]; static int sh_n;
GLuint vgl_glCreateShader(GLenum t)
{
    GLuint id = glCreateShader(t == GL_CG_VERTEX_SHADER_EXT ? GL_VERTEX_SHADER : GL_FRAGMENT_SHADER);
    if (sh_n < 256) { sh[sh_n].id = id; sh[sh_n].tipo = t; sh_n++; }
    return id;
}
static const char *glsl_tipo(const char *t) { return !strcmp(t, "float4") ? "vec4" : !strcmp(t, "float3") ? "vec3" : !strcmp(t, "float2") ? "vec2" : !strcmp(t, "float") ? "float" : !strcmp(t, "sampler2D") ? "sampler2D" : t; }
static char *reemplaza_todo(char *s, const char *a, const char *b)
{   /* sustituye palabras completas */
    size_t la = strlen(a), lb = strlen(b), n = strlen(s), cap = n * 2 + 256; char *o = (char *)malloc(cap), *p = s; size_t k = 0;
    while (*p) {
        if (!strncmp(p, a, la) && (p == s || !(isalnum((unsigned char)p[-1]) || p[-1] == '_')) && !(isalnum((unsigned char)p[la]) || p[la] == '_')) { if (k + lb + 2 >= cap) { cap *= 2; o = (char *)realloc(o, cap); } memcpy(o + k, b, lb); k += lb; p += la; }
        else { if (k + 2 >= cap) { cap *= 2; o = (char *)realloc(o, cap); } o[k++] = *p++; }
    }
    o[k] = 0; free(s); return o;
}
static char *traduce(const char *src, int vertice)
{
    char *out = (char *)malloc(strlen(src) * 3 + 4096), *cuerpo; ult_na = 0; size_t o = 0; const char *p = src, *m;
    o += (size_t)sprintf(out + o, "#version 120\nfloat saturate(float x) { return clamp(x, 0.0, 1.0); }\nvec2 saturate(vec2 x) { return clamp(x, 0.0, 1.0); }\nvec3 saturate(vec3 x) { return clamp(x, 0.0, 1.0); }\nvec4 saturate(vec4 x) { return clamp(x, 0.0, 1.0); }\n");
    /* declaraciones globales: "float4 out vCol : COLOR0;" / "float4 in ..." */
    while (*p && strncmp(p, "void main(", 10) && strncmp(p, "float4 main(", 12)) {
        char tipo[16], dir[8], nom[32]; int n;
        if (sscanf(p, "%15s %7s %31s : %*[A-Z0-9]; %n", tipo, dir, nom, &n) >= 3 && (!strcmp(dir, "out") || !strcmp(dir, "in"))) {
            if (!strcmp(nom, "gl_Position")) { p = strchr(p, '\n') + 1; continue; }
            o += (size_t)sprintf(out + o, "varying %s %s;\n", glsl_tipo(tipo), nom);
        }
        p = strchr(p, '\n'); if (!p) break; p++;
    }
    m = p; if (!m || !*m) { free(out); return NULL; }
    {   /* parámetros de main(...) */
        const char *q = strchr(m, '(') + 1, *fin = strchr(q, '{'); char par[4096]; size_t pl = (size_t)(fin - q); int d = 1; size_t i;
        const char *pf = q; while (*pf && d) { if (*pf == '(') d++; if (*pf == ')') d--; pf++; }   /* cierre del paréntesis */
        pl = (size_t)(pf - 1 - q); memcpy(par, q, pl); par[pl] = 0;
        char *tok = strtok(par, ",");
        while (tok) {
            char t1[32] = "", t2[32] = "", t3[64] = "", nm[64] = ""; int uni = 0; char *z = tok; while (*z == ' ' || *z == '\n') z++;
            if (!strncmp(z, "uniform ", 8)) { uni = 1; z += 8; }
            if (sscanf(z, "%31s %63[^ :\\[]", t1, nm) == 2) {
                char *br = strchr(z, '['); char arr[16] = ""; if (br) { char *e = strchr(br, ']'); if (e) { size_t l = (size_t)(e - br + 1); memcpy(arr, br, l); arr[l] = 0; } }
                if (uni) o += (size_t)sprintf(out + o, "uniform %s %s%s;\n", glsl_tipo(t1), nm, arr);
                else { o += (size_t)sprintf(out + o, "attribute %s %s;\n", glsl_tipo(t1), nm); if (ult_na < 16) { strncpy(ult_at[ult_na], nm, 15); ult_at[ult_na][15] = 0; ult_na++; } }
            }
            (void)t2; (void)t3; (void)i;
            tok = strtok(NULL, ",");
        }
        o += (size_t)sprintf(out + o, "void main() {\n");
        cuerpo = strdup(fin + 1);
    }
    {   /* el cuerpo: tipos, funciones y el return del fragmento */
        cuerpo = reemplaza_todo(cuerpo, "float4", "vec4"); cuerpo = reemplaza_todo(cuerpo, "float3", "vec3"); cuerpo = reemplaza_todo(cuerpo, "float2", "vec2");
        cuerpo = reemplaza_todo(cuerpo, "lerp", "mix"); cuerpo = reemplaza_todo(cuerpo, "frac", "fract"); cuerpo = reemplaza_todo(cuerpo, "rsqrt", "inversesqrt");
        cuerpo = reemplaza_todo(cuerpo, "tex2D", "texture2D"); cuerpo = reemplaza_todo(cuerpo, "atan2", "atan"); cuerpo = reemplaza_todo(cuerpo, "fmod", "mod");
        if (!vertice) {
            char *r = strstr(cuerpo, "return "); if (r) { char *e = strchr(r, ';'); size_t ln = (size_t)(e - r - 7); char *ex = (char *)malloc(ln + 1); memcpy(ex, r + 7, ln); ex[ln] = 0;
                char *nuevo = (char *)malloc(strlen(cuerpo) + ln + 64); size_t pre = (size_t)(r - cuerpo); memcpy(nuevo, cuerpo, pre); sprintf(nuevo + pre, "gl_FragColor = %s; return;%s", ex, e + 1); free(ex); free(cuerpo); cuerpo = nuevo; }
        }
    }
    out = (char *)realloc(out, o + strlen(cuerpo) + 8); strcpy(out + o, cuerpo); free(cuerpo);
    return out;
}
void vgl_glShaderSource(GLuint id, GLsizei n, const GLchar *const *s, const GLint *l)
{
    int i, vert = 0; char *t; (void)n; (void)l;
    for (i = 0; i < sh_n; i++) if (sh[i].id == id) vert = sh[i].tipo == GL_CG_VERTEX_SHADER_EXT;
    t = traduce(s[0], vert);
    for (i = 0; i < sh_n; i++) if (sh[i].id == id) { sh[i].na = ult_na; memcpy(sh[i].at, ult_at, sizeof ult_at); }
    if (!t) { boot_log("VGLMAC: no se pudo traducir el shader"); glShaderSource(id, 1, s, NULL); return; }
    { const char *tt = t; glShaderSource(id, 1, &tt, NULL); }
    if (!vert && getenv("B3_FSDUMP")) { static unsigned nf_; if (nf_ < 300) { char nm_[64]; FILE *f_; snprintf(nm_, sizeof nm_, "/tmp/fs/fs_%03u.glsl", nf_++); f_ = fopen(nm_, "w"); if (f_) { fputs(t, f_); fclose(f_); } } }
    { static int vol; if (vol < 2 && getenv("B3_GLSLDUMP")) { vol++; FILE *f = fopen(vert ? "/tmp/b3_vs.glsl" : "/tmp/b3_fs.glsl", "w"); if (f) { fputs(t, f); fclose(f); } } }
    { static int vc; if (vc < 8 && vert && strstr(t, "floor(i") && strstr(t, "attribute vec4 i3")) { char nm[64]; FILE *f2; snprintf(nm, sizeof nm, "/tmp/b3_vs_cmpcol_%d.glsl", vc++); f2 = fopen(nm, "w"); if (f2) { fputs(t, f2); fclose(f2); } } }      /* primer shader con normales comprimidas */
    free(t);
}

/* los atributos se enlazan por posición (j-ésimo parámetro de main, como vitaGL con Cg) y los muestreadores tx%d van a la unidad %d */
void vgl_glLinkProgram(GLuint prog)
{
    GLuint sa[8]; GLsizei n = 0; int i, j, st;
    glGetAttachedShaders(prog, 8, &n, sa);
    for (i = 0; i < n; i++) for (j = 0; j < sh_n; j++) if (sh[j].id == sa[i] && sh[j].tipo == GL_CG_VERTEX_SHADER_EXT) for (st = 0; st < sh[j].na; st++) glBindAttribLocation(prog, (GLuint)st, sh[j].at[st]);
    glLinkProgram(prog);
    glUseProgram(prog);
    for (st = 0; st < 4; st++) { char nm[8]; GLint l; snprintf(nm, sizeof nm, "tx%d", st); l = glGetUniformLocation(prog, nm); if (l >= 0) glUniform1i(l, st); }
    glUseProgram(0);
}

void vgl_glDrawElements(GLenum m, GLsizei n, GLenum t, const GLvoid *p)
{   /*DIAG: errores de GL tras el dibujo (con índices del cliente)*/
    GLenum e; static unsigned ne; int i, hab = 0, na = 0; GLint prog = 0;
    glDrawElements(m, n, t, p);
    e = glGetError();
    if (e && ne++ < 20) {
        glGetIntegerv(GL_CURRENT_PROGRAM, &prog);
        for (i = 0; i < 16; i++) { GLint en = 0; glGetVertexAttribiv((GLuint)i, GL_VERTEX_ATTRIB_ARRAY_ENABLED, &en); if (en) { hab |= 1 << i; na++; } }
        boot_log("VGLMAC: error GL %X tras glDrawElements(modo=%X, n=%d) programa=%d atributos habilitados=%X", e, m, (int)n, (int)prog, hab);
    }
}
