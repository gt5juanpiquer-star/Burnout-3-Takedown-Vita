/* vitaGL para el Mac (vgl_mac.c): OpenGL 2.1 de CGL sin ventana. Solo lo que usa el camino de dibujo del juego (nv2a_gl.inc / nv2a_vp.inc). */
#ifndef VITAGL_MAC_H
#define VITAGL_MAC_H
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
GLboolean vglInitWithCustomSizes(int, int, int, int, int, int, int, int);
void vglSwapBuffers(GLboolean);
void vglWaitVblankStart(GLboolean);
void vglUseTripleBuffering(GLboolean);
void *vglGetGxmTexture(GLenum);
GLuint vgl_glCreateShader(GLenum);
void vgl_glShaderSource(GLuint, GLsizei, const GLchar *const *, const GLint *);
void vgl_glBindFramebuffer(GLenum, GLuint);
void vgl_glGenBuffers(GLsizei, GLuint *);
void vgl_glLinkProgram(GLuint);
void vgl_glDrawElements(GLenum, GLsizei, GLenum, const GLvoid *);
#ifdef __cplusplus
}
#endif
#define glCreateShader vgl_glCreateShader
#define glShaderSource vgl_glShaderSource
#define glBindFramebuffer vgl_glBindFramebuffer
#define glLinkProgram vgl_glLinkProgram
#define glDrawElements vgl_glDrawElements
#define glBindAttribLocation(p, i, n) ((void)0)
#define glOrthof(l, r, b, t, n, f) glOrtho((l), (r), (b), (t), (n), (f))
#endif
