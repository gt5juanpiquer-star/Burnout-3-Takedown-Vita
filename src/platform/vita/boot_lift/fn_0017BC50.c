/* 0x0017BC50 — elevado automáticamente de 202 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017B170(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0017BC50(uint32_t ecx)
{
    XB_COV(3589);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_17BC50: ;
    /* 17BC50: mov al, byte ptr [ecx + 0x1be] */
    SET_LO8(eax, U8((ecx + 0x1BEu), 0));
    /* 17BC56: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17BC59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17BC5B: je 0x17bd16 */
    if (CC_E(fl)) goto L_17BD16;
    /* 17BC61: movss xmm0, dword ptr [ecx + 0x1c0] */
    xm0.u[0] = U32((ecx + 0x1C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BC69: comiss xmm0, dword ptr [0x3a6d74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D74u, 0));
    /* 17BC70: jbe 0x17bd16 */
    if (CC_BE(fl)) goto L_17BD16;
    /* 17BC76: mov eax, dword ptr [ecx + 0x114] */
    eax = U32((ecx + 0x114u), 0);
    /* 17BC7C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17BC7E: jne 0x17bc96 */
    if (CC_NE(fl)) goto L_17BC96;
    /* 17BC80: mov eax, dword ptr [ecx + 0x10c] */
    eax = U32((ecx + 0x10Cu), 0);
    /* 17BC86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17BC88: je 0x17bc96 */
    if (CC_E(fl)) goto L_17BC96;
    /* 17BC8A: cmp dword ptr [eax + 4], 0x19 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BC8E: jne 0x17bc96 */
    if (CC_NE(fl)) goto L_17BC96;
    /* 17BC90: mov dword ptr [ecx + 0x114], eax */
    U32((ecx + 0x114u), 0) = (uint32_t)(eax);
L_17BC96: ;
    /* 17BC96: mov eax, dword ptr [ecx + 0x114] */
    eax = U32((ecx + 0x114u), 0);
    /* 17BC9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17BC9E: je 0x17bce4 */
    if (CC_E(fl)) goto L_17BCE4;
    /* 17BCA0: cmp dword ptr [eax + 4], 0x19 */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BCA4: jne 0x17bce4 */
    if (CC_NE(fl)) goto L_17BCE4;
    /* 17BCA6: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BCAB: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 17BCB0: movss xmm0, dword ptr [ecx + 0x1c0] */
    xm0.u[0] = U32((ecx + 0x1C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BCB8: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 17BCBE: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BCC4: maxss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp), 0));
    /* 17BCC9: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 17BCCF: mov eax, dword ptr [ecx + 0x114] */
    eax = U32((ecx + 0x114u), 0);
    /* 17BCD5: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BCDB: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17BCE0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17BCE3: ret  */
    goto Lret;
L_17BCE4: ;
    /* 17BCE4: movss xmm0, dword ptr [ecx + 0x1c0] */
    xm0.u[0] = U32((ecx + 0x1C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BCEC: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17BCF1: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17BCF7: mov dword ptr [eax + 4], 0x19 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x19u);
    /* 17BCFE: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 17BD05: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17BD0A: mov edx, dword ptr [ecx + 0x10c] */
    edx = U32((ecx + 0x10Cu), 0);
    /* 17BD10: mov dword ptr [ecx + 0x114], edx */
    U32((ecx + 0x114u), 0) = (uint32_t)(edx);
L_17BD16: ;
    /* 17BD16: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17BD19: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
