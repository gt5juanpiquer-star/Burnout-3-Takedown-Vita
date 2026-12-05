/* 0x0010D860 — elevado automáticamente de 1350 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

void fn_0010D860_elev(uint32_t a_s0, float a_s1, uint32_t a_s2, float xmm0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 192 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
L_10D860: ;
    /* 10D860: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D861: mov ebp, esp */
    ebp = esp;
    /* 10D863: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D866: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D869: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D86A: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D86B: mov esi, eax */
    esi = eax;
    /* 10D86D: mov al, byte ptr [esi + 0x2428] */
    SET_LO8(eax, U8((esi + 0x2428u), 0));
    /* 10D873: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10D875: jne 0x10dd9e */
    if (CC_NE(fl)) goto L_10DD9E;
    /* 10D87B: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 10D87E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10D880: mov ebx, dword ptr [esi + 0x204] */
    ebx = U32((esi + 0x204u), 0);
    /* 10D886: mov dword ptr [esp + 0x14], ebx */
    U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 10D88A: je 0x10dc16 */
    if (CC_E(fl)) goto L_10DC16;
    /* 10D890: cmp byte ptr [esi + 0x116b], 1 */
    (void)lf_sub(&fl, U8((esi + 0x116Bu), 0), 0x1u, 0xFFu, 0x80u);
    /* 10D897: jne 0x10dc16 */
    if (CC_NE(fl)) goto L_10DC16;
    /* 10D89D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D8A5: movaps xmm2, xmmword ptr [eax + 0xb0] */
    lf_load_ps(&xm2, (eax + 0xB0u));
    /* 10D8AC: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 10D8B2: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 10D8B6: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10D8BC: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 10D8C0: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D8C4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10D8C8: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 10D8CB: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 10D8CF: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 10D8D2: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D8D5: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 10D8D8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10D8DC: mov ecx, ebx */
    ecx = ebx;
    /* 10D8DE: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 10D8E3: call 0x13d20 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00013D20)(eax, ecx);
    /* 10D8E8: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 10D8EC: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D8EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10D8F0: mov ecx, ebx */
    ecx = ebx;
    /* 10D8F2: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 10D8F6: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10D8FC: call 0x10c780 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_0010C780)(eax, ecx, U32(esp, 0));
    /* 10D901: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10D904: comiss xmm0, dword ptr [0x3b1dc4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1DC4u, 0));
    /* 10D90B: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10D911: jbe 0x10d921 */
    if (CC_BE(fl)) goto L_10D921;
    /* 10D913: subss xmm0, dword ptr [0x3b1fdc] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1FDCu, 0);
    /* 10D91B: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
L_10D921: ;
    /* 10D921: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 10D924: mov eax, ebx */
    eax = ebx;
    /* 10D926: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10D92B: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 10D931: movss xmm4, dword ptr [0x3b1a74] */
    xm4.u[0] = U32(0x003B1A74u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 10D939: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 10D93F: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 10D942: movss xmm1, dword ptr [0x41a88c] */
    xm1.u[0] = U32(0x0041A88Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10D94A: fmul dword ptr [0x3a82f4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A82F4u, 0))));
    /* 10D950: fadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esp + 0x14u), 0))));
    /* 10D954: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10D958: jbe 0x10d9b4 */
    if (CC_BE(fl)) goto L_10D9B4;
    /* 10D95A: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10D960: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10D963: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 10D966: jbe 0x10d986 */
    if (CC_BE(fl)) goto L_10D986;
    /* 10D968: comiss xmm1, dword ptr [esi + 0x1164] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x1164u), 0));
    /* 10D96F: jbe 0x10d986 */
    if (CC_BE(fl)) goto L_10D986;
    /* 10D971: movss xmm0, dword ptr [esi + 0x1164] */
    xm0.u[0] = U32((esi + 0x1164u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D979: addss xmm0, dword ptr [0x41a884] */
    xm0.f[0] = xm0.f[0] + F32(0x0041A884u, 0);
    /* 10D981: jmp 0x10da38 */
    goto L_10DA38;
L_10D986: ;
    /* 10D986: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 10D989: jbe 0x10da28 */
    if (CC_BE(fl)) goto L_10DA28;
    /* 10D98F: movss xmm2, dword ptr [esi + 0x1164] */
    xm2.u[0] = U32((esi + 0x1164u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10D997: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 10D99B: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 10D99E: jbe 0x10da28 */
    if (CC_BE(fl)) goto L_10DA28;
    /* 10D9A4: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 10D9A7: subss xmm0, dword ptr [0x41a884] */
    xm0.f[0] = xm0.f[0] - F32(0x0041A884u, 0);
    /* 10D9AF: jmp 0x10da38 */
    goto L_10DA38;
L_10D9B4: ;
    /* 10D9B4: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D9BA: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10D9C0: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 10D9C4: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10D9C6: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10D9CA: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10D9D0: comiss xmm0, dword ptr [0x3a82f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A82F4u, 0));
    /* 10D9D7: jbe 0x10da28 */
    if (CC_BE(fl)) goto L_10DA28;
    /* 10D9D9: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10D9DF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10D9E2: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 10D9E5: jbe 0x10da08 */
    if (CC_BE(fl)) goto L_10DA08;
    /* 10D9E7: movss xmm6, dword ptr [esi + 0x1164] */
    xm6.u[0] = U32((esi + 0x1164u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 10D9EF: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 10D9F2: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 10D9F6: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* 10D9F9: jbe 0x10da08 */
    if (CC_BE(fl)) goto L_10DA08;
    /* 10D9FB: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 10D9FE: subss xmm0, dword ptr [0x41a888] */
    xm0.f[0] = xm0.f[0] - F32(0x0041A888u, 0);
    /* 10DA06: jmp 0x10da38 */
    goto L_10DA38;
L_10DA08: ;
    /* 10DA08: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 10DA0B: jbe 0x10da28 */
    if (CC_BE(fl)) goto L_10DA28;
    /* 10DA0D: comiss xmm1, dword ptr [esi + 0x1164] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x1164u), 0));
    /* 10DA14: jbe 0x10da28 */
    if (CC_BE(fl)) goto L_10DA28;
    /* 10DA16: movss xmm0, dword ptr [esi + 0x1164] */
    xm0.u[0] = U32((esi + 0x1164u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DA1E: addss xmm0, dword ptr [0x41a888] */
    xm0.f[0] = xm0.f[0] + F32(0x0041A888u, 0);
    /* 10DA26: jmp 0x10da38 */
    goto L_10DA38;
L_10DA28: ;
    /* 10DA28: movss xmm0, dword ptr [esi + 0x1164] */
    xm0.u[0] = U32((esi + 0x1164u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DA30: mulss xmm0, dword ptr [0x3a6d78] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D78u, 0);
L_10DA38: ;
    /* 10DA38: movss dword ptr [esi + 0x1164], xmm0 */
    U32((esi + 0x1164u), 0) = xm0.u[0];
    /* 10DA40: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10DA46: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 10DA4A: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10DA4C: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10DA50: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 10DA58: movss xmm2, dword ptr [esi + 0xbc] */
    xm2.u[0] = U32((esi + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10DA60: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 10DA63: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x14u), 0);
    /* 10DA69: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 10DA6D: movss xmm1, dword ptr [0x41a880] */
    xm1.u[0] = U32(0x0041A880u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10DA75: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 10DA78: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 10DA7C: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 10DA80: jbe 0x10daed */
    if (CC_BE(fl)) goto L_10DAED;
    /* 10DA82: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 10DA86: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 10DA8A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10DA8D: jbe 0x10da92 */
    if (CC_BE(fl)) goto L_10DA92;
    /* 10DA8F: movaps xmm1, xmm0 */
    xm1 = xm0;
L_10DA92: ;
    /* 10DA92: lea ecx, [esi + 0xc0] */
    ecx = (esi + 0xC0u);
    /* 10DA98: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 10DA9A: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 10DA9D: mov dword ptr [esp + 0x20], edx */
    U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 10DAA1: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 10DAA4: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 10DAA8: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 10DAAB: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 10DAAF: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 10DAB5: mov dword ptr [esp + 0x2c], eax */
    U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 10DAB9: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 10DABD: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DAC1: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 10DAC5: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 10DACA: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10DACE: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10DAD1: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 10DAD5: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 10DADA: call 0x100080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00100080)(esi, eax);
    /* 10DADF: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 10DAE5: movss xmm4, dword ptr [0x3b1a74] */
    xm4.u[0] = U32(0x003B1A74u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_10DAED: ;
    /* 10DAED: mov al, byte ptr [edi + 9] */
    SET_LO8(eax, U8((edi + 0x9u), 0));
    /* 10DAF0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10DAF2: jne 0x10dd9e */
    if (CC_NE(fl)) goto L_10DD9E;
    /* 10DAF8: mov ecx, dword ptr [esi + 0x2424] */
    ecx = U32((esi + 0x2424u), 0);
    /* 10DAFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10DB00: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10DB02: je 0x10db89 */
    if (CC_E(fl)) goto L_10DB89;
    /* 10DB08: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 10DB0B: jbe 0x10dd9e */
    if (CC_BE(fl)) goto L_10DD9E;
    /* 10DB11: mov byte ptr [esi + 0x116b], al */
    U8((esi + 0x116Bu), 0) = (uint8_t)(LO8(eax));
    /* 10DB17: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 10DB1A: mov eax, ebx */
    eax = ebx;
    /* 10DB1C: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10DB21: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 10DB27: mov eax, ebx */
    eax = ebx;
    /* 10DB29: fstp dword ptr [esp + 0x18] */
    U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10DB2D: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10DB32: fmul dword ptr [0x3b1aa8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AA8u, 0))));
    /* 10DB38: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10DB3C: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x18u), 0)));
    /* 10DB40: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 10DB46: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 10DB48: fstp st(0) */
    /* 10DB4A: jbe 0x10db60 */
    if (CC_BE(fl)) goto L_10DB60;
    /* 10DB4C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DB52: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 10DB5A: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
L_10DB60: ;
    /* 10DB60: mov esi, dword ptr [esi + 0x2424] */
    esi = U32((esi + 0x2424u), 0);
    /* 10DB66: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 10DB6C: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 10DB70: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DB71: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DB72: push 0x40 */
    esp -= 4;
    U32(esp, 0) = 0x40u;
    /* 10DB74: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DB79: mov byte ptr [edi + 9], 1 */
    U8((edi + 0x9u), 0) = (uint8_t)(0x1u);
    /* 10DB7D: mov byte ptr [edi + 8], 1 */
    U8((edi + 0x8u), 0) = (uint8_t)(0x1u);
    /* 10DB81: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DB82: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DB83: mov esp, ebp */
    esp = ebp;
    /* 10DB85: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DB86: ret 8 */
    goto Lret;
L_10DB89: ;
    /* 10DB89: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DB8F: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10DB95: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x14u), 0)));
    /* 10DB99: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10DB9B: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10DB9F: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DBA5: comiss xmm0, dword ptr [0x3b1a94] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A94u, 0));
    /* 10DBAC: ja 0x10dbb7 */
    if (CC_A(fl)) goto L_10DBB7;
    /* 10DBAE: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 10DBB1: jbe 0x10dd9e */
    if (CC_BE(fl)) goto L_10DD9E;
L_10DBB7: ;
    /* 10DBB7: mov byte ptr [esi + 0x116b], 0 */
    U8((esi + 0x116Bu), 0) = (uint8_t)(0x0u);
    /* 10DBBE: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 10DBC1: mov eax, ebx */
    eax = ebx;
    /* 10DBC3: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 10DBC8: movss xmm0, dword ptr [esi + 0x1164] */
    xm0.u[0] = U32((esi + 0x1164u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DBD0: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 10DBD7: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 10DBDD: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10DBE1: jbe 0x10dbf7 */
    if (CC_BE(fl)) goto L_10DBF7;
    /* 10DBE3: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DBE9: mulss xmm0, dword ptr [0x3b1a80] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A80u, 0);
    /* 10DBF1: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
L_10DBF7: ;
    /* 10DBF7: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 10DBFD: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 10DC01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DC02: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DC03: push 0x40 */
    esp -= 4;
    U32(esp, 0) = 0x40u;
    /* 10DC05: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DC0A: mov byte ptr [edi + 9], 1 */
    U8((edi + 0x9u), 0) = (uint8_t)(0x1u);
    /* 10DC0E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DC0F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DC10: mov esp, ebp */
    esp = ebp;
    /* 10DC12: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DC13: ret 8 */
    goto Lret;
L_10DC16: ;
    /* 10DC16: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 10DC1C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10DC1E: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 10DC20: jle 0x10dc44 */
    if (CC_LE(fl)) goto L_10DC44;
    /* 10DC22: movsx ecx, byte ptr [esi + 0x1169] */
    ecx = SX8(U8((esi + 0x1169u), 0));
    /* 10DC29: lea eax, [esi + 0x8d3] */
    eax = (esi + 0x8D3u);
    /* 10DC2F: nop  */
L_10DC30: ;
    /* 10DC30: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 10DC33: jne 0x10dc37 */
    if (CC_NE(fl)) goto L_10DC37;
    /* 10DC35: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
L_10DC37: ;
    /* 10DC37: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DC3C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10DC3D: jne 0x10dc30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10DC30; }
    /* 10DC3F: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 10DC42: jne 0x10dc4f */
    if (CC_NE(fl)) goto L_10DC4F;
L_10DC44: ;
    /* 10DC44: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DC48: addss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xCu), 0);
    /* 10DC4D: jmp 0x10dc52 */
    goto L_10DC52;
L_10DC4F: ;
    /* 10DC4F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_10DC52: ;
    /* 10DC52: mov al, byte ptr [edi + 8] */
    SET_LO8(eax, U8((edi + 0x8u), 0));
    /* 10DC55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10DC57: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 10DC5B: jne 0x10dd9e */
    if (CC_NE(fl)) goto L_10DD9E;
    /* 10DC61: comiss xmm0, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A44u, 0));
    /* 10DC68: jbe 0x10dd9e */
    if (CC_BE(fl)) goto L_10DD9E;
    /* 10DC6E: movaps xmm1, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm1, (esi + 0xB0u));
    /* 10DC75: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 10DC78: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10DC7B: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 10DC80: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10DC83: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10DC87: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10DC8A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10DC8E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10DC92: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10DC96: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 10DC9A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10DC9E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DCA4: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 10DCAA: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x10u), 0)));
    /* 10DCAE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10DCB0: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10DCB4: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DCBA: comiss xmm0, dword ptr [0x3b1a54] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A54u, 0));
    /* 10DCC1: jbe 0x10dd9e */
    if (CC_BE(fl)) goto L_10DD9E;
    /* 10DCC7: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 10DCCA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DCCB: lea ecx, [ebx + 0x20] */
    ecx = (ebx + 0x20u);
    /* 10DCCE: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 10DCD2: call 0x10c780 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_0010C780)(eax, ecx, U32(esp, 0));
    /* 10DCD7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DCDA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10DCDD: comiss xmm1, dword ptr [0x3b1dc4] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1DC4u, 0));
    /* 10DCE4: jbe 0x10dcee */
    if (CC_BE(fl)) goto L_10DCEE;
    /* 10DCE6: subss xmm1, dword ptr [0x3b1fdc] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1FDCu, 0);
L_10DCEE: ;
    /* 10DCEE: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DCF6: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 10DCFC: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DD04: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 10DD0A: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DD10: mulss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D7Cu, 0);
    /* 10DD18: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 10DD1E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DD24: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 10DD2A: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x14u), 0));
    /* 10DD30: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 10DD36: comiss xmm1, dword ptr [0x3b1ba8] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1BA8u, 0));
    /* 10DD3D: jbe 0x10dd6e */
    if (CC_BE(fl)) goto L_10DD6E;
    /* 10DD3F: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DD47: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10DD4A: jbe 0x10dd6e */
    if (CC_BE(fl)) goto L_10DD6E;
    /* 10DD4C: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 10DD52: mov eax, dword ptr [esp + 0x18] */
    eax = U32((esp + 0x18u), 0);
    /* 10DD56: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DD59: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DD5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DD5B: push 4 */
    esp -= 4;
    U32(esp, 0) = 0x4u;
    /* 10DD5D: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DD62: mov byte ptr [edi + 8], 1 */
    U8((edi + 0x8u), 0) = (uint8_t)(0x1u);
    /* 10DD66: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DD67: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DD68: mov esp, ebp */
    esp = ebp;
    /* 10DD6A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DD6B: ret 8 */
    goto Lret;
L_10DD6E: ;
    /* 10DD6E: movss xmm0, dword ptr [0x3b2158] */
    xm0.u[0] = U32(0x003B2158u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10DD76: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 10DD79: jbe 0x10dd9e */
    if (CC_BE(fl)) goto L_10DD9E;
    /* 10DD7B: comiss xmm1, dword ptr [0x3b2154] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B2154u, 0));
    /* 10DD82: jbe 0x10dd9e */
    if (CC_BE(fl)) goto L_10DD9E;
    /* 10DD84: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 10DD8A: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 10DD8E: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10DD91: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DD92: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10DD93: push 8 */
    esp -= 4;
    U32(esp, 0) = 0x8u;
    /* 10DD95: call 0x125500 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00125500)(esi, U32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 10DD9A: mov byte ptr [edi + 8], 1 */
    U8((edi + 0x8u), 0) = (uint8_t)(0x1u);
L_10DD9E: ;
    /* 10DD9E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10DD9F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10DDA0: mov esp, ebp */
    esp = ebp;
    /* 10DDA2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10DDA3: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0010D860_nat(uint32_t o, uint32_t s, uint32_t v, float dt);
void fn_0010D860(uint32_t o, uint32_t s, uint32_t v, float dt) { if (xk_elev_cal(0x0010D860U)) { fn_0010D860_elev((uint32_t)o, (uint32_t)s, (uint32_t)v, (uint32_t)dt); return; } fn_0010D860_nat(o, s, v, dt); }
