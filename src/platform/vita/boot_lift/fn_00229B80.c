/* 0x00229B80 — elevado automáticamente de 695 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00229AA0(void);
extern void fn_0022D770(void);
extern void fn_0022D8B0(void);
extern void fn_0022DB50(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00229B80(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6109);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_229B80: ;
    /* 229B80: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 229B84: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 229B87: fcomp dword ptr [0x36c650] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x0036C650u, 0))));
    /* 229B8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229B8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229B8F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 229B91: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 229B94: jne 0x229bb1 */
    if (CC_NE(fl)) goto L_229BB1;
    /* 229B96: mov esi, 0x371880 */
    esi = 0x371880u;
    /* 229B9B: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 229B9F: mov dword ptr [esp + 0xc], 0x3c6290 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3C6290u);
    /* 229BA7: mov dword ptr [esp + 0x18], 0x371eec */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x371EECu);
    /* 229BAF: jmp 0x229bcd */
    goto L_229BCD;
L_229BB1: ;
    /* 229BB1: mov dword ptr [esp + 8], 0x3718b0 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x3718B0u);
    /* 229BB9: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 229BBD: mov dword ptr [esp + 0xc], 0x3c62a8 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3C62A8u);
    /* 229BC5: mov dword ptr [esp + 0x18], 0x37233c */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x37233Cu);
L_229BCD: ;
    /* 229BCD: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 229BD1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229BD2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229BD4: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229BD7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229BD8: mov dword ptr [esp + 0x24], 0x372698 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x372698u);
    /* 229BE0: mov dword ptr [esp + 0x28], 0x37296c */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x37296Cu);
    /* 229BE8: mov dword ptr [esp + 0x2c], 0x372c00 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0x372C00u);
    /* 229BF0: jl 0x229c69 */
    if (CC_L(fl)) goto L_229C69;
    /* 229BF2: mov edi, dword ptr [esp + 0x64] */
    edi = P_U32((esp + 0x64u), 0);
    /* 229BF6: lea ebp, [esp + 0x34] */
    ebp = (esp + 0x34u);
    /* 229BFA: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229BFC: mov dword ptr [esp + 0x70], ebp */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebp);
    /* 229C00: lea ebx, [esp + 0x30] */
    ebx = (esp + 0x30u);
    /* 229C04: lea ecx, [edi + 0xc] */
    ecx = (edi + 0xCu);
    /* 229C07: lea ebp, [esp + 0x38] */
    ebp = (esp + 0x38u);
    /* 229C0B: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229C0D: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229C0F: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229C11: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 229C14: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 229C18: jmp 0x229c20 */
    goto L_229C20;
L_229C20: ;
    /* 229C20: fld dword ptr [ecx - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0)));
    /* 229C23: mov ebp, dword ptr [esp + 0x70] */
    ebp = P_U32((esp + 0x70u), 0);
    /* 229C27: fsub dword ptr [eax - 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 229C2A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229C2D: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229C30: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229C33: fstp dword ptr [esp + edx*4 + 0x20] */
    U32((esp + edx * 4 + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229C37: fld dword ptr [edi + eax - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((edi + eax + 0xFFFFFFF0u), 0)));
    /* 229C3B: fsub dword ptr [eax - 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF0u), 0))));
    /* 229C3E: fstp dword ptr [ebx + eax - 0x10] */
    U32((ebx + eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229C42: fld dword ptr [ecx - 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFECu), 0)));
    /* 229C45: fsub dword ptr [eax - 0xc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 229C48: fstp dword ptr [eax + ebp - 0x10] */
    U32((eax + ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229C4C: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 229C50: fld dword ptr [ecx - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF0u), 0)));
    /* 229C53: fsub dword ptr [eax - 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 229C56: fstp dword ptr [eax + ebp - 0x10] */
    U32((eax + ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229C5A: mov ebp, dword ptr [esp + 0x6c] */
    ebp = P_U32((esp + 0x6Cu), 0);
    /* 229C5E: add ebp, -3 */
    ebp = lf_add(&fl, ebp, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 229C61: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 229C63: jl 0x229c20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_229C20; }
    /* 229C65: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
L_229C69: ;
    /* 229C69: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229C6B: jge 0x229c90 */
    if (CC_GE(fl)) goto L_229C90;
    /* 229C6D: mov edi, dword ptr [esp + 0x64] */
    edi = P_U32((esp + 0x64u), 0);
    /* 229C71: lea ebx, [esp + 0x30] */
    ebx = (esp + 0x30u);
    /* 229C75: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229C77: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229C79: lea eax, [esi + edx*4] */
    eax = (esi + edx * 4);
    /* 229C7C: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229C7E: mov edi, edi */
    edi = edi;
L_229C80: ;
    /* 229C80: fld dword ptr [eax + edi] */
    fp[0] = x87_ld(xb_u2f(U32((eax + edi), 0)));
    /* 229C83: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229C86: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229C87: fsub dword ptr [eax - 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 229C8A: fstp dword ptr [eax + ebx - 4] */
    U32((eax + ebx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229C8E: jne 0x229c80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_229C80; }
L_229C90: ;
    /* 229C90: mov ebp, dword ptr [esp + 0x68] */
    ebp = P_U32((esp + 0x68u), 0);
    /* 229C94: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 229C98: mov dword ptr [esp + 0x70], eax */
    P_U32((esp + 0x70u), 0) = (uint32_t)(eax);
    /* 229C9C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 229CA0: mov edi, 0x3c62c0 */
    edi = 0x3C62C0u;
    /* 229CA5: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 229CA9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 229CAB: sub edi, 0x10 */
    edi = lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229CAE: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229CB0: lea esi, [esp + 0x30] */
    esi = (esp + 0x30u);
    /* 229CB4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 229CB8: jmp 0x229cc0 */
    goto L_229CC0;
L_229CBA: ;
    /* 229CBA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 229CBE: mov edi, edi */
    edi = edi;
L_229CC0: ;
    /* 229CC0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 229CC2: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 229CC6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229CC7: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* 229CCB: mov eax, dword ptr [eax + edx] */
    eax = U32((eax + edx), 0);
    /* 229CCE: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 229CD2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229CD3: call 0x229aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00229AA0)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 229CD8: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 229CDA: fsub dword ptr [esp + 0x20] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 229CDE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 229CE1: cmp edi, 0x3c62c0 */
    (void)lf_sub(&fl, edi, 0x3C62C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 229CE7: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229CE9: fld dword ptr [esp + ebx*4 + 0x34] */
    fp[0] = x87_ld(xb_u2f(U32((esp + ebx * 4 + 0x34u), 0)));
    /* 229CED: fsub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 229CF1: fstp dword ptr [esp + ebx*4 + 0x34] */
    U32((esp + ebx * 4 + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229CF5: jge 0x229d2a */
    if (CC_GE(fl)) goto L_229D2A;
    /* 229CF7: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 229CFB: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 229CFD: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 229D00: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 229D03: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D04: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 229D07: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D08: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 229D0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D0C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 229D0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D10: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 229D13: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D14: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 229D17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D18: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 229D1A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D1B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D1C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 229D1E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D1F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D20: call 0x22db50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0022DB50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 229D25: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 229D28: jmp 0x229d56 */
    goto L_229D56;
L_229D2A: ;
    /* 229D2A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 229D2C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 229D2E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 229D31: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D32: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D33: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D34: call 0x22d770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022D770)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 229D39: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 229D3C: mov dword ptr [ebp + 4], 0 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x0u);
    /* 229D43: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 229D45: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 229D47: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 229D4A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D4B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229D4E: call 0x22d8b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022D8B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 229D53: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
L_229D56: ;
    /* 229D56: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 229D5A: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 229D5E: fadd dword ptr [esi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 229D60: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D63: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D66: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229D67: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229D6A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D6D: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 229D71: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D74: fadd dword ptr [esi] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 229D76: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229D77: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D7A: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D7D: cmp edi, 0x3c62c8 */
    (void)lf_sub(&fl, edi, 0x3C62C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D83: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229D86: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 229D8A: jl 0x229cba */
    if (CC_L(fl)) { XB_PUNTO(); goto L_229CBA; }
    /* 229D90: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 229D94: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 229D98: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 229D9A: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229D9D: jl 0x229e0e */
    if (CC_L(fl)) goto L_229E0E;
    /* 229D9F: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 229DA3: lea ebp, [esp + 0x34] */
    ebp = (esp + 0x34u);
    /* 229DA7: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229DA9: mov dword ptr [esp + 0x70], ebp */
    P_U32((esp + 0x70u), 0) = (uint32_t)(ebp);
    /* 229DAD: lea ebx, [esp + 0x30] */
    ebx = (esp + 0x30u);
    /* 229DB1: lea edx, [edi + 0xc] */
    edx = (edi + 0xCu);
    /* 229DB4: lea ebp, [esp + 0x38] */
    ebp = (esp + 0x38u);
    /* 229DB8: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229DBA: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229DBC: sub ebp, esi */
    ebp = lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 229DBE: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 229DC1: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
L_229DC5: ;
    /* 229DC5: fld dword ptr [esp + ecx*4 + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((esp + ecx * 4 + 0x30u), 0)));
    /* 229DC9: mov ebp, dword ptr [esp + 0x70] */
    ebp = P_U32((esp + 0x70u), 0);
    /* 229DCD: fadd dword ptr [edx - 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0xFFFFFFF4u), 0))));
    /* 229DD0: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229DD3: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229DD6: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 229DD9: fstp dword ptr [eax - 0x14] */
    U32((eax + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229DDC: fld dword ptr [ebx + eax - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + eax + 0xFFFFFFF0u), 0)));
    /* 229DE0: fadd dword ptr [edi + eax - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edi + eax + 0xFFFFFFF0u), 0))));
    /* 229DE4: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229DE7: fld dword ptr [eax + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0)));
    /* 229DEB: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 229DEF: fadd dword ptr [edx - 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0xFFFFFFECu), 0))));
    /* 229DF2: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229DF5: fld dword ptr [eax + ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((eax + ebp + 0xFFFFFFF0u), 0)));
    /* 229DF9: mov ebp, dword ptr [esp + 0x6c] */
    ebp = P_U32((esp + 0x6Cu), 0);
    /* 229DFD: fadd dword ptr [edx - 0x10] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0xFFFFFFF0u), 0))));
    /* 229E00: add ebp, -3 */
    ebp = lf_add(&fl, ebp, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 229E03: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 229E05: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229E08: jl 0x229dc5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_229DC5; }
    /* 229E0A: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
L_229E0E: ;
    /* 229E0E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229E10: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229E11: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229E12: jge 0x229e37 */
    if (CC_GE(fl)) goto L_229E37;
    /* 229E14: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 229E18: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 229E1C: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229E1E: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
L_229E20: ;
    /* 229E20: lea edi, [eax + ecx*4] */
    edi = (eax + ecx * 4);
    /* 229E23: fld dword ptr [esp + edi + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((esp + edi + 0x28u), 0)));
    /* 229E27: lea edi, [esi + ecx*4] */
    edi = (esi + ecx * 4);
    /* 229E2A: fadd dword ptr [esp + ecx*4 + 0x28] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + ecx * 4 + 0x28u), 0))));
    /* 229E2E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 229E2F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229E31: fstp dword ptr [esp + edi + 0x28] */
    U32((esp + edi + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229E35: jl 0x229e20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_229E20; }
L_229E37: ;
    /* 229E37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229E38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229E39: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 229E3C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
