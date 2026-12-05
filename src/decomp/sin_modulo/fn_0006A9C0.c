// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:u32,s3:u32 ret=void campos=a0+0x18:idx6 globales=D_005A37B0:idx4,D_00557E30:idx2 calls=fn_00063870:eax|fn_0006ACC0:edi|fn_0006B080:ecx,eax|fn_0006B190:ecx,eax|fn_0006B310:ecx,eax|fn_0006AFE0:eax|fn_0006AAF0:edi|fn_0006AB70:ebx cases=4000 min=200
/* 0x0006A9C0 — despachador de eventos del objeto según a1 (2..5): para a1 = 2 cierra el sistema si
 * D_00557E30; para a1 = 3 limpia campos (+0x20, +0x24), pone a cero el byte +0x1D de cada entrada
 * de 0x50 bytes en D_005A357D, cierra el sistema si D_00557E30, resetea +0x1C (0.0f) y +0x28 (0)
 * y llama a fn_0006ACC0; para a1 = 4 actualiza con fn_0006AFE0 y según +0x18 (0 o 1) llama a
 * fn_0006AAF0 o fn_0006AB70; para a1 = 5 despacha a3 según +0x18 (0..3) a fn_0006B080, fn_0006B190
 * o fn_0006B310. Convención: thiscall (ECX), 4 argumentos en la pila (ret 16). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006A9C0(uint32_t o, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    int i;
    { extern void boot_log(const char *, ...); static unsigned n; if ((a1 >= 2 && a1 <= 5) && ++n <= 120) boot_log("RACE6A9C0 n=%u obj=%X msg=%X b=%X sub=%X d=%X mode=%X", n, o, a1, a2, a3, a4, U32(o,0x18)); }

    switch (a1) {
    case 2:
        if (U32(0x00557E30, 0)) {
            fn_00063870(0x00557C40);
        }
        break;
    case 3:
        U32(o, 0x20) = 0;
        U32(o, 0x24) = 0;
        for (i = 0; i < S32(0x005A37B0, 0); i++) {
            U8(0x005A357D + (uint32_t)i * 0x50, 0) = 0;
        }
        if (U32(0x00557E30, 0)) {
            fn_00063870(0x00557C40);
        }
        F32(o, 0x1C) = 0.0f;
        U8(o, 0x28) = 0;
        fn_0006ACC0(o);
        break;
    case 4:
        fn_0006AFE0(o);
        if (U32(o, 0x18) == 0) {
            fn_0006AAF0(o);
        } else if (U32(o, 0x18) == 1) {
            fn_0006AB70(o);
        }
        break;
    case 5:
        switch (U32(o, 0x18)) {
        case 0:
            AJ_fn_0006B080(o, a3);
            break;
        case 1:
            AJ_fn_0006B190(o, a3);
            break;
        case 2:
        case 3:
            AJ_fn_0006B310(o, a3);
            break;
        default:
            break;
        }
        break;
    default:
        break;
    }
}
