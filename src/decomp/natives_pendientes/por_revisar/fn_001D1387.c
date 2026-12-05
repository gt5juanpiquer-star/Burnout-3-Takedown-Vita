// @difftest args=s0:u32,s1:u32,s2:u32,s3:ptr,s4:ptr ret=u32 globales=D_0036BB98:vfn24,D_0036BBE8:vfn19 campos=a4+4:u32,a4+8:u32,a4+0xC:u32,a4+0x10:u32 calls=fn_001D1D41:s0:pop zonas=16 min=50
/* 0x001D1387 — E/S de fichero del XDK con espera (cierre del tipo ReadFile/WriteFile): con s4 (estructura de E/S con evento en +0x10 y desplazamiento en +8/+0xC) llama a la importación 0x36BB98(s0, evento, 0, estructura-o-0, s4, s1, s2, &desplazamiento) tras poner [s4]=0x103 (pendiente) y devuelve 1 y guarda [s4+4] en *s3 si el estado es éxito sin ser 0x103; si s4==0 llama síncrona (0x36BB98 con bloque de estado local) y, si queda pendiente (0x103), espera con 0x36BBE8(s0,0,0); *s3 recibe los bytes transferidos. 0xC0000011 (fin de fichero) → *s3=0 y devuelve 1 (síncrono) / error (asíncrono). Cualquier error llama a fn_001D1D41(estado) y devuelve 0. stdcall, 5 args (ret 0x14). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1387(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4)
{
    typedef uint32_t (*imp8_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    typedef uint32_t (*imp3_t)(uint32_t, uint32_t, uint32_t);
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t r, ev, ecx;
    if (s3)
        U32(s3, 0) = 0;
    if (s4) {
        U32(l, 0) = U32(s4, 8);
        U32(l, 4) = U32(s4, 0xC);
        ev = U32(s4, 0x10);
        ecx = (ev & 1) ? 0 : s4;
        U32(s4, 0) = 0x103;
        r = XFN(imp8_t, U32(0x0036BB98, 0))(s0, ev, 0, ecx, s4, s1, s2, l);
        if ((int32_t)r >= 0 && r != 0x103) {
            if (s3)
                U32(s3, 0) = U32(s4, 4);
            xb_local_fin(sp);
            return 1;
        }
        if (r == 0xC0000011u && s3)
            U32(s3, 0) = 0;
        fn_001D1D41(r);
        xb_local_fin(sp);
        return 0;
    }
    r = XFN(imp8_t, U32(0x0036BB98, 0))(s0, 0, 0, 0, l, s1, s2, 0);
    if (r == 0x103) {
        r = XFN(imp3_t, U32(0x0036BBE8, 0))(s0, 0, 0);
        if ((int32_t)r >= 0)
            r = U32(l, 0);
    }
    if ((int32_t)r >= 0) {
        U32(s3, 0) = U32(l, 4);
        xb_local_fin(sp);
        return 1;
    }
    if (r == 0xC0000011u) {
        U32(s3, 0) = 0;
        xb_local_fin(sp);
        return 1;
    }
    if ((r & 0xC0000000u) == 0x80000000u)
        U32(s3, 0) = U32(l, 4);
    fn_001D1D41(r);
    xb_local_fin(sp);
    return 0;
}
