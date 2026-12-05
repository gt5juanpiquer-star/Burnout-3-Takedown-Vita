/*
 * rwdump — Muestra el árbol de chunks de un fichero de RenderWare.
 * Uso: rwdump [-q] fichero...   (-q: solo comprueba, una línea por fichero)
 * Devuelve 0 si todos los ficheros son streams de RW bien formados.
 */
#include "engine/renderware/rwstream.h"

#include <stdio.h>
#include <string.h>

static int dump_level(RwStream *s, size_t end, int depth, int quiet, int *chunks)
{
    RwChunkHeaderInfo info;
    while (RwStreamTell(s) < end) {
        size_t start = RwStreamTell(s);
        if (end - start < RWCHUNKHEADERSIZE || !RwStreamReadChunkHeaderInfo(s, &info)) {
            if (!quiet) printf("%*s(%zu bytes sueltos al final)\n", depth * 2, "", end - start);
            return 0;
        }
        if (info.length > end - RwStreamTell(s)) {
            if (!quiet) printf("%*sERROR chunk 0x%X en 0x%zX dice %u bytes, solo quedan %zu\n",
                               depth * 2, "", info.type, start, info.length, end - RwStreamTell(s));
            return 0;
        }
        (*chunks)++;
        if (!quiet) {
            const char *name = RwChunkTypeName(info.type);
            printf("%*s0x%03X %-26s %10u bytes  RW %u.%u.%u.%u build 0x%X  @0x%zX\n", depth * 2, "",
                   info.type, name ? name : "?", info.length,
                   (info.version >> 16) & 0xF, (info.version >> 12) & 0xF,
                   (info.version >> 8) & 0xF, info.version & 0xFF, info.buildNum, start);
        }
        if (info.isComplex) {
            if (!dump_level(s, RwStreamTell(s) + info.length, depth + 1, quiet, chunks)) return 0;
        } else if (!RwStreamSkip(s, info.length)) {
            return 0;
        }
    }
    return 1;
}

int main(int argc, char **argv)
{
    int quiet = 0, bad = 0, i;
    for (i = 1; i < argc; i++) {
        RwStream s;
        int chunks = 0, ok;
        if (!strcmp(argv[i], "-q")) { quiet = 1; continue; }
        if (!RwStreamOpenFile(&s, argv[i])) {
            fprintf(stderr, "%s: no se puede abrir\n", argv[i]);
            bad++;
            continue;
        }
        if (!quiet) printf("== %s (%zu bytes)\n", argv[i], RwStreamSize(&s));
        ok = dump_level(&s, RwStreamSize(&s), quiet ? 0 : 1, quiet, &chunks);
        printf("%s %s: %d chunks\n", ok ? "OK " : "MAL", argv[i], chunks);
        bad += !ok;
        RwStreamClose(&s);
    }
    return bad ? 1 : 0;
}
