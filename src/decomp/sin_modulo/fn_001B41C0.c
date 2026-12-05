// @difftest args=edi:ptr,s0:u32,s1:u32 ret=u32 campos=a0+0xC:idx4 virtuales=t0,t1 vtabla=2:t1,7:t0 vret=vobj2 minv=100 cases=1500 min=150 calls=fn_001D1891:s0:pop finitos=1
/* 0x001B41C0 — busca en el grupo (objeto en EDI: +0xC elementos, método 2 obtiene el elemento i) el primero
 * libre (su método 7 devuelve 0). Si hay uno: lo marca (+0x20 = 2, +0x8 = grupo, +0x24/+0x18/+0x1C = 0,
 * +0x28 = 1, +0x14C/+0x150 = a/b, +0x154 = 0, +0x140 = 4, +0x144 = 0), avisa a su hilo (fn_001D1891 sobre el
 * evento +0x10 del padre), pone +8 del grupo a 0 y devuelve el elemento; si no, +8 = 3 y devuelve 0.
 * Convención: grupo en EDI; a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — busca en el grupo (objeto en EDI: +0xC elementos, método 2 obtiene el elemento i) el primero * libre (su método 7 devuelve 0). Si hay uno: lo marca (+0x20 = 2, +0x8 = grupo, +0x24/+0x18/+0x1C = 0, * +0x28 = 1, +0x14C/+0x150 = a/b, +0x154 =  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vm1_t)(uint32_t self, uint32_t a);
typedef uint32_t (*vm0_t)(uint32_t self);

uint32_t fn_001B41C0(uint32_t edi, uint32_t a, uint32_t b)
{
    XB_COV(1006);
    XB_SIN_ENT("fn_001B41C0"); /* SINENT */
    uint32_t ebp = 0, esi, parent;

    if (U32(edi, 0xC) > 0) {
        do {
            esi = XFNV(vm1_t, U32(U32(edi, 0), 8))(edi, ebp);
            if (XFNV(vm0_t, U32(U32(esi, 0), 0x1C))(esi) == 0)
                goto libre;
            ebp++;
        } while (ebp < U32(edi, 0xC));
    }
    U32(edi, 8) = 3;
    return 0;
libre:
    parent = U32(esi, 0x148);
    U32(esi, 0x20) = 2;
    U8(esi, 0x144) = 0;
    U32(esi, 8) = edi;
    U32(esi, 0x24) = 0;
    U32(esi, 0x18) = 0;
    U32(esi, 0x1C) = 0;
    U32(esi, 0x28) = 1;
    U32(esi, 0x14C) = a;
    U32(esi, 0x150) = b;
    U32(esi, 0x154) = 0;
    U32(esi, 0x140) = 4;
    fn_001D1891(U32(parent, 0x10));
    U32(edi, 8) = 0;
    U32(esi, 0x2C) = 2;
    return esi;
}
