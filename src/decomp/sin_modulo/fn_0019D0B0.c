// @difftest args=s0:ptr ret=void campos=a0+0x8:idx8,a0+0xC:idx8,a0+0x20:idx8,a0+0x24:idx8,a0+0x28:idx8,a0+0x2C:idx8,a0+0x30:idx8,a0+0x34:idx8,a0+0x38:idx5,a0+0x3C:idx2,a0+0x40:idx2,a0+0x44:idx2,a0+0x45:idx2,a0+0x46:idx2,a0+0x50:idx8,a0+0x54:idx8 globales=D_00739B64:ptr,D_00739F10:vobj virtuales=t0 vret=idx2 vtabla=7:t0 calls=fn_0019D000:esi:u8|fn_0019CF50:ebx:u8|fn_0019DE70:esi,edi|fn_0019DF30:esi,edi zonas=16 minv=100 cases=4000 min=300
/* 0x0019D0B0 — paso de la máquina de estados de intercambio de datos en red o (+0x38), solo si el
 * gestor D_00739F10 está en modo 1 (método 7): 0 elige qué enviar (1 si faltan envíos +0x20 < +0x28,
 * 2 si faltan recepciones +0x24 < +0x2C) y marca terminado (+0x44) cuando las dos colas se agotan
 * (+0x45, +0x46); 1 envía (fn_0019D000) y avanza +0x20 y el turno +0x50 (módulo D_00739B64→+0x54);
 * 2 recibe (fn_0019CF50) y avanza +0x24 y +0x54; 3 cierra: avanza los dos contadores y turnos y libera
 * los huecos siguientes de las colas +0x154 (módulo +8) y +0x17C (módulo +0xC) (fn_0019DE70,
 * fn_0019DF30). Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — paso de la máquina de estados de intercambio de datos en red o (+0x38), solo si el * gestor D_00739F10 está en modo 1 (método 7): 0 elige qué enviar (1 si faltan envíos +0x20 < +0x28, * 2 si faltan recepciones +0x24 < +0x2C) y marca termina */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m0)(uint32_t self);

void fn_0019D0B0(uint32_t o)
{
    XB_COV(859);
    XB_SIN_ENT("fn_0019D0B0"); /* SINENT */
    uint32_t g = U32(0x00739F10u, 0), s = U32(o, 0x38);
    int32_t d, a, b;
    if (XFNV(m0, U32(U32(g, 0), 0x1C))(g) != 1) return;
    d = S16(U32(0x00739B64u, 0), 0x54);
    if (s > 3) return;
    switch (s) {
    case 0:
        if (S32(o, 0x20) < S32(o, 0x28))
            U32(o, 0x38) = 1;
        else if (S32(o, 0x24) < S32(o, 0x2C))
            U32(o, 0x38) = 2;
        if (U8(o, 0x45) && U8(o, 0x46) && !U8(o, 0x44)) U8(o, 0x44) = 1;
        return;
    case 1:
        if (!U32(o, 0x3C)) U32(o, 0x3C) = 1;
        if (!fn_0019D000(o)) return;
        if (U8(o, 0x44)) {
            U32(o, 0x38) = 2;
            return;
        }
        a = S32(o, 0x20) + 1;
        b = (S32(o, 0x50) + 1) % d;
        U32(o, 0x20) = a;
        U32(o, 0x50) = b;
        if (a >= S32(o, 0x28)) U8(o, 0x45) = 1;
        U32(o, 0x38) = 0;
        return;
    case 2:
        if (!U32(o, 0x40)) U32(o, 0x40) = 1;
        if (!fn_0019CF50(o)) return;
        if (!U8(o, 0x44)) {
            a = S32(o, 0x24) + 1;
            b = (S32(o, 0x54) + 1) % d;
            U32(o, 0x24) = a;
            U32(o, 0x54) = b;
            if (a >= S32(o, 0x2C)) U8(o, 0x46) = 1;
        }
        U32(o, 0x38) = 3;
        return;
    default:
        if (!U8(o, 0x44)) {
            U32(o, 0x38) = 0;
            return;
        }
        U32(o, 0x24) = S32(o, 0x24) + 1;
        a = (S32(o, 0x50) + 1) % d;
        U32(o, 0x20) = S32(o, 0x20) + 1;
        U32(o, 0x50) = a;
        U32(o, 0x54) = (S32(o, 0x54) + 1) % d;
        a = (S32(o, 0x30) + 1) % S32(o, 8);
        b = (S32(o, 0x34) + 1) % S32(o, 0xC);
        fn_0019DE70(0x00739F10u, U32(o, 0x154 + a * 4));
        fn_0019DF30(0x00739F10u, U32(o, 0x17C + b * 4));
        U32(o, 0x154 + a * 4) = 0;
        U32(o, 0x17C + b * 4) = 0;
        U32(o, 0x38) = 0;
        return;
    }
}
