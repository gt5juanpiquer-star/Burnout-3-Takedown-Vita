// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 campos=a0+0:ptr,a2+0x14:ptr,a2+0x10:u32,a2+0xC:u32 zonas=16 cases=6000 min=100 calls=fn_001FECC0:s0,s1:ptr|fn_001FDB30:s0,s1,s2,s3|fn_001FEDF0:s0,s1
/* 0x001FC020 — crea/reinicia un nodo de biblioteca de 0x20 bytes para el objeto s0: usa la plantilla s2 (si es 0 una local con tipo 2),
 * reutiliza el bloque que apunta s2+0x14 (con +0x10=1) o lo reserva con fn_001FECC0(0x41BBE8, 0x3080C), marca +0x10 |= 2, abre el recurso
 * con fn_001FDB30 (a menos que s1 sea 0 y el campo [[s0]->+0x4C] sea 0), cuenta una referencia en el objeto y enlaza el nodo en la
 * lista global 0x41BBE0. Devuelve el nodo, o 0 si falla (liberándolo si no era reutilizado). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FC020(uint32_t s0, uint32_t s1, uint32_t s2)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(0x18);
    uint32_t edi = s2, esi, eax, ecx, edx, r;

    if (edi == 0) {
        U32(l, 0x10) = 0;
        U32(l, 0x0C) = 0;
        U32(l, 0x08) = 0;
        U32(l, 0x04) = 0;
        U32(l, 0x00) = 2;
        U32(l, 0x14) = 0;
        edi = l;
    }
    esi = U32(edi, 0x14);
    if (esi != 0) {
        U32(esi, 0x10) = 1;
    } else {
        esi = fn_001FECC0(0x0041BBE8, 0x0003080C);
        U32(esi, 0x10) = 0;
    }
    eax = U32(esi, 0x10) | 2u;
    ecx = s0;
    U32(esi, 0x10) = eax;
    eax = s1;
    U32(esi, 0) = ecx;
    U32(esi, 4) = 0;
    U32(esi, 0x14) = 0;

    if (eax == 0) {
        edx = U32(U32(ecx, 0), 0x4C);
        eax = U32(edx, 0);
    }
    if (s1 != 0 || eax != 0) {
        r = fn_001FDB30(eax, U32(ecx, 0), U32(edi, 0x0C), U32(edi, 0x10));
        U32(esi, 4) = r;
        if (r == 0) {
            if ((U32(esi, 0x10) & 1u) == 0) fn_001FEDF0(0x0041BBE8, esi);
            xb_local_fin(sp);
            return 0;
        }
    }
    eax = U32(esi, 0);
    ecx = U32(eax, 0x20);
    if (ecx != 0) {
        edx = U32(eax, 0);
        eax = (U32(edx, 0x40) & 0x0FFFFFFFu) + ecx;
    } else {
        eax += 0x28;
    }
    U32(eax, 0) += 1;
    eax = esi + 8u;
    U32(esi, 0x0C) = 0;
    U32(eax, 0) = 0;
    ecx = U32(0x0041BBE0, 0);
    U32(eax, 0) = ecx;
    U32(esi, 0x0C) = 0x0041BBE0;
    edx = U32(0x0041BBE0, 0);
    U32(edx, 4) = eax;
    U32(0x0041BBE0, 0) = eax;
    xb_local_fin(sp);
    return esi;
}
