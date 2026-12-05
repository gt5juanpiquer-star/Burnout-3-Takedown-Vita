// @difftest args=s0:u32,s1:u32,s2:ptr,s3:u32,s4:u32,s5:u32 ret=void calls=fn_001F7BD0:edi|fn_001F7F50:s0,s1,s2,s3,s4
/* 0x001F7D40 — según el modo en D_003C1620 (2: toma el objetivo de D_0041B91C; 3: busca en la lista circular
 * de D_0041B910 el objeto cuya posición (+0x30..+0x38) esté más cerca del vector a2, sumando opcionalmente el
 * valor de retorno de D_0041B920(a1, objeto)), notifica a fn_001F7BD0 con el objetivo elegido (o 0 si no hay);
 * finalmente delega en fn_001F7F50 pasándole a0, a2, a3, a4 y a5. Convención: cdecl (6 argumentos en pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

void fn_001F7D40(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t modo = U32(0x003C1620, 0);

    if (modo == 2) {
        uint32_t edi = U32(0x0041B91C, 0);
        fn_001F7BD0(edi);
    } else if (modo == 3) {
        uint32_t ebp = U32(0x0041B910, 0);
        uint32_t edi = 0;
        float min_dist = xb_u2f(0x7F7FFFFFu);

        while (ebp != 0x0041B910) {
            uint32_t ebx = ebp - 0x28;
            x87_t dx = x87_sub(x87_ld(F32(ebp, 8)), x87_ld(F32(a2, 0)));
            x87_t dy = x87_sub(x87_ld(F32(ebx, 0x34)), x87_ld(F32(a2, 4)));
            x87_t dz = x87_sub(x87_ld(F32(ebx, 0x38)), x87_ld(F32(a2, 8)));
            x87_t dxy = x87_add(x87_mul(dx, dx), x87_mul(dy, dy));
            x87_t dist2 = x87_add(x87_mul(dz, dz), dxy);
            float dist2_f = x87_f32(dist2);
            x87_t val;

            if (U32(0x0041B920, 0)) {
                typedef float (*fn_cb_t)(uint32_t, uint32_t);
                float extra = XFN(fn_cb_t, U32(0x0041B920, 0))(a1, ebx);
                val = x87_add(x87_ld(extra), x87_ld(dist2_f));
            } else {
                val = dist2;
            }

            if (val < x87_ld(min_dist)) {
                min_dist = x87_f32(val);
                edi = ebx;
            }

            ebp = U32(ebp, 0);
        }

        fn_001F7BD0(edi);
    }

    fn_001F7F50(a0, a2, a3, a4, a5);
}
