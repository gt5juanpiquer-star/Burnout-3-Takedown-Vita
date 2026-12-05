// @difftest args=s0:ptr ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 calls=fn_00352150:fs0:pop|fn_0034E550:s0,s1,s2:pop|fn_003562F0:|fn_00351C80:s0,s1:pop:ptr|fn_00355C40:eax,esi:ptr min=300
/* 0x0034D8D0 — fija el rectángulo de recorte (scissor) del dispositivo (D_0035FEE8) a partir de un
 * rectángulo {x, y, w, h, ...} recibido en la pila (ret 4). Si es no nulo, lo recorta a las dimensiones
 * de la superficie activa (+0x1A04, o +0x1A18 si coincide con +0x1A14), lo escala con los factores
 * +0x95C/+0x960 (límites +0x954/+0x958) y escribe x, ancho, y, alto en +0xEE0..+0xEEC, y los
 * dos campos +0x10/+0x14 del rectángulo en +0xEF0/+0xEF4; marca D_0035FEF0 |= 0x100. Luego
 * (siempre) reinicia el flujo: fn_0034E550(0,0,0), fn_003562F0, pide espacio con fn_00351C80 si
 * el búfer está lleno y guarda el resultado de fn_00355C40 en +0. */
#include "decomp/decomp.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

uint32_t fn_0034D8D0_nat(uint32_t s0_0)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax, ecx, edx, edi, ebp, x, y;

    if (s0_0 != 0) {
        eax = U32(esi, 0x1A14);
        ebp = U32(esi, 0x1A04);
        if (ebp == eax) ebp = U32(esi, 0x1A18);
        x = U32(s0_0, 0);
        y = U32(s0_0, 4);
        eax = U32(ebp, 0x10);
        if (eax == 0) edi = 1u << ((U32(ebp, 0xC) >> 0x14) & 0xF);
        else edi = (eax & 0xFFF) + 1;
        edx = x + U32(s0_0, 8);
        if (!(edx < edi)) edx = edi;
        edi = edx;
        if (eax == 0) edx = 1u << (U8(ebp, 0xF) & 0xF);
        else edx = ((eax >> 12) & 0xFFF) + 1;
        ecx = U32(s0_0, 0xC) + y;
        if (ecx >= edx) {
            if (eax == 0) eax = 1u << (U8(ebp, 0xF) & 0xF);
            else eax = ((eax >> 12) & 0xFFF) + 1;
        } else {
            eax = ecx;
        }
        ecx = eax;

        {
            x87_t t = x87_ild((int32_t)edi);
            if ((int32_t)edi < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
            t = x87_mul(t, x87_ld(F32(esi, 0x95C)));
            edx = U32(esi, 0x954);
            t = x87_add(t, x87_ld(F32(0x003B1A44, 0)));
            eax = fn_00352150(x87_f32(t));
            if (eax > edx) {
                t = x87_ild((int32_t)edx);
                if ((int32_t)edx < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
                t = x87_div(t, x87_ld(F32(esi, 0x95C)));
                edi = fn_00352150(x87_f32(t));
            }
        }
        {
            x87_t t = x87_ild((int32_t)ecx);
            if ((int32_t)ecx < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
            t = x87_mul(t, x87_ld(F32(esi, 0x960)));
            edx = U32(esi, 0x958);
            t = x87_add(t, x87_ld(F32(0x003B1A44, 0)));
            eax = fn_00352150(x87_f32(t));
            if (eax > edx) {
                t = x87_ild((int32_t)edx);
                if ((int32_t)edx < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
                t = x87_div(t, x87_ld(F32(esi, 0x960)));
                ecx = fn_00352150(x87_f32(t));
            }
        }
        U32(esi, 0xEE0) = x;
        U32(esi, 0xEE8) = edi - x;
        U32(esi, 0xEE4) = y;
        U32(esi, 0xEEC) = ecx - y;
        U32(esi, 0xEF0) = U32(s0_0, 0x10);
        U32(esi, 0xEF4) = U32(s0_0, 0x14);
        U32(0x0035FEF0, 0) = U32(0x0035FEF0, 0) | 0x100;
    }

    fn_0034E550(0, 0, 0);
    fn_003562F0();
    eax = U32(esi, 0);
    if (eax >= U32(esi, 4)) {
        eax = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
    }
    eax = fn_00355C40(eax, esi);
    U32(esi, 0) = eax;
    return eax;
}
