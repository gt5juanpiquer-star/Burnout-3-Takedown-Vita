/* capa GL para el Mac (gl_mac.c): OpenGL 2.1 de CGL sin ventana. Solo lo que usa el camino de dibujo del juego (nv2a_gl.inc / nv2a_vp.inc). */
#ifndef B3GL_MAC_H
#define B3GL_MAC_H
#define GL_SILENCE_DEPRECATION 1
#include <OpenGL/gl.h>
#include <OpenGL/glext.h>
#include <stdint.h>
#define GL_CG_VERTEX_SHADER_EXT 0x9A01
#define GL_CG_FRAGMENT_SHADER_EXT 0x9A02
#define SCE_GXM_MULTISAMPLE_NONE 0
#ifdef __cplusplus
extern "C" {
#endif
GLboolean b3m_iniciar(int, int, int, int, int, int, int, int);
void b3m_presentar(GLboolean);
void b3m_esperar_vblank(GLboolean);
void b3m_triple(GLboolean);
void *b3m_textura_gxm(GLenum);
GLuint b3m_glCreateShader(GLenum);
void b3m_glShaderSource(GLuint, GLsizei, const GLchar *const *, const GLint *);
void b3m_glBindFramebuffer(GLenum, GLuint);
void b3m_glGenBuffers(GLsizei, GLuint *);
void b3m_glLinkProgram(GLuint);
void b3m_glDrawElements(GLenum, GLsizei, GLenum, const GLvoid *);
#ifdef __cplusplus
}
#endif
#define glCreateShader b3m_glCreateShader
#define glShaderSource b3m_glShaderSource
#define glBindFramebuffer b3m_glBindFramebuffer
#define glLinkProgram b3m_glLinkProgram
#define glDrawElements b3m_glDrawElements
#define glBindAttribLocation(p, i, n) ((void)0)
#define glOrthof(l, r, b, t, n, f) glOrtho((l), (r), (b), (t), (n), (f))
#endif
