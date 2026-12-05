// @difftest args= ret=void calls=fn_001AF320:edi,s0:pop globales=D_004A2254:vobj@0x10 virtuales=t1 cases=2000 min=200
/* 0x000202B0 — registra en el banco de D_004A2254 (+0x10) 47 entradas: para cada nombre
 * (tabla de direcciones fijas) lo busca con fn_001AF320 y, si existe, se lo pasa al banco
 * (método 1 de su vtable). D_004A2254 se relee en cada iteración. Convención: sin argumentos. */
/* NOMBRE: (sin nombre) — registra en el banco de D_004A2254 (+0x10) 47 entradas: para cada nombre * (tabla de direcciones fijas) lo busca con fn_001AF320 y, si existe, se lo pasa al banco * (método 1 de su vtable). D_004A2254 se relee en cada iteración. Convención: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m1)(uint32_t self, uint32_t a);

extern uint32_t D_004A2254;

void fn_000202B0(void)
{
    XB_COV(123);
    XB_SIN_ENT("fn_000202B0"); /* SINENT */
    static const uint32_t nombres[47] = {
        0x003C87D4u, 0x003C87D8u, 0x003C87DCu, 0x003C87E0u, 0x003C87E4u,
        0x003C87E8u, 0x003C87ECu, 0x003C87F0u, 0x003C87F4u, 0x003C87F8u,
        0x004A2060u, 0x003C87FCu, 0x003C8800u, 0x004A2064u, 0x003C8804u,
        0x003C8808u, 0x003C880Cu, 0x003C8810u, 0x004A2068u, 0x003C8814u,
        0x003C8818u, 0x004A206Cu, 0x003C881Cu, 0x003C8820u, 0x003C8824u,
        0x003C8828u, 0x004A2070u, 0x003C882Cu, 0x003C8830u, 0x004A2074u,
        0x004A2078u, 0x003C8834u, 0x003C8838u, 0x004A207Cu, 0x004A2080u,
        0x003C883Cu, 0x003C8840u, 0x004A2084u, 0x004A2088u, 0x003C8844u,
        0x003C8848u, 0x004A208Cu, 0x003C884Cu, 0x003C8850u, 0x003C8854u,
        0x004A2090u, 0x003C8858u
    };
    uint32_t b, e;
    int i;
    for (i = 0; i < 47; i++) {
        b = D_004A2254 + 0x10;
        e = fn_001AF320(b, nombres[i]);
        if (e) XFNV(m1, U32(U32(b, 0), 4))(b, e);
    }
}
