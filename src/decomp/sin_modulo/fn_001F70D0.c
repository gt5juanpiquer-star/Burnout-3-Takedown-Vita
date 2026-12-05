// @difftest args=s0:ptr,s1:ptr,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32,s7:ptr ret=u32 mascara=vF300C0.2:0,vF300C0.3:0 campos=a7+0x2C:idx4,a7+0x4:ptr globales=D_0041B7C4:vfn calls=fn_001F6FD0:s0:ptr|fn_001DF270::vobj|fn_001FF150:s0,s1:ptr virtuales=c2,c4 zonas=16 cases=3000 min=200 minv=20
/* 0x001F70D0 — prepara un objeto de flujo (s6; si es 0 lo pide con fn_001F6FD0): si su estado (+0x2C) no es 2 abre el recurso con la
 * función [tabla+4](s0,"..."), consulta el callback 0x41B7C4 y, si está listo, asigna el búfer de s1 (mínimo 0x800 bytes; si es 0 lo
 * reserva con fn_001FF150) llamando a [tabla+0xC]; rellena +0x10..+0x44 con búfer, tamaños, s3, s4, s6 y estado 0x30. Devuelve el objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_41b7c4_t)(uint32_t, uint32_t);
typedef uint32_t (*vt_f2_t)(uint32_t, uint32_t);
typedef uint32_t (*vt_f4_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F70D0(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5, uint32_t s6, uint32_t s7)
{
    uint32_t esi = s7, edi, ebx, ebp, t;
    (void)s5;

    if (esi == 0) {
        esi = fn_001F6FD0(0);
    }
    if (esi == 0 || U32(esi, 0x2C) != 2) {
        t = fn_001DF270();
        U32(esi, 4) = XFN(vt_f2_t, U32(t, 4))(s0, 0x0036DF38);
    }
    ebp = U32(esi, 4);
    if (ebp == 0) return esi;

    if (XFN(fn_41b7c4_t, U32(0x0041B7C4, 0))(ebp, 0) != 1) {
        U32(esi, 0x2C) = 2;
        return esi;
    }
    edi = s1;
    if (edi == 0) {
        edi = fn_001FF150(0x800, 0x30808);
        ebx = 0x800;
        U32(esi, 0x18) = 0x10;
    } else {
        ebx = s2;
        if (ebx < 0x800) {
            U32(esi, 0x2C) = 0x2000;
            return esi;
        }
        U32(esi, 0x18) = 0x20;
    }
    t = fn_001DF270();
    XFN(vt_f4_t, U32(t, 0xC))(edi, 0x800, 1, ebp);
    U32(esi, 0x14) = ebx;
    U32(esi, 0x2C) = 0x30;
    U32(esi, 0x24) = 0x800;
    U32(esi, 0x10) = edi;
    U32(esi, 0x1C) = s3;
    U32(esi, 0x20) = s4;
    U32(esi, 0x34) = s6;
    U32(esi, 0x44) = 3;
    return esi;
}
