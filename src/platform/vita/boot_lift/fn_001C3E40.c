/* 0x001C3E40 — elevado automáticamente de 791 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3190(void);
extern void fn_001B3200(void);
extern void fn_001C1310(void);
extern void fn_001C1EE0(void);
extern void fn_001C1FB0(void);
extern void fn_001C2010(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001C3E40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4060);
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
L_1C3E40: ;
    /* 1C3E40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3E41: mov ebp, esp */
    ebp = esp;
    /* 1C3E43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3E46: sub esp, 0xa4 */
    esp = lf_sub(&fl, esp, 0xA4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3E4C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3E54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3E55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3E56: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1C3E59: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 1C3E5C: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1C3E62: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1C3E68: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1C3E6E: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1C3E74: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C3E78: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3E79: je 0x1c4150 */
    if (CC_E(fl)) goto L_1C4150;
    /* 1C3E7F: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1C3E82: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3E84: je 0x1c3fb1 */
    if (CC_E(fl)) goto L_1C3FB1;
    /* 1C3E8A: mov eax, ebx */
    eax = ebx;
    /* 1C3E8C: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 1C3E91: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 1C3E94: mov edx, ebx */
    edx = ebx;
    /* 1C3E96: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1C3E9A: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3E9F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C3EA2: mulss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x40u), 0);
    /* 1C3EA7: comiss xmm0, dword ptr [eax] */
    lf_comiss(&fl, xm0.f[0], F32((eax), 0));
    /* 1C3EAA: jbe 0x1c3f35 */
    if (CC_BE(fl)) goto L_1C3F35;
    /* 1C3EB0: mov edx, 0x3a7f20 */
    edx = 0x3A7F20u;
    /* 1C3EB5: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3EBA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3EBC: cmp word ptr [ebx], ax */
    (void)lf_sub(&fl, U16((ebx), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C3EBF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1C3EC2: mulss xmm2, dword ptr [esi + 0x40] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0x40u), 0);
    /* 1C3EC7: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C3ECB: je 0x1c3edc */
    if (CC_E(fl)) goto L_1C3EDC;
    /* 1C3ECD: lea ecx, [ecx] */
    ecx = (ecx);
L_1C3ED0: ;
    /* 1C3ED0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C3ED1: cmp word ptr [ebx + eax*2], 0 */
    (void)lf_sub(&fl, U16((ebx + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C3ED6: jne 0x1c3ed0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C3ED0; }
    /* 1C3ED8: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_1C3EDC: ;
    /* 1C3EDC: mov edx, ebx */
    edx = ebx;
    /* 1C3EDE: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1C3EE2: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3EE7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1C3EEB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3EED: mulss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x40u), 0);
    /* 1C3EF2: jle 0x1c3f29 */
    if (CC_LE(fl)) goto L_1C3F29;
L_1C3EF4: ;
    /* 1C3EF4: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C3EF7: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1C3EFA: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C3EFE: comiss xmm1, dword ptr [ecx] */
    lf_comiss(&fl, xm1.f[0], F32((ecx), 0));
    /* 1C3F01: jbe 0x1c3f29 */
    if (CC_BE(fl)) goto L_1C3F29;
    /* 1C3F03: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1C3F07: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C3F08: mov word ptr [ebx + eax*2], 0 */
    U16((ebx + eax * 2), 0) = (uint16_t)(0x0u);
    /* 1C3F0E: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* 1C3F11: mov edx, ebx */
    edx = ebx;
    /* 1C3F13: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1C3F17: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C3F1C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1C3F20: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3F22: mulss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x40u), 0);
    /* 1C3F27: jg 0x1c3ef4 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C3EF4; }
L_1C3F29: ;
    /* 1C3F29: mov ecx, 0x3a7f20 */
    ecx = 0x3A7F20u;
    /* 1C3F2E: mov eax, ebx */
    eax = ebx;
    /* 1C3F30: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
L_1C3F35: ;
    /* 1C3F35: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
L_1C3F39: ;
    /* 1C3F39: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C3F3C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3F40: mulss xmm0, dword ptr [esi + 0x30] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x30u), 0);
    /* 1C3F45: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C3F4B: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3F50: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* 1C3F55: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C3F59: lea edx, [esi + 0x30] */
    edx = (esi + 0x30u);
    /* 1C3F5C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C3F62: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C3F66: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C3F6A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C3F6D: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3F71: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 1C3F77: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1C3F7D: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C3F82: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1C3F86: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C3F8A: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 1C3F90: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1C3F94: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 1C3F97: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C3F9A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1C3FA0: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1C3FA4: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1C3FA8: ja 0x1c4024 */
    if (CC_A(fl)) goto L_1C4024;
    /* 1C3FAA: jmp dword ptr [eax*4 + 0x1c4158] */
    switch (eax) {
    case 0: goto L_1C3FB5;
    case 1: goto L_1C3FDB;
    case 2: goto L_1C3FDB;
    case 3: goto L_1C4002;
    default: goto Lret;
    }
L_1C3FB1: ;
    /* 1C3FB1: mov ebx, ecx */
    ebx = ecx;
    /* 1C3FB3: jmp 0x1c3f39 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C3F39; }
L_1C3FB5: ;
    /* 1C3FB5: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C3FBA: push 0x1c2440 */
    esp -= 4;
    P_U32(esp, 0) = 0x1C2440u;
    /* 1C3FBF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FC0: lea eax, [esi + 0x20] */
    eax = (esi + 0x20u);
    /* 1C3FC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FC4: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1C3FC7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FC8: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1C3FCC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FCD: lea esi, [esp + 0x84] */
    esi = (esp + 0x84u);
    /* 1C3FD4: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1C3FD9: jmp 0x1c4024 */
    goto L_1C4024;
L_1C3FDB: ;
    /* 1C3FDB: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 1C3FDE: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C3FE3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FE4: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 1C3FE7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FE8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FE9: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1C3FED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FEE: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 1C3FF5: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* 1C3FF8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C3FF9: mov edx, ebx */
    edx = ebx;
    /* 1C3FFB: call 0x1c1fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C1FB0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1C4000: jmp 0x1c4024 */
    goto L_1C4024;
L_1C4002: ;
    /* 1C4002: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1C4005: movss xmm2, dword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C400A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C400B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C400C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C400D: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 1C4011: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4012: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* 1C4019: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C401A: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 1C401D: mov eax, ebx */
    eax = ebx;
    /* 1C401F: call 0x1c2010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C2010)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1C4024: ;
    /* 1C4024: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 1C4028: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* 1C402C: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 1C4030: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 1C4038: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1C403C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1C403F: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4044: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 1C4048: mulss xmm1, dword ptr [esp + 0x30] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x30u), 0);
    /* 1C404E: mov ecx, dword ptr [esp + 0x7c] */
    ecx = P_U32((esp + 0x7Cu), 0);
    /* 1C4052: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C4058: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C405D: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 1C4061: mulss xmm1, dword ptr [esp + 0x34] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x34u), 0);
    /* 1C4067: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C406B: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C4071: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C4075: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C407B: addss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x20u), 0);
    /* 1C4080: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C4086: movss xmm1, dword ptr [eax + 0x24] */
    xm1.u[0] = U32((eax + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C408B: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C408F: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1C4093: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C4097: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1C409B: addss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 1C40A1: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C40A7: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C40AC: mulss xmm1, dword ptr [esp + 0x38] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x38u), 0);
    /* 1C40B2: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C40B6: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1C40BC: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C40C1: mulss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x3Cu), 0);
    /* 1C40C7: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1C40CB: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1C40CF: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1C40D5: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1C40D9: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 1C40DD: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1C40E1: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1C40E5: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1C40EA: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 1C40EE: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1C40F2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1C40F5: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1C40F9: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1C40FE: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1C4102: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C4106: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1C410A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1C410E: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1C4111: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 1C4114: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1C4119: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C411D: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1C4121: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1C4125: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1C4129: lea edx, [esp + 0x90] */
    edx = (esp + 0x90u);
    /* 1C4130: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 1C4134: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 1C4138: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1C413C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C413D: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1C4141: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4142: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* 1C4146: call dword ptr [esp + 0xb4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, P_U32((esp + 0xB4u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1C414D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1C4150: ;
    /* 1C4150: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C4151: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C4152: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C4153: mov esp, ebp */
    esp = ebp;
    /* 1C4155: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C4156: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
