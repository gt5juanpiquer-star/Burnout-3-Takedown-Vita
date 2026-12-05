// @difftest args=s0:ptr ret=void globales=D_004D5730:ptr campos=a0+0x3AA8:ptr calls=fn_001467C0:eax:u8|fn_0013FB80:eax zonas=16 insn=300000 cases=3000 min=200
/* 0x0013F950 — recalcula las banderas de "avisos" de un objeto p (posiblemente de física/coche):
 * si el gestor activo (D_004D5730) es el "menú" (D_004D4650) no hace nada; si no es el modo
 * "carrera libre" (D_004D43C8) recorre las N entidades de ese gestor (+0xA8) mirando varios bytes
 * con paso 0x27E0 (D_0073B76E, D_0073BA19, D_0073BA1A, D_0073BA18) para poner el valor a 3 o añadir
 * los bits 4/0x20/0x40; un bucle sobre D_00668240 (paso 0x4AD0, byte +0x210, con máscara según el
 * índice frente a D_00732340) para el bit 8; un doble bucle (canal de D_0073BF3C indexando
 * D_00740DE4, paso 0x2470, comparando su valor absoluto —vía x87— con D_003EC610) para el bit 0x80;
 * D_0060EDC8 != 1 → bit 0x10; fn_001467C0(0x0040FF80) → bit 0x100; p+0xC > D_0060EDD0 → bit 0x200;
 * p+0x3D3D o D_007530E1 o D_007530E0 no nulos → valor = 0x800 (sustituye, no añade). Después, en
 * todos los casos: si p+0x3AA8 apunta a algo con +0x24 == 0xB y D_004AE595 > 0, añade el bit 0x400.
 * Si el valor final cambió, llama a fn_0013FB80(p). Convención: p en la pila (s0), sin retorno. */
/* NOMBRE: (sin nombre) — `FUN_0013F610`/`FUN_0013F840` (table 0x004191B0) ducks nothing in crash. || The audio mix state machine confirms the absence of a duck. `FUN_0013F610` */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0013F950(uint32_t p1)
{
    XB_COV(523);
    XB_SIN_ENT("fn_0013F950"); /* SINENT */
    uint32_t edi = U32(0x004D5730, 0);
    uint32_t old;

    if (edi == 0x004D4650) return;

    old = U32(p1, 0);
    U32(p1, 0) = 1;

    if (edi != 0x004D43C8) {
        int32_t n = (int32_t)U32(edi, 0xA8);
        int i, j;
        uint8_t acc;

        acc = 0;
        for (i = 0; i < n; i++) acc |= U8(0x0073B76E + (uint32_t)i * 0x27E0, 0);
        if (acc) U32(p1, 0) = 3;

        acc = 0;
        for (i = 0; i < n; i++) acc |= U8(0x0073BA19 + (uint32_t)i * 0x27E0, 0);
        if (acc) U32(p1, 0) |= 4;

        acc = 0;
        for (i = 0; i < n; i++) acc |= U8(0x0073BA1A + (uint32_t)i * 0x27E0, 0);
        if (acc) U32(p1, 0) |= 0x20;

        acc = 0;
        for (i = 0; i < n; i++) acc |= U8(0x0073BA18 + (uint32_t)i * 0x27E0, 0);
        if (acc) U32(p1, 0) |= 0x40;

        {
            int32_t thr = S32(0x00732340, 0);
            acc = 0;
            for (i = 0; i < n; i++) {
                uint32_t addr = (i >= thr) ? 0 : (0x00668240 + (uint32_t)i * 0x4AD0);
                acc |= U8(addr, 0x210);
            }
            if (acc) U32(p1, 0) |= 8;
        }

        {
            float thr2 = F32(0x003EC610, 0);
            int32_t m = (int32_t)U32(edi, 0xAC);
            uint8_t bl = 0;
            for (i = 0; i < n; i++) {
                int8_t canal = (int8_t)U8(0x0073BF3C + (uint32_t)i * 0x27E0, 0);
                for (j = 0; j < m; j++) {
                    float v = F32(0x00740DE4 + (uint32_t)canal * 4 + (uint32_t)j * 0x2470, 0);
                    float av = x87_fabs(v);
                    if (thr2 > av) { bl = 1; break; }
                }
            }
            if (bl) U32(p1, 0) |= 0x80;
        }

        if (U32(0x0060EDC8, 0) != 1) U32(p1, 0) |= 0x10;

        if ((uint8_t)fn_001467C0(0x0040FF80)) U32(p1, 0) |= 0x100;

        if (F32(p1, 0xC) > F32(0x0060EDD0, 0)) U32(p1, 0) |= 0x200;

        if (U8(p1, 0x3D3D) != 0 || U8(0x007530E1, 0) != 0 || U8(0x007530E0, 0) != 0) {
            U32(p1, 0) = 0x800;
        }
    }

    {
        uint32_t q = U32(p1, 0x3AA8);
        if (q != 0 && S32(q, 0x24) == 0xB && (int8_t)U8(0x004AE595, 0) > 0) {
            U32(p1, 0) |= 0x400;
        }
    }

    if (U32(p1, 0) != old) fn_0013FB80(p1);
}
