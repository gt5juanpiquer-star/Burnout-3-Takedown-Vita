/*
 * b3gl.h — interfaz del motor GXM propio (b3gxm.c).
 * Mantiene los nombres y constantes de OpenGL que usa el renderizador (nv2a_gl.inc, nv2a_vp.inc, nv2a_nativo.inc) para no tocar
 * su lógica, pero solo existe el subconjunto que usamos y cada llamada va directa a libgxm (sin anillo ni hilos).
 * Sus convenios (filas de las FBO, culling, recorte por máscara) están descritos en b3gxm.c.
 */
#ifndef B3GL_H
#define B3GL_H
#include <stdint.h>
#include <stddef.h>
#include <psp2/gxm.h>

typedef unsigned int GLenum;
typedef unsigned char GLboolean;
typedef unsigned int GLbitfield;
typedef int GLint;
typedef int GLsizei;
typedef unsigned int GLuint;
typedef float GLfloat;
typedef char GLchar;
typedef ptrdiff_t GLsizeiptr;

#define GL_FALSE 0
#define GL_TRUE 1
#define GL_NONE 0
#define GL_ZERO 0
#define GL_ONE 1

#define GL_POINTS 0x0000
#define GL_LINES 0x0001
#define GL_LINE_LOOP 0x0002
#define GL_LINE_STRIP 0x0003
#define GL_TRIANGLES 0x0004
#define GL_TRIANGLE_STRIP 0x0005
#define GL_TRIANGLE_FAN 0x0006

#define GL_NEVER 0x0200
#define GL_LESS 0x0201
#define GL_EQUAL 0x0202
#define GL_LEQUAL 0x0203
#define GL_GREATER 0x0204
#define GL_NOTEQUAL 0x0205
#define GL_GEQUAL 0x0206
#define GL_ALWAYS 0x0207

#define GL_SRC_COLOR 0x0300
#define GL_ONE_MINUS_SRC_COLOR 0x0301
#define GL_SRC_ALPHA 0x0302
#define GL_ONE_MINUS_SRC_ALPHA 0x0303
#define GL_DST_ALPHA 0x0304
#define GL_ONE_MINUS_DST_ALPHA 0x0305
#define GL_DST_COLOR 0x0306
#define GL_ONE_MINUS_DST_COLOR 0x0307
#define GL_SRC_ALPHA_SATURATE 0x0308
#define GL_FUNC_ADD 0x8006
#define GL_MIN 0x8007
#define GL_MAX 0x8008
#define GL_FUNC_SUBTRACT 0x800A
#define GL_FUNC_REVERSE_SUBTRACT 0x800B

#define GL_FRONT 0x0404
#define GL_BACK 0x0405
#define GL_FRONT_AND_BACK 0x0408
#define GL_CW 0x0900
#define GL_CCW 0x0901

#define GL_CULL_FACE 0x0B44
#define GL_LIGHTING 0x0B50
#define GL_DEPTH_TEST 0x0B71
#define GL_STENCIL_TEST 0x0B90
#define GL_VIEWPORT 0x0BA2
#define GL_BLEND 0x0BE2
#define GL_SCISSOR_TEST 0x0C11
#define GL_PACK_ALIGNMENT 0x0D05
#define GL_UNPACK_ALIGNMENT 0x0CF5
#define GL_TEXTURE_2D 0x0DE1

#define GL_BYTE 0x1400
#define GL_UNSIGNED_BYTE 0x1401
#define GL_SHORT 0x1402
#define GL_UNSIGNED_SHORT 0x1403
#define GL_FLOAT 0x1406

#define GL_MODELVIEW 0x1700
#define GL_PROJECTION 0x1701
#define GL_RGBA 0x1908
#define GL_BGRA 0x80E1

#define GL_KEEP 0x1E00
#define GL_REPLACE 0x1E01
#define GL_INCR 0x1E02
#define GL_DECR 0x1E03
#define GL_INVERT 0x150A
#define GL_INCR_WRAP 0x8507
#define GL_DECR_WRAP 0x8508

#define GL_NEAREST 0x2600
#define GL_LINEAR 0x2601
#define GL_TEXTURE_MAG_FILTER 0x2800
#define GL_TEXTURE_MIN_FILTER 0x2801
#define GL_TEXTURE_WRAP_S 0x2802
#define GL_TEXTURE_WRAP_T 0x2803
#define GL_REPEAT 0x2901
#define GL_CLAMP_TO_EDGE 0x812F
#define GL_MIRRORED_REPEAT 0x8370

#define GL_VERTEX_ARRAY 0x8074
#define GL_COLOR_ARRAY 0x8076
#define GL_TEXTURE_COORD_ARRAY 0x8078

#define GL_DEPTH_BUFFER_BIT 0x00000100
#define GL_STENCIL_BUFFER_BIT 0x00000400
#define GL_COLOR_BUFFER_BIT 0x00004000

#define GL_TEXTURE0 0x84C0
#define GL_ARRAY_BUFFER 0x8892
#define GL_ELEMENT_ARRAY_BUFFER 0x8893
#define GL_STATIC_DRAW 0x88E4
#define GL_DYNAMIC_DRAW 0x88E8
#define GL_FRAGMENT_SHADER 0x8B30
#define GL_VERTEX_SHADER 0x8B31
#define GL_CG_VERTEX_SHADER_EXT 0x890E
#define GL_CG_FRAGMENT_SHADER_EXT 0x890F
#define GL_COMPILE_STATUS 0x8B81
#define GL_LINK_STATUS 0x8B82
#define GL_INFO_LOG_LENGTH 0x8B84

#define GL_DEPTH_COMPONENT16 0x81A5
#define GL_DEPTH24_STENCIL8 0x88F0
#define GL_FRAMEBUFFER_BINDING 0x8CA6
#define GL_FRAMEBUFFER_COMPLETE 0x8CD5
#define GL_FRAMEBUFFER_INCOMPLETE_ATTACHMENT 0x8CD6
#define GL_COLOR_ATTACHMENT0 0x8CE0
#define GL_DEPTH_ATTACHMENT 0x8D00
#define GL_STENCIL_ATTACHMENT 0x8D20
#define GL_FRAMEBUFFER 0x8D40
#define GL_RENDERBUFFER 0x8D41

#ifdef __cplusplus
extern "C" {
#endif
/* estado */
void glEnable(GLenum cap); void glDisable(GLenum cap);
void glDepthMask(GLboolean f); void glDepthFunc(GLenum f);
void glCullFace(GLenum m); void glFrontFace(GLenum m);
void glBlendFunc(GLenum s, GLenum d); void glBlendEquation(GLenum e);
void glColorMask(GLboolean r, GLboolean g, GLboolean b, GLboolean a);
void glStencilFunc(GLenum f, GLint ref, GLuint mask); void glStencilOp(GLenum sf, GLenum zf, GLenum zp); void glStencilMask(GLuint m);
void glViewport(GLint x, GLint y, GLsizei w, GLsizei h); void glScissor(GLint x, GLint y, GLsizei w, GLsizei h);
void glClearColor(GLfloat r, GLfloat g, GLfloat b, GLfloat a); void glClearStencil(GLint s); void glClear(GLbitfield m);
void glPixelStorei(GLenum p, GLint v); void glGetIntegerv(GLenum p, GLint *v);
void glFinish(void);
/* matrices de la tubería fija (solo el 2D: proyección ortográfica y modelo identidad) */
void glMatrixMode(GLenum m); void glLoadIdentity(void); void glPushMatrix(void); void glPopMatrix(void);
void glOrthof(GLfloat l, GLfloat r, GLfloat b, GLfloat t, GLfloat n, GLfloat f);
/* texturas */
void glGenTextures(GLsizei n, GLuint *ids); void glDeleteTextures(GLsizei n, const GLuint *ids);
void glActiveTexture(GLenum u); void glBindTexture(GLenum t, GLuint id);
void glTexParameteri(GLenum t, GLenum p, GLint v);
void glTexImage2D(GLenum t, GLint lv, GLint ifmt, GLsizei w, GLsizei h, GLint b, GLenum fmt, GLenum type, const void *pix);
/* (14-dic) textura DXT de la Xbox subida comprimida (tipo 1, 3 o 5; bloques en filas como en la Xbox; w y h potencias de 2 >= 4) */
void b3g_tex_dxt(int tipo, GLsizei w, GLsizei h, const void *blq);      /* tipo: 1/3/5 en los bits 0-7; número de niveles (mipmaps) en los bits 8-15 (0 = 1) */
/* (14-dic) bytes de una DXT con sus niveles seguidos (como la Xbox: cada nivel al menos un bloque de 4x4) */
static inline unsigned b3g_dxt_tam(int tipo, int w, int h)
{
    unsigned bs = (tipo & 0xFF) == 1 ? 8u : 16u, nv = ((unsigned)tipo >> 8) & 0xFFu, t = 0, l;
    if (!nv) nv = 1;
    for (l = 0; l < nv; l++) { unsigned bw = ((unsigned)w >> l) / 4u, bh = ((unsigned)h >> l) / 4u; t += (bw ? bw : 1u) * (bh ? bh : 1u) * bs; }
    return t;
}
/* búferes de vértices e índices */
void glGenBuffers(GLsizei n, GLuint *ids); void glDeleteBuffers(GLsizei n, const GLuint *ids);
void glBindBuffer(GLenum t, GLuint id); void glBufferData(GLenum t, GLsizeiptr n, const void *d, GLenum uso);
/* superficies fuera de pantalla */
void glGenFramebuffers(GLsizei n, GLuint *ids); void glGenRenderbuffers(GLsizei n, GLuint *ids);
void glBindFramebuffer(GLenum t, GLuint id); void glBindRenderbuffer(GLenum t, GLuint id);
void glRenderbufferStorage(GLenum t, GLenum fmt, GLsizei w, GLsizei h);
void glFramebufferTexture2D(GLenum t, GLenum at, GLenum tt, GLuint tex, GLint lv);
void glFramebufferRenderbuffer(GLenum t, GLenum at, GLenum rt, GLuint rb);
GLenum glCheckFramebufferStatus(GLenum t);
void glReadPixels(GLint x, GLint y, GLsizei w, GLsizei h, GLenum fmt, GLenum type, void *px);
/* sombreadores (Cg, compilados con SceShaccCg y guardados en disco) */
GLuint glCreateShader(GLenum tipo); void glShaderSource(GLuint s, GLsizei n, const GLchar *const *src, const GLint *len);
void glCompileShader(GLuint s); void glGetShaderiv(GLuint s, GLenum p, GLint *v); void glGetShaderInfoLog(GLuint s, GLsizei m, GLsizei *l, GLchar *b);
void glDeleteShader(GLuint s);
GLuint glCreateProgram(void); void glAttachShader(GLuint p, GLuint s); void glBindAttribLocation(GLuint p, GLuint i, const GLchar *n);
void glLinkProgram(GLuint p); void glGetProgramiv(GLuint p, GLenum n, GLint *v); void glGetProgramInfoLog(GLuint p, GLsizei m, GLsizei *l, GLchar *b);
void glUseProgram(GLuint p);
GLint glGetUniformLocation(GLuint p, const GLchar *n);
void glUniform1i(GLint l, GLint v); void glUniform1f(GLint l, GLfloat v); void glUniform4fv(GLint l, GLsizei n, const GLfloat *v);
/* atributos */
void glEnableVertexAttribArray(GLuint i); void glDisableVertexAttribArray(GLuint i);
void glVertexAttribPointer(GLuint i, GLint size, GLenum type, GLboolean norm, GLsizei stride, const void *ptr);
void glVertexAttrib4f(GLuint i, GLfloat x, GLfloat y, GLfloat z, GLfloat w); void glVertexAttrib4fv(GLuint i, const GLfloat *v);
void glEnableClientState(GLenum a); void glDisableClientState(GLenum a);
void glVertexPointer(GLint size, GLenum type, GLsizei stride, const void *ptr);
void glColorPointer(GLint size, GLenum type, GLsizei stride, const void *ptr);
void glTexCoordPointer(GLint size, GLenum type, GLsizei stride, const void *ptr);
/* dibujo */
void glDrawArrays(GLenum modo, GLint first, GLsizei count);
void glDrawElements(GLenum modo, GLsizei count, GLenum type, const void *idx);

/* propias del motor */
int  b3g_iniciar(void);                                  /* GXM, pantallas, compilador de sombreadores; 1 si todo bien */
void b3g_presentar(int dialogo);                         /* fin de fotograma: presenta el búfer trasero (dialogo = actualizar el diálogo común) */
int  b3g_resolucion(int w, int h);                       /* cambio de resolución de la pantalla, efectivo en la próxima presentación */
void b3g_vblank(int esperar);                            /* esperar al barrido vertical al presentar */
void b3g_video_ligar(const void *nv12, int w, int h);    /* la textura 2D ligada pasa a ser el cuadro NV12 (sin copia; conversión YUV en la GPU) */
void b3g_stencil(const uint32_t *estado);                /* máscara de color + prueba de stencil del NV2A en una sola llamada */
void b3g_clear_stencil(unsigned valor);
void b3g_uniform_arl(GLint l, const float *k, int rell);      /* tabla K de los programas ARL sin copias intermedias */
void *b3g_alloc(uint32_t n);                             /* memoria mapeada para la GPU (alineada a 256) */
void b3g_libre(void *p);                                 /* se libera cuando la GPU deja de usarla */
int  b3g_cola_activa(void);                               /* el motor va en su hilo con cola de órdenes (b3cola.c) */
#ifdef __cplusplus
}
#endif
#endif
