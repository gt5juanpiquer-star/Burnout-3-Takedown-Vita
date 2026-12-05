/* 0x00149A70 — elevado automáticamente de 731 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00149490(void);
extern void fn_001495B0(void);
extern void fn_0014A0F0(void);
extern void fn_00159170(void);
extern void fn_001593A0(void);
extern void fn_00159580(void);
extern void fn_00159670(void);
extern void fn_00159820(void);
extern void fn_001598E0(void);
extern void fn_00244145(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00149A70(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3240);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1184), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 1184 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_149A70: ;
    /* 149A70: sub esp, 0x400 */
    esp = lf_sub(&fl, esp, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 149A76: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149A77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149A78: mov esi, dword ptr [esp + 0x40c] */
    esi = P_U32((esp + 0x40Cu), 0);
    /* 149A7F: mov al, byte ptr [esi + 0x19a8] */
    SET_LO8(eax, U8((esi + 0x19A8u), 0));
    /* 149A85: mov ebp, ecx */
    ebp = ecx;
    /* 149A87: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149A89: mov al, byte ptr [ebp + 0x5f] */
    SET_LO8(eax, U8((ebp + 0x5Fu), 0));
    /* 149A8C: jne 0x149aa7 */
    if (CC_NE(fl)) goto L_149AA7;
    /* 149A8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149A90: je 0x149d40 */
    if (CC_E(fl)) goto L_149D40;
    /* 149A96: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 149A99: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32((eax + 0x10u), 0))();
    /* 149A9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 149A9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 149A9E: add esp, 0x400 */
    esp = lf_add(&fl, esp, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 149AA4: ret 0x10 */
    goto Lret;
L_149AA7: ;
    /* 149AA7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149AA9: jne 0x149ab3 */
    if (CC_NE(fl)) goto L_149AB3;
    /* 149AAB: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 149AAE: mov ecx, ebp */
    ecx = ebp;
    /* 149AB0: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
L_149AB3: ;
    /* 149AB3: mov al, byte ptr [ebp + 0x60] */
    SET_LO8(eax, U8((ebp + 0x60u), 0));
    /* 149AB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 149AB8: jne 0x149d40 */
    if (CC_NE(fl)) goto L_149D40;
    /* 149ABE: mov eax, dword ptr [esp + 0x414] */
    eax = P_U32((esp + 0x414u), 0);
    /* 149AC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149AC6: mov eax, esi */
    eax = esi;
    /* 149AC8: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 149ACC: call 0x159820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00159820)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 149AD1: cmp dword ptr [0x4d573c], -1 */
    (void)lf_sub(&fl, U32(0x004D573Cu, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 149AD8: je 0x149bf7 */
    if (CC_E(fl)) goto L_149BF7;
    /* 149ADE: movss xmm0, dword ptr [ebp + 0x48] */
    xm0.u[0] = U32((ebp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149AE3: addss xmm0, dword ptr [0x3b1f90] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1F90u, 0);
    /* 149AEB: movss dword ptr [ebp + 0x48], xmm0 */
    U32((ebp + 0x48u), 0) = xm0.u[0];
    /* 149AF0: mov eax, dword ptr [0x73c9c0] */
    eax = U32(0x0073C9C0u, 0);
    /* 149AF5: mov ecx, dword ptr [eax + 0x1488] */
    ecx = U32((eax + 0x1488u), 0);
    /* 149AFB: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 149AFF: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 149B03: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 149B09: fmul qword ptr [0x3b1f88] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B1F88u));
    /* 149B0F: movss xmm0, dword ptr [eax + 0x146c] */
    xm0.u[0] = U32((eax + 0x146Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149B17: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 149B1D: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 149B21: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 149B25: fmul qword ptr [0x3b1f80] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B1F80u));
    /* 149B2B: fadd qword ptr [0x3b1f78] */
    fp[0] = x87_add(fp[0], lf_ldd(0x003B1F78u));
    /* 149B31: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 149B35: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 149B39: fstp qword ptr [esp + 0x20] */
    lf_std((esp + 0x20u), fp[0]);
    /* 149B3D: call 0x244145 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00244145)();
    /* 149B42: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 149B43: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 149B48: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 149B4A: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 149B4E: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 149B52: fmul dword ptr [0x3b1d54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1D54u, 0))));
    /* 149B58: fadd qword ptr [0x3b1f70] */
    fp[0] = x87_add(fp[0], lf_ldd(0x003B1F70u));
    /* 149B5E: fld qword ptr [esp + 0x20] */
    fp[1] = lf_ldd((esp + 0x20u));
    /* 149B62: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 149B64: fstp st(0) */
    /* 149B66: jbe 0x149b86 */
    if (CC_BE(fl)) goto L_149B86;
    /* 149B68: call 0x244145 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00244145)();
    /* 149B6D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 149B6E: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 149B73: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 149B75: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 149B79: mulss xmm0, dword ptr [0x3b1f68] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1F68u, 0);
    /* 149B81: movss dword ptr [ebp + 0x48], xmm0 */
    U32((ebp + 0x48u), 0) = xm0.u[0];
L_149B86: ;
    /* 149B86: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149B8E: comiss xmm0, dword ptr [ebp + 0x48] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x48u), 0));
    /* 149B92: jbe 0x149ba4 */
    if (CC_BE(fl)) goto L_149BA4;
    /* 149B94: movss xmm1, dword ptr [0x3b1a8c] */
    xm1.u[0] = U32(0x003B1A8Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149B9C: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 149BA2: jmp 0x149bf1 */
    goto L_149BF1;
L_149BA4: ;
    /* 149BA4: movss xmm1, dword ptr [0x39b670] */
    xm1.u[0] = U32(0x0039B670u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149BAC: comiss xmm1, dword ptr [ebp + 0x48] */
    lf_comiss(&fl, xm1.f[0], F32((ebp + 0x48u), 0));
    /* 149BB0: jbe 0x149bd7 */
    if (CC_BE(fl)) goto L_149BD7;
    /* 149BB2: movss xmm1, dword ptr [ebp + 0x48] */
    xm1.u[0] = U32((ebp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149BB7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 149BBB: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 149BC1: addss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x14u), 0);
    /* 149BC7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149BCF: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 149BD5: jmp 0x149bf1 */
    goto L_149BF1;
L_149BD7: ;
    /* 149BD7: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 149BDB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 149BDE: fld dword ptr [ebp + 0x48] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x48u), 0)));
    /* 149BE1: fsub qword ptr [0x3b1f60] */
    fp[1] = x87_sub(fp[1], lf_ldd(0x003B1F60u));
    /* 149BE7: fmul dword ptr [esp + 0x10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 149BEB: fsubp st(1) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 149BED: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_149BF1: ;
    /* 149BF1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
L_149BF7: ;
    /* 149BF7: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 149BFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149BFB: lea edx, [ebp + 8] */
    edx = (ebp + 0x8u);
    /* 149BFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149BFF: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 149C03: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 149C07: call 0x1598e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001598E0)(eax, ecx, edx);
    /* 149C0C: mov edi, esi */
    edi = esi;
    /* 149C0E: lea ebx, [esp + 0x34] */
    ebx = (esp + 0x34u);
    /* 149C12: mov ecx, ebp */
    ecx = ebp;
    /* 149C14: call 0x149490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00149490)(ecx, ebx, edi);
    /* 149C19: mov eax, esi */
    eax = esi;
    /* 149C1B: mov edi, ebp */
    edi = ebp;
    /* 149C1D: call 0x1495b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001495B0)(eax, ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 149C22: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 149C25: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 149C29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149C2A: mov eax, ebx */
    eax = ebx;
    /* 149C2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149C2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149C2E: call 0x159170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00159170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 149C33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149C34: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 149C38: lea ebx, [esp + 0x34] */
    ebx = (esp + 0x34u);
    /* 149C3C: mov eax, esi */
    eax = esi;
    /* 149C3E: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 149C46: call 0x14a0f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0014A0F0)(eax, ebx, edi, P_U32(esp, 0));
    esp += 4;
    /* 149C4B: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 149C4E: mov cl, byte ptr [edx + 0x40] */
    SET_LO8(ecx, U8((edx + 0x40u), 0));
    /* 149C51: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 149C53: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 149C55: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 149C59: jbe 0x149d2f */
    if (CC_BE(fl)) goto L_149D2F;
    /* 149C5F: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 149C63: lea ebx, [esp + 0x50] */
    ebx = (esp + 0x50u);
    /* 149C67: lea eax, [ebp + 0x68] */
    eax = (ebp + 0x68u);
    /* 149C6A: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 149C6E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_149C72: ;
    /* 149C72: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 149C75: mov edx, dword ptr [ecx + 0x3c] */
    edx = U32((ecx + 0x3Cu), 0);
    /* 149C78: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 149C7C: movzx eax, byte ptr [edx + eax + 0xd] */
    eax = U8((edx + eax + 0xDu), 0);
    /* 149C81: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 149C84: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 149C87: je 0x149cc0 */
    if (CC_E(fl)) goto L_149CC0;
    /* 149C89: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149C8A: je 0x149cac */
    if (CC_E(fl)) goto L_149CAC;
    /* 149C8C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149C8D: jne 0x149cfa */
    if (CC_NE(fl)) goto L_149CFA;
    /* 149C8F: mov ecx, dword ptr [esp + 0x418] */
    ecx = P_U32((esp + 0x418u), 0);
    /* 149C96: mov ebx, dword ptr [ebp + 0x98] */
    ebx = U32((ebp + 0x98u), 0);
    /* 149C9C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 149CA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149CA1: call 0x159670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00159670)(eax, ebx, esi, P_U32(esp, 0));
    esp += 4;
    /* 149CA6: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 149CAA: jmp 0x149cf3 */
    goto L_149CF3;
L_149CAC: ;
    /* 149CAC: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 149CB0: mov eax, edi */
    eax = edi;
    /* 149CB2: mov ecx, ebx */
    ecx = ebx;
    /* 149CB4: call 0x159580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00159580)(eax, ecx);
    /* 149CB9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149CBA: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 149CBE: jmp 0x149cfa */
    goto L_149CFA;
L_149CC0: ;
    /* 149CC0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 149CC4: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149CCA: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 149CCE: mulss xmm0, dword ptr [esp + 0x418] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x418u), 0);
    /* 149CD7: mulss xmm0, dword ptr [esp + 0x420] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x420u), 0);
    /* 149CE0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149CE1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149CE2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 149CE4: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 149CE9: mov edi, esi */
    edi = esi;
    /* 149CEB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 149CEC: mov esi, ebx */
    esi = ebx;
    /* 149CEE: call 0x1593a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001593A0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
L_149CF3: ;
    /* 149CF3: mov esi, dword ptr [esp + 0x414] */
    esi = P_U32((esp + 0x414u), 0);
L_149CFA: ;
    /* 149CFA: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 149CFE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 149D02: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 149D06: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 149D09: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 149D0C: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 149D10: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 149D13: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 149D17: movzx ecx, byte ptr [edx + 0x40] */
    ecx = U8((edx + 0x40u), 0);
    /* 149D1B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 149D1C: add ebx, 0x50 */
    ebx = lf_add(&fl, ebx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 149D1F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 149D21: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 149D25: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 149D29: jb 0x149c72 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_149C72; }
L_149D2F: ;
    /* 149D2F: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 149D33: mov ecx, 7 */
    ecx = 0x7u;
    /* 149D38: lea esi, [esp + 0x34] */
    esi = (esp + 0x34u);
    /* 149D3C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 149D3E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 149D3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_149D40: ;
    /* 149D40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 149D41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 149D42: add esp, 0x400 */
    esp = lf_add(&fl, esp, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 149D48: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
