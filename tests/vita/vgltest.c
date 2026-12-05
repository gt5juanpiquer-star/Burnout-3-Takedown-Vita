/* vgltest — ¿funciona vitaGL con compilación de shaders en la consola (libshacccg)?
 * Compila un par de shaders GLSL en tiempo de ejecución, dibuja un triángulo rojo que cubre el
 * centro, lee el píxel central y lo cuenta en el log (ux0:data/burnout3/vgl/log.txt y UDP si hay
 * log_host.txt en esa carpeta). Paso 1 de docs/10-plan-render.md. */
#include <psp2/kernel/processmgr.h>
#include <psp2/kernel/threadmgr.h>
#include <vitaGL.h>

#include <stdio.h>
#include <string.h>

#include "../../src/platform/vita/logred.h"

static void logf_(const char *fmt, int a, int b)
{
    char l[160];
    snprintf(l, sizeof(l), fmt, a, b);
    logred_line(l);
}

#ifdef VGLTEST_LOG_VITAGL
#include <stdarg.h>
/* vitaGL de depuración: sus mensajes (vgl_log) llegan aquí y salen por logred */
int vgltest_printf(const char *fmt, ...)
{
    char l[512];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(l, sizeof(l), fmt, ap);
    va_end(ap);
    l[strcspn(l, "\n")] = 0;
    logred_line(l);
    return 0;
}
#endif

/* GLSL: vitaGL lo traduce a Cg y lo compila con libshacccg en el enlazado (modo diferido) */
static const char *VS =
    "attribute vec2 aPos;\n"
    "attribute vec4 aCol;\n"
    "varying vec4 vCol;\n"
    "void main() { gl_Position = vec4(aPos, 0.0, 1.0); vCol = aCol; }\n";
static const char *FS =
    "varying vec4 vCol;\n"
    "void main() { gl_FragColor = vCol; }\n";

static GLuint compilar(GLenum tipo, const char *src)
{
    GLuint s = glCreateShader(tipo);
    GLint ok = 0;
    glShaderSource(s, 1, &src, NULL);
    glCompileShader(s);
    glGetShaderiv(s, GL_COMPILE_STATUS, &ok);
    logf_("vgltest: shader %d compilado: %d", tipo == GL_VERTEX_SHADER ? 0 : 1, ok);
    return ok ? s : 0;
}

int main(void)
{
    static const float pos[] = { -0.8f, -0.8f, 0.8f, -0.8f, 0.0f, 0.8f };
    static const float col[] = { 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 1 };
    GLuint vs, fs, prog;
    GLint enlazado = 0;
    unsigned char px[4] = { 0 };
    int f;

    logred_init("ux0:data/burnout3/vgl");
    logred_line("vgltest: inicio");
    vglInitExtended(0, 960, 544, 0x800000, SCE_GXM_MULTISAMPLE_NONE);
    logred_line("vgltest: vitaGL iniciado");
    vs = compilar(GL_VERTEX_SHADER, VS);
    fs = compilar(GL_FRAGMENT_SHADER, FS);
    if (!vs || !fs) { logred_line("vgltest: FALLO al compilar (¿falta libshacccg?)"); goto fin; }
    prog = glCreateProgram();
    logf_("vgltest: programa creado %d", (int)prog, 0);
    glAttachShader(prog, vs);
    glAttachShader(prog, fs);
    logred_line("vgltest: shaders adjuntos");
    glBindAttribLocation(prog, 0, "aPos");
    glBindAttribLocation(prog, 1, "aCol");
    logred_line("vgltest: atributos asignados");
    glLinkProgram(prog);
    logred_line("vgltest: glLinkProgram hecho");
    glGetProgramiv(prog, GL_LINK_STATUS, &enlazado);
    logf_("vgltest: programa enlazado: %d", enlazado, 0);
    glUseProgram(prog);
    for (f = 0; f < 120; f++) {                  /* 2 s a 60 FPS */
        glClearColor(0.0f, 0.0f, 0.3f, 1.0f);
        glClear(GL_COLOR_BUFFER_BIT);
        glEnableVertexAttribArray(0);
        glEnableVertexAttribArray(1);
        glVertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, 0, pos);
        glVertexAttribPointer(1, 4, GL_FLOAT, GL_FALSE, 0, col);
        glDrawArrays(GL_TRIANGLES, 0, 3);
        if (f == 60) {
            glReadPixels(480, 272, 1, 1, GL_RGBA, GL_UNSIGNED_BYTE, px);
            logf_("vgltest: pixel central R=%d G=%d", px[0], px[1]);
        }
        vglSwapBuffers(GL_FALSE);
    }
    logred_line(px[0] > 200 && px[1] < 50 ? "vgltest: OK (triangulo rojo dibujado)" : "vgltest: FALLO (el pixel no es rojo)");
fin:
    logred_fini();
    sceKernelExitProcess(0);
    return 0;
}
