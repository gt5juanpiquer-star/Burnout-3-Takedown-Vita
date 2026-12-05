// @difftest args=eax:u32,ecx:u32,s0:u32 ret=u8 calls=fn_0002DEF0:esi,s0:pop globales=D_004D23A0:ptr
/* 0x00032F90 — configura la pantalla de resultados: guarda sus tres parámetros en D_0045D4E8,
 * D_0045D4F8 y D_0045D524, pone a 0 D_0045D534 y D_0045D54C y busca en el catálogo D_004D23A0 el
 * recurso de nombre D_003AB2FC (fn_0002DEF0) para D_0045D544. Devuelve 1. Convención: a en EAX,
 * b en ECX, c en la pila (cdecl); devuelve AL. */
/* NOMBRE: (sin nombre) — `FUN_00188BBA` registers it as `"sunblob"` and `FUN_00032D80` consumes it. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004D23A0, D_0045D4E8, D_0045D4F8, D_0045D524, D_0045D534, D_0045D54C, D_0045D544;
extern const uint8_t D_003AB2FC[];

uint8_t fn_00032F90(uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(162);
    XB_SIN_ENT("fn_00032F90"); /* SINENT */
    uint32_t cat = D_004D23A0;
    D_0045D4E8 = a;
    D_0045D4F8 = b;
    D_0045D524 = c;
    D_0045D534 = 0;
    D_0045D54C = 0;
    D_0045D544 = fn_0002DEF0(cat, XA(D_003AB2FC));
    return 1;
}
