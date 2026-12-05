/*
 * rwstream_selftest.c — Autotest del lector de streams de RW.
 * Se compila en el Mac (tests/) y dentro del VPK, para verificar en la propia
 * Vita que el código se comporta igual en ARM. No necesita ningún asset.
 */
#include "rwstream.h"


#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fallos++; } } while (0)

static void put32(uint8_t *p, uint32_t v) { p[0] = v; p[1] = v >> 8; p[2] = v >> 16; p[3] = v >> 24; }

int rwstream_selftest(void (*log_fn)(const char *failed_check))
{
    int fallos = 0;
    uint32_t ver, build, len;
    uint8_t buf[64];
    RwStream s;
    RwChunkHeaderInfo info;
    int32_t ints[2];

    /* Codificación de versión: valores reales vistos en el disco de Burnout 3 */
    RwLibraryIDUnpack(0x1C020009u, &ver, &build);
    CHECK(ver == 0x37002 && build == 0x9);          /* .rws: RW Audio 3.7.0.2 */
    RwLibraryIDUnpack(0x1803FFFFu, &ver, &build);
    CHECK(ver == 0x36003 && build == 0xFFFF);        /* RW 3.6.0.3 */
    CHECK(RwLibraryIDPack(0x37002, 0x9) == 0x1C020009u);
    CHECK(RwLibraryIDPack(0x36003, 0xFFFF) == 0x1803FFFFu);
    RwLibraryIDUnpack(0x310u, &ver, &build);         /* formato antiguo */
    CHECK(ver == 0x31000 && build == 0);

    /* Stream sintético: Clump { Struct(8 bytes) } + Texture(0) */
    put32(buf + 0, rwID_CLUMP);  put32(buf + 4, 20); put32(buf + 8, 0x1803FFFFu);
    put32(buf + 12, rwID_STRUCT); put32(buf + 16, 8); put32(buf + 20, 0x1803FFFFu);
    put32(buf + 24, 0x11223344u); put32(buf + 28, (uint32_t)-5);
    put32(buf + 32, rwID_TEXTURE); put32(buf + 36, 0); put32(buf + 40, 0x1803FFFFu);

    CHECK(RwStreamOpenMemory(&s, buf, 44) != NULL);
    CHECK(RwStreamReadChunkHeaderInfo(&s, &info) != NULL);
    CHECK(info.type == rwID_CLUMP && info.length == 20 && info.version == 0x36003 && info.isComplex);
    CHECK(RwStreamFindChunk(&s, rwID_STRUCT, &len, &ver) && len == 8 && ver == 0x36003);
    CHECK(RwStreamReadInt32(&s, ints, 8) != NULL);
    CHECK(ints[0] == 0x11223344 && ints[1] == -5);
    CHECK(RwStreamFindChunk(&s, rwID_TEXTURE, &len, NULL) && len == 0);
    CHECK(!RwStreamFindChunk(&s, rwID_TEXTURE, NULL, NULL)); /* fin del stream */
    CHECK(RwStreamTell(&s) == 44);
    CHECK(RwStreamSkip(&s, 1) == NULL);                      /* no pasa del final */
    RwStreamClose(&s);

    /* Un Struct con datos no es complejo */
    RwStreamOpenMemory(&s, buf + 12, 20);
    RwStreamReadChunkHeaderInfo(&s, &info);
    CHECK(info.type == rwID_STRUCT && !info.isComplex);

    return fallos;
}
