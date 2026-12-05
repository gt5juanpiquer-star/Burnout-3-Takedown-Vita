/* vtext.c — ver vtext.h. Atlas de 16x8 glifos (128x64) generado al arrancar. */
#include "vtext.h"

#include <stdint.h>
#include <string.h>

#include "third_party/font8x8_basic.h"

static vita2d_texture *atlas;

int vtext_init(void)
{
    uint32_t *px;
    unsigned int stride, c, x, y;
    atlas = vita2d_create_empty_texture(128, 64);
    if (!atlas) return 0;
    vita2d_texture_set_filters(atlas, SCE_GXM_TEXTURE_FILTER_POINT, SCE_GXM_TEXTURE_FILTER_POINT);
    px = vita2d_texture_get_datap(atlas);
    stride = vita2d_texture_get_stride(atlas) / 4;
    memset(px, 0, stride * 64 * 4);
    for (c = 0; c < 128; c++)
        for (y = 0; y < 8; y++)
            for (x = 0; x < 8; x++)
                if ((unsigned char)font8x8_basic[c][y] & (1u << x))
                    px[((c / 16) * 8 + y) * stride + (c % 16) * 8 + x] = 0xFFFFFFFFu;
    return 1;
}

void vtext_fini(void)
{
    if (atlas) vita2d_free_texture(atlas);
    atlas = NULL;
}

static unsigned char glyph_of(unsigned char ch)
{
    if (ch < 128) return ch;
    /* vocales acentuadas de Latin-1 -> sin acento, lo demás '?' */
    if (ch >= 0xC0 && ch <= 0xC5) return 'A';
    if (ch >= 0xE0 && ch <= 0xE5) return 'a';
    if (ch >= 0xC8 && ch <= 0xCB) return 'E';
    if (ch >= 0xE8 && ch <= 0xEB) return 'e';
    if (ch >= 0xCC && ch <= 0xCF) return 'I';
    if (ch >= 0xEC && ch <= 0xEF) return 'i';
    if (ch >= 0xD2 && ch <= 0xD6) return 'O';
    if (ch >= 0xF2 && ch <= 0xF6) return 'o';
    if (ch >= 0xD9 && ch <= 0xDC) return 'U';
    if (ch >= 0xF9 && ch <= 0xFC) return 'u';
    if (ch == 0xD1) return 'N';
    if (ch == 0xF1) return 'n';
    return '?';
}

float vtext_width(float scale, const char *str)
{
    return (float)strlen(str) * 8.0f * scale;
}

void vtext_draw(float x, float y, float scale, unsigned int color, const char *str)
{
    const unsigned char *p;
    if (!atlas) return;
    for (p = (const unsigned char *)str; *p; p++, x += 8.0f * scale) {
        unsigned char g = glyph_of(*p);
        if (g == ' ') continue;
        vita2d_draw_texture_tint_part_scale(atlas, x, y, (g % 16) * 8.0f, (g / 16) * 8.0f,
                                            8.0f, 8.0f, scale, scale, color);
    }
}

void vtext_draw_centered(float cx, float y, float scale, unsigned int color, const char *str)
{
    vtext_draw(cx - vtext_width(scale, str) / 2.0f, y, scale, color, str);
}
