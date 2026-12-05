/* 0x002569B7 — elevado automáticamente de 453 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255BBD(void);
extern void fn_00257767(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002569B7(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6898);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2569B7: ;
    /* 2569B7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2569B8: mov ebp, esp */
    ebp = esp;
    /* 2569BA: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2569BD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2569C0: mov ecx, dword ptr [0x376f84] */
    ecx = U32(0x00376F84u, 0);
    /* 2569C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2569C7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 2569C9: mov eax, dword ptr [0x376fac] */
    eax = U32(0x00376FACu, 0);
    /* 2569CE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2569D0: mov ecx, dword ptr [0x376fac] */
    ecx = U32(0x00376FACu, 0);
    /* 2569D6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2569D8: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2569DB: jle 0x2569e7 */
    if (CC_LE(fl)) goto L_2569E7;
    /* 2569DD: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2569E2: jmp 0x256b79 */
    goto L_256B79;
L_2569E7: ;
    /* 2569E7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2569E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2569E9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2569EB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2569ED: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2569EF: jle 0x256a2f */
    if (CC_LE(fl)) goto L_256A2F;
    /* 2569F1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2569F3: ;
    /* 2569F3: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 2569F6: movsx eax, word ptr [eax*4 + 0x376fb4] */
    eax = SX16(U16((eax * 4 + 0x376FB4u), 0));
    /* 2569FE: movzx edx, word ptr [ecx + 0x376fb0] */
    edx = U16((ecx + 0x376FB0u), 0);
    /* 256A05: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A07: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256A09: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256A0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A0C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A0D: lea eax, [ebp + ecx - 0x10] */
    eax = (ebp + ecx + 0xFFFFFFF0u);
    /* 256A11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A13: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A16: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A19: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256A1E: mov ecx, dword ptr [0x376fac] */
    ecx = U32(0x00376FACu, 0);
    /* 256A24: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256A27: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256A28: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 256A2B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A2D: jl 0x2569f3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2569F3; }
L_256A2F: ;
    /* 256A2F: cmp dword ptr [0x376fac], ebx */
    (void)lf_sub(&fl, U32(0x00376FACu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A35: mov esi, ecx */
    esi = ecx;
    /* 256A37: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 256A3A: jle 0x256a7d */
    if (CC_LE(fl)) goto L_256A7D;
    /* 256A3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_256A3E: ;
    /* 256A3E: movzx ecx, word ptr [eax*2 + 0x376fa0] */
    ecx = U16((eax * 2 + 0x376FA0u), 0);
    /* 256A46: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A48: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A4A: mov cx, word ptr [eax*4 + 0x376fa4] */
    SET_LO16(ecx, U16((eax * 4 + 0x376FA4u), 0));
    /* 256A52: dec cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_dec(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256A54: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256A56: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256A58: lea eax, [ebp + eax*2 - 0x10] */
    eax = (ebp + eax * 2 + 0xFFFFFFF0u);
    /* 256A5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A5D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A5F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A60: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A63: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256A66: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256A6B: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256A6E: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 256A71: movsx eax, word ptr [ebp - 4] */
    eax = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 256A75: cmp eax, dword ptr [0x376fac] */
    (void)lf_sub(&fl, eax, U32(0x00376FACu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256A7B: jl 0x256a3e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256A3E; }
L_256A7D: ;
    /* 256A7D: add esi, dword ptr [0x376fac] */
    esi = lf_add(&fl, esi, U32(0x00376FACu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256A83: cmp dword ptr [0x376f84], ebx */
    (void)lf_sub(&fl, U32(0x00376F84u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A89: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 256A8C: jle 0x256acf */
    if (CC_LE(fl)) goto L_256ACF;
    /* 256A8E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_256A90: ;
    /* 256A90: movzx ecx, word ptr [eax*2 + 0x376f9c] */
    ecx = U16((eax * 2 + 0x376F9Cu), 0);
    /* 256A98: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A9A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256A9C: mov cx, word ptr [eax*4 + 0x376f80] */
    SET_LO16(ecx, U16((eax * 4 + 0x376F80u), 0));
    /* 256AA4: dec cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_dec(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256AA6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256AA8: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256AAA: lea eax, [ebp + eax*2 - 0x10] */
    eax = (ebp + eax * 2 + 0xFFFFFFF0u);
    /* 256AAE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AAF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AB1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AB2: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AB5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AB8: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256ABD: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256AC0: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 256AC3: movsx eax, word ptr [ebp - 4] */
    eax = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 256AC7: cmp eax, dword ptr [0x376f84] */
    (void)lf_sub(&fl, eax, U32(0x00376F84u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256ACD: jl 0x256a90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256A90; }
L_256ACF: ;
    /* 256ACF: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 256AD2: push 0x377064 */
    esp -= 4;
    P_U32(esp, 0) = 0x377064u;
    /* 256AD7: push 0x37706c */
    esp -= 4;
    P_U32(esp, 0) = 0x37706Cu;
    /* 256ADC: push dword ptr [0x376fbc] */
    { uint32_t lf_v = U32(0x00376FBCu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AE2: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 256AE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AE6: push 0x376fb4 */
    esp -= 4;
    P_U32(esp, 0) = 0x376FB4u;
    /* 256AEB: push dword ptr [0x376fac] */
    { uint32_t lf_v = U32(0x00376FACu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AF1: push 0x37fb40 */
    esp -= 4;
    P_U32(esp, 0) = 0x37FB40u;
    /* 256AF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256AF7: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 256AFC: mov esi, dword ptr [0x376fac] */
    esi = U32(0x00376FACu, 0);
    /* 256B02: push 0x377054 */
    esp -= 4;
    P_U32(esp, 0) = 0x377054u;
    /* 256B07: push 0x37705c */
    esp -= 4;
    P_U32(esp, 0) = 0x37705Cu;
    /* 256B0C: push dword ptr [0x376fc0] */
    { uint32_t lf_v = U32(0x00376FC0u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B12: lea eax, [ebp + esi*2 - 0x10] */
    eax = (ebp + esi * 2 + 0xFFFFFFF0u);
    /* 256B16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B17: mov eax, dword ptr [0x376f94] */
    eax = U32(0x00376F94u, 0);
    /* 256B1C: push 0x376fa4 */
    esp -= 4;
    P_U32(esp, 0) = 0x376FA4u;
    /* 256B21: push dword ptr [0x376fac] */
    { uint32_t lf_v = U32(0x00376FACu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B27: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 256B2A: push 0x37f780 */
    esp -= 4;
    P_U32(esp, 0) = 0x37F780u;
    /* 256B2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B30: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 256B35: mov eax, dword ptr [0x376fac] */
    eax = U32(0x00376FACu, 0);
    /* 256B3A: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 256B3D: push 0x37704c */
    esp -= 4;
    P_U32(esp, 0) = 0x37704Cu;
    /* 256B42: push 0x377050 */
    esp -= 4;
    P_U32(esp, 0) = 0x377050u;
    /* 256B47: push dword ptr [0x376fc4] */
    { uint32_t lf_v = U32(0x00376FC4u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B4D: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256B4F: lea eax, [ebp + eax*2 - 0x10] */
    eax = (ebp + eax * 2 + 0xFFFFFFF0u);
    /* 256B53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B54: mov eax, dword ptr [0x376f98] */
    eax = U32(0x00376F98u, 0);
    /* 256B59: push 0x376f80 */
    esp -= 4;
    P_U32(esp, 0) = 0x376F80u;
    /* 256B5E: push dword ptr [0x376f84] */
    { uint32_t lf_v = U32(0x00376F84u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B64: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 256B67: push 0x37f480 */
    esp -= 4;
    P_U32(esp, 0) = 0x37F480u;
    /* 256B6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B6D: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 256B72: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 256B75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 256B76: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256B78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_256B79: ;
    /* 256B79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 256B7A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 256B7B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
