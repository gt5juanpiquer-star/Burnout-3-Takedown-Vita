// @difftest ret=void globales=D_004D23A8:ptr min=200
/* 0x001579C0 — comprobación sin efecto que quedó en el juego: recorre 100 veces la tabla de tramos
 * (+8, n en +0xC del objeto de +4 de D_004D23A8) y luego busca cada recurso de sus listas en la
 * tabla constante D_0039DC30, sin escribir nada. Se conservan las lecturas (un puntero inválido
 * fallaría igual que en la Xbox). */
/* NOMBRE: (sin nombre) — comprobación sin efecto que quedó en el juego: recorre 100 veces la tabla de tramos * (+8, n en +0xC del objeto de +4 de D_004D23A8) y luego busca cada recurso de sus listas en la * tabla constante D_0039DC30, sin escribir nada. Se conserva */
#include "decomp/decomp.h"

extern uint32_t D_004D23A8;

void fn_001579C0(void)
{
    XB_COV(686);
    XB_SIN_ENT("fn_001579C0"); /* SINENT */
    uint32_t o = U32(D_004D23A8, 4);
    int32_t r, i, k;
    for (r = 0; r < 100; r++) {
        int32_t resto = r;
        for (i = 0; i < S32(o, 0xC); i++) {
            int32_t t = *(volatile int32_t *)&S32(U32(o, 8), 0x14 + i * 0x18);
            if (resto < t) break;
            resto -= t;
        }
    }
    for (i = 0; i < S32(o, 0xC); i++) {
        uint32_t g = U32(o, 8) + 0x10 + i * 0x18;
        for (k = 0; k < S32(g, 4); k++) {
            uint32_t e = U32(U32(g, 0), 0x34 + k * 0x40);
            uint32_t a = *(volatile uint32_t *)&U32(e, 8), b = *(volatile uint32_t *)&U32(e, 0xC);
            uint32_t t;
            for (t = 0x39DC30; t < 0x39DF50; t += 8)
                if (*(volatile uint32_t *)&U32(t, 0) == a && U32(t, 4) == b) break;
        }
    }
}
