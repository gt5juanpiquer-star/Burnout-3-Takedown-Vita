// @difftest args=eax:ptr,s0:idx4,s1:u8 ret=u8 calls=fn_0019C5F0:esi,eax:ptr|fn_001A0EA0:esi,eax,edx globales=D_0063E060:u32*5120 insn=200000 cases=3000 min=300
/* 0x0019C670 — siguiente punto del corredor k de la carrera o: parte del objetivo que da fn_0019C5F0
 * (0xFF si no hay) y avanza por la cadena de objetivos (+0x45, registros de 0x50 en D_0063E060)
 * mientras su avance ((int)+0x30) esté entre el mínimo y el límite de k (tabla +0 de o: [k + 6] y
 * [k + 10]). Para k = 3 prueba antes sus 8 enlaces con fn_001A0EA0. Si el objetivo está marcado (bit
 * 2 de +0x4B) devuelve su punto (+0x49) cuando +0x4C lo permite según c; si se sale del rango, 0xFF.
 * Convención: o en EAX, k y c en la pila (stdcall, ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — siguiente punto del corredor k de la carrera o: parte del objetivo que da fn_0019C5F0 * (0xFF si no hay) y avanza por la cadena de objetivos (+0x45, registros de 0x50 en D_0063E060) * mientras su avance ((int)+0x30) esté entre el mínimo y e */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0019C670(uint32_t o, uint32_t k, uint8_t c)
{
    XB_COV(850);
    XB_SIN_ENT("fn_0019C670"); /* SINENT */
    uint32_t p = fn_0019C5F0(k, o), t, e;
    int32_t min, lim, v, j;
    uint8_t r, s;
    if (!p) return 0xFF;
    t = U32(o, 0);
    min = S32(t, k * 4 + 0x18);
    lim = S32(t, k * 4 + 0x28);
    v = x86_cvtt(F32(p, 0x30));
    if (v > lim) return 0xFF;
    for (;;) {
        if (v < min) return 0xFF;
        if (!(U8(p, 0x4B) & 4) && k == 3) {
            for (j = 0; j < 8; j++) {
                r = U8(p, 0x41);
                e = r == 0xFF ? 0 : r * 0x4Cu + 0x0060EFDCu;
                fn_001A0EA0(p, e, (uint32_t)j);
                if (U8(p, 0x4B) & 4) break;
            }
        }
        if (U8(p, 0x4B) & 4) {
            if (c ? U8(p, 0x4C) != 0 : U8(p, 0x4C) == 0) return U8(p, 0x49);
        }
        s = U8(p, 0x45);
        if (s == 0xFF) return 0xFF;
        p = s * 0x50u + 0x0063E060u;
        v = x86_cvtt(F32(p, 0x30));
        if (v > lim) return 0xFF;
    }
}
