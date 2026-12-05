/*
 * rwstream.c — Implementación propia de RwStream (ver rwstream.h).
 *
 * Confianza respecto al original (bastream.c de RW 3.6): APROXIMADA.
 * El comportamiento visible (formato de cabecera, codificación de versión,
 * búsqueda de chunks) sigue la especificación pública de RenderWare y se ha
 * validado contra los 111 .rws del disco de Burnout 3. La estructura interna
 * no pretende ser idéntica a la del binario.
 */
#include "rwstream.h"

#include <string.h>

static uint32_t rd_u32le(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

void RwLibraryIDUnpack(uint32_t libraryID, uint32_t *version, uint32_t *buildNum)
{
    uint32_t v, b;
    if (libraryID & 0xFFFF0000u) {
        /* Formato >= 3.1: bits 31-30 = 3 (mayor), 29-26 = menor, 25-22 = revisión,
         * 21-16 = parche, 15-0 = build. Se reconstruye como 0x3MRP. */
        v = ((libraryID >> 14) & 0x3FF00u) + 0x30000u;
        v |= (libraryID >> 16) & 0x3Fu;
        b = libraryID & 0xFFFFu;
    } else {
        /* Formato antiguo (< 3.1): el campo es la versión directamente, sin build. */
        v = libraryID << 8;
        b = 0;
    }
    if (version)  *version = v;
    if (buildNum) *buildNum = b;
}

uint32_t RwLibraryIDPack(uint32_t version, uint32_t buildNum)
{
    return ((version - 0x30000u) & 0x3FF00u) << 14 | (version & 0x3Fu) << 16 | (buildNum & 0xFFFFu);
}

RwStream *RwStreamOpenMemory(RwStream *stream, const void *data, size_t size)
{
    if (!stream || (!data && size)) return NULL;
    memset(stream, 0, sizeof(*stream));
    stream->type = rwSTREAMMEMORY;
    stream->data = (const uint8_t *)data;
    stream->size = size;
    return stream;
}

RwStream *RwStreamOpenFile(RwStream *stream, const char *path)
{
    FILE *f;
    long end;
    if (!stream || !path) return NULL;
    f = fopen(path, "rb");
    if (!f) return NULL;
    if (fseek(f, 0, SEEK_END) != 0 || (end = ftell(f)) < 0 || fseek(f, 0, SEEK_SET) != 0) {
        fclose(f);
        return NULL;
    }
    memset(stream, 0, sizeof(*stream));
    stream->type = rwSTREAMFILE;
    stream->file = f;
    stream->size = (size_t)end;
    stream->ownsFile = 1;
    return stream;
}

int RwStreamClose(RwStream *stream)
{
    if (!stream) return 0;
    if (stream->type == rwSTREAMFILE && stream->ownsFile && stream->file) fclose(stream->file);
    memset(stream, 0, sizeof(*stream));
    return 1;
}

size_t RwStreamRead(RwStream *stream, void *buffer, size_t length)
{
    size_t avail, n;
    if (!stream || stream->position >= stream->size) return 0;
    avail = stream->size - stream->position;
    n = length < avail ? length : avail;
    if (stream->type == rwSTREAMMEMORY) {
        memcpy(buffer, stream->data + stream->position, n);
    } else if (stream->type == rwSTREAMFILE) {
        n = fread(buffer, 1, n, stream->file);
    } else {
        return 0;
    }
    stream->position += n;
    return n;
}

RwStream *RwStreamSkip(RwStream *stream, size_t offset)
{
    if (!stream || offset > stream->size - stream->position) return NULL;
    if (stream->type == rwSTREAMFILE &&
        fseek(stream->file, (long)(stream->position + offset), SEEK_SET) != 0)
        return NULL;
    stream->position += offset;
    return stream;
}

size_t RwStreamTell(const RwStream *stream) { return stream ? stream->position : 0; }
size_t RwStreamSize(const RwStream *stream) { return stream ? stream->size : 0; }

/* Lee 12 bytes sin avanzar la posición. */
static int peek_header(RwStream *stream, uint8_t raw[RWCHUNKHEADERSIZE])
{
    size_t pos = stream->position;
    size_t n = RwStreamRead(stream, raw, RWCHUNKHEADERSIZE);
    stream->position = pos;
    if (stream->type == rwSTREAMFILE) fseek(stream->file, (long)pos, SEEK_SET);
    return n == RWCHUNKHEADERSIZE;
}

RwStream *RwStreamReadChunkHeaderInfo(RwStream *stream, RwChunkHeaderInfo *info)
{
    uint8_t raw[RWCHUNKHEADERSIZE], child[RWCHUNKHEADERSIZE];
    uint32_t libraryID;
    if (!stream || !info) return NULL;
    if (RwStreamRead(stream, raw, RWCHUNKHEADERSIZE) != RWCHUNKHEADERSIZE) return NULL;
    info->type = rd_u32le(raw);
    info->length = rd_u32le(raw + 4);
    libraryID = rd_u32le(raw + 8);
    RwLibraryIDUnpack(libraryID, &info->version, &info->buildNum);

    /* Heurística: es complejo si sus datos empiezan por otra cabecera escrita por la
     * misma versión de RW y que cabe dentro del chunk padre. */
    info->isComplex = 0;
    if (info->length >= RWCHUNKHEADERSIZE && peek_header(stream, child)) {
        uint32_t childLen = rd_u32le(child + 4);
        info->isComplex = rd_u32le(child + 8) == libraryID &&
                          childLen <= info->length - RWCHUNKHEADERSIZE;
    }
    return stream;
}

int RwStreamFindChunk(RwStream *stream, uint32_t type, uint32_t *length, uint32_t *version)
{
    RwChunkHeaderInfo info;
    while (RwStreamReadChunkHeaderInfo(stream, &info)) {
        if (info.type == type) {
            if (length)  *length = info.length;
            if (version) *version = info.version;
            return 1;
        }
        if (!RwStreamSkip(stream, info.length)) return 0;
    }
    return 0;
}

RwStream *RwStreamReadInt32(RwStream *stream, int32_t *ints, size_t numBytes)
{
    size_t i;
    uint8_t raw[4];
    if (!stream || (numBytes & 3u)) return NULL;
    for (i = 0; i < numBytes / 4; i++) {
        if (RwStreamRead(stream, raw, 4) != 4) return NULL;
        ints[i] = (int32_t)rd_u32le(raw);
    }
    return stream;
}

const char *RwChunkTypeName(uint32_t type)
{
    switch (type) {
    case rwID_STRUCT:        return "Struct";
    case rwID_STRING:        return "String";
    case rwID_EXTENSION:     return "Extension";
    case rwID_CAMERA:        return "Camera";
    case rwID_TEXTURE:       return "Texture";
    case rwID_MATERIAL:      return "Material";
    case rwID_MATLIST:       return "MaterialList";
    case rwID_ATOMICSECT:    return "AtomicSector";
    case rwID_PLANESECT:     return "PlaneSector";
    case rwID_WORLD:         return "World";
    case rwID_FRAMELIST:     return "FrameList";
    case rwID_GEOMETRY:      return "Geometry";
    case rwID_CLUMP:         return "Clump";
    case rwID_LIGHT:         return "Light";
    case rwID_ATOMIC:        return "Atomic";
    case rwID_TEXTURENATIVE: return "TextureNative";
    case rwID_TEXDICTIONARY: return "TextureDictionary";
    case rwID_IMAGE:         return "Image";
    case rwID_GEOMETRYLIST:  return "GeometryList";
    case rwID_TOC:           return "TOC";
    /* RenderWare Audio (0x8xx): nombres aún sin confirmar en el binario */
    case 0x809:              return "RWAudio 0x809";
    case 0x80D:              return "RWAudio stream (0x80D)";
    case 0x80E:              return "RWAudio cabecera (0x80E)";
    case 0x80F:              return "RWAudio datos (0x80F)";
    default:                 return NULL;
    }
}
