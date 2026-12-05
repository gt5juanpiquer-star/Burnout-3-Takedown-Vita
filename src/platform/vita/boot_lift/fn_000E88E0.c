/* 0x000E88E0 — elevado automáticamente de 1409 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E7E70(void);
extern void fn_000E8240(void);
extern void fn_000E84D0(void);
extern void fn_000E85C0(void);
extern void fn_000E8660(void);
extern void fn_000E87C0(void);
extern void fn_000E8820(void);
extern void fn_000E8E70(void);
extern void fn_00142330(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E88E0(uint32_t ecx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(2843);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E88E0: ;
    /* E88E0: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* E88E5: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E88E8: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E88EB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E88EC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E88ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E88EE: jl 0xe89a5 */
    if (CC_L(fl)) goto L_E89A5;
    /* E88F4: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E88F7: jle 0xe8e5c */
    if (CC_LE(fl)) goto L_E8E5C;
    /* E88FD: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E8900: jne 0xe89a5 */
    if (CC_NE(fl)) goto L_E89A5;
    /* E8906: mov al, byte ptr [edi + 0x204] */
    SET_LO8(eax, U8((edi + 0x204u), 0));
    /* E890C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E890E: je 0xe89ae */
    if (CC_E(fl)) goto L_E89AE;
    /* E8914: mov al, byte ptr [edi + 0x1fa] */
    SET_LO8(eax, U8((edi + 0x1FAu), 0));
    /* E891A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E891C: jl 0xe89a5 */
    if (CC_L(fl)) goto L_E89A5;
    /* E8922: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E892A: addss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x2Cu), 0);
    /* E8930: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* E8934: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E893C: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* E8940: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E8944: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E894C: mulss xmm0, dword ptr [0x571d40] */
    xm0.f[0] = xm0.f[0] * F32(0x00571D40u, 0);
    /* E8954: mulss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FDCu, 0);
    /* E895C: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* E8964: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E896A: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* E896E: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* E8970: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E8974: movsx eax, byte ptr [edi + 0x1fa] */
    eax = SX8(U8((edi + 0x1FAu), 0));
    /* E897B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8983: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* E8989: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* E8991: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E8993: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8994: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* E8997: lea ebx, [edi + ecx*4 + 0xc] */
    ebx = (edi + ecx * 4 + 0xCu);
    /* E899B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* E89A0: call 0xe8e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E8E70)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_E89A5: ;
    /* E89A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E89A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E89A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E89A8: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E89AB: ret 4 */
    goto Lret;
L_E89AE: ;
    /* E89AE: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E89B6: cmp dword ptr [edi + 0x134], 1 */
    (void)lf_sub(&fl, U32((edi + 0x134u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E89BD: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E89C0: addss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x2Cu), 0);
    /* E89C6: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* E89CC: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E89D4: jne 0xe8a8e */
    if (CC_NE(fl)) goto L_E8A8E;
    /* E89DA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E89DD: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E89E3: ja 0xe8a7e */
    if (CC_A(fl)) goto L_E8A7E;
    /* E89E9: mov al, byte ptr [edi + 0x1fc] */
    SET_LO8(eax, U8((edi + 0x1FCu), 0));
    /* E89EF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E89F1: jne 0xe8a7e */
    if (CC_NE(fl)) goto L_E8A7E;
    /* E89F7: movss xmm2, dword ptr [0x571e2c] */
    xm2.u[0] = U32(0x00571E2Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E89FF: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* E8A02: jbe 0xe8a1a */
    if (CC_BE(fl)) goto L_E8A1A;
    /* E8A04: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* E8A08: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* E8A0C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E8A10: mulss xmm0, dword ptr [0x571d40] */
    xm0.f[0] = xm0.f[0] * F32(0x00571D40u, 0);
    /* E8A18: jmp 0xe8a24 */
    goto L_E8A24;
L_E8A1A: ;
    /* E8A1A: mov byte ptr [edi + 0x1fc], 1 */
    U8((edi + 0x1FCu), 0) = (uint8_t)(0x1u);
    /* E8A21: movaps xmm0, xmm1 */
    xm0 = xm1;
L_E8A24: ;
    /* E8A24: mulss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FDCu, 0);
    /* E8A2C: mulss xmm0, dword ptr [0x3a1608] */
    xm0.f[0] = xm0.f[0] * F32(0x003A1608u, 0);
    /* E8A34: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E8A3A: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* E8A3E: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* E8A40: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* E8A44: movsx eax, byte ptr [edi + 0x1fa] */
    eax = SX8(U8((edi + 0x1FAu), 0));
    /* E8A4B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8A53: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* E8A59: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* E8A61: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E8A63: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* E8A66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8A67: lea ebx, [edi + eax*4 + 0xc] */
    ebx = (edi + eax * 4 + 0xCu);
    /* E8A6B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* E8A70: call 0xe8e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E8E70)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E8A75: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E8A78: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E8A7E: ;
    /* E8A7E: movss xmm2, dword ptr [0x571e2c] */
    xm2.u[0] = U32(0x00571E2Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E8A86: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* E8A8C: jmp 0xe8a94 */
    goto L_E8A94;
L_E8A8E: ;
    /* E8A8E: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E8A94: ;
    /* E8A94: mov al, byte ptr [edi + 0x1fd] */
    SET_LO8(eax, U8((edi + 0x1FDu), 0));
    /* E8A9A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8A9C: je 0xe8c2f */
    if (CC_E(fl)) goto L_E8C2F;
    /* E8AA2: mov al, byte ptr [edi + 0x1f8] */
    SET_LO8(eax, U8((edi + 0x1F8u), 0));
    /* E8AA8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8AAA: jge 0xe8c1b */
    if (CC_GE(fl)) goto L_E8C1B;
    /* E8AB0: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E8AB8: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* E8ABB: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8AC3: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* E8AC9: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* E8ACC: jbe 0xe8b10 */
    if (CC_BE(fl)) goto L_E8B10;
    /* E8ACE: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* E8AD1: mov byte ptr [edi + 0x1f8], 0 */
    U8((edi + 0x1F8u), 0) = (uint8_t)(0x0u);
    /* E8AD8: jb 0xe8b05 */
    if (CC_B(fl)) goto L_E8B05;
    /* E8ADA: lea ebp, [edi + 0x180] */
    ebp = (edi + 0x180u);
    /* E8AE0: mov ebx, 8 */
    ebx = 0x8u;
L_E8AE5: ;
    /* E8AE5: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* E8AE8: cmp ecx, dword ptr [ebp + 0x20] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E8AEB: je 0xe8af7 */
    if (CC_E(fl)) goto L_E8AF7;
    /* E8AED: mov esi, 0x411930 */
    esi = 0x411930u;
    /* E8AF2: call 0x142330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142330)(esi);
L_E8AF7: ;
    /* E8AF7: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E8AFA: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E8AFB: jne 0xe8ae5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E8AE5; }
    /* E8AFD: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_E8B05: ;
    /* E8B05: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* E8B0B: jmp 0xe8bac */
    goto L_E8BAC;
L_E8B10: ;
    /* E8B10: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* E8B16: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E8B1C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E8B22: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8B28: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* E8B2E: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* E8B34: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E8B3A: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* E8B40: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E8B46: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* E8B4C: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8B52: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* E8B58: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* E8B5E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E8B64: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8B6A: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E8B6D: jbe 0xe8b9e */
    if (CC_BE(fl)) goto L_E8B9E;
    /* E8B6F: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* E8B72: jbe 0xe8b9e */
    if (CC_BE(fl)) goto L_E8B9E;
    /* E8B74: lea ebp, [edi + 0x180] */
    ebp = (edi + 0x180u);
    /* E8B7A: mov ebx, 8 */
    ebx = 0x8u;
    /* E8B7F: nop  */
L_E8B80: ;
    /* E8B80: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* E8B83: cmp edx, dword ptr [ebp + 0x20] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E8B86: je 0xe8b98 */
    if (CC_E(fl)) goto L_E8B98;
    /* E8B88: mov esi, 0x411930 */
    esi = 0x411930u;
    /* E8B8D: call 0x142330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142330)(esi);
    /* E8B92: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E8B98: ;
    /* E8B98: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E8B9B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E8B9C: jne 0xe8b80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E8B80; }
L_E8B9E: ;
    /* E8B9E: mulss xmm0, dword ptr [0x571e00] */
    xm0.f[0] = xm0.f[0] * F32(0x00571E00u, 0);
    /* E8BA6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_E8BAC: ;
    /* E8BAC: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E8BB2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* E8BB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E8BB6: jle 0xe8c0d */
    if (CC_LE(fl)) goto L_E8C0D;
    /* E8BB8: lea ebp, [edi + 0x160] */
    ebp = (edi + 0x160u);
    /* E8BBE: mov edi, edi */
    edi = edi;
L_E8BC0: ;
    /* E8BC0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8BC6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8BC7: mov eax, edi */
    eax = edi;
    /* E8BC9: call 0xe7e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E7E70)(eax, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* E8BCE: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E8BD6: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* E8BD9: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* E8BDB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8BDC: mov eax, esi */
    eax = esi;
    /* E8BDE: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E8BE1: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E8BE6: cmp dword ptr [edi + 0x134], 1 */
    (void)lf_sub(&fl, U32((edi + 0x134u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E8BED: jne 0xe8bff */
    if (CC_NE(fl)) goto L_E8BFF;
    /* E8BEF: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* E8BF2: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* E8BF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8BF5: mov eax, esi */
    eax = esi;
    /* E8BF7: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E8BFA: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_E8BFF: ;
    /* E8BFF: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E8C05: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E8C06: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E8C09: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E8C0B: jl 0xe8bc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E8BC0; }
L_E8C0D: ;
    /* E8C0D: mov al, byte ptr [edi + 0x1f8] */
    SET_LO8(eax, U8((edi + 0x1F8u), 0));
    /* E8C13: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8C15: jl 0xe89a5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E89A5; }
L_E8C1B: ;
    /* E8C1B: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8C21: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* E8C29: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_E8C2F: ;
    /* E8C2F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8C35: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
    /* E8C3D: movss xmm1, dword ptr [edi + 0x13c] */
    xm1.u[0] = U32((edi + 0x13Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E8C45: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E8C48: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* E8C4E: jbe 0xe89a5 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_E89A5; }
    /* E8C54: jmp 0xe8c60 */
    goto L_E8C60;
L_E8C60: ;
    /* E8C60: mov ecx, dword ptr [edi + 0x138] */
    ecx = U32((edi + 0x138u), 0);
    /* E8C66: mov esi, edi */
    esi = edi;
    /* E8C68: call 0xe85c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E85C0)(ecx, esi);
    /* E8C6D: mov cl, byte ptr [edi + 0x1f9] */
    SET_LO8(ecx, U8((edi + 0x1F9u), 0));
    /* E8C73: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* E8C75: jl 0xe8d6c */
    if (CC_L(fl)) goto L_E8D6C;
    /* E8C7B: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8C83: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* E8C89: movss xmm5, dword ptr [0x3b1af0] */
    xm5.u[0] = U32(0x003B1AF0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E8C91: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* E8C94: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E8C9A: jbe 0xe8ca0 */
    if (CC_BE(fl)) goto L_E8CA0;
    /* E8C9C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* E8C9E: jmp 0xe8ca2 */
    goto L_E8CA2;
L_E8CA0: ;
    /* E8CA0: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_E8CA2: ;
    /* E8CA2: mov al, byte ptr [edi + 0x1fb] */
    SET_LO8(eax, U8((edi + 0x1FBu), 0));
    /* E8CA8: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* E8CAA: jne 0xe8ccf */
    if (CC_NE(fl)) goto L_E8CCF;
    /* E8CAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8CAE: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* E8CB1: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* E8CB4: mov ecx, edi */
    ecx = edi;
    /* E8CB6: mov byte ptr [edi + 0x1fb], dl */
    U8((edi + 0x1FBu), 0) = (uint8_t)(LO8(edx));
    /* E8CBC: call 0xe8660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E8660)(eax, ecx, edx);
    /* E8CC1: movss xmm5, dword ptr [0x3b1af0] */
    xm5.u[0] = U32(0x003B1AF0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E8CC9: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_E8CCF: ;
    /* E8CCF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* E8CD1: movsx esi, byte ptr [edi + 0x1f9] */
    esi = SX8(U8((edi + 0x1F9u), 0));
    /* E8CD8: lea ebp, [esi - 1] */
    ebp = (esi + 0xFFFFFFFFu);
    /* E8CDB: je 0xe8d95 */
    if (CC_E(fl)) goto L_E8D95;
    /* E8CE1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* E8CE6: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* E8CE9: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* E8CEC: mov edx, dword ptr [ecx + ebp*4 + 0x92c] */
    edx = U32((ecx + ebp * 4 + 0x92Cu), 0);
    /* E8CF3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E8CF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8CF6: mov eax, esi */
    eax = esi;
    /* E8CF8: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E8CFB: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E8D00: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E8D06: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E8D09: mov edx, dword ptr [eax + esi*4 + 0x92c] */
    edx = U32((eax + esi * 4 + 0x92Cu), 0);
    /* E8D10: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E8D12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8D13: mov eax, ebp */
    eax = ebp;
    /* E8D15: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E8D18: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E8D1D: mov ebx, ebp */
    ebx = ebp;
    /* E8D1F: mov edx, esi */
    edx = esi;
    /* E8D21: mov eax, edi */
    eax = edi;
    /* E8D23: call 0xe8820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000E8820)(eax, edx, ebx);
    /* E8D28: mov eax, esi */
    eax = esi;
    /* E8D2A: mov ecx, edi */
    ecx = edi;
    /* E8D2C: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E8D2F: call 0xe87c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000E87C0)(eax, ecx, xm0.f[0]);
    /* E8D34: mov eax, ebp */
    eax = ebp;
    /* E8D36: mov ecx, edi */
    ecx = edi;
    /* E8D38: call 0xe87c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000E87C0)(eax, ecx, xm0.f[0]);
    /* E8D3D: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8D45: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* E8D49: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* E8D4E: mov byte ptr [edi + 0x1f9], 0xff */
    U8((edi + 0x1F9u), 0) = (uint8_t)(0xFFu);
    /* E8D55: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E8D5D: ja 0xe8c60 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_E8C60; }
    /* E8D63: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E8D64: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8D65: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E8D66: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E8D69: ret 4 */
    goto Lret;
L_E8D6C: ;
    /* E8D6C: mov al, byte ptr [edi + 0x1fa] */
    SET_LO8(eax, U8((edi + 0x1FAu), 0));
    /* E8D72: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8D74: mov byte ptr [edi + 0x204], 1 */
    U8((edi + 0x204u), 0) = (uint8_t)(0x1u);
    /* E8D7B: jl 0xe89a5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E89A5; }
    /* E8D81: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E8D84: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E8D8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E8D8D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8D8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E8D8F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E8D92: ret 4 */
    goto Lret;
L_E8D95: ;
    /* E8D95: lea ecx, [esi + esi*8] */
    ecx = (esi + esi * 8);
    /* E8D98: mov edx, dword ptr [edi + ecx*4 + 0x14] */
    edx = U32((edi + ecx * 4 + 0x14u), 0);
    /* E8D9C: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E8DA1: lea eax, [ebp + ebp*8] */
    eax = (ebp + ebp * 8);
    /* E8DA5: mov ecx, dword ptr [edi + eax*4 + 0x14] */
    ecx = U32((edi + eax * 4 + 0x14u), 0);
    /* E8DA9: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E8DAE: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* E8DB4: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* E8DB7: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* E8DBD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E8DC3: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8DC9: maxss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* E8DCF: minss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* E8DD5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* E8DDB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8DE1: mulss xmm0, dword ptr [0x571de8] */
    xm0.f[0] = xm0.f[0] * F32(0x00571DE8u, 0);
    /* E8DE9: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* E8DF0: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* E8DF4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* E8DF8: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* E8DFB: jb 0xe8e37 */
    if (CC_B(fl)) goto L_E8E37;
    /* E8DFD: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* E8E03: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* E8E06: mov edx, dword ptr [eax + ebp*4 + 0x92c] */
    edx = U32((eax + ebp * 4 + 0x92Cu), 0);
    /* E8E0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E8E0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8E10: mov eax, esi */
    eax = esi;
    /* E8E12: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* E8E15: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E8E1A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* E8E20: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E8E23: mov edx, dword ptr [edx + esi*4 + 0x92c] */
    edx = U32((edx + esi * 4 + 0x92Cu), 0);
    /* E8E2A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E8E2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8E2D: mov eax, ebp */
    eax = ebp;
    /* E8E2F: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* E8E32: call 0xe84d0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_000E84D0 */
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E84D0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_E8E37: ;
    /* E8E37: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* E8E3A: mov eax, esi */
    eax = esi;
    /* E8E3C: mov ecx, edi */
    ecx = edi;
    /* E8E3E: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* E8E42: call 0xe87c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000E87C0)(eax, ecx, xm0.f[0]);
    /* E8E47: mov eax, ebp */
    eax = ebp;
    /* E8E49: mov ecx, edi */
    ecx = edi;
    /* E8E4B: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E8E4E: call 0xe87c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_000E87C0)(eax, ecx, xm0.f[0]);
    /* E8E53: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E8E54: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8E55: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E8E56: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E8E59: ret 4 */
    goto Lret;
L_E8E5C: ;
    /* E8E5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E8E5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8E5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E8E5F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* E8E62: mov dword ptr [esp + 4], edi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edi);
    /* E8E66: jmp 0xe8240 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E8240)(P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
