/* 0x00137C90 — elevado automáticamente de 407 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00137C90(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3173);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_137C90: ;
    /* 137C90: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 137C93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137C94: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137C95: mov ebp, dword ptr [esp + 0x54] */
    ebp = P_U32((esp + 0x54u), 0);
    /* 137C99: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 137C9C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137C9E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137CA0: jne 0x137cab */
    if (CC_NE(fl)) goto L_137CAB;
    /* 137CA2: cmp dword ptr [ebp + 0x78], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137CA5: je 0x137e1f */
    if (CC_E(fl)) goto L_137E1F;
L_137CAB: ;
    /* 137CAB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137CAD: movss xmm0, dword ptr [0x3b1b10] */
    xm0.u[0] = U32(0x003B1B10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137CB5: mov dl, 4 */
    SET_LO8(edx, 0x4u);
    /* 137CB7: je 0x137cc9 */
    if (CC_E(fl)) goto L_137CC9;
    /* 137CB9: or byte ptr [eax + 0x37], dl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 137CBC: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 137CC1: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 137CC6: mov dword ptr [ebp + 0x74], ebx */
    U32((ebp + 0x74u), 0) = (uint32_t)(ebx);
L_137CC9: ;
    /* 137CC9: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 137CCC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137CCE: je 0x137ce0 */
    if (CC_E(fl)) goto L_137CE0;
    /* 137CD0: or byte ptr [eax + 0x37], dl */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | LO8(edx), 0xFFu, 0x80u));
    /* 137CD3: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 137CD8: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 137CDD: mov dword ptr [ebp + 0x78], ebx */
    U32((ebp + 0x78u), 0) = (uint32_t)(ebx);
L_137CE0: ;
    /* 137CE0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 137CE3: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137CEB: mov eax, dword ptr [ebp + 0xb0] */
    eax = U32((ebp + 0xB0u), 0);
    /* 137CF1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 137CF7: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 137CFD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 137D03: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 137D09: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137D11: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 137D17: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137D1F: mov dword ptr [ebp + 0xbc], ebx */
    U32((ebp + 0xBCu), 0) = (uint32_t)(ebx);
    /* 137D25: cmp dword ptr [ecx + 0x1920], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x1920u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137D2B: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 137D31: movss xmm0, dword ptr [ecx + 0x40] */
    xm0.u[0] = U32((ecx + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137D36: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 137D3C: movss xmm0, dword ptr [ecx + 0x44] */
    xm0.u[0] = U32((ecx + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137D41: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 137D47: movss xmm0, dword ptr [ecx + 0x48] */
    xm0.u[0] = U32((ecx + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137D4C: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 137D52: movss xmm0, dword ptr [ecx + 0x11d4] */
    xm0.u[0] = U32((ecx + 0x11D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137D5A: divss xmm0, dword ptr [0x3f76c0] */
    xm0.f[0] = xm0.f[0] / F32(0x003F76C0u, 0);
    /* 137D62: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 137D68: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 137D6E: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137D76: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 137D7C: mov dword ptr [esp + 0x48], 0xffffffff */
    P_U32((esp + 0x48u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 137D84: mov byte ptr [esp + 0x4c], bl */
    P_U8((esp + 0x4Cu), 0) = (uint8_t)(LO8(ebx));
    /* 137D88: mov byte ptr [esp + 0x4d], bl */
    P_U8((esp + 0x4Du), 0) = (uint8_t)(LO8(ebx));
    /* 137D8C: mov byte ptr [esp + 0x4e], bl */
    P_U8((esp + 0x4Eu), 0) = (uint8_t)(LO8(ebx));
    /* 137D90: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 137D94: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 137D9A: jne 0x137de3 */
    if (CC_NE(fl)) goto L_137DE3;
    /* 137D9C: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 137DA2: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137DAA: fsub dword ptr [esp + 0x54] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x54u), 0))));
    /* 137DAE: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 137DB2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 137DB6: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 137DBC: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 137DBF: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 137DC2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 137DC4: fmul dword ptr [0x3a6d74] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D74u, 0))));
    /* 137DCA: fadd dword ptr [0x3a6d80] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003A6D80u, 0))));
    /* 137DD0: fild dword ptr [eax + 0x10] */
    fp[1] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 137DD3: jge 0x137ddb */
    if (CC_GE(fl)) goto L_137DDB;
    /* 137DD5: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_137DDB: ;
    /* 137DDB: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 137DDD: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 137DE1: jmp 0x137df1 */
    goto L_137DF1;
L_137DE3: ;
    /* 137DE3: movss xmm0, dword ptr [0x47a3e0] */
    xm0.u[0] = U32(0x0047A3E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137DEB: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
L_137DF1: ;
    /* 137DF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137DF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137DF3: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 137DF7: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 137DFC: mov byte ptr [esp + 0x54], 1 */
    P_U8((esp + 0x54u), 0) = (uint8_t)(0x1u);
    /* 137E01: mov byte ptr [esp + 0x55], bl */
    P_U8((esp + 0x55u), 0) = (uint8_t)(LO8(ebx));
    /* 137E05: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 137E0A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 137E0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 137E0D: mov dword ptr [ebp + 0x80], eax */
    U32((ebp + 0x80u), 0) = (uint32_t)(eax);
    /* 137E13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 137E14: je 0x137e1f */
    if (CC_E(fl)) goto L_137E1F;
    /* 137E16: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 137E19: mov dword ptr [ebp + 0x8c], edx */
    U32((ebp + 0x8Cu), 0) = (uint32_t)(edx);
L_137E1F: ;
    /* 137E1F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 137E20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 137E21: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 137E24: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
