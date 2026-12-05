/* 0x00149490 — elevado automáticamente de 287 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00149490(uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(3237);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_149490: ;
    /* 149490: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 149497: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 14949A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14949D: mov edx, dword ptr [eax + 0x64b73c] */
    edx = U32((eax + 0x64B73Cu), 0);
    /* 1494A3: mov eax, dword ptr [edx + 0x14a4] */
    eax = U32((edx + 0x14A4u), 0);
    /* 1494A9: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1494AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1494AE: je 0x149513 */
    if (CC_E(fl)) goto L_149513;
    /* 1494B0: movsx eax, byte ptr [ecx + 0x5c] */
    eax = SX8(U8((ecx + 0x5Cu), 0));
    /* 1494B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1494B5: cmp dword ptr [edx + 0x14c8], eax */
    (void)lf_sub(&fl, U32((edx + 0x14C8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1494BB: jle 0x149512 */
    if (CC_LE(fl)) goto L_149512;
    /* 1494BD: movsx esi, word ptr [0x4a1fa2] */
    esi = SX16(U16(0x004A1FA2u, 0));
    /* 1494C4: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 1494C9: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1494CC: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1494CE: mov esi, dword ptr [0x4a1fa4] */
    esi = U32(0x004A1FA4u, 0);
    /* 1494D4: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1494D6: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1494D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1494DA: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1494DE: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 1494E3: fild dword ptr [esp + 8] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 1494E7: mov dword ptr [0x4a1fa4], esi */
    U32(0x004A1FA4u, 0) = (uint32_t)(esi);
    /* 1494ED: jge 0x1494f5 */
    if (CC_GE(fl)) goto L_1494F5;
    /* 1494EF: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1494F5: ;
    /* 1494F5: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1494FB: fld dword ptr [0x3ec6c4] */
    fp[1] = x87_ld(xb_u2f(U32(0x003EC6C4u, 0)));
    /* 149501: fmul dword ptr [0x3b1a44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 149507: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 149509: fsubr dword ptr [0x3ec6c4] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003EC6C4u, 0))), fp[0]);
    /* 14950F: fstp dword ptr [ecx + 0x40] */
    U32((ecx + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
L_149512: ;
    /* 149512: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_149513: ;
    /* 149513: movss xmm0, dword ptr [ecx + 0x40] */
    xm0.u[0] = U32((ecx + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 149518: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 14951F: jbe 0x149599 */
    if (CC_BE(fl)) goto L_149599;
    /* 149521: mov eax, dword ptr [edx + 0x14a4] */
    eax = U32((edx + 0x14A4u), 0);
    /* 149527: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 149529: jne 0x149599 */
    if (CC_NE(fl)) goto L_149599;
    /* 14952B: movss xmm1, dword ptr [0x3ec6c4] */
    xm1.u[0] = U32(0x003EC6C4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149533: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 149536: jb 0x14953e */
    if (CC_B(fl)) goto L_14953E;
    /* 149538: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14953C: jmp 0x149546 */
    goto L_149546;
L_14953E: ;
    /* 14953E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_149546: ;
    /* 149546: mov eax, dword ptr [0x4a2274] */
    eax = U32(0x004A2274u, 0);
    /* 14954B: fild dword ptr [0x4a2274] */
    fp[0] = x87_ild((int32_t)U32(0x004A2274u, 0));
    /* 149551: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 149553: jge 0x14955b */
    if (CC_GE(fl)) goto L_14955B;
    /* 149555: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14955B: ;
    /* 14955B: fdiv dword ptr [0x3ec6c0] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32(0x003EC6C0u, 0))));
    /* 149561: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 149564: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 149567: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 149569: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14956D: movss xmm1, dword ptr [0x3ec6bc] */
    xm1.u[0] = U32(0x003EC6BCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 149575: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 149579: mulss xmm1, dword ptr [esp + 4] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x4u), 0);
    /* 14957F: addss xmm1, dword ptr [ebx] */
    xm1.f[0] = xm1.f[0] + F32((ebx), 0);
    /* 149583: movss dword ptr [ebx], xmm1 */
    U32((ebx), 0) = xm1.u[0];
    /* 149587: movss xmm0, dword ptr [ecx + 0x40] */
    xm0.u[0] = U32((ecx + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14958C: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 149594: movss dword ptr [ecx + 0x40], xmm0 */
    U32((ecx + 0x40u), 0) = xm0.u[0];
L_149599: ;
    /* 149599: mov dl, byte ptr [edx + 0x14c8] */
    SET_LO8(edx, U8((edx + 0x14C8u), 0));
    /* 14959F: mov byte ptr [ecx + 0x5c], dl */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(LO8(edx));
    /* 1495A2: mov al, byte ptr [edi + 0x11ee] */
    SET_LO8(eax, U8((edi + 0x11EEu), 0));
    /* 1495A8: mov byte ptr [ecx + 0x61], al */
    U8((ecx + 0x61u), 0) = (uint8_t)(LO8(eax));
    /* 1495AB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1495AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
