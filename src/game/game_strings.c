/* game_strings.c — ver game_strings.h. */
#include "game_strings.h"

#include <string.h>

static uint32_t rd32(const uint8_t *p)
{
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
}

int GameStrings_Open(GameStrings *gs, const void *data, size_t size)
{
    const uint8_t *d = (const uint8_t *)data;
    if (!gs || !d || size < 16 || rd32(d) != GAME_STRINGS_MAGIC || rd32(d + 12) != 16) return 0;
    gs->data = d;
    gs->size = size;
    gs->count = rd32(d + 8);
    return 16 + (uint64_t)gs->count * 4 <= size;
}

int GameStrings_GetLatin1(const GameStrings *gs, uint32_t id, char *out, size_t outSize)
{
    size_t off, n = 0;
    if (!gs || id >= gs->count || !out || !outSize) return -1;
    off = rd32(gs->data + 16 + id * 4);
    while (off + 1 < gs->size) {
        uint16_t c = (uint16_t)(gs->data[off] | (gs->data[off + 1] << 8));
        off += 2;
        if (!c) break;
        if (n + 1 < outSize) out[n++] = c < 256 ? (char)c : '?';
    }
    out[n] = 0;
    return (int)n;
}

int game_strings_selftest(void (*log_fn)(const char *failed_check))
{
    /* Tabla de 2 textos: "OK" y "éx" (é + x, y un carácter fuera de Latin-1) */
    static const uint8_t t[] = {
        0x08, 0x03, 0xF6, 0x69,  0, 0, 0, 0,  2, 0, 0, 0,  16, 0, 0, 0,
        24, 0, 0, 0,  30, 0, 0, 0,
        'O', 0, 'K', 0, 0, 0,
        0xE9, 0, 'x', 0, 0x3A, 0x26, 0, 0,
    };
    GameStrings gs;
    char buf[8];
    int fallos = 0;
#define CHECK(c) do { if (!(c)) { if (log_fn) log_fn(#c); fallos++; } } while (0)
    CHECK(GameStrings_Open(&gs, t, sizeof(t)) && gs.count == 2);
    CHECK(GameStrings_GetLatin1(&gs, 0, buf, sizeof(buf)) == 2 && !strcmp(buf, "OK"));
    CHECK(GameStrings_GetLatin1(&gs, 1, buf, sizeof(buf)) == 3 && (unsigned char)buf[0] == 0xE9 && buf[2] == '?');
    CHECK(GameStrings_GetLatin1(&gs, 2, buf, sizeof(buf)) == -1);
    CHECK(GameStrings_GetLatin1(&gs, 0, buf, 2) == 1 && !strcmp(buf, "O"));   /* recorta sin desbordar */
#undef CHECK
    return fallos;
}
