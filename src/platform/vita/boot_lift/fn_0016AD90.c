/* 0x0016AD90 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016C6F0(void);
extern void fn_00175D50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0016AD90(uint32_t eax)
{
    XB_COV(3451);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_16AD90: ;
    /* 16AD90: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16AD91: mov esi, eax */
    esi = eax;
    /* 16AD93: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16AD95: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16AD98: movaps xmmword ptr [esi + 0x770], xmm0 */
    lf_store_ps((esi + 0x770u), &xm0);
    /* 16AD9F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16ADA2: movss dword ptr [esi + 0x780], xmm0 */
    U32((esi + 0x780u), 0) = xm0.u[0];
    /* 16ADAA: movss dword ptr [esi + 0x784], xmm0 */
    U32((esi + 0x784u), 0) = xm0.u[0];
    /* 16ADB2: mov byte ptr [esi + 0x788], al */
    U8((esi + 0x788u), 0) = (uint8_t)(LO8(eax));
    /* 16ADB8: mov byte ptr [esi + 0x789], 1 */
    U8((esi + 0x789u), 0) = (uint8_t)(0x1u);
    /* 16ADBF: mov dword ptr [esi + 0x78c], eax */
    U32((esi + 0x78Cu), 0) = (uint32_t)(eax);
    /* 16ADC5: mov dword ptr [esi + 0x790], eax */
    U32((esi + 0x790u), 0) = (uint32_t)(eax);
    /* 16ADCB: mov dword ptr [esi + 0x794], eax */
    U32((esi + 0x794u), 0) = (uint32_t)(eax);
    /* 16ADD1: mov byte ptr [esi + 0x798], al */
    U8((esi + 0x798u), 0) = (uint8_t)(LO8(eax));
    /* 16ADD7: call 0x175d50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00175D50)(esi);
    /* 16ADDC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16ADDE: jne 0x16ade2 */
    if (CC_NE(fl)) goto L_16ADE2;
    /* 16ADE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16ADE1: ret  */
    goto Lret;
L_16ADE2: ;
    /* 16ADE2: lea ecx, [esi + 0x2b0] */
    ecx = (esi + 0x2B0u);
    /* 16ADE8: call 0x16c6f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016C6F0)(ecx);
    /* 16ADED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16ADEF: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 16ADF2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16ADF3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
