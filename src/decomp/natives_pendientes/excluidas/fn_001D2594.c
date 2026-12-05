// @difftest args=s0:ptr ret=u32 calls=fn_0036BB7C:s0:pop:esc0.8|fn_0036BC5C:s0,s1:pop:esc1.16:lee0.8 mascara=fn_0036BB7C.0:0,fn_0036BC5C.0:0,fn_0036BC5C.1:0 globales=D_0036BB7C:k0036BB7C,D_0036BC5C:k0036BC5C
/* 0x001D2594 — obtiene la fecha y hora actual del sistema (fn_0036BB7C), la desglosa en estructura de
 * tiempo (fn_0036BC5C) y copia sus componentes en el búfer de salida en orden personalizado (año, mes,
 * milisegundos, día de la semana, día, hora, minuto, segundo), devolviendo el puntero al búfer.
 * Convención: puntero en la pila (ret 4), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D2594(uint32_t s0_0)
{
    uint32_t sp = xb_pila_sp, l = xb_local(0x18);
    fn_0036BB7C(l + 0x10);
    fn_0036BC5C(l + 0x10, l);
    U16(s0_0, 0) = U16(l, 0);
    U16(s0_0, 2) = U16(l, 2);
    U16(s0_0, 4) = U16(l, 0xE);
    U16(s0_0, 6) = U16(l, 4);
    U16(s0_0, 8) = U16(l, 6);
    U16(s0_0, 0xA) = U16(l, 8);
    U16(s0_0, 0xC) = U16(l, 0xA);
    U16(s0_0, 0xE) = U16(l, 0xC);
    xb_local_fin(sp);
    return s0_0;
}
