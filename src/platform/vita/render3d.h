/*
 * render3d.h — 3D con la GPU de la Vita reutilizando los shaders precompilados de vita2d.
 *
 * Compilar shaders en la consola necesita libshacccg.suprx (compilador de Sony, que cada usuario
 * extrae de su consola), así que se evita: vita2d carga su matriz global
 * _vita2d_ortho_matrix (convenio OpenGL) en el shader en cada dibujo. Durante la
 * escena 3D se sustituye por proyección*vista y se activa el test de profundidad.
 */
#ifndef RENDER3D_H
#define RENDER3D_H

#include <stdint.h>

#include "engine/xbox/xbtxd.h"
#include "game/track.h"

#include <vita2d.h>

typedef struct R3dGroup {
    uint32_t        first, count;   /* rango de vértices */
    vita2d_texture *texture;        /* NULL = sin textura (color) */
} R3dGroup;

typedef struct R3dMesh {
    void     *gpuVertices;   /* vita2d_color_vertex o vita2d_texture_vertex en memoria de GPU */
    uint32_t  numVertices;
    uint32_t  memBlock;      /* SceUID */
    int       textured;
    R3dGroup *groups;
    uint32_t  numGroups;
    float     center[3], radius;
} R3dMesh;

/* Tramo con texturas: 'textures[i]' = textura de GPU del índice i de static.dat (o NULL). */
int  r3d_mesh_from_section_textured(R3dMesh *m, const TrackSection *s, vita2d_texture *const *textures,
                                    uint32_t numTextures);
/* Textura de GPU a partir de una textura de Xbox (decodificada a RGBA, filtrado lineal, repetición). */
vita2d_texture *r3d_texture_from_xbox(const XbTexture *t);

/* Convierte una sección de pista en una malla de GPU. 'brightness' escala el color. */
int  r3d_mesh_from_section(R3dMesh *m, const TrackSection *s, float brightness);
/* Malla de una caja (x, y, z = mitades), con un color por cara. */
int  r3d_mesh_box(R3dMesh *m, float hx, float hy, float hz, uint32_t top, uint32_t side, uint32_t front);
void r3d_mesh_free(R3dMesh *m);

void r3d_perspective(float m[16], float fovyRad, float aspect, float zn, float zf);
void r3d_look_at(float m[16], const float eye[3], const float at[3], const float up[3]);
void r3d_mul(float out[16], const float a[16], const float b[16]);   /* out = a * b */
/* Matriz de modelo: traslación + rumbo (Y) + cabeceo (X) + alabeo (Z) */
void r3d_model(float m[16], const float pos[3], float yaw, float pitch, float roll);

/* Cámara para datos de la Xbox (D3D, mano izquierda): calcula proyección*vista*volteoZ.
 * eye/at en coordenadas del juego. */
void r3d_camera_d3d(float vp[16], const float eye[3], const float at[3], float fovyRad, float aspect, float zn, float zf);

/* Empieza la parte 3D del fotograma con proyección*vista 'vp'. */
void r3d_begin(const float vp[16]);
/* Dibuja una malla con la matriz de modelo 'model' (NULL = identidad). */
void r3d_draw(const R3dMesh *m, const float *model);
/* Vuelve al modo 2D de vita2d (HUD, menús). */
void r3d_end(void);

#endif
