/* 0x002CEAD4 — elevado automáticamente de 474 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD588(void);
extern void fn_002D0B38(void);
extern void fn_002D0B85(void);
extern void fn_002D0C1C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002CEAD4(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7010);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_2CEAD4: ;
    /* 2CEAD4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEAD5: mov ebp, esp */
    ebp = esp;
    /* 2CEAD7: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEADA: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 2CEADD: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CEAE1: call 0x2cd588 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD588)(ecx);
    /* 2CEAE6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2CEAE9: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2CEAEB: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 2CEAEE: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 2CEAF1: jne 0x2ceaf4 */
    if (CC_NE(fl)) goto L_2CEAF4;
    /* 2CEAF3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CEAF4: ;
    /* 2CEAF4: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CEAF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEAF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEAFA: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 2CEAFD: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2CEB00: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2CEB01: ;
    /* 2CEB01: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2CEB04: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2CEB06: mov ecx, edi */
    ecx = edi;
    /* 2CEB08: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CEB0D: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB10: je 0x2ceb2b */
    if (CC_E(fl)) goto L_2CEB2B;
    /* 2CEB12: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2CEB15: movzx ecx, byte ptr [ecx + eax] */
    ecx = U8((ecx + eax), 0);
    /* 2CEB19: cmp eax, dword ptr [esi + 8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB1C: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 2CEB1F: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2CEB22: movsx edi, byte ptr [ecx + eax] */
    edi = SX8(U8((ecx + eax), 0));
    /* 2CEB26: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB28: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEB29: jmp 0x2ceba3 */
    goto L_2CEBA3;
L_2CEB2B: ;
    /* 2CEB2B: mov ecx, edi */
    ecx = edi;
    /* 2CEB2D: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEB32: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB34: mov ecx, edi */
    ecx = edi;
    /* 2CEB36: je 0x2ceb68 */
    if (CC_E(fl)) goto L_2CEB68;
    /* 2CEB38: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2CEB3A: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CEB3F: cmp eax, dword ptr [esi + 8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB42: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2CEB45: movzx ecx, byte ptr [ecx + eax] */
    ecx = U8((ecx + eax), 0);
    /* 2CEB49: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 2CEB4C: movsx edi, byte ptr [edx + eax] */
    edi = SX8(U8((edx + eax), 0));
    /* 2CEB50: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB52: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEB53: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
    /* 2CEB56: jne 0x2ceb5d */
    if (CC_NE(fl)) goto L_2CEB5D;
    /* 2CEB58: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2CEB5B: jmp 0x2ceb60 */
    goto L_2CEB60;
L_2CEB5D: ;
    /* 2CEB5D: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
L_2CEB60: ;
    /* 2CEB60: movzx eax, byte ptr [eax + ecx] */
    eax = U8((eax + ecx), 0);
    /* 2CEB64: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB66: jmp 0x2ceba3 */
    goto L_2CEBA3;
L_2CEB68: ;
    /* 2CEB68: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEB6D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB6F: mov ecx, edi */
    ecx = edi;
    /* 2CEB71: je 0x2cebb2 */
    if (CC_E(fl)) goto L_2CEBB2;
    /* 2CEB73: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2CEB75: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CEB7A: cmp eax, dword ptr [esi + 8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB7D: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2CEB80: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 2CEB83: movzx ecx, byte ptr [ecx + eax] */
    ecx = U8((ecx + eax), 0);
    /* 2CEB87: movsx edi, byte ptr [edx + eax] */
    edi = SX8(U8((edx + eax), 0));
    /* 2CEB8B: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEB8D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEB8E: jne 0x2ceb95 */
    if (CC_NE(fl)) goto L_2CEB95;
    /* 2CEB90: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2CEB93: jmp 0x2ceb98 */
    goto L_2CEB98;
L_2CEB95: ;
    /* 2CEB95: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
L_2CEB98: ;
    /* 2CEB98: movzx eax, byte ptr [eax + edi] */
    eax = U8((eax + edi), 0);
    /* 2CEB9C: lea eax, [ecx + eax + 1] */
    eax = (ecx + eax + 0x1u);
    /* 2CEBA0: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_2CEBA3: ;
    /* 2CEBA3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CEBA6: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEBAB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBAD: jmp 0x2cec4d */
    goto L_2CEC4D;
L_2CEBB2: ;
    /* 2CEBB2: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEBB7: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 2CEBBA: mov ebx, eax */
    ebx = eax;
    /* 2CEBBC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBBE: cmp dword ptr [ecx], eax */
    (void)lf_sub(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBC0: jne 0x2cec24 */
    if (CC_NE(fl)) goto L_2CEC24;
    /* 2CEBC2: cmp dword ptr [ebp + 0xc], 8 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBC6: jb 0x2cebf4 */
    if (CC_B(fl)) goto L_2CEBF4;
    /* 2CEBC8: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_2CEBCB: ;
    /* 2CEBCB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBCD: jne 0x2cebe3 */
    if (CC_NE(fl)) goto L_2CEBE3;
    /* 2CEBCF: mov ecx, edi */
    ecx = edi;
    /* 2CEBD1: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEBD6: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CEBD9: cmp dword ptr [ebp + 0x10], 6 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBDD: jb 0x2cebcb */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CEBCB; }
    /* 2CEBDF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBE1: je 0x2cebe9 */
    if (CC_E(fl)) goto L_2CEBE9;
L_2CEBE3: ;
    /* 2CEBE3: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2CEBE6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEBE7: jmp 0x2cec0f */
    goto L_2CEC0F;
L_2CEBE9: ;
    /* 2CEBE9: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 2CEBEC: mov dword ptr [eax], 8 */
    U32((eax), 0) = (uint32_t)(0x8u);
    /* 2CEBF2: jmp 0x2cec14 */
    goto L_2CEC14;
L_2CEBF4: ;
    /* 2CEBF4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2CEBF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEBF7: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CEBFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEBFE: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 2CEC01: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2CEC03: jne 0x2cec14 */
    if (CC_NE(fl)) goto L_2CEC14;
    /* 2CEC05: mov ecx, edi */
    ecx = edi;
    /* 2CEC07: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEC0C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2CEC0F: ;
    /* 2CEC0F: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 2CEC12: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2CEC14: ;
    /* 2CEC14: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2CEC16: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEC17: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CEC1C: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 2CEC1F: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC22: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2CEC24: ;
    /* 2CEC24: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2CEC27: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEC29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEC2A: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CEC2F: mov ecx, edi */
    ecx = edi;
    /* 2CEC31: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 2CEC34: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEC39: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 2CEC3C: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 2CEC3F: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEC41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEC42: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CEC47: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC4B: mov edi, eax */
    edi = eax;
L_2CEC4D: ;
    /* 2CEC4D: je 0x2cec51 */
    if (CC_E(fl)) goto L_2CEC51;
    /* 2CEC4F: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
L_2CEC51: ;
    /* 2CEC51: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CEC54: add ecx, dword ptr [ebp + 0x10] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC57: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 2CEC59: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CEC5A: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC5C: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2CEC5F: jbe 0x2cec64 */
    if (CC_BE(fl)) goto L_2CEC64;
    /* 2CEC61: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_2CEC64: ;
    /* 2CEC64: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 2CEC67: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CEC6A: movzx eax, byte ptr [ecx + eax] */
    eax = U8((ecx + eax), 0);
    /* 2CEC6E: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC71: jbe 0x2cec80 */
    if (CC_BE(fl)) goto L_2CEC80;
    /* 2CEC73: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC75: mov ecx, eax */
    ecx = eax;
    /* 2CEC77: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC7A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEC7B: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC7D: or dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
L_2CEC80: ;
    /* 2CEC80: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2CEC83: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 2CEC86: imul ecx, edi */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CEC89: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC8B: jle 0x2cec92 */
    if (CC_LE(fl)) goto L_2CEC92;
    /* 2CEC8D: add ecx, dword ptr [ebp - 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC90: jmp 0x2cec95 */
    goto L_2CEC95;
L_2CEC92: ;
    /* 2CEC92: sub ecx, dword ptr [ebp - 8] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2CEC95: ;
    /* 2CEC95: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CEC98: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEC9A: mov word ptr [edx + eax*2], cx */
    U16((edx + eax * 2), 0) = (uint16_t)(LO16(ecx));
    /* 2CEC9E: je 0x2ceb01 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2CEB01; }
    /* 2CECA4: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2CECA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CECA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CECA9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CECAA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CECAB: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
