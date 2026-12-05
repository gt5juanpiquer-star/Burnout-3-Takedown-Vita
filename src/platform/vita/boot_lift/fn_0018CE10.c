/* 0x0018CE10 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0018CE10(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3638);
    { static unsigned n_; if (ecx >= 0x1000000u && n_++ < 5) { extern void boot_log(const char *, ...); boot_log("V0018CE10 ecx=%X a_s0=%X", ecx, a_s0); { extern void xk_print_ult(const char *); xk_print_ult("18CE10"); } } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18CE10: ;
    /* 18CE10: mov al, byte ptr [ecx + 0x27d9] */
    SET_LO8(eax, U8((ecx + 0x27D9u), 0));
    /* 18CE16: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18CE18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CE19: je 0x18ce30 */
    if (CC_E(fl)) goto L_18CE30;
    /* 18CE1B: mov eax, dword ptr [ecx + 0x27d0] */
    eax = U32((ecx + 0x27D0u), 0);
    /* 18CE21: imul eax, eax, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CE27: add eax, 0x4d0160 */
    eax = lf_add(&fl, eax, 0x4D0160u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CE2C: mov ecx, eax */
    ecx = eax;
    /* 18CE2E: jmp 0x18ce33 */
    goto L_18CE33;
L_18CE30: ;
    /* 18CE30: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_18CE33: ;
    /* 18CE33: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 18CE35: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 18CE39: mov edx, eax */
    edx = eax;
    /* 18CE3B: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 18CE3D: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 18CE40: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 18CE43: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 18CE46: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 18CE49: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 18CE4C: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 18CE4F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18CE50: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
