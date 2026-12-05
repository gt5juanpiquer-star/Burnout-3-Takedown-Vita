/* 0x00360E1F — elevado automáticamente de 427 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00360E00(void);
extern void fn_00360E15(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00360E1F(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(8661);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_360E1F: ;
    /* 360E1F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 360E20: mov ebp, esp */
    ebp = esp;
    /* 360E22: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 360E25: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 360E29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 360E2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 360E2B: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 360E2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 360E2F: mov edi, ecx */
    edi = ecx;
    /* 360E31: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 360E33: mov al, byte ptr [esi + 0x362e28] */
    SET_LO8(eax, U8((esi + 0x362E28u), 0));
    /* 360E39: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360E3B: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 360E3D: and ecx, 0x3c */
    ecx = lf_logic(&fl, ecx & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 360E40: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 360E42: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 360E45: jne 0x360e96 */
    if (CC_NE(fl)) goto L_360E96;
    /* 360E47: mov eax, esi */
    eax = esi;
    /* 360E49: call 0x360e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00360E00)(eax);
    /* 360E4E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 360E50: jne 0x360e96 */
    if (CC_NE(fl)) goto L_360E96;
    /* 360E52: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360E54: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 360E56: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360E59: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 360E5C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 360E5F: jne 0x360e68 */
    if (CC_NE(fl)) goto L_360E68;
    /* 360E61: mov dword ptr [ebp + 0x10], 1 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x1u);
L_360E68: ;
    /* 360E68: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 360E6B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360E6D: jne 0x360e82 */
    if (CC_NE(fl)) goto L_360E82;
    /* 360E6F: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 360E72: imul eax, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 360E76: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 360E79: add eax, 0x3f */
    eax = lf_add(&fl, eax, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 360E7C: and eax, 0xffffffc0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 360E7F: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
L_360E82: ;
    /* 360E82: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 360E85: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 360E88: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 360E8B: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 360E8E: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 360E91: jmp 0x360f5e */
    goto L_360F5E;
L_360E96: ;
    /* 360E96: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 360E99: call 0x360e15 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00360E15)(ecx);
    /* 360E9E: mov ecx, edi */
    ecx = edi;
    /* 360EA0: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 360EA3: call 0x360e15 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00360E15)(ecx);
    /* 360EA8: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 360EAB: mov edi, eax */
    edi = eax;
    /* 360EAD: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 360EB0: call 0x360e15 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00360E15)(ecx);
    /* 360EB5: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 360EB9: and dword ptr [ebp - 0x1c], 0 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 360EBD: mov esi, eax */
    esi = eax;
    /* 360EBF: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 360EC2: call 0x360e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00360E00)(eax);
    /* 360EC7: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 360EC9: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 360ECB: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 360ECE: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 360ED2: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 360ED5: jne 0x360ef5 */
    if (CC_NE(fl)) goto L_360EF5;
    /* 360ED7: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 360ED9: mov eax, edi */
    eax = edi;
    /* 360EDB: ja 0x360edf */
    if (CC_A(fl)) goto L_360EDF;
    /* 360EDD: mov eax, esi */
    eax = esi;
L_360EDF: ;
    /* 360EDF: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 360EE2: jbe 0x360ee9 */
    if (CC_BE(fl)) goto L_360EE9;
    /* 360EE4: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 360EE7: jmp 0x360ef1 */
    goto L_360EF1;
L_360EE9: ;
    /* 360EE9: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 360EEB: mov eax, edi */
    eax = edi;
    /* 360EED: ja 0x360ef1 */
    if (CC_A(fl)) goto L_360EF1;
    /* 360EEF: mov eax, esi */
    eax = esi;
L_360EF1: ;
    /* 360EF1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 360EF2: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_360EF5: ;
    /* 360EF5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 360EF8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 360EFA: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 360EFD: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 360F00: mov edi, esi */
    edi = esi;
    /* 360F02: je 0x360f46 */
    if (CC_E(fl)) goto L_360F46;
    /* 360F04: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_360F07: ;
    /* 360F07: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 360F0A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360F0C: jbe 0x360f10 */
    if (CC_BE(fl)) goto L_360F10;
    /* 360F0E: mov ecx, edx */
    ecx = edx;
L_360F10: ;
    /* 360F10: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 360F13: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 360F16: jbe 0x360f1b */
    if (CC_BE(fl)) goto L_360F1B;
    /* 360F18: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_360F1B: ;
    /* 360F1B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 360F1D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 360F1F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 360F20: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 360F22: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 360F24: imul eax, dword ptr [ebp - 0xc] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0xFFFFFFF4u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 360F28: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F2B: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 360F2E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 360F30: jbe 0x360f33 */
    if (CC_BE(fl)) goto L_360F33;
    /* 360F32: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_360F33: ;
    /* 360F33: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F37: jbe 0x360f3c */
    if (CC_BE(fl)) goto L_360F3C;
    /* 360F39: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_360F3C: ;
    /* 360F3C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 360F3E: jbe 0x360f41 */
    if (CC_BE(fl)) goto L_360F41;
    /* 360F40: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_360F41: ;
    /* 360F41: dec dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 360F44: jne 0x360f07 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_360F07; }
L_360F46: ;
    /* 360F46: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 360F48: je 0x360f5b */
    if (CC_E(fl)) goto L_360F5B;
    /* 360F4A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 360F4D: add eax, 0x7f */
    eax = lf_add(&fl, eax, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 360F50: and eax, 0xffffff80 */
    eax = lf_logic(&fl, eax & 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F53: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 360F56: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F58: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_360F5B: ;
    /* 360F5B: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
L_360F5E: ;
    /* 360F5E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F61: or esi, dword ptr [ebp - 0x14] */
    esi = lf_logic(&fl, esi | U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 360F64: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360F66: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F69: or esi, dword ptr [ebp - 8] */
    esi = lf_logic(&fl, esi | U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 360F6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 360F6D: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F70: or esi, dword ptr [ebp + 0x10] */
    esi = lf_logic(&fl, esi | U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 360F73: shl esi, 8 */
    esi = lf_shl(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F76: or esi, dword ptr [ebp + 0x14] */
    esi = lf_logic(&fl, esi | U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 360F79: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F7C: cmp byte ptr [ebp + 0x1c], cl */
    (void)lf_sub(&fl, U8((ebp + 0x1Cu), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 360F7F: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 360F82: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 360F83: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 360F84: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360F86: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 360F89: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F8C: neg bl */
    SET_LO8(ebx, lf_neg(&fl, LO8(ebx), 0xFFu, 0x80u));
    /* 360F8E: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 360F90: and ebx, 4 */
    ebx = lf_logic(&fl, ebx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F93: or esi, ebx */
    esi = lf_logic(&fl, esi | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 360F95: or esi, 9 */
    esi = lf_logic(&fl, esi | 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 360F98: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 360F9A: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 360F9D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360F9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 360FA0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 360FA1: je 0x360fbd */
    if (CC_E(fl)) goto L_360FBD;
    /* 360FA3: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 360FA6: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 360FA9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 360FAA: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 360FAD: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 360FAE: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 360FB0: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 360FB3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 360FB4: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 360FB6: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 360FB9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 360FBB: jmp 0x360fc3 */
    goto L_360FC3;
L_360FBD: ;
    /* 360FBD: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 360FC0: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_360FC3: ;
    /* 360FC3: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 360FC6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 360FC7: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
