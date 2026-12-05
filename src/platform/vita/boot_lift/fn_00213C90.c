/* 0x00213C90 — elevado automáticamente de 136 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213630(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00213C90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5719);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_213C90: ;
    /* 213C90: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 213C94: sub esp, 0x120 */
    esp = lf_sub(&fl, esp, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 213C9A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 213C9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213C9D: mov esi, dword ptr [esp + 0x128] */
    esi = P_U32((esp + 0x128u), 0);
    /* 213CA4: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 213CA8: jne 0x213caf */
    if (CC_NE(fl)) goto L_213CAF;
    /* 213CAA: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 213CAD: jmp 0x213ccf */
    goto L_213CCF;
L_213CAF: ;
    /* 213CAF: mov cl, byte ptr [edx] */
    SET_LO8(ecx, U8((edx), 0));
    /* 213CB1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 213CB3: je 0x213ccb */
    if (CC_E(fl)) goto L_213CCB;
    /* 213CB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213CB6: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 213CBA: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 213CBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 213CBD: lea ecx, [ecx] */
    ecx = (ecx);
L_213CC0: ;
    /* 213CC0: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
    /* 213CC2: mov cl, byte ptr [edx + eax + 1] */
    SET_LO8(ecx, U8((edx + eax + 0x1u), 0));
    /* 213CC6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213CC7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 213CC9: jne 0x213cc0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213CC0; }
L_213CCB: ;
    /* 213CCB: mov byte ptr [eax], 0x3d */
    U8((eax), 0) = (uint8_t)(0x3Du);
    /* 213CCE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213CCF: ;
    /* 213CCF: mov ecx, dword ptr [esp + 0x134] */
    ecx = P_U32((esp + 0x134u), 0);
    /* 213CD6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 213CD8: je 0x213cf7 */
    if (CC_E(fl)) goto L_213CF7;
    /* 213CDA: lea ebx, [ebx] */
    ebx = (ebx);
L_213CE0: ;
    /* 213CE0: cmp ecx, 0x20ffffff */
    (void)lf_sub(&fl, ecx, 0x20FFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 213CE6: jle 0x213cf0 */
    if (CC_LE(fl)) goto L_213CF0;
    /* 213CE8: mov edx, ecx */
    edx = ecx;
    /* 213CEA: sar edx, 0x18 */
    edx = lf_sar(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 213CED: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 213CEF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_213CF0: ;
    /* 213CF0: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 213CF3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 213CF5: jne 0x213ce0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213CE0; }
L_213CF7: ;
    /* 213CF7: mov ecx, dword ptr [esp + 0x12c] */
    ecx = P_U32((esp + 0x12Cu), 0);
    /* 213CFE: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 213D01: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 213D05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213D06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213D07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213D08: call 0x213630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00213630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 213D0D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 213D10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 213D11: add esp, 0x120 */
    esp = lf_add(&fl, esp, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 213D17: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
