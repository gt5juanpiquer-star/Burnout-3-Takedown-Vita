// @difftest args=s0:ptr ret=u32 globales=D_00759794:vfn,D_00759598:idx2 campos=a0+0:idx2,a0+4:idx3,a0+8:ptr,a0+0x24:u32 virtuales=c1,c2 mascara=fn_001E1AD0.0:0,vF300A0.1:0,vF300C0.1:0 zonas=16 cases=4000 min=100 minv=1 calls=fn_001EAEF0:eax,esi|fn_001EB000:s0,s1|fn_00208B80:s0|fn_001E1AD0:s0:lee0.8
/* 0x001EBAB0 — inicializa el contenedor s0 si aún no lo está (+0 == 0): calcula el tamaño necesario (contador 0x759698*0xB4), amplía el
 * bloque existente con fn_001EAEF0 o lo reserva con el callback 0x759794 (error 0x80000013 si falla), llama a fn_001EB000(s0, s0) cuando ya
 * existía, pone +0 = 1 y, para cada una de las +4 entradas de 0x28 bytes, llama a los callbacks +0x14 y +0x8 de su descriptor, decrementa +0x3C y
 * pone +0xC a 0. Devuelve s0 (o 0 si falla). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_759794_t)(uint32_t, uint32_t);
typedef uint32_t (*cb1_t)(uint32_t);

uint32_t fn_001EBAB0(uint32_t s0)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t esi = s0, edi, eax, ebx, ebp, n, p, ecx, desc, cb;

    if (U32(esi, 0) != 0) {
        xb_local_fin(sp);
        return esi;
    }
    edi = U32(U32(0x00759598, 0) + 0x00759698u, 0) * 0xB4u;
    eax = U32(esi, 8);
    if (eax != 0) {
        if (edi > U32(esi, 0x24)) {
            if (fn_001EAEF0(edi, esi) == 0) {
                xb_local_fin(sp);
                return 0;
            }
        }
        eax = fn_001EB000(esi, esi);
        if (eax == 0) {
            xb_local_fin(sp);
            return 0;
        }
    } else {
        eax = XFN(fn_759794_t, U32(0x00759794, 0))(edi, 0x01030409u);
        U32(esi, 0x20) = eax;
        if (eax == 0) {
            U32(l, 0) = 1;
            U32(l, 4) = fn_00208B80(0x80000013u);
            fn_001E1AD0(l);
            xb_local_fin(sp);
            return 0;
        }
        U32(esi, 0x24) = edi;
        U32(esi, 8) = eax;
    }
    eax = U32(esi, 8);
    U32(esi, 0) = 1;
    if (eax == 0) {
        xb_local_fin(sp);
        return esi;
    }
    n = U32(esi, 4);
    ebp = 0;
    ebx = 0;
    while (ebp < n) {
        p = U32(esi, 8);
        desc = U32(p, ebx);
        cb = U32(desc, 0x14);
        edi = desc + 4u;
        if (cb != 0) XFN(cb1_t, cb)(p + ebx);
        eax = U32(U32(esi, 8), ebx);
        U32(eax, 0x3C) -= 1;
        eax = U32(ebx + U32(esi, 8), 0);
        ecx = U32(eax, 0x3C);
        if (ecx == 0) {
            edi = U32(edi, 8);
            if (edi != 0) XFN(cb1_t, edi)(eax);
        }
        U32(U32(esi, 8) + ebx, 0x0C) = 0;
        n = U32(esi, 4);
        ebp++;
        ebx += 0x28;
    }
    xb_local_fin(sp);
    return esi;
}
