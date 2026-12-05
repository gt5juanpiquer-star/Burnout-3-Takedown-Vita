// @difftest args=s0:idx8,s1:u32,s2:idx80,s3:u32 ret=void globales=D_004D5730:ptr,D_004D55D8:ptr,D_004D573C:s32,D_004D55E0:u32 campos=D_004D5730+0x1BC:vobj,D_004D55D8+0x30:idx3 virtuales=t0 vtabla=6:t0 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_0002D6B0:eax,edx|fn_00062040:esi|fn_000173B0:eax,s0:pop|fn_000173D0:eax:u8|fn_00086260:ebx,s0,s1:pop cases=6000 min=200 minv=10
/* 0x0006B7B0 — despachador de eventos (stdcall, 4 args en pila, ret 0x10): a0 == 3 llama a fn_00086260(0x005597A4, 0, flag) con flag = 0 si a2 es
 * 0x00567930 o 0x005675D8, 1 en otro caso; a0 == 5 despacha según a2 (6, 7, 8, 11, 76, 77): cambia la máquina 0x00567530 (fn_000147A0), avisa al
 * objeto de D_004D5730 (método +0x18) o fn_0002D6B0, y para a2 == 11 reinicia la entrada (fn_00062040, fn_000173B0, fn_000173D0). Salvo
 * 76/77 (que salen directos) termina copiando D_004D573C a D_004D5744 si no es negativo. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*vt18_t)(uint32_t);

static void cola_7fc(void)
{
    int32_t v = (int32_t)U32(0x004D573C, 0);
    if (v >= 0) U32(0x004D5744, 0) = (uint32_t)v;
}

/* caso 6B83B: avisa al objeto de D_004D5730 (+0x1BC, método +0x18) o, sin objeto, cambia la máquina */
static void avisa_objeto(uint32_t eax)
{
    if (eax != 0) {
        uint32_t ecx = U32(eax, 0x1BC);
        if (ecx != 0) {
            XFNV(vt18_t, U32(U32(ecx, 0), 0x18))(ecx);
            return;
        }
    }
    U32(0x004D5774, 0) = 7;
    U8(0x007530E2, 0) = 0;
    fn_000147A0(0x00567530u, 0x37AAA797u, 0x94413FA7u, 0);
}

void fn_0006B7B0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint32_t k, eax;
    (void)a1; (void)a3;

    if (a0 == 3) {
        uint32_t b = (a2 == 0x00567930u || a2 == 0x005675D8u) ? 0u : 1u;
        fn_00086260(0x005597A4u, 0, b);
        return;
    }
    if (a0 != 5) return;

    k = a2 - 6u;
    if (k > 0x47u) { cola_7fc(); return; }
    eax = U32(0x004D5730, 0);
    switch (a2) {
    case 6:
        fn_000147A0(0x00567530u, 0x6B01A028u, 0x94413EDBu, 0);
        break;
    case 7:
        avisa_objeto(eax);
        break;
    case 8:
        if (U32(eax, 0x1BC) == 0x004D55D0u && U32(U32(0x004D55D8, 0), 0x30) == 2) {
            fn_0002D6B0(U32(0x004D55E0, 0), 0x004D55D0u);
        } else {
            avisa_objeto(eax);
        }
        break;
    case 11:
        fn_00062040(0x00464038u);
        fn_000147A0(0x00567530u, 0x37AAA797u, 0x94413FA7u, 0);
        U32(0x004D4610, 0) = 0xC8514CA1u;
        U32(0x004D4614, 0) = 0x94413E09u;
        {
            uint32_t g = fn_000173B0(0x004A7560u, 0x004D43C8u);   /* EAX se conserva: fn_000173D0 recibe lo que devolvió */
            if (fn_000173D0(g) != 0) U8(0x004D6593, 0) = 1;
        }
        break;
    case 76:
        fn_000147A0(0x00567530u, 0x65857D40u, 0x94413FC1u, 1);
        return;
    case 77:
        fn_000147A0(0x00567530u, 0x65857D40u, 0x94413FC1u, 3);
        return;
    default:
        break;
    }
    cola_7fc();
}
