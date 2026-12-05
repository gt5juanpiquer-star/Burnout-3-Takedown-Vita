// @difftest args=ebx:ptr,esi:ptr,s0:ptr,s1:u8 ret=u32 campos=a0+0x218:s8,a1+0x1CB70:idx8,a1+0xE6C8C:idx4,a2+0x16C:ptr globales=D_0073BF3C:s8,D_00732240:ptr*4 calls=fn_0010FFC0:ecx:ret7|fn_00114D10:ecx,s0,s1,s2,s3,s4,s5:pop zonas=250 cases=2000 min=150
/* 0x00111B50 — empieza el choque entre el objeto b y el coche de p (+0x16C): busca en la lista del
 * gestor g (entradas de 0x30 desde +0x70, n.º en +0x1CB70) la de b de tipo 0, 1, 2 o 4; si la tabla
 * 7×7 D_0039B210 de sus categorías (fn_0010FFC0) lo permite, lo registra (fn_00114D10 con el coche,
 * el equipo D_0073BF3C, el de b (+0x218; 0xFF pasa a 0), 0, 1, 1) y, si 'aviso', libera la marca del
 * último jugador de la lista D_00732240 (según g+0xE6C8C, uno menos si el coche va enlazado,
 * +0x2424): tabla D_0064B314 de 12 bytes y, si no está fuera (+0x2428), +0x116B = 1 y el objeto b.
 * Devuelve el dueño del coche (+0xC), o 0 si no se permite. Convención: b en EBX, g en ESI, p y
 * 'aviso' en la pila (ret 8). */
/* NOMBRE: (sin nombre) — empieza el choque entre el objeto b y el coche de p (+0x16C): busca en la lista del * gestor g (entradas de 0x30 desde +0x70, n.º en +0x1CB70) la de b de tipo 0, 1, 2 o 4; si la tabla * 7×7 D_0039B210 de sus categorías (fn_0010FFC0) lo perm */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00111B50(uint32_t b, uint32_t g, uint32_t p, uint8_t aviso)
{
    XB_COV(400);
    XB_SIN_ENT("fn_00111B50"); /* SINENT */
    uint32_t c, r = 0, e, ca, d, j;
    int32_t i, n, k;
    uint8_t t;
    if (U8(b, 0x218) == 0xFF) U8(b, 0x218) = 0;
    c = U32(p, 0x16C);
    n = S32(g, 0x1CB70);
    for (i = 0, e = g + 0x70; i < n; i++, e += 0x30) {
        t = U8(e, 0);
        if ((t == 2 || t == 0 || t == 1 || t == 4) && U32(e, 0xC) == b) {
            r = g + (uint32_t)i * 0x30 + 0x70;
            break;
        }
    }
    ca = fn_0010FFC0(c);
    if (!U8(0x0039B210, ca * 7 + fn_0010FFC0(r))) return 0;
    fn_00114D10(g, c, (uint32_t)(int32_t)S8(0x0073BF3C, 0), (uint32_t)(int32_t)S8(b, 0x218), 0, 1, 1);
    c = U32(c, 0xC);
    if (aviso) {
        k = S32(g, 0xE6C8C) - (U32(c, 0x2424) ? 2 : 1);
        d = (uint32_t)k * 12;
        U8(0x0064B31A, d) = 0;
        j = U32(0x00732240, (uint32_t)k * 4);
        if (!U8(j, 0x2428)) {
            U8(j, 0x116B) = 1;
            U8(0x0064B319, d) = 0;
            U32(0x0064B314, d) = b;
        }
    }
    return c;
}
