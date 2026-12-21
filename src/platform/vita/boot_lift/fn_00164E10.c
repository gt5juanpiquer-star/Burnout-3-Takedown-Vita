/* 0x00164E10 — elevado automáticamente de 351 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013CD0(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_00164E10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3392);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_164E10: ;
    /* 164E10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164E11: mov ebp, esp */
    ebp = esp;
    /* 164E13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 164E16: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 164E19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164E1A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 164E1D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164E1E: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 164E21: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 164E24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164E25: mov edi, dword ptr [ebx + 0x34] */
    edi = U32((ebx + 0x34u), 0);
    /* 164E28: mov edx, dword ptr [edi + 0x40] */
    edx = U32((edi + 0x40u), 0);
    /* 164E2B: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 164E2D: jne 0x164e4a */
    if (CC_NE(fl)) goto L_164E4A;
    /* 164E2F: movss xmm0, dword ptr [esi + 0x14] */
    xm0.u[0] = U32((esi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164E34: addss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] + F32(0x003A82F4u, 0);
    /* 164E3C: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 164E41: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 164E43: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 164E44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164E45: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 164E46: mov esp, ebp */
    esp = ebp;
    /* 164E48: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 164E49: ret  */
    goto Lret;
L_164E4A: ;
    /* 164E4A: mov cl, byte ptr [esi + 0x18] */
    SET_LO8(ecx, U8((esi + 0x18u), 0));
    /* 164E4D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 164E4F: je 0x164e6b */
    if (CC_E(fl)) goto L_164E6B;
    /* 164E51: mov al, byte ptr [edx + 0x215] */
    SET_LO8(eax, U8((edx + 0x215u), 0));
    /* 164E57: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 164E59: je 0x164e67 */
    if (CC_E(fl)) goto L_164E67;
    /* 164E5B: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 164E5D: je 0x164e67 */
    if (CC_E(fl)) goto L_164E67;
    /* 164E5F: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 164E61: jne 0x164f66 */
    if (CC_NE(fl)) goto L_164F66;
L_164E67: ;
    /* 164E67: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 164E69: jne 0x164e87 */
    if (CC_NE(fl)) goto L_164E87;
L_164E6B: ;
    /* 164E6B: mov al, byte ptr [edx + 0x215] */
    SET_LO8(eax, U8((edx + 0x215u), 0));
    /* 164E71: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 164E73: je 0x164e7d */
    if (CC_E(fl)) goto L_164E7D;
    /* 164E75: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 164E77: je 0x164e7d */
    if (CC_E(fl)) goto L_164E7D;
    /* 164E79: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 164E7B: jne 0x164e87 */
    if (CC_NE(fl)) goto L_164E87;
L_164E7D: ;
    /* 164E7D: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164E85: jmp 0x164e8c */
    goto L_164E8C;
L_164E87: ;
    /* 164E87: movss xmm0, dword ptr [edi + 0x60] */
    xm0.u[0] = U32((edi + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_164E8C: ;
    /* 164E8C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 164E8E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 164E94: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164E9C: jne 0x164f12 */
    if (CC_NE(fl)) goto L_164F12;
    /* 164E9E: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 164EA1: movaps xmm1, xmmword ptr [ebx] */
    lf_load_ps(&xm1, (ebx));
    /* 164EA4: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 164EA7: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 164EAB: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 164EB0: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 164EB5: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 164EBD: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 164EC0: jbe 0x164ecc */
    if (CC_BE(fl)) goto L_164ECC;
    /* 164EC2: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164ECA: jmp 0x164f12 */
    goto L_164F12;
L_164ECC: ;
    /* 164ECC: movss xmm1, dword ptr [0x3a7d10] */
    xm1.u[0] = U32(0x003A7D10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 164ED4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 164ED7: jbe 0x164ee3 */
    if (CC_BE(fl)) goto L_164EE3;
    /* 164ED9: movss xmm0, dword ptr [0x3b1c30] */
    xm0.u[0] = U32(0x003B1C30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164EE1: jmp 0x164f12 */
    goto L_164F12;
L_164EE3: ;
    /* 164EE3: movss xmm1, dword ptr [0x3b1c44] */
    xm1.u[0] = U32(0x003B1C44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 164EEB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 164EEE: jbe 0x164efa */
    if (CC_BE(fl)) goto L_164EFA;
    /* 164EF0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164EF8: jmp 0x164f12 */
    goto L_164F12;
L_164EFA: ;
    /* 164EFA: movss xmm1, dword ptr [0x3a2ce8] */
    xm1.u[0] = U32(0x003A2CE8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 164F02: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 164F05: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 164F0D: ja 0x164f12 */
    if (CC_A(fl)) goto L_164F12;
    /* 164F0F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_164F12: ;
    /* 164F12: cmp dword ptr [ebp + 0xc], 2 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 164F16: jne 0x164f39 */
    if (CC_NE(fl)) goto L_164F39;
    /* 164F18: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 164F1E: mulss xmm0, dword ptr [0x3b1b28] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B28u, 0);
    /* 164F26: addss xmm0, dword ptr [esi + 0x14] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x14u), 0);
    /* 164F2B: movss dword ptr [esi + 0x14], xmm0 */
    U32((esi + 0x14u), 0) = xm0.u[0];
    /* 164F30: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 164F32: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 164F33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164F34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 164F35: mov esp, ebp */
    esp = ebp;
    /* 164F37: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 164F38: ret  */
    goto Lret;
L_164F39: ;
    /* 164F39: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 164F3E: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 164F41: movss xmm2, dword ptr [eax + 0x20] */
    xm2.u[0] = U32((eax + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 164F46: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 164F4E: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 164F52: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 164F56: mulss xmm2, dword ptr [esp + 0xc] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0xCu), 0);
    /* 164F5C: addss xmm2, dword ptr [esi + 0x14] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0x14u), 0);
    /* 164F61: movss dword ptr [esi + 0x14], xmm2 */
    U32((esi + 0x14u), 0) = xm2.u[0];
L_164F66: ;
    /* 164F66: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 164F67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164F68: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 164F6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 164F6B: mov esp, ebp */
    esp = ebp;
    /* 164F6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 164F6E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
