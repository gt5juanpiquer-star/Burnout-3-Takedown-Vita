// @difftest args=edx:ptr,edi:idx ret=void zonas=32 campos=a0+0x1CB74:idx32,a0+0xE5F4:=a1,a0+0x13274:=a1,a0+0x17EF4:=a1,a0+0xE5FC:=a1,a0+0x1327C:=a1,a0+0x17EFC:=a1 cases=2000 min=200
/* 0x00111FD0 — saca el objeto id de las tres listas de barrido (ver 0x00111EC0): en cada eje busca su
 * inicio, desplaza una posición las entradas hasta su fin y dos posiciones el resto; resta 2 a n
 * (+0x1CB74) y renombra las entradas del último objeto (+0x1CB70) como id (el hueco se rellena
 * con él). Convención: o en EDX, id en EDI (comparado con las medias palabras extendidas). */
/* NOMBRE: (sin nombre) — saca el objeto id de las tres listas de barrido (ver 0x00111EC0): en cada eje busca su * inicio, desplaza una posición las entradas hasta su fin y dos posiciones el resto; resta 2 a n * (+0x1CB74) y renombra las entradas del último objeto ( */
#include "decomp/decomp.h"

void fn_00111FD0(uint32_t o, int32_t id)
{
    XB_COV(402);
    XB_SIN_ENT("fn_00111FD0"); /* SINENT */
    uint32_t base = o + 0xE5F4, s, p;
    int32_t j, t;
    for (s = 0; (int32_t)s < 0x1CB0; s += 0x990, base += 0x4C80) {
        j = 0;
        for (p = base; (int16_t)U16(p, 0) != id; p += 8) {
            j++;
            if (j > 0x800 || (uint32_t)j > (uint32_t)S32(o, 0x1CB74) + 2u) {      /* el id no está en la lista (en el original siempre está): se aborta en vez de recorrer toda la memoria */
                extern void boot_log(const char *, ...); static unsigned nd_;
                if (nd_++ < 8) boot_log("DIAG111FD0 id=%d no esta en la lista (eje %u) o=%X n=%d [o+1CB70]=%d", (int)id, s / 0x990u, o, S32(o, 0x1CB74), S32(o, 0x1CB70));
                return;
            }
        }
        if ((int16_t)U16(o, (s + j) * 8 + 0xE5FC) != id) {
            p = o + (s + j) * 8 + 0xE5F8;
            do {
                U32(p, -8) = U32(p, 0);
                U32(p, -4) = U32(p, 4);
                t = (int16_t)U16(p, 0xC);
                p += 8;
                j++;
            } while (t != id);
        }
        if (j < S32(o, 0x1CB74) - 2) {
            p = o + (s + j) * 8 + 0xE5F0;
            do {
                U32(p, 0) = U32(p, 0x10);
                U32(p, 4) = U32(p, 0x14);
                j++;
                p += 8;
            } while (j < S32(o, 0x1CB74) - 2);
        }
    }
    U32(o, 0x1CB74) -= 2;
    for (s = 3, base = o + 0xE5F4; s; s--, base += 0x4C80)
        for (j = 0, p = base; j < S32(o, 0x1CB74); j++, p += 8)
            if ((int16_t)U16(p, 0) == S32(o, 0x1CB70)) U16(p, 0) = (uint16_t)id;
}
