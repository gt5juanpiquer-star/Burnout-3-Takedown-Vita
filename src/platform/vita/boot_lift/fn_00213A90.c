/* 0x00213A90 — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213630(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00213A90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5717);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(688), esp;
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
    esp = lf_base + 688 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_213A90: ;
    /* 213A90: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 213A94: sub esp, 0x120 */
    esp = lf_sub(&fl, esp, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 213A9A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 213A9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213A9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213A9E: mov edi, dword ptr [esp + 0x12c] */
    edi = P_U32((esp + 0x12Cu), 0);
    /* 213AA5: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 213AA9: jne 0x213ab0 */
    if (CC_NE(fl)) goto L_213AB0;
    /* 213AAB: mov byte ptr [edi], 0 */
    U8((edi), 0) = (uint8_t)(0x0u);
    /* 213AAE: jmp 0x213acf */
    goto L_213ACF;
L_213AB0: ;
    /* 213AB0: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 213AB2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 213AB4: je 0x213acb */
    if (CC_E(fl)) goto L_213ACB;
    /* 213AB6: lea esi, [esp + 8] */
    esi = (esp + 0x8u);
    /* 213ABA: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 213ABC: lea esp, [esp] */
    esp = (esp);
L_213AC0: ;
    /* 213AC0: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 213AC2: mov cl, byte ptr [edx + eax + 1] */
    SET_LO8(ecx, U8((edx + eax + 0x1u), 0));
    /* 213AC6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213AC7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 213AC9: jne 0x213ac0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213AC0; }
L_213ACB: ;
    /* 213ACB: mov byte ptr [eax], 0x3d */
    U8((eax), 0) = (uint8_t)(0x3Du);
    /* 213ACE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213ACF: ;
    /* 213ACF: mov ecx, dword ptr [esp + 0x138] */
    ecx = P_U32((esp + 0x138u), 0);
    /* 213AD6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 213AD8: mov esi, 0x3701f0 */
    esi = 0x3701F0u;
    /* 213ADD: je 0x213af5 */
    if (CC_E(fl)) goto L_213AF5;
    /* 213ADF: nop  */
L_213AE0: ;
    /* 213AE0: mov dl, byte ptr [esi] */
    SET_LO8(edx, U8((esi), 0));
    /* 213AE2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 213AE4: je 0x213af5 */
    if (CC_E(fl)) goto L_213AF5;
    /* 213AE6: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 213AE9: je 0x213aee */
    if (CC_E(fl)) goto L_213AEE;
    /* 213AEB: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 213AED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213AEE: ;
    /* 213AEE: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 213AF0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213AF1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 213AF3: jne 0x213ae0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213AE0; }
L_213AF5: ;
    /* 213AF5: mov ecx, dword ptr [esp + 0x130] */
    ecx = P_U32((esp + 0x130u), 0);
    /* 213AFC: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 213AFF: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 213B03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213B04: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213B05: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213B06: call 0x213630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00213630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 213B0B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 213B0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 213B0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 213B10: add esp, 0x120 */
    esp = lf_add(&fl, esp, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 213B16: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
