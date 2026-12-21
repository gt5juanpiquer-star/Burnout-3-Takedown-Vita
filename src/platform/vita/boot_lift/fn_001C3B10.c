/* 0x001C3B10 — elevado automáticamente de 789 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3190(void);
extern void fn_001B3200(void);
extern void fn_001C1310(void);
extern void fn_001C1EE0(void);
extern void fn_001C52A0(void);
extern void fn_001C5300(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001C3B10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4059);
    { static unsigned nb; if ((a_s2 < 0x10000u || a_s2 >= 0x04000000u) && nb++ < 10) { extern void boot_log(const char *, ...); extern void xk_anillo_txt2(char *, int, int, int); char ab[300]; xk_anillo_txt2(ab, 300, 0, 24); boot_log("R3B10 a0=%X a1=%X a2=%X a3=%X a4=%X a5=%X [a4+48]=%X [a4+44]=%X cadena: %s", a_s0, a_s1, a_s2, a_s3, a_s4, a_s5, U32(a_s4 + 0x48u, 0), U32(a_s4 + 0x44u, 0), ab); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1C3B10: ;
    /* 1C3B10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3B11: mov ebp, esp */
    ebp = esp;
    /* 1C3B13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3B16: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3B1C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3B24: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3B25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3B26: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1C3B29: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 1C3B2C: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1C3B32: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1C3B38: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1C3B3E: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1C3B44: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C3B48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3B49: je 0x1c3e1e */
    if (CC_E(fl)) goto L_1C3E1E;
    /* 1C3B4F: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1C3B52: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3B54: je 0x1c3c7f */
    if (CC_E(fl)) goto L_1C3C7F;
    /* 1C3B5A: mov eax, ebx */
    eax = ebx;
    /* 1C3B5C: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 1C3B61: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 1C3B64: mov edx, ebx */
    edx = ebx;
    /* 1C3B66: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1C3B6A: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3B6F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C3B72: mulss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x40u), 0);
    /* 1C3B77: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 1C3B7A: jbe 0x1c3c03 */
    if (CC_BE(fl)) goto L_1C3C03;
    /* 1C3B80: mov edx, 0x3a7f20 */
    edx = 0x3A7F20u;
    /* 1C3B85: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3B8A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3B8C: cmp word ptr [ebx], ax */
    (void)lf_sub(&fl, U16((ebx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C3B8F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1C3B92: mulss xmm2, dword ptr [esi + 0x40] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0x40u), 0);
    /* 1C3B97: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C3B9B: je 0x1c3bac */
    if (CC_E(fl)) goto L_1C3BAC;
    /* 1C3B9D: lea ecx, [ecx] */
    ecx = (ecx);
L_1C3BA0: ;
    /* 1C3BA0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C3BA1: cmp word ptr [ebx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ebx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C3BA6: jne 0x1c3ba0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C3BA0; }
    /* 1C3BA8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_1C3BAC: ;
    /* 1C3BAC: mov edx, ebx */
    edx = ebx;
    /* 1C3BAE: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1C3BB2: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3BB7: cmp dword ptr [esp + 0x18], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3BBC: mulss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x40u), 0);
    /* 1C3BC1: jle 0x1c3bf7 */
    if (CC_LE(fl)) goto L_1C3BF7;
L_1C3BC3: ;
    /* 1C3BC3: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C3BC6: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1C3BC9: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C3BCD: comiss xmm1, dword ptr [ecx] */
    lf_comiss(&fl, xm1.f[0], F32((ecx), 0));
    /* 1C3BD0: jbe 0x1c3bf7 */
    if (CC_BE(fl)) goto L_1C3BF7;
    /* 1C3BD2: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1C3BD6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C3BD7: mov word ptr [ebx + eax*2], 0 */
    U16((ebx + eax * 2), 0) = (uint16_t)(0x0u);
    /* 1C3BDD: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 1C3BE0: mov edx, ebx */
    edx = ebx;
    /* 1C3BE2: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1C3BE6: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3BEB: cmp dword ptr [esp + 0x20], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x20u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3BF0: mulss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x40u), 0);
    /* 1C3BF5: jg 0x1c3bc3 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C3BC3; }
L_1C3BF7: ;
    /* 1C3BF7: mov ecx, 0x3a7f20 */
    ecx = 0x3A7F20u;
    /* 1C3BFC: mov eax, ebx */
    eax = ebx;
    /* 1C3BFE: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
L_1C3C03: ;
    /* 1C3C03: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
L_1C3C07: ;
    /* 1C3C07: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C3C0A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3C0E: mulss xmm0, dword ptr [esi + 0x30] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x30u), 0);
    /* 1C3C13: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C3C19: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3C1E: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* 1C3C23: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C3C27: lea edx, [esi + 0x30] */
    edx = (esi + 0x30u);
    /* 1C3C2A: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C3C30: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C3C34: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C3C38: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C3C3B: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3C3F: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 1C3C45: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C3C4B: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3C50: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1C3C54: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C3C58: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 1C3C5E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1C3C62: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 1C3C65: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3C68: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C3C6E: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1C3C72: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1C3C76: ja 0x1c3cf2 */
    if (CC_A(fl)) goto L_1C3CF2;
    /* 1C3C78: jmp dword ptr [eax*4 + 0x1c3e28] */
    switch (eax) {
    case 0: goto L_1C3C83;
    case 1: goto L_1C3CA9;
    case 2: goto L_1C3CA9;
    case 3: goto L_1C3CD0;
    default: goto Lret;
    }
L_1C3C7F: ;
    /* 1C3C7F: mov ebx, ecx */
    ebx = ecx;
    /* 1C3C81: jmp 0x1c3c07 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C3C07; }
L_1C3C83: ;
    /* 1C3C83: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C3C88: push 0x1c5560 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C5560u;
    /* 1C3C8D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3C8E: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 1C3C91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3C92: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1C3C95: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3C96: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1C3C9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3C9B: lea esi, [esp + 0x84] */
    esi = (esp + 0x84u);
    /* 1C3CA2: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1C3CA7: jmp 0x1c3cf2 */
    goto L_1C3CF2;
L_1C3CA9: ;
    /* 1C3CA9: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 1C3CAC: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C3CB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CB2: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 1C3CB5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CB6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CB7: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1C3CBB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CBC: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 1C3CC3: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* 1C3CC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CC7: mov edx, ebx */
    edx = ebx;
    /* 1C3CC9: call 0x1c52a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C52A0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1C3CCE: jmp 0x1c3cf2 */
    goto L_1C3CF2;
L_1C3CD0: ;
    /* 1C3CD0: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1C3CD3: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C3CD8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CDA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CDB: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1C3CDF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CE0: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 1C3CE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3CE8: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 1C3CEB: mov eax, ebx */
    eax = ebx;
    /* 1C3CED: call 0x1c5300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C5300)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1C3CF2: ;
    /* 1C3CF2: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 1C3CF6: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* 1C3CFA: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 1C3CFE: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 1C3D06: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1C3D0A: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1C3D0D: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3D12: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1C3D16: mulss xmm1, dword ptr [esp + 0x30] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x30u), 0);
    /* 1C3D1C: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 1C3D20: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C3D26: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3D2B: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1C3D2F: mulss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x34u), 0);
    /* 1C3D35: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C3D39: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C3D3F: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C3D43: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3D49: addss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x20u), 0);
    /* 1C3D4E: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C3D54: movss xmm1, dword ptr [eax + 0x24] */
    xm1.u[0] = U32((eax + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3D59: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C3D5D: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1C3D61: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C3D65: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C3D69: addss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 1C3D6F: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C3D75: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3D7A: mulss xmm1, dword ptr [esp + 0x38] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x38u), 0);
    /* 1C3D80: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C3D84: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C3D8A: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C3D8F: mulss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x3Cu), 0);
    /* 1C3D95: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1C3D99: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C3D9D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C3DA3: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1C3DA7: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 1C3DAB: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C3DAF: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1C3DB3: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1C3DB8: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 1C3DBC: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1C3DC0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1C3DC3: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1C3DC7: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1C3DCC: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1C3DD0: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C3DD4: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1C3DD8: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1C3DDC: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1C3DDF: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 1C3DE2: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1C3DE7: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C3DEB: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1C3DEF: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1C3DF3: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1C3DF7: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 1C3DFE: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 1C3E02: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 1C3E06: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1C3E0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3E0B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1C3E0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3E10: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 1C3E14: call dword ptr [esp + 0xb4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, P_U32((esp + 0xB4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1C3E1B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1C3E1E: ;
    /* 1C3E1E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C3E1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C3E20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C3E21: mov esp, ebp */
    esp = ebp;
    /* 1C3E23: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C3E24: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
