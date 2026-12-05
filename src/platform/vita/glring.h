/*
 * glring.h — anillo de órdenes GL (renderizador nativo, fase 1A/1B).
 * El frontend (hilo de GPU: decodifica el NV2A) no llama a vitaGL: graba órdenes con sus datos copiados en un anillo y un hilo de render (backend, dueño de vitaGL)
 * las reproduce. Con el anillo apagado (rg_on == 0) cada rg_glXxx llama directamente a glXxx. Ver docs/decomp/renderizador_nativo.md.
 * Este fichero redirige las llamadas GL de nv2a_gl.inc/nv2a_vp.inc a las versiones del anillo (solo en la Vita).
 */
#ifndef GLRING_H
#define GLRING_H
#ifdef __vita__
#include <vitaGL.h>

void rg_stencil(const uint32_t *estado);
void rg_clear_stencil(unsigned valor);
extern volatile int rg_on;                       /* 1 = las llamadas se graban en el anillo */
int  rg_arrancar(void);                          /* crea el hilo de render si el anillo está permitido (lo llama el hilo de GPU al empezar); devuelve rg_on */
void rg_esperar_vacio(void);                     /* espera a que el backend ejecute todo lo grabado */
void rg_video_ligar(const void *nv12, int w, int h);   /* textura 2D ligada <- cuadro NV12 (conversión YUV en la GPU) */
void rg_gxm_lock(void);                          /* exclusión con el backend para sceGxmMapMemory/UnmapMemory desde otros hilos */
void rg_gxm_unlock(void);

#ifndef GLRING_IMPL
void rg_glEnable(GLenum), rg_glDisable(GLenum), rg_glDepthMask(GLboolean), rg_glDepthFunc(GLenum), rg_glCullFace(GLenum), rg_glFrontFace(GLenum);
void rg_glBlendFunc(GLenum, GLenum), rg_glBlendEquation(GLenum), rg_glViewport(GLint, GLint, GLsizei, GLsizei), rg_glScissor(GLint, GLint, GLsizei, GLsizei);
void rg_glClearColor(GLfloat, GLfloat, GLfloat, GLfloat), rg_glClear(GLbitfield), rg_glActiveTexture(GLenum);
void rg_glBindTexture(GLenum, GLuint), rg_glBindFramebuffer(GLenum, GLuint), rg_glBindRenderbuffer(GLenum, GLuint), rg_glBindBuffer(GLenum, GLuint);
void rg_glTexParameteri(GLenum, GLenum, GLint), rg_glRenderbufferStorage(GLenum, GLenum, GLsizei, GLsizei);
void rg_glFramebufferTexture2D(GLenum, GLenum, GLenum, GLuint, GLint), rg_glFramebufferRenderbuffer(GLenum, GLenum, GLenum, GLuint);
void rg_glUseProgram(GLuint), rg_glEnableClientState(GLenum), rg_glDisableClientState(GLenum), rg_glEnableVertexAttribArray(GLuint), rg_glDisableVertexAttribArray(GLuint);
void rg_glMatrixMode(GLenum), rg_glLoadIdentity(void), rg_glOrthof(GLfloat, GLfloat, GLfloat, GLfloat, GLfloat, GLfloat), rg_glPixelStorei(GLenum, GLint);
void rg_glUniform4fv(GLint, GLsizei, const GLfloat *), rg_glDeleteTextures(GLsizei, const GLuint *), rg_glDeleteBuffers(GLsizei, const GLuint *);
void rg_glBufferData(GLenum, GLsizeiptr, const void *, GLenum);
void rg_glTexImage2D(GLenum, GLint, GLint, GLsizei, GLsizei, GLint, GLenum, GLenum, const void *);
void rg_glVertexAttribPointer(GLuint, GLint, GLenum, GLboolean, GLsizei, const void *);
void rg_glVertexPointer(GLint, GLenum, GLsizei, const void *), rg_glColorPointer(GLint, GLenum, GLsizei, const void *), rg_glTexCoordPointer(GLint, GLenum, GLsizei, const void *);
void rg_glDrawArrays(GLenum, GLint, GLsizei), rg_glDrawElements(GLenum, GLsizei, GLenum, const void *);
void rg_vglSwapBuffers(GLboolean);
/* con valor de retorno o lectura: el productor espera al backend */
void rg_glGenTextures(GLsizei, GLuint *), rg_glGenBuffers(GLsizei, GLuint *), rg_glGenRenderbuffers(GLsizei, GLuint *), rg_glGenFramebuffers(GLsizei, GLuint *);
GLenum rg_glCheckFramebufferStatus(GLenum);
void rg_glReadPixels(GLint, GLint, GLsizei, GLsizei, GLenum, GLenum, void *), rg_glFinish(void);
GLuint rg_glCreateShader(GLenum), rg_glCreateProgram(void);
void rg_glShaderSource(GLuint, GLsizei, const GLchar *const *, const GLint *), rg_glCompileShader(GLuint), rg_glGetShaderiv(GLuint, GLenum, GLint *);
void rg_glGetShaderInfoLog(GLuint, GLsizei, GLsizei *, GLchar *), rg_glDeleteShader(GLuint), rg_glAttachShader(GLuint, GLuint), rg_glLinkProgram(GLuint);
void rg_glGetProgramiv(GLuint, GLenum, GLint *), rg_glGetProgramInfoLog(GLuint, GLsizei, GLsizei *, GLchar *), rg_glBindAttribLocation(GLuint, GLuint, const GLchar *);
GLint rg_glGetUniformLocation(GLuint, const GLchar *);

#define glEnable rg_glEnable
#define glDisable rg_glDisable
#define glDepthMask rg_glDepthMask
#define glDepthFunc rg_glDepthFunc
#define glCullFace rg_glCullFace
#define glFrontFace rg_glFrontFace
#define glBlendFunc rg_glBlendFunc
#define glBlendEquation rg_glBlendEquation
#define glViewport rg_glViewport
#define glScissor rg_glScissor
#define glClearColor rg_glClearColor
#define glClear rg_glClear
#define glActiveTexture rg_glActiveTexture
#define glBindTexture rg_glBindTexture
#define glBindFramebuffer rg_glBindFramebuffer
#define glBindRenderbuffer rg_glBindRenderbuffer
#define glBindBuffer rg_glBindBuffer
#define glTexParameteri rg_glTexParameteri
#define glRenderbufferStorage rg_glRenderbufferStorage
#define glFramebufferTexture2D rg_glFramebufferTexture2D
#define glFramebufferRenderbuffer rg_glFramebufferRenderbuffer
#define glUseProgram rg_glUseProgram
#define glEnableClientState rg_glEnableClientState
#define glDisableClientState rg_glDisableClientState
#define glEnableVertexAttribArray rg_glEnableVertexAttribArray
#define glDisableVertexAttribArray rg_glDisableVertexAttribArray
#define glMatrixMode rg_glMatrixMode
#define glLoadIdentity rg_glLoadIdentity
#define glOrthof rg_glOrthof
#define glPixelStorei rg_glPixelStorei
#define glUniform4fv rg_glUniform4fv
#define glDeleteTextures rg_glDeleteTextures
#define glDeleteBuffers rg_glDeleteBuffers
#define glBufferData rg_glBufferData
#define glTexImage2D rg_glTexImage2D
#define glVertexAttribPointer rg_glVertexAttribPointer
#define glVertexPointer rg_glVertexPointer
#define glColorPointer rg_glColorPointer
#define glTexCoordPointer rg_glTexCoordPointer
#define glDrawArrays rg_glDrawArrays
#define glDrawElements rg_glDrawElements
#define vglSwapBuffers rg_vglSwapBuffers
#define glGenTextures rg_glGenTextures
#define glGenBuffers rg_glGenBuffers
#define glGenRenderbuffers rg_glGenRenderbuffers
#define glGenFramebuffers rg_glGenFramebuffers
#define glCheckFramebufferStatus rg_glCheckFramebufferStatus
#define glReadPixels rg_glReadPixels
#define glFinish rg_glFinish
#define glCreateShader rg_glCreateShader
#define glCreateProgram rg_glCreateProgram
#define glShaderSource rg_glShaderSource
#define glCompileShader rg_glCompileShader
#define glGetShaderiv rg_glGetShaderiv
#define glGetShaderInfoLog rg_glGetShaderInfoLog
#define glDeleteShader rg_glDeleteShader
#define glAttachShader rg_glAttachShader
#define glLinkProgram rg_glLinkProgram
#define glGetProgramiv rg_glGetProgramiv
#define glGetProgramInfoLog rg_glGetProgramInfoLog
#define glBindAttribLocation rg_glBindAttribLocation
#define glGetUniformLocation rg_glGetUniformLocation
#endif /* GLRING_IMPL */
#endif /* __vita__ */
#endif
