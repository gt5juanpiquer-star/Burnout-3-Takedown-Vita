// @difftest ret=void globales=D_0036BC90:vfn,D_0036BC7C:vfn,D_0036BC70:ptr calls=fn_001D2CF3:s0,s1,s2,s3,s4:pop:esc2.4|fn_001D6B64::void mascara=fn_001D2CF3.1:0,fn_001D2CF3.2:0,fn_001D2CF3.4:0
/* 0x001D6B91 — inicializa dispositivo/subsistema: invoca dos funciones indirectas desde punteros globales (D_0036BC90 con 0x00755100, 0x001D6B7F, 0; y D_0036BC7C con 0x00755120, 0), pone a 0 los flags globales en 0x00755148 y 0x0075514C, y si el byte apuntado por D_0036BC70 no tiene el bit 8, consulta el estado con fn_001D2CF3 (guardando el bit 0 del resultado en 0x00755148 si tiene éxito o 1 en 0x0075514C si falla); finalmente invoca fn_001D6B64. Convención: void (sin argumentos). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001D6B91(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    typedef void (*fn_call3_t)(uint32_t, uint32_t, uint32_t);
    typedef void (*fn_call2_t)(uint32_t, uint32_t);
    uint32_t a;

    XFN(fn_call3_t, U32(0x0036BC90, 0))(0x00755100, 0x001D6B7F, 0);
    XFN(fn_call2_t, U32(0x0036BC7C, 0))(0x00755120, 0);

    a = U32(0x0036BC70, 0);
    U32(0x00755148, 0) = 0;
    U32(0x0075514C, 0) = 0;
    if ((U8(a, 0) & 8) == 0) {
        if (fn_001D2CF3(0x11, l, l + 8, 4, l + 4) == 0) {
            U32(0x00755148, 0) = U32(l + 8, 0) & 1;
        } else {
            U32(0x0075514C, 0) = 1;
        }
    }
    fn_001D6B64();
    xb_local_fin(sp);
}
