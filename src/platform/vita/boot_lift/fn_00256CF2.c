/* 0x00256CF2 — elevado automáticamente de 671 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255BBD(void);
extern void fn_00257767(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00256CF2(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6900);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 576 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_256CF2: ;
    /* 256CF2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256CF3: mov ebp, esp */
    ebp = esp;
    /* 256CF5: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 256CF8: mov eax, dword ptr [0x376f84] */
    eax = U32(0x00376F84u, 0);
    /* 256CFD: mov ecx, dword ptr [0x376f84] */
    ecx = U32(0x00376F84u, 0);
    /* 256D03: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256D05: add ecx, dword ptr [0x376f84] */
    ecx = lf_add(&fl, ecx, U32(0x00376F84u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256D0B: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256D0E: jle 0x256d17 */
    if (CC_LE(fl)) goto L_256D17;
    /* 256D10: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 256D15: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 256D16: ret  */
    goto Lret;
L_256D17: ;
    /* 256D17: mov eax, dword ptr [0x376f74] */
    eax = U32(0x00376F74u, 0);
    /* 256D1C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D1D: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 256D20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D21: movzx esi, word ptr [0x376f70] */
    esi = U16(0x00376F70u, 0);
    /* 256D28: add esi, dword ptr [ebx] */
    esi = lf_add(&fl, esi, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256D2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D2B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256D2D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256D2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D2F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 256D31: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D32: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 256D35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D36: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D38: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D3B: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256D40: mov ecx, dword ptr [0x376f84] */
    ecx = U32(0x00376F84u, 0);
    /* 256D46: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256D49: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256D4B: jle 0x256d8a */
    if (CC_LE(fl)) goto L_256D8A;
    /* 256D4D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_256D4F: ;
    /* 256D4F: movzx ecx, word ptr [eax*2 + 0x376f9c] */
    ecx = U16((eax * 2 + 0x376F9Cu), 0);
    /* 256D57: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256D59: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256D5B: mov cx, word ptr [eax*4 + 0x376f80] */
    SET_LO16(ecx, U16((eax * 4 + 0x376F80u), 0));
    /* 256D63: dec cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_dec(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256D65: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256D67: lea eax, [ebp + eax*2 - 0xa] */
    eax = (ebp + eax * 2 + 0xFFFFFFF6u);
    /* 256D6B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D6C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 256D6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D71: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256D74: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256D79: mov ecx, dword ptr [0x376f84] */
    ecx = U32(0x00376F84u, 0);
    /* 256D7F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256D82: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256D83: movsx eax, di */
    eax = SX16(LO16(edi));
    /* 256D86: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256D88: jl 0x256d4f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256D4F; }
L_256D8A: ;
    /* 256D8A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256D8C: cmp dword ptr [0x376f84], eax */
    (void)lf_sub(&fl, U32(0x00376F84u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256D92: lea edi, [ecx + 1] */
    edi = (ecx + 0x1u);
    /* 256D95: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 256D98: jle 0x256dd8 */
    if (CC_LE(fl)) goto L_256DD8;
L_256D9A: ;
    /* 256D9A: movzx ecx, word ptr [eax*2 + 0x376f9c] */
    ecx = U16((eax * 2 + 0x376F9Cu), 0);
    /* 256DA2: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256DA4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256DA6: mov cx, word ptr [eax*4 + 0x376f80] */
    SET_LO16(ecx, U16((eax * 4 + 0x376F80u), 0));
    /* 256DAE: dec cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_dec(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256DB0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256DB2: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 256DB4: lea eax, [ebp + eax*2 - 0xc] */
    eax = (ebp + eax * 2 + 0xFFFFFFF4u);
    /* 256DB8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256DB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 256DBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256DBC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256DBD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256DBE: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256DC1: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256DC6: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256DC9: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 256DCC: movsx eax, word ptr [ebp + 0xc] */
    eax = SX16(U16((ebp + 0xCu), 0));
    /* 256DD0: cmp eax, dword ptr [0x376f84] */
    (void)lf_sub(&fl, eax, U32(0x00376F84u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256DD6: jl 0x256d9a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256D9A; }
L_256DD8: ;
    /* 256DD8: add edi, dword ptr [0x376f84] */
    edi = lf_add(&fl, edi, U32(0x00376F84u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256DDE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256DE0: cmp dword ptr [0x376f84], eax */
    (void)lf_sub(&fl, U32(0x00376F84u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256DE6: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 256DE9: jle 0x256e29 */
    if (CC_LE(fl)) goto L_256E29;
L_256DEB: ;
    /* 256DEB: movzx ecx, word ptr [eax*2 + 0x376f9c] */
    ecx = U16((eax * 2 + 0x376F9Cu), 0);
    /* 256DF3: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256DF5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256DF7: mov cx, word ptr [eax*4 + 0x376f80] */
    SET_LO16(ecx, U16((eax * 4 + 0x376F80u), 0));
    /* 256DFF: dec cx */
    { uint32_t lf_c = fl.cf;
      SET_LO16(ecx, lf_dec(&fl, LO16(ecx), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256E01: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256E03: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 256E05: lea eax, [ebp + eax*2 - 0xc] */
    eax = (ebp + eax * 2 + 0xFFFFFFF4u);
    /* 256E09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256E0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 256E0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256E0D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256E0E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256E0F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256E12: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256E17: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256E1A: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 256E1D: movsx eax, word ptr [ebp + 0xc] */
    eax = SX16(U16((ebp + 0xCu), 0));
    /* 256E21: cmp eax, dword ptr [0x376f84] */
    (void)lf_sub(&fl, eax, U32(0x00376F84u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256E27: jl 0x256deb */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256DEB; }
L_256E29: ;
    /* 256E29: movsx ecx, word ptr [ebp - 0xc] */
    ecx = SX16(U16((ebp + 0xFFFFFFF4u), 0));
    /* 256E2D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 256E30: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 256E33: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 256E36: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 256E39: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256E3B: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256E3D: mov dword ptr [ebp + 0xc], 0x10 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x10u);
L_256E44: ;
    /* 256E44: cmp word ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x20u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 256E49: jne 0x256e7e */
    if (CC_NE(fl)) goto L_256E7E;
    /* 256E4B: lea edi, [ecx + 0x3779b8] */
    edi = (ecx + 0x3779B8u);
    /* 256E51: movzx ebx, word ptr [edi - 0x20] */
    ebx = U16((edi + 0xFFFFFFE0u), 0);
    /* 256E55: movzx edi, word ptr [edi] */
    edi = U16((edi), 0);
    /* 256E58: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 256E5B: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256E5E: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 256E61: fmul dword ptr [0x377034] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00377034u, 0))));
    /* 256E67: fadd dword ptr [0x377038] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00377038u, 0))));
    /* 256E6D: fild dword ptr [ebp - 4] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256E70: fmul dword ptr [0x377034] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00377034u, 0))));
    /* 256E76: fadd dword ptr [0x377038] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x00377038u, 0))));
    /* 256E7C: jmp 0x256eb0 */
    goto L_256EB0;
L_256E7E: ;
    /* 256E7E: movzx edi, word ptr [ecx + 0x377198] */
    edi = U16((ecx + 0x377198u), 0);
    /* 256E85: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 256E88: movzx edi, word ptr [ecx + 0x3771b8] */
    edi = U16((ecx + 0x3771B8u), 0);
    /* 256E8F: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256E92: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 256E95: fmul dword ptr [0x37702c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0037702Cu, 0))));
    /* 256E9B: fadd dword ptr [0x377030] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00377030u, 0))));
    /* 256EA1: fild dword ptr [ebp - 4] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256EA4: fmul dword ptr [0x37702c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0037702Cu, 0))));
    /* 256EAA: fadd dword ptr [0x377030] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x00377030u, 0))));
L_256EB0: ;
    /* 256EB0: fld1  */
    fp[2] = x87_r24(1.0);
    /* 256EB2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256EB3: fsub st(2) */
    fp[2] = x87_sub(fp[2], fp[0]);
    /* 256EB5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256EB6: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 256EB8: fld st(2) */
    fp[3] = fp[0];
    /* 256EBA: fmul dword ptr [eax + esi] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((eax + esi), 0))));
    /* 256EBD: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 256EBF: fstp dword ptr [eax + edx] */
    U32((eax + edx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 256EC2: fld1  */
    fp[2] = x87_r24(1.0);
    /* 256EC4: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 256EC6: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 256EC8: fld st(1) */
    fp[3] = fp[1];
    /* 256ECA: fmul dword ptr [eax + esi] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((eax + esi), 0))));
    /* 256ECD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256ED0: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 256ED3: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 256ED5: fstp dword ptr [eax + edx + 0x3c] */
    U32((eax + edx + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 256ED9: fstp st(0) */
    /* 256EDB: fstp st(0) */
    /* 256EDD: jne 0x256e44 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_256E44; }
    /* 256EE3: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 256EE6: push 0x37700c */
    esp -= 4;
    P_U32(esp, 0) = 0x37700Cu;
    /* 256EEB: push 0x377010 */
    esp -= 4;
    P_U32(esp, 0) = 0x377010u;
    /* 256EF0: push dword ptr [0x376f88] */
    { uint32_t lf_v = U32(0x00376F88u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256EF6: lea eax, [ebp - 0xa] */
    eax = (ebp + 0xFFFFFFF6u);
    /* 256EF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256EFA: push 0x376f80 */
    esp -= 4;
    P_U32(esp, 0) = 0x376F80u;
    /* 256EFF: push dword ptr [0x376f84] */
    { uint32_t lf_v = U32(0x00376F84u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F05: push 0x381b80 */
    esp -= 4;
    P_U32(esp, 0) = 0x381B80u;
    /* 256F0A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F0B: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 256F10: mov esi, dword ptr [0x376f84] */
    esi = U32(0x00376F84u, 0);
    /* 256F16: push 0x377004 */
    esp -= 4;
    P_U32(esp, 0) = 0x377004u;
    /* 256F1B: push 0x377008 */
    esp -= 4;
    P_U32(esp, 0) = 0x377008u;
    /* 256F20: push dword ptr [0x376f8c] */
    { uint32_t lf_v = U32(0x00376F8Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F26: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256F27: lea eax, [ebp + esi*2 - 0xc] */
    eax = (ebp + esi * 2 + 0xFFFFFFF4u);
    /* 256F2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F2C: mov eax, dword ptr [0x376f78] */
    eax = U32(0x00376F78u, 0);
    /* 256F31: push 0x376f80 */
    esp -= 4;
    P_U32(esp, 0) = 0x376F80u;
    /* 256F36: push dword ptr [0x376f84] */
    { uint32_t lf_v = U32(0x00376F84u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F3C: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 256F3F: push 0x381680 */
    esp -= 4;
    P_U32(esp, 0) = 0x381680u;
    /* 256F44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F45: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 256F4A: mov eax, dword ptr [0x376f84] */
    eax = U32(0x00376F84u, 0);
    /* 256F4F: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 256F52: push 0x376ffc */
    esp -= 4;
    P_U32(esp, 0) = 0x376FFCu;
    /* 256F57: push 0x377000 */
    esp -= 4;
    P_U32(esp, 0) = 0x377000u;
    /* 256F5C: push dword ptr [0x376f90] */
    { uint32_t lf_v = U32(0x00376F90u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F62: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256F64: lea eax, [ebp + eax*2 - 0xc] */
    eax = (ebp + eax * 2 + 0xFFFFFFF4u);
    /* 256F68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F69: mov eax, dword ptr [0x376f7c] */
    eax = U32(0x00376F7Cu, 0);
    /* 256F6E: push 0x376f80 */
    esp -= 4;
    P_U32(esp, 0) = 0x376F80u;
    /* 256F73: push dword ptr [0x376f84] */
    { uint32_t lf_v = U32(0x00376F84u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F79: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 256F7C: push 0x381080 */
    esp -= 4;
    P_U32(esp, 0) = 0x381080u;
    /* 256F81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F82: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 256F87: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 256F8A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 256F8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 256F8C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256F8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 256F8F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 256F90: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
