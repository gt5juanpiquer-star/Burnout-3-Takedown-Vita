/* 0x000D0AC0 — elevado automáticamente de 31 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D0AC0(uint32_t eax)
{
    XB_COV(2688);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_D0AC0: ;
    /* D0AC0: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* D0AC3: fld dword ptr [ecx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xCu), 0)));
    /* D0AC6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D0AC9: fmul dword ptr [0x3b1e5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1E5Cu, 0))));
    /* D0ACF: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* D0AD2: call 0x243723 */
    fp[0] = ceil(lf_ldd(esp));
    /* D0AD7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D0ADA: jmp 0x2451a0 */
    esp += 4;
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
