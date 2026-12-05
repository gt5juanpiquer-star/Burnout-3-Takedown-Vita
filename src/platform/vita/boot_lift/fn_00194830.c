/* 0x00194830 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00194490` until the start is armed, then `FUN_001945A0` for each ordered */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0019AD80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00194830(uint32_t esi)
{
    XB_COV(3684);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_194830: ;
    /* 194830: mov eax, dword ptr [esi + 0x290] */
    eax = U32((esi + 0x290u), 0);
    /* 194836: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194838: je 0x19484d */
    if (CC_E(fl)) goto L_19484D;
    /* 19483A: lea ecx, [esi + 0x2a0] */
    ecx = (esi + 0x2A0u);
    /* 194840: call 0x19ad80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0019AD80)(eax, ecx);
    /* 194845: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194847: je 0x1948ee */
    if (CC_E(fl)) goto L_1948EE;
L_19484D: ;
    /* 19484D: mov edx, dword ptr [0x73a538] */
    edx = U32(0x0073A538u, 0);
    /* 194853: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 194855: jne 0x19485c */
    if (CC_NE(fl)) goto L_19485C;
    /* 194857: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19485A: jmp 0x1948be */
    goto L_1948BE;
L_19485C: ;
    /* 19485C: mov eax, dword ptr [esi + 0x34c] */
    eax = U32((esi + 0x34Cu), 0);
    /* 194862: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 194864: mov ecx, dword ptr [0x73a534] */
    ecx = U32(0x0073A534u, 0);
    /* 19486A: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 19486D: je 0x194875 */
    if (CC_E(fl)) goto L_194875;
    /* 19486F: movss xmm2, dword ptr [ecx + eax*8 - 8] */
    xm2.u[0] = U32((ecx + eax * 8 + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_194875: ;
    /* 194875: movss xmm1, dword ptr [ecx + eax*8] */
    xm1.u[0] = U32((ecx + eax * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19487A: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 19487F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 194881: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 194885: je 0x194899 */
    if (CC_E(fl)) goto L_194899;
    /* 194887: movss xmm0, dword ptr [esi + 0x348] */
    xm0.u[0] = U32((esi + 0x348u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19488F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 194893: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 194897: jmp 0x1948be */
    goto L_1948BE;
L_194899: ;
    /* 194899: mov eax, dword ptr [esi + 0x350] */
    eax = U32((esi + 0x350u), 0);
    /* 19489F: movss xmm3, dword ptr [esi + 0x348] */
    xm3.u[0] = U32((esi + 0x348u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1948A7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1948A8: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 1948AC: mulss xmm0, dword ptr [ecx + edx*8 - 8] */
    xm0.f[0] = xm0.f[0] * F32((ecx + edx * 8 + 0xFFFFFFF8u), 0);
    /* 1948B2: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1948B6: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 1948BA: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
L_1948BE: ;
    /* 1948BE: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1948C1: mov dword ptr [esi + 0x2cc], ecx */
    U32((esi + 0x2CCu), 0) = (uint32_t)(ecx);
    /* 1948C7: mov cl, byte ptr [esi + 0x11e] */
    SET_LO8(ecx, U8((esi + 0x11Eu), 0));
    /* 1948CD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1948CF: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1948D1: movss dword ptr [esi + 0x28c], xmm0 */
    U32((esi + 0x28Cu), 0) = xm0.u[0];
    /* 1948D9: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1948E0: mov byte ptr [esi + 0x2d4], al */
    U8((esi + 0x2D4u), 0) = (uint8_t)(LO8(eax));
    /* 1948E6: je 0x1948ee */
    if (CC_E(fl)) goto L_1948EE;
    /* 1948E8: mov byte ptr [esi + 0x2d6], al */
    U8((esi + 0x2D6u), 0) = (uint8_t)(LO8(eax));
L_1948EE: ;
    /* 1948EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
