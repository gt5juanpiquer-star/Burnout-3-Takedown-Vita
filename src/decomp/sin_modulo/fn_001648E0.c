// @difftest args=eax:ptr ret=void campos=a0+0x1030:idx6 calls=fn_001647C0:eax,ecx,s0,s1,esi,edi:pop mascara=fn_001647C0.0:0,fn_001647C0.1:0,fn_001647C0.2:0,fn_001647C0.3:0,fn_001647C0.4:0,fn_001647C0.5:0 finitos=1 min=200
/* 0x001648E0 — para cada uno de los (+0x1030) elementos de 0x70 bytes desde +0x320, si el tipo de
 * su objeto (+0x215) es 1..4 crea una entrada de 0x40 bytes en un array de la pila (dos vectores
 * de 16 bytes, radio², contadores a 0 y puntero al elemento); si no, pone a cero campos del
 * elemento. Luego compara entradas por pares con fn_001647C0 (distancia de segmentos) y guarda en
 * cada entrada la mejor puntuación (1 - perp/suma de radios), su t y el puntero del otro. Al final
 * vuelca cada entrada en su elemento (+0x50, +0x54, +0x44). Convención: objeto en EAX. */
/* NOMBRE: (sin nombre) — para cada uno de los (+0x1030) elementos de 0x70 bytes desde +0x320, si el tipo de * su objeto (+0x215) es 1..4 crea una entrada de 0x40 bytes en un array de la pila (dos vectores * de 16 bytes, radio², contadores a 0 y puntero al elemento) */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001648E0(uint32_t eax)
{
    XB_COV(716);
    XB_SIN_ENT("fn_001648E0"); /* SINENT */
    uint32_t sp = xb_pila_sp;
    uint32_t L = xb_local(0x7A4);
    uint32_t ebx = eax;
    int32_t count = S32(ebx, 0x1030);
    int32_t n = 0;
    int32_t i, j, k;

    if (count > 0) {
        uint32_t ecx = ebx + 0x320;
        i = 0;
        do {
            uint32_t esi = U32(ecx, 0);
            uint8_t dl = U8(esi, 0x215);
            if (dl == 1 || dl == 2 || dl == 3 || dl == 4) {
                uint32_t e = L + 0x30 + 0x40u * (uint32_t)n;
                uint32_t edx;
                float sq;
                uint32_t a0 = U32(esi, 0xB0), a1 = U32(esi, 0xB4), a2 = U32(esi, 0xB8), a3 = U32(esi, 0xBC);
                U32(e, 0) = a0; U32(e, 4) = a1; U32(e, 8) = a2; U32(e, 0xC) = a3;
                edx = U32(esi, 0x204);
                a0 = U32(edx, 0x30); a1 = U32(edx, 0x34); a2 = U32(edx, 0x38); a3 = U32(edx, 0x3C);
                U32(e, 0x10) = a0; U32(e, 0x14) = a1; U32(e, 0x18) = a2; U32(e, 0x1C) = a3;
                sq = F32(ecx, (uint32_t)-0x34);
                sq = sq * sq;
                F32(e, 0x20) = sq;
                F32(e, 0x24) = 0.0f;
                F32(e, 0x28) = 0.0f;
                U32(e, 0x2C) = 0;
                U32(e, 0x30) = ecx - 0x40;
                n++;
            } else {
                F32(ecx, 0x10) = 0.0f;
                F32(ecx, 0x14) = 0.0f;
                U32(ecx, 4) = 0;
            }
            i++;
            ecx += 0x70;
        } while (i < S32(ebx, 0x1030));
    }

    if (n > 0) {
        int32_t cnt = S32(ebx, 0x1030);
        int32_t rem = n;
        j = 1;
        do {
            if (j < cnt) {
                uint32_t ea = L + 0x30 + 0x40u * (uint32_t)(j - 1);
                for (k = j; k < cnt; k++) {
                    uint32_t ek = L + 0x30 + 0x40u * (uint32_t)k;
                    float t, perp, s, v;
                    fn_001647C0(ea, ek, ea + 0x10, ek + 0x10, L + 0x2C, L + 0x24);
                    t = F32(L, 0x24);
                    perp = F32(L, 0x2C);
                    if (t > F32(0x003B1AA0, 0)) {
                        s = F32(ea, 0x20) + F32(ek, 0x20);
                        if (s > perp) {
                            v = F32(0x003B1A4C, 0) - perp / s;
                            if (v > F32(ea, 0x24)) {
                                F32(ea, 0x24) = v;
                                F32(ea, 0x28) = t;
                                U32(ea, 0x2C) = U32(ek, 0x30);
                            }
                            if (v > F32(ek, 0x24)) {
                                F32(ek, 0x24) = v;
                                F32(ek, 0x28) = t;
                                U32(ek, 0x2C) = U32(ea, 0x30);
                            }
                        }
                    }
                }
            }
            j++;
            rem--;
        } while (rem != 0);
    }

    for (i = 0; i < n; i++) {
        uint32_t e = L + 0x30 + 0x40u * (uint32_t)i;
        uint32_t c = U32(e, 0x30);
        U32(c, 0x50) = U32(e, 0x24);
        U32(c, 0x54) = U32(e, 0x28);
        U32(c, 0x44) = U32(e, 0x2C);
    }

    xb_local_fin(sp);
}
