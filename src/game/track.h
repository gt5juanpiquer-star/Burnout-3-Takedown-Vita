/*
 * track.h — Geometría de la carretera a partir de streamed.dat (ver docs/06-formato-pistas.md).
 *
 * Solo se cargan los tramos con vértices de 28 bytes (carretera y terreno).
 * Los tramos con otro formato (decorado) se cuentan pero aún no se leen.
 */
#ifndef TRACK_H
#define TRACK_H

#include <stddef.h>
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef struct TrackVertex {
    float    x, y, z;
    uint32_t color;   /* RGBA8 en orden de bytes R,G,B,A (listo para GL_UNSIGNED_BYTE) */
    float    u, v;
} TrackVertex;

/* Un registro de dibujo del tramo: rango de 'indices' que usa una textura de static.dat. */
typedef struct TrackDrawGroup {
    uint32_t firstIndex, numIndices;
    uint16_t texture;           /* índice en la tabla de texturas de static.dat */
} TrackDrawGroup;

typedef struct TrackSection {
    TrackVertex    *vertices;
    uint32_t        numVertices;
    uint16_t       *indices;    /* lista de triángulos */
    uint32_t        numIndices;
    TrackDrawGroup *groups;
    uint32_t        numGroups;
    float           min[3], max[3];
} TrackSection;

typedef struct Track {
    TrackSection *sections;
    uint32_t      numSections;
    uint32_t      numSkipped;   /* tramos con formato aún no soportado */
    uint32_t      numTriangles;
    float         min[3], max[3];
    /* rejilla para consultas de altura (XZ) */
    float         cellSize;
    int           gridW, gridH;
    uint32_t     *cellStart;    /* gridW*gridH+1 */
    uint32_t     *cellTris;     /* (sección << 20 | triángulo) */
} Track;

#include "engine/xbox/xbtxd.h"

/* Texturas de static.dat (punteros al buffer del fichero, que debe seguir vivo). */
typedef struct TrackTextures {
    XbTexture *textures;
    uint32_t   count;
} TrackTextures;

/* Lee la tabla de texturas de static.dat (+0x16 número, +0x18 lista de offsets). 1 = OK. */
int  TrackTextures_Load(TrackTextures *tt, const uint8_t *staticDat, size_t size);
void TrackTextures_Free(TrackTextures *tt);

/* Carga desde el contenido de streamed.dat. 1 = OK. Libera con Track_Free. */
int  Track_Load(Track *t, const uint8_t *streamed, size_t size);
void Track_Free(Track *t);
/* Altura del suelo en (x, z): la superficie más alta por debajo de yMax.
 * Devuelve 1 si hay suelo y rellena *y (y la normal si n != NULL). */
int  Track_GroundHeight(const Track *t, float x, float z, float yMax, float *y, float n[3]);
/* Igual, devolviendo además la textura del triángulo que se pisa (-1 si no hay). */
int  Track_GroundInfo(const Track *t, float x, float z, float yMax, float *y, float n[3], int *texture);

/* Marca como "carretera" las texturas cuyo nombre contiene "Road" (sin bordes, marcas ni
 * señales). isRoad debe tener tt->count entradas. Devuelve cuántas son carretera. */
uint32_t TrackTextures_MarkRoad(const TrackTextures *tt, uint8_t *isRoad);
/* Salida provisional: un punto de carretera cerca de 'near' (NULL = centro de la pista),
 * orientado hacia donde la carretera sigue recta más metros. 1 = OK. */
int  Track_FindStart(const Track *t, const uint8_t *isRoad, uint32_t numTextures, const float *near,
                     float pos[3], float *yaw);

int track_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* TRACK_H */
