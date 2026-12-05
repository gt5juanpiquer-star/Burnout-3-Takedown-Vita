// @difftest args=s0:ptr ret=void calls=fn_000113F0:esi,edi:u8|fn_001AF320:edi,s0:pop globales=D_003FAA14:idx4,D_004A2254:vobj@0x10 virtuales=t1 cases=3000 min=300
/* 0x0019B4B0 — reinicia el efecto p: si tenía sonido en cola (+0xC) lo retira de la cola
 * D_004AF19C (fn_000113F0) y lo borra; pone a 0 el byte +0 y +4, pide 2 en el contador del modo
 * (D_003FAA14: 0 → D_003FA9C4, 2 → D_003FA524, otro → D_003FA204), carga sus dos sonidos (nombres
 * en +0x10 y +0x14) en el banco de D_004A2254 (+0x10: fn_001AF320 y método 1) y deja +8 = 0x18.
 * Convención: p en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — reinicia el efecto p: si tenía sonido en cola (+0xC) lo retira de la cola * D_004AF19C (fn_000113F0) y lo borra; pone a 0 el byte +0 y +4, pide 2 en el contador del modo * (D_003FAA14: 0 → D_003FA9C4, 2 → D_003FA524, otro → D_003FA204), car */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

extern uint32_t D_003FAA14, D_003FA9C4, D_003FA524, D_003FA204, D_004A2254;

void fn_0019B4B0(uint32_t p)
{
    XB_COV(841);
    XB_SIN_ENT("fn_0019B4B0"); /* SINENT */
    uint32_t b, e, i;
    if (U32(p, 0xC)) {
        fn_000113F0(0x004AF19Cu, U32(p, 0xC));
        U32(p, 0xC) = 0;
    }
    U8(p, 0) = 0;
    U32(p, 4) = 0;
    if (D_003FAA14 == 0) D_003FA9C4 = 2;
    else if (D_003FAA14 == 2) D_003FA524 = 2;
    else D_003FA204 = 2;
    for (i = 0x10; i <= 0x14; i += 4) {
        b = D_004A2254 + 0x10;
        e = fn_001AF320(b, p + i);
        if (e) XFNV(m1, U32(U32(b, 0), 4))(b, e);
    }
    U32(p, 8) = 0x18;
}
