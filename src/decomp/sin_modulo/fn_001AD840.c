// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_0019DB90:eax,ecx:u8 campos=a0+0xC:idx16,a0+0x4C:idx16 cases=3000 min=300
/* 0x001AD840 — busca en la ventana de 9 huecos que empieza 4 antes del actual (+0x4C, circular módulo
 * +0xC) el primero cuyo bloque (+0x17C[k], +0x70) acepte p según fn_0019DB90; devuelve su índice k,
 * o −1 si no hay o si o no está activo (byte +0x44). Convención: o y p en la pila (stdcall, ret 8);
 * devuelve EAX. */
/* NOMBRE: (sin nombre) — `FUN_00109D20` (`FUN_001AD4A0` over the grid at `DAT_007397C8` stride 0x1CC || @0x001AAFAE CALL FUN_001AD4A0(streamCtx, carObj+0x40) which streamed unit? */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001AD840(uint32_t o, uint32_t p)
{
    XB_COV(964);
    XB_SIN_ENT("fn_001AD840"); /* SINENT */
    int32_t i, fin, k;
    if (!U8(o, 0x44)) return 0xFFFFFFFFu;
    i = (int32_t)(U32(o, 0x4C) - 4);
    if (i < 0) i = (int32_t)((uint32_t)i + U32(o, 0xC));
    fin = (int32_t)((uint32_t)i + 9);
    for (; i < fin; i = (int32_t)((uint32_t)i + 1)) {
        k = i % S32(o, 0xC);
        if (fn_0019DB90(U32(o, 0x17C + k * 4) + 0x70, p)) return (uint32_t)k;
    }
    return 0xFFFFFFFFu;
}
