// @difftest args=ecx:ptr ret=u32 campos=a0+0x260:vobj virtuales=t1 vtabla=2:t1 calls=fn_00341D95:ecx|fn_003492A5:ecx,s0:pop
/* 0x003422F1 — método (this en ECX): llama a fn_00341D95(this); si el campo +0x260 es un objeto, invoca su método virtual 2 con (this+0x264) y devuelve su resultado; si no, devuelve fn_003492A5(this, 0x1000). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003422F1(uint32_t ecx)
{
    typedef uint32_t (*m_t)(uint32_t self, uint32_t a);
    uint32_t obj;
    fn_00341D95(ecx);
    obj = U32(ecx, 0x260);
    if (obj)
        return XFNV(m_t, U32(U32(obj, 0), 8))(obj, ecx + 0x264);
    return fn_003492A5(ecx, 0x1000);
}
