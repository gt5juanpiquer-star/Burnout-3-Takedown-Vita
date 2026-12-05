/* 0x00172AC0 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00172AC0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3497);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_172AC0: ;
    /* 172AC0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 172AC4: mov al, byte ptr [edx + 8] */
    SET_LO8(eax, U8((edx + 0x8u), 0));
    /* 172AC7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172AC8: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 172ACC: cmp al, byte ptr [esi + 8] */
    (void)lf_sub(&fl, LO8(eax), U8((esi + 0x8u), 0), 0xFFu, 0x80u);
    /* 172ACF: jne 0x172ae3 */
    if (CC_NE(fl)) goto L_172AE3;
    /* 172AD1: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 172AD4: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 172AD7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172AD9: jne 0x172adf */
    if (CC_NE(fl)) goto L_172ADF;
    /* 172ADB: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 172ADD: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
L_172ADF: ;
    /* 172ADF: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172AE1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172AE2: ret  */
    goto Lret;
L_172AE3: ;
    /* 172AE3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 172AE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 172AE7: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 172AEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172AEB: lea ecx, [ecx + ecx - 1] */
    ecx = (ecx + ecx + 0xFFFFFFFFu);
    /* 172AEF: mov eax, ecx */
    eax = ecx;
    /* 172AF1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
