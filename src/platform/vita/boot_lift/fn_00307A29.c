/* 0x00307A29 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00307658(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00307A29(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7548);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_307A29: ;
    /* 307A29: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A2A: mov ebp, esp */
    ebp = esp;
    /* 307A2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A2E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 307A31: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307A33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A34: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 307A37: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 307A3A: jmp 0x307a59 */
    goto L_307A59;
L_307A3C: ;
    /* 307A3C: shl dword ptr [esi + 0x20], 8 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_shl(&fl, U32((esi + 0x20u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 307A40: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 307A43: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 307A46: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 307A49: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307A4B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307A4C: dec dword ptr [esi + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 307A4F: add dword ptr [esi + 0x24], 8 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x24u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 307A53: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 307A56: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
L_307A59: ;
    /* 307A59: cmp dword ptr [esi + 0x1c], ebx */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307A5C: jg 0x307a3c */
    if (CC_G(fl)) { XB_PUNTO(); goto L_307A3C; }
    /* 307A5E: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 307A61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307A63: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 307A68: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307A6A: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 307A6D: jl 0x307a98 */
    if (CC_L(fl)) goto L_307A98;
    /* 307A6F: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307A72: je 0x307a98 */
    if (CC_E(fl)) goto L_307A98;
    /* 307A74: jmp 0x307a93 */
    goto L_307A93;
L_307A76: ;
    /* 307A76: shl dword ptr [esi + 0x20], 8 */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_shl(&fl, U32((esi + 0x20u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 307A7A: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 307A7D: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 307A80: mov edx, dword ptr [esi + 0x20] */
    edx = U32((esi + 0x20u), 0);
    /* 307A83: or ebx, edx */
    ebx = lf_logic(&fl, ebx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307A85: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 307A86: dec dword ptr [esi + 0x1c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1Cu), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 307A89: add dword ptr [esi + 0x24], 8 */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x24u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 307A8D: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 307A90: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
L_307A93: ;
    /* 307A93: cmp dword ptr [esi + 0x24], edi */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 307A96: jb 0x307a76 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_307A76; }
L_307A98: ;
    /* 307A98: mov ebx, dword ptr [esi + 0x24] */
    ebx = U32((esi + 0x24u), 0);
    /* 307A9B: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 307A9E: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 307AA0: mov edx, ecx */
    edx = ecx;
    /* 307AA2: mov ecx, ebx */
    ecx = ebx;
    /* 307AA4: shr edx, cl */
    edx = lf_shr(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307AA6: mov ecx, edx */
    ecx = edx;
    /* 307AA8: mov edx, dword ptr [edi*4 + 0x30d018] */
    edx = U32((edi * 4 + 0x30D018u), 0);
    /* 307AAF: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307AB1: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 307AB4: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 307AB7: mov ecx, edi */
    ecx = edi;
    /* 307AB9: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 307ABC: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 307ABE: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 307AC1: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 307AC4: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 307AC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 307AC7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 307AC8: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 307ACA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 307ACB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 307ACC: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
