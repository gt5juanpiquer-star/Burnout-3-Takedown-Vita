// @difftest args=eax:ptr ret=u8 virtuales=t0 minv=100
/* 0x000173D0 — ¿está el vehículo de +0x2E1D0 en un estado especial? Pregunta a su objeto de
 * control (+0x1B8): método 36 == 6, o método 37 == 3, 4 o 5 (llamándolo cada vez). Solo AL.
 * Convención: obj en EAX; métodos thiscall. */
/* NOMBRE: (sin nombre) — gate = racecar[0x19A8] && !(racecar[0x16D8]==2 && FUN_00017310()) || | 10 | `0x00113386` | `FUN_00017310` (game mode 6, or sub-mode 3/4/5) picks `abs(vrel) vs authority*20` [`0x003EBE48`] over `vn vs authority*75` [`0x003EBE44`]; over the b */
#include "decomp/decomp.h"

typedef int32_t (*m0)(uint32_t self);

uint8_t fn_000173D0(uint32_t o)
{
    XB_COV(66);
    XB_SIN_ENT("fn_000173D0"); /* SINENT */
    uint32_t v = U32(o, 0x2E1D0);
    uint32_t c;
    if (!v) return 0;
    c = U32(v, 0x1B8);
    if (!c) return 0;
    {   /* GUARDA (17-nov): cuelgue al empezar la carrera — c = [v+0x1B8] llega con un float (0x43166FC2, 0x3F800000) y la llamada virtual
         * sale a una dirección basura (EAMALO2 x65536, hilo principal en bucle sin ceder, GPU esperando un método por software). */
        uint32_t vt_ = (c >= 0x10000u && c < 0x4000000u) ? U32(c, 0) : 0, m90_ = vt_ ? U32(vt_, 0x90) : 0, m94_ = vt_ ? U32(vt_, 0x94) : 0;
        if (v < 0x10000u || v >= 0x4000000u || !vt_ || vt_ < 0x11000u || vt_ >= 0x4000000u || m90_ < 0x11000u || m90_ >= 0x2CC000u || m94_ < 0x11000u || m94_ >= 0x2CC000u) {
            extern void boot_log(const char *, ...); static unsigned ng_;
            if (ng_++ < 20) boot_log("GUARDA 173D0: objeto=%X vehiculo[+2E1D0]=%X control[+1B8]=%X vtable=%X m90=%X m94=%X HSM=%X | veh+1B0..: %X %X %X %X", o, v, c, vt_, m90_, m94_, U32(0x567534u, 0), U32(v, 0x1B0), U32(v, 0x1B4), U32(v, 0x1B8), U32(v, 0x1BC));
            return 0;
        }
    }
    if (XFNV(m0, U32(U32(c, 0), (0x90 / 4) * 4))(c) == 6) return 1;
    if (XFNV(m0, U32(U32(c, 0), (0x94 / 4) * 4))(c) == 3) return 1;
    if (XFNV(m0, U32(U32(c, 0), (0x94 / 4) * 4))(c) == 4) return 1;
    return XFNV(m0, U32(U32(c, 0), (0x94 / 4) * 4))(c) == 5;
}
