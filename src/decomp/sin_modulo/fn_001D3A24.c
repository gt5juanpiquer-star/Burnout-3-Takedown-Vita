// @difftest args=s0:ptr,s1:u32 ret=u32 calls=fn_001D4016:s0,s1,s2:pop mascara=fn_001D4016.1:0 globales=D_0036BBA4:vfn,D_0036BBA0:vfn,D_0036BB80:vfn
/* 0x001D3A24 — resuelve un enlace simbólico del sistema y copia su destino (o una cadena por
 * defecto en 0x0036C298 si falla) en el búfer a0 truncando a un máximo de a1 bytes con fn_001D4016.
 * Convención: stdcall (ret 8), argumentos a0 y a1 en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef int32_t (*fn_36bba4_t)(uint32_t, uint32_t);
typedef int32_t (*fn_36bba0_t)(uint32_t, uint32_t, uint32_t);
typedef int32_t (*fn_36bb80_t)(uint32_t);

uint32_t fn_001D3A24(uint32_t a0, uint32_t a1)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x220);
    uint32_t buf = l;
    uint32_t obj_attr = l + 0x208;
    uint32_t str = l + 0x214;
    uint32_t h = l + 0x21C;
    uint32_t src, cnt, ret;
    int32_t res;

    U32(h, 0) = a0;
    U32(obj_attr, 0) = 0;
    U8(a0, 0) = 0;
    U32(obj_attr, 8) = 0x40;
    U32(obj_attr, 4) = 0x003C06A8;

    if (XFN(fn_36bba4_t, U32(0x0036BBA4, 0))(h, obj_attr) < 0) {
        src = 0x0036C298;
        cnt = a1;
    } else {
        U16(str, 0) = 0;
        U32(str, 4) = buf;
        U16(str, 2) = 0x208;
        res = XFN(fn_36bba0_t, U32(0x0036BBA0, 0))(U32(h, 0), str, 0);
        XFN(fn_36bb80_t, U32(0x0036BB80, 0))(U32(h, 0));
        if (res < 0) {
            src = 0x0036C298;
            cnt = a1;
        } else {
            cnt = (uint32_t)U16(str, 0) + 1;
            if (a1 < cnt) cnt = a1;
            src = buf;
        }
    }

    ret = fn_001D4016(a0, src, cnt);
    xb_local_fin(sp);
    return ret;
}
