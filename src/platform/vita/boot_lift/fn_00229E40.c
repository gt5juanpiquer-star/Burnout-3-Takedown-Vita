/* 0x00229E40 — elevado automáticamente de 479 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00229AA0(void);
extern void fn_0022D8B0(void);
extern void fn_0022D8E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00229E40(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6110);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_229E40: ;
    /* 229E40: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 229E44: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 229E47: fcomp dword ptr [0x36c650] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C650u, 0))));
    /* 229E4D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 229E4F: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 229E52: jne 0x229e6a */
    if (CC_NE(fl)) goto L_229E6A;
    /* 229E54: mov dword ptr [esp], 0x371880 */
    U32((esp), 0) = (uint32_t)(0x371880u);
    /* 229E5B: mov eax, 0x3c6290 */
    eax = 0x3C6290u;
    /* 229E60: mov dword ptr [esp + 0x10], 0x371eec */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x371EECu);
    /* 229E68: jmp 0x229e7e */
    goto L_229E7E;
L_229E6A: ;
    /* 229E6A: mov dword ptr [esp], 0x3718b0 */
    U32((esp), 0) = (uint32_t)(0x3718B0u);
    /* 229E71: mov eax, 0x3c62a8 */
    eax = 0x3C62A8u;
    /* 229E76: mov dword ptr [esp + 0x10], 0x37233c */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x37233Cu);
L_229E7E: ;
    /* 229E7E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229E7F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229E80: mov ebp, dword ptr [esp + 0x5c] */
    ebp = P_U32((esp + 0x5Cu), 0);
    /* 229E84: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229E85: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229E86: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 229E8A: mov edi, 0x3c62c0 */
    edi = 0x3C62C0u;
    /* 229E8F: mov edx, ecx */
    edx = ecx;
    /* 229E91: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 229E93: sub edi, 0x10 */
    edi = lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229E96: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229E98: mov dword ptr [esp + 0x24], 0x372698 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x372698u);
    /* 229EA0: mov dword ptr [esp + 0x28], 0x37296c */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x37296Cu);
    /* 229EA8: mov dword ptr [esp + 0x2c], 0x372c00 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x372C00u);
    /* 229EB0: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 229EB4: mov dword ptr [esp + 0x70], ecx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ecx);
    /* 229EB8: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 229EBC: lea esp, [esp] */
    esp = (esp);
L_229EC0: ;
    /* 229EC0: cmp edi, 0x3c62c0 */
    (void)lf_sub(&fl, edi, 0x3C62C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 229EC6: jge 0x229ef9 */
    if (CC_GE(fl)) goto L_229EF9;
    /* 229EC8: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 229ECC: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 229ECE: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 229ED1: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 229ED4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229ED5: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 229ED8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229ED9: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 229EDC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EDD: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 229EE0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EE1: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 229EE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EE5: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 229EE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EE9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 229EEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EEC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EEE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229EEF: call 0x22d8e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0022D8E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 229EF4: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 229EF7: jmp 0x229f0f */
    goto L_229F0F;
L_229EF9: ;
    /* 229EF9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 229EFB: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 229EFD: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 229F00: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 229F03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229F04: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229F05: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229F06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229F07: call 0x22d8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022D8B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 229F0C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_229F0F: ;
    /* 229F0F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 229F13: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 229F15: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 229F19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229F1A: mov ecx, dword ptr [esp + 0x78] */
    ecx = P_U32((esp + 0x78u), 0);
    /* 229F1E: mov eax, dword ptr [eax + ecx] */
    eax = U32((eax + ecx), 0);
    /* 229F21: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 229F25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229F26: call 0x229aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00229AA0)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 229F2B: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 229F2F: fadd dword ptr [esi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 229F31: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
    /* 229F35: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F38: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 229F3B: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229F3E: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F41: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 229F45: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229F46: fadd dword ptr [esi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 229F48: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F4B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F4E: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229F4F: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229F51: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F54: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F57: cmp edi, 0x3c62c8 */
    (void)lf_sub(&fl, edi, 0x3C62C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F5D: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 229F61: jl 0x229ec0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_229EC0; }
    /* 229F67: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 229F6B: mov esi, dword ptr [esp + 0x68] */
    esi = P_U32((esp + 0x68u), 0);
    /* 229F6F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229F71: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229F74: jl 0x229fe9 */
    if (CC_L(fl)) goto L_229FE9;
    /* 229F76: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 229F7A: lea ebp, [esp + 0x34] */
    ebp = (esp + 0x34u);
    /* 229F7E: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229F80: mov dword ptr [esp + 0x70], ebp */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebp);
    /* 229F84: lea ebx, [esp + 0x30] */
    ebx = (esp + 0x30u);
    /* 229F88: lea edx, [edi + 0xc] */
    edx = (edi + 0xCu);
    /* 229F8B: lea ebp, [esp + 0x38] */
    ebp = (esp + 0x38u);
    /* 229F8F: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229F91: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229F93: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229F95: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 229F98: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 229F9C: lea esp, [esp] */
    esp = (esp);
L_229FA0: ;
    /* 229FA0: fld dword ptr [esp + ecx*4 + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((esp + ecx * 4 + 0x30u), 0)));
    /* 229FA4: mov ebp, dword ptr [esp + 0x70] */
    ebp = P_U32((esp + 0x70u), 0);
    /* 229FA8: fadd dword ptr [edx - 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0xFFFFFFF4u), 0))));
    /* 229FAB: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229FAE: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229FB1: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229FB4: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229FB7: fld dword ptr [ebx + eax - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + eax + 0xFFFFFFF0u), 0)));
    /* 229FBB: fadd dword ptr [edi + eax - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi + eax + 0xFFFFFFF0u), 0))));
    /* 229FBF: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229FC2: fld dword ptr [eax + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0)));
    /* 229FC6: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 229FCA: fadd dword ptr [edx - 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0xFFFFFFECu), 0))));
    /* 229FCD: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229FD0: fld dword ptr [eax + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0)));
    /* 229FD4: mov ebp, dword ptr [esp + 0x6c] */
    ebp = P_U32((esp + 0x6Cu), 0);
    /* 229FD8: fadd dword ptr [edx - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0xFFFFFFF0u), 0))));
    /* 229FDB: add ebp, -3 */
    ebp = lf_add(&fl, ebp, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 229FDE: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 229FE0: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229FE3: jl 0x229fa0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_229FA0; }
    /* 229FE5: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
L_229FE9: ;
    /* 229FE9: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229FEB: jge 0x22a017 */
    if (CC_GE(fl)) goto L_22A017;
    /* 229FED: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 229FF1: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 229FF5: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229FF7: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229FF9: lea esp, [esp] */
    esp = (esp);
L_22A000: ;
    /* 22A000: lea edi, [eax + ecx*4] */
    edi = (eax + ecx * 4);
    /* 22A003: fld dword ptr [esp + edi + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((esp + edi + 0x30u), 0)));
    /* 22A007: lea edi, [esi + ecx*4] */
    edi = (esi + ecx * 4);
    /* 22A00A: fadd dword ptr [esp + ecx*4 + 0x30] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + ecx * 4 + 0x30u), 0))));
    /* 22A00E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22A00F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A011: fstp dword ptr [esp + edi + 0x30] */
    U32((esp + edi + 0x30u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A015: jl 0x22a000 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22A000; }
L_22A017: ;
    /* 22A017: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A018: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A019: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22A01A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22A01B: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A01E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
