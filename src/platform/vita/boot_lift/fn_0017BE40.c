/* 0x0017BE40 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013CD0(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_0017BE40(uint32_t esi)
{
    XB_COV(3591);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_17BE40: ;
    /* 17BE40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BE41: mov ebp, esp */
    ebp = esp;
    /* 17BE43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BE46: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BE49: mov al, byte ptr [esi + 0x1bd] */
    SET_LO8(eax, U8((esi + 0x1BDu), 0));
    /* 17BE4F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 17BE51: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 17BE53: je 0x17be88 */
    if (CC_E(fl)) goto L_17BE88;
    /* 17BE55: mov eax, dword ptr [esi + 0x228] */
    eax = U32((esi + 0x228u), 0);
    /* 17BE5B: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 17BE61: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 17BE65: movaps xmmword ptr [esi + 0x1e0], xmm0 */
    lf_store_ps((esi + 0x1E0u), &xm0);
    /* 17BE6C: mov eax, dword ptr [esi + 0x198] */
    eax = U32((esi + 0x198u), 0);
    /* 17BE72: mov byte ptr [esi + 0x1f1], cl */
    U8((esi + 0x1F1u), 0) = (uint8_t)(LO8(ecx));
    /* 17BE78: mov byte ptr [esi + 0x1f2], cl */
    U8((esi + 0x1F2u), 0) = (uint8_t)(LO8(ecx));
    /* 17BE7E: mov dword ptr [esi + 0x220], eax */
    U32((esi + 0x220u), 0) = (uint32_t)(eax);
    /* 17BE84: mov esp, ebp */
    esp = ebp;
    /* 17BE86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BE87: ret  */
    goto Lret;
L_17BE88: ;
    /* 17BE88: movss xmm0, dword ptr [esi + 0x128] */
    xm0.u[0] = U32((esi + 0x128u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BE90: comiss xmm0, dword ptr [0x60edd0] */
    lf_comiss(&fl, xm0.f[0], F32(0x0060EDD0u, 0));
    /* 17BE97: ja 0x17befa */
    if (CC_A(fl)) goto L_17BEFA;
    /* 17BE99: cmp byte ptr [esi + 0x1f1], cl */
    (void)lf_sub(&fl, U8((esi + 0x1F1u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 17BE9F: jne 0x17bef3 */
    if (CC_NE(fl)) goto L_17BEF3;
    /* 17BEA1: movss xmm0, dword ptr [esi + 0x1c0] */
    xm0.u[0] = U32((esi + 0x1C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BEA9: comiss xmm0, dword ptr [0x3a6d74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D74u, 0));
    /* 17BEB0: ja 0x17bef3 */
    if (CC_A(fl)) goto L_17BEF3;
    /* 17BEB2: cmp byte ptr [esi + 0x119], cl */
    (void)lf_sub(&fl, U8((esi + 0x119u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 17BEB8: jne 0x17bef3 */
    if (CC_NE(fl)) goto L_17BEF3;
    /* 17BEBA: mov eax, dword ptr [esi + 0x228] */
    eax = U32((esi + 0x228u), 0);
    /* 17BEC0: cmp byte ptr [eax + 0x20e], cl */
    (void)lf_sub(&fl, U8((eax + 0x20Eu), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 17BEC6: movaps xmm0, xmmword ptr [eax + 0xb0] */
    lf_load_ps(&xm0, (eax + 0xB0u));
    /* 17BECD: movaps xmmword ptr [esp], xmm0 */
    lf_store_ps((esp), &xm0);
    /* 17BED1: jne 0x17bef3 */
    if (CC_NE(fl)) goto L_17BEF3;
    /* 17BED3: lea eax, [esp] */
    eax = (esp);
    /* 17BED6: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 17BEDB: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17BEE3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17BEE6: ja 0x17bef3 */
    if (CC_A(fl)) goto L_17BEF3;
    /* 17BEE8: mov byte ptr [esi + 0x1f2], 1 */
    U8((esi + 0x1F2u), 0) = (uint8_t)(0x1u);
    /* 17BEEF: mov esp, ebp */
    esp = ebp;
    /* 17BEF1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BEF2: ret  */
    goto Lret;
L_17BEF3: ;
    /* 17BEF3: mov byte ptr [esi + 0x1f1], 1 */
    U8((esi + 0x1F1u), 0) = (uint8_t)(0x1u);
L_17BEFA: ;
    /* 17BEFA: mov esp, ebp */
    esp = ebp;
    /* 17BEFC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BEFD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
