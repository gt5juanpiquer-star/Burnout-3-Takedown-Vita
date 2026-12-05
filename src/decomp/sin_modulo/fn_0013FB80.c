// @difftest args=eax:ptr ret=void globales=D_00419580:u32*540,D_004A1FA8:u32*30 cases=3000
/* 0x0013FB80 — para cada una de las 15 franjas elige, entre los canales activos de la máscara (bits
 * 0..11 de o+0), la entrada de D_00419580 (12 bytes: valor, peso y bandera en +8; 15 por canal) de
 * mayor peso con bandera o, si ninguna la tiene, la de menor peso; copia valor y peso a
 * o+0x3CB0 + 8·i y rellena el descriptor D_0040E258 + 0x14·i (datos de D_004A1FA8, puntero a la
 * copia y dos veces D_003A6D84). Comparaciones como comiss. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — `FUN_0013F610`/`FUN_0013F840` (table 0x004191B0) ducks nothing in crash. || `FUN_0013F840` re-solves 15 group volumes from the 12 x 15 x 12-byte table at */
#include "decomp/decomp.h"

extern uint8_t D_00419580[], D_004A1FA8[], D_0040E258[];
extern const uint32_t D_003A6D84;

static uint32_t ent(int8_t canal, uint32_t i) { return ((int32_t)canal * 15 + i) * 12; }

void fn_0013FB80(uint32_t o)
{
    XB_COV(524);
    XB_SIN_ENT("fn_0013FB80"); /* SINENT */
    uint32_t mask = U32(o, 0), tab = XA(D_00419580), src = XA(D_004A1FA8), g, dst, i, e;
    uint32_t c = D_003A6D84;
    int8_t lista[12], n = 0, j, on, off, sel;
    int b, hay;
    for (b = 0, j = 0; j < 12; j++, b++)
        if (mask & (1u << b)) lista[(int)n++] = j;
    if (!n) return;
    g = XA(D_0040E258) + 8;
    dst = o + 0x3CB0;
    for (i = 0; i < 15; i++, dst += 8, g += 0x14, src += 8) {
        on = 0;
        off = 0;
        hay = 0;
        for (j = 0; j < n; j++) {
            e = ent(lista[(int)j], i);
            if (U8(tab, e + 8)) {
                if (F32(tab, e + 4) > F32(tab, ent(lista[(int)on], i) + 4)) on = j;
                hay = 1;
            } else {
                if (F32(tab, ent(lista[(int)off], i) + 4) > F32(tab, e + 4)) off = j;
            }
        }
        sel = hay ? on : off;
        e = ent(lista[(int)sel], i);
        U32(dst, 0) = U32(tab, e);
        U32(dst, 4) = U32(tab, e + 4);
        U32(g, -8) = U32(src, 0);
        U32(g, 0) = dst;
        U32(g, -4) = U32(src, 4);
        U32(g, 4) = c;
        U32(g, 8) = c;
    }
}
