// @difftest args=eax:ptr ret=u8 calls=fn_001CB5D0:ecx:u8
/* 0x00154690 — si el objeto tiene red (+0x5EC) delega en fn_001CB5D0 (salto de cola con la red en ECX); si no, devuelve 0. Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — 0xC crash-cinema hold: wait out FUN_00154350() -> 0xB */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00154690(uint32_t o)
{
    XB_COV(650);
    XB_SIN_ENT("fn_00154690"); /* SINENT */
    uint32_t r = U32(o, 0x5EC);
    if (!r) return 0;
    return fn_001CB5D0(r);
}
