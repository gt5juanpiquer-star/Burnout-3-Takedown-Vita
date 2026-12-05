// @difftest args=eax:ptr,ecx:idx4 ret=u32 calls=fn_001D9650:s0
/* 0x0002F430 — elige la pareja de cámaras del modo m (0: +0x310/+0x1D0, 1: +0x90/+0x1D0,
 * 2: +0x130/+0x270; otro: deja las actuales) en +0x3B0/+0x3B4 y activa la primera con
 * fn_001D9650(cámara +0x58), cuyo resultado devuelve. Convención: o en EAX, m en ECX. */
/* NOMBRE: (sin nombre) — `FUN_0002F330` (`0x0002F330`), reached from the world draw via || `FUN_0002EF90` (the field's zero-init) and `FUN_0002F330` (the write) touch */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0002F430(uint32_t o, uint32_t m)
{
    XB_COV(152);
    XB_SIN_ENT("fn_0002F430"); /* SINENT */
    if (m <= 2) {
        U32(o, 0x3B0) = o + (m == 0 ? 0x310 : m == 1 ? 0x90 : 0x130);
        U32(o, 0x3B4) = o + (m == 2 ? 0x270 : 0x1D0);
    }
    return fn_001D9650(U32(U32(o, 0x3B0), 0x58));
}
