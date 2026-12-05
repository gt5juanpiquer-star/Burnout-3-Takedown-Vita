/* 0x0032336F — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00322BF1(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032336F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(7733);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_32336F: ;
    /* 32336F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323370: mov ebp, esp */
    ebp = esp;
    /* 323372: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323373: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323374: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323375: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 323378: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 32337B: movzx ecx, word ptr [edi + 0xc] */
    ecx = U16((edi + 0xCu), 0);
    /* 32337F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 323381: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 323383: jbe 0x3233e2 */
    if (CC_BE(fl)) goto L_3233E2;
    /* 323385: lea eax, [edi + 0x30] */
    eax = (edi + 0x30u);
L_323388: ;
    /* 323388: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 32338A: cmp edx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32338D: jne 0x323397 */
    if (CC_NE(fl)) goto L_323397;
    /* 32338F: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 323392: cmp edx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323395: je 0x3233a1 */
    if (CC_E(fl)) goto L_3233A1;
L_323397: ;
    /* 323397: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 323398: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 32339B: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32339D: jb 0x323388 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_323388; }
    /* 32339F: jmp 0x3233e2 */
    goto L_3233E2;
L_3233A1: ;
    /* 3233A1: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 3233A4: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 3233A7: mov eax, ebx */
    eax = ebx;
    /* 3233A9: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3233AC: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3233AE: or byte ptr [eax + 0x4f], 8 */
    U8((eax + 0x4Fu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x4Fu), 0) | 0x8u, 0xFFu, 0x80u));
    /* 3233B2: mov dword ptr [eax + 0x50], ecx */
    U32((eax + 0x50u), 0) = (uint32_t)(ecx);
    /* 3233B5: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 3233B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3233B9: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 3233BC: mov dword ptr [eax + 0x54], ecx */
    U32((eax + 0x54u), 0) = (uint32_t)(ecx);
    /* 3233BF: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 3233C2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3233C3: mov dword ptr [eax + 0x60], ecx */
    U32((eax + 0x60u), 0) = (uint32_t)(ecx);
    /* 3233C6: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3233C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3233CA: mov dword ptr [eax + 0x58], edx */
    U32((eax + 0x58u), 0) = (uint32_t)(edx);
    /* 3233CD: mov dword ptr [eax + 0x5c], esi */
    U32((eax + 0x5Cu), 0) = (uint32_t)(esi);
    /* 3233D0: mov dword ptr [eax + 0x98], edx */
    U32((eax + 0x98u), 0) = (uint32_t)(edx);
    /* 3233D6: mov dword ptr [eax + 0x9c], esi */
    U32((eax + 0x9Cu), 0) = (uint32_t)(esi);
    /* 3233DC: call 0x322bf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00322BF1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3233E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_3233E2: ;
    /* 3233E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3233E3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3233E4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3233E5: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
