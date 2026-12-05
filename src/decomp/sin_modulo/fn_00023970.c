// @difftest args=ecx:ptr,s0:idx40,s1:u32 ret=u32 campos=a0+0x984:idx4,a0+0x990:idxm4,a0+0x9C0:idxm4,a0+0x9D0:idxm4,a0+0x9E0:idxm4,a0+0x98C:idx2,a0+0x9BC:idx2,a0+0x9CC:idx2,a0+0x9DC:idx2 calls=fn_00018CC0:ecx,edx|fn_00019220:ecx,s0,s1:pop
/* 0x00023970 — reserva el evento 'q' de un perfil, versión ampliada de fn_00019220: q = 4 usa la
 * entrada del modo (+0x984: 0 → +0x924, 2 → +0x9AC, otro → +0x99C; fn_00018CC0 con el modo);
 * 0x1D..0x20 reservan en línea sus entradas nuevas (+0x98C, +0x9BC, +0x9CC, +0x9DC: libre (+0),
 * dueño (+4) negativo o igual al modo → la marca tomada (−1) y devuelve su valor (+0xC), si no 0);
 * el resto se delega (salto de cola) en fn_00019220. Convención: thiscall (ECX), q y a en la pila
 * (ret 8). */
/* NOMBRE: (sin nombre) — reserva el evento 'q' de un perfil, versión ampliada de fn_00019220: q = 4 usa la * entrada del modo (+0x984: 0 → +0x924, 2 → +0x9AC, otro → +0x99C; fn_00018CC0 con el modo); * 0x1D..0x20 reservan en línea sus entradas nuevas (+0x98C, +0x9B */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t toma(uint32_t o, uint32_t e)
{
    if (S32(e, 4) >= 0 && U32(e, 4) != U32(o, 0x984)) return 0;
    if (U32(e, 0)) return 0;
    U32(e, 0) = 0xFFFFFFFFu;
    return U32(e, 0xC);
}

uint32_t fn_00023970(uint32_t o, uint32_t q, uint32_t a)
{
    XB_COV(139);
    XB_SIN_ENT("fn_00023970"); /* SINENT */
    uint32_t m;
    switch (q) {
    case 4:
        m = U32(o, 0x984);
        if (m == 0) return fn_00018CC0(o + 0x924, 0);
        if (m == 2) return fn_00018CC0(o + 0x9AC, 2);
        return fn_00018CC0(o + 0x99C, (int32_t)m);
    case 0x1D: return toma(o, o + 0x98C);
    case 0x1E: return toma(o, o + 0x9BC);
    case 0x1F: return toma(o, o + 0x9CC);
    case 0x20: return toma(o, o + 0x9DC);
    default: return fn_00019220(o, q, a);
    }
}
