// @difftest args= ret=void calls=fn_001AF320:edi,s0:pop globales=D_004A2254:vobj@0x10 virtuales=t1 cases=2000 min=200
/* 0x0017A660 — carga los cinco sonidos del menú: para cada nombre (D_003F76AC, D_003F76B0,
 * D_003F76B4, D_003F76C4, D_003F76D4) lo busca con fn_001AF320 en el banco de D_004A2254 (+0x10)
 * y, si existe, se lo pasa al banco (método 1 de su vtable). Convención: sin argumentos. */
/* NOMBRE: (sin nombre) — * **FUN_00192320 / FUN_0017A320** are the matching unregister walkers. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

extern uint32_t D_004A2254;

void fn_0017A660(void)
{
    XB_COV(740);
    XB_SIN_ENT("fn_0017A660"); /* SINENT */
    static const uint32_t nombres[5] = { 0x003F76ACu, 0x003F76B0u, 0x003F76B4u, 0x003F76C4u, 0x003F76D4u };
    uint32_t b, e;
    int i;
    for (i = 0; i < 5; i++) {
        b = D_004A2254 + 0x10;
        e = fn_001AF320(b, nombres[i]);
        if (e) XFNV(m1, U32(U32(b, 0), 4))(b, e);
    }
}
