/*
 * rwstream.h — Lectura de streams de RenderWare (formato de chunks binario).
 *
 * Reimplementación propia del subsistema RwStream de RenderWare 3.6
 * (módulo original: rwsdk/src/plcore/bastream.c, cadena $Id: en 0x0036CBFD
 * del default.xbe de referencia). Se sigue la API pública documentada de RW
 * para que el resto del código portado pueda llamarla con los mismos nombres,
 * pero la implementación es nuestra y portable (C11, sin depender del
 * endianness de la máquina).
 *
 * Un stream de RW es una secuencia de chunks. Cada chunk empieza con una
 * cabecera de 12 bytes en little-endian:
 *
 *     uint32 type      identificador del chunk (rwID_STRUCT, rwID_TEXTURE...)
 *     uint32 length    bytes de datos que siguen a la cabecera
 *     uint32 libraryID versión de RW que lo escribió (codificada, ver abajo)
 *
 * Los chunks "complejos" contienen otros chunks dentro de sus datos.
 */
#ifndef RWSTREAM_H
#define RWSTREAM_H

#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

#ifdef __cplusplus
extern "C" {
#endif

/* Tamaño de la cabecera de chunk en disco. */
#define RWCHUNKHEADERSIZE 12u

/* Identificadores de chunk del núcleo de RW (valores públicos del SDK). */
enum {
    rwID_NAOBJECT      = 0x00,
    rwID_STRUCT        = 0x01,
    rwID_STRING        = 0x02,
    rwID_EXTENSION     = 0x03,
    rwID_CAMERA        = 0x05,
    rwID_TEXTURE       = 0x06,
    rwID_MATERIAL      = 0x07,
    rwID_MATLIST       = 0x08,
    rwID_ATOMICSECT    = 0x09,
    rwID_PLANESECT     = 0x0A,
    rwID_WORLD         = 0x0B,
    rwID_SPLINE        = 0x0C,
    rwID_MATRIX        = 0x0D,
    rwID_FRAMELIST     = 0x0E,
    rwID_GEOMETRY      = 0x0F,
    rwID_CLUMP         = 0x10,
    rwID_LIGHT         = 0x12,
    rwID_UNICODESTRING = 0x13,
    rwID_ATOMIC        = 0x14,
    rwID_TEXTURENATIVE = 0x15,
    rwID_TEXDICTIONARY = 0x16,
    rwID_ANIMDATABASE  = 0x17,
    rwID_IMAGE         = 0x18,
    rwID_SKINANIMATION = 0x19,
    rwID_GEOMETRYLIST  = 0x1A,
    rwID_ANIMANIMATION = 0x1B,
    rwID_TEAM          = 0x1C,
    rwID_CROWD         = 0x1D,
    rwID_RIGHTTORENDER = 0x1F,
    rwID_MTEFFECTNATIVE= 0x20,
    rwID_MTEFFECTDICT  = 0x21,
    rwID_TEAMDICTIONARY= 0x22,
    rwID_PITEXDICTIONARY = 0x23,
    rwID_TOC           = 0x24,
    rwID_PRTSTDGLOBALDATA = 0x25,
    rwID_ALTPIPE       = 0x26,
    rwID_PIPEDS        = 0x27,
    rwID_PATCHMESH     = 0x28,
    rwID_CHUNKGROUPSTART = 0x29,
    rwID_CHUNKGROUPEND = 0x2A,
    rwID_UVANIMDICT    = 0x2B,
    rwID_COLLTREE      = 0x2C,
};

/* Información de una cabecera ya decodificada (igual que RwChunkHeaderInfo de RW). */
typedef struct RwChunkHeaderInfo {
    uint32_t type;
    uint32_t length;
    uint32_t version;   /* versión de RW, p. ej. 0x36003 = 3.6.0.3 */
    uint32_t buildNum;  /* número de build (0 en cabeceras antiguas) */
    int      isComplex; /* 1 si sus datos parecen contener más chunks */
} RwChunkHeaderInfo;

typedef enum RwStreamType {
    rwSTREAMNASTREAM = 0,
    rwSTREAMFILE     = 1,
    rwSTREAMMEMORY   = 3,
} RwStreamType;

typedef struct RwStream {
    RwStreamType type;
    FILE        *file;      /* rwSTREAMFILE */
    const uint8_t *data;    /* rwSTREAMMEMORY */
    size_t       size;
    size_t       position;
    int          ownsFile;
} RwStream;

/* Decodifica el campo libraryID de una cabecera en versión + build. */
void RwLibraryIDUnpack(uint32_t libraryID, uint32_t *version, uint32_t *buildNum);
/* Codifica versión + build en libraryID (formato de RW >= 3.1). */
uint32_t RwLibraryIDPack(uint32_t version, uint32_t buildNum);

/* Apertura. Devuelven el propio stream o NULL si fallan. */
RwStream *RwStreamOpenMemory(RwStream *stream, const void *data, size_t size);
RwStream *RwStreamOpenFile(RwStream *stream, const char *path);
int       RwStreamClose(RwStream *stream);

/* Lectura básica. RwStreamRead devuelve los bytes leídos. */
size_t RwStreamRead(RwStream *stream, void *buffer, size_t length);
RwStream *RwStreamSkip(RwStream *stream, size_t offset);
size_t RwStreamTell(const RwStream *stream);
size_t RwStreamSize(const RwStream *stream);

/* Lee una cabecera de chunk. Devuelve NULL si no hay 12 bytes disponibles. */
RwStream *RwStreamReadChunkHeaderInfo(RwStream *stream, RwChunkHeaderInfo *info);

/*
 * Avanza hasta el siguiente chunk del tipo pedido, saltando los demás.
 * Si lo encuentra deja el stream al inicio de sus datos y devuelve 1.
 * length y version pueden ser NULL.
 */
int RwStreamFindChunk(RwStream *stream, uint32_t type, uint32_t *length, uint32_t *version);

/* Lee enteros little-endian de 32 bits (RwStreamReadInt32 en RW). */
RwStream *RwStreamReadInt32(RwStream *stream, int32_t *ints, size_t numBytes);

/* Nombre legible de un tipo de chunk conocido, o NULL. */
const char *RwChunkTypeName(uint32_t type);

/* Autotest sin assets (rwstream_selftest.c). Devuelve el número de fallos y
 * llama a log_fn con cada comprobación que falle (puede ser NULL). */
int rwstream_selftest(void (*log_fn)(const char *failed_check));

#ifdef __cplusplus
}
#endif

#endif /* RWSTREAM_H */
