/* 0x00045BD0 — elevado automáticamente de 1307 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011570(void);
extern void fn_000115C0(void);
extern void fn_000116A0(void);
extern void fn_00013CD0(void);
extern void fn_00013D60(void);
extern void fn_00013F10(void);
extern void fn_00032AC0(void);
extern void fn_00036430(void);
extern void fn_00040CF0(void);
extern void fn_00045AD0(void);
extern void fn_00045B20(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00045BD0(uint32_t eax, uint32_t edi)
{
    XB_COV(1583);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 304 - 4;
    P_U32(esp, 0) = 0;
L_45BD0: ;
    /* 45BD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45BD1: mov ebp, esp */
    ebp = esp;
    /* 45BD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 45BD6: sub esp, 0xc8 */
    esp = lf_sub(&fl, esp, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 45BDC: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 45BDF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45BE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45BE1: mov esi, eax */
    esi = eax;
    /* 45BE3: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 45BE8: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 45BED: movss xmm0, dword ptr [edi + 0x24] */
    xm0.u[0] = U32((edi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45BF2: mov eax, dword ptr [eax + 0x68] */
    eax = U32((eax + 0x68u), 0);
    /* 45BF5: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 45BF9: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 45BFF: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45C07: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45C08: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 45C0B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 45C11: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 45C16: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 45C1A: movaps xmm3, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm3, (eax + 0x20u));
    /* 45C1E: movaps xmm4, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm4, (eax + 0x30u));
    /* 45C22: movaps xmm6, xmmword ptr [eax] */
    lf_load_ps(&xm6, (eax));
    /* 45C25: movss xmm2, dword ptr [esp + 8] */
    xm2.u[0] = P_U32((esp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45C2B: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 45C33: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45C3B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 45C41: mov ebx, esi */
    ebx = esi;
    /* 45C43: imul ebx, ebx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 45C49: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 45C4D: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45C51: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 45C55: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 45C58: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 45C5B: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 45C5E: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 45C61: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 45C64: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 45C67: movss dword ptr [edi + 0x24], xmm2 */
    U32((edi + 0x24u), 0) = xm2.u[0];
    /* 45C6C: movss dword ptr [edi + 0x20], xmm0 */
    U32((edi + 0x20u), 0) = xm0.u[0];
    /* 45C71: mov ecx, dword ptr [ebx + 0x73c9c0] */
    ecx = U32((ebx + 0x73C9C0u), 0);
    /* 45C77: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 45C79: je 0x45e5b */
    if (CC_E(fl)) goto L_45E5B;
    /* 45C7F: movss xmm1, dword ptr [ecx + 0x3a74] */
    xm1.u[0] = U32((ecx + 0x3A74u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45C87: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 45C8A: jbe 0x45dec */
    if (CC_BE(fl)) goto L_45DEC;
    /* 45C90: mov eax, esi */
    eax = esi;
    /* 45C92: imul eax, eax, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 45C98: mov eax, dword ptr [eax + 0x4d0b00] */
    eax = U32((eax + 0x4D0B00u), 0);
    /* 45C9E: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 45CA3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 45CA5: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 45CA7: jne 0x45dec */
    if (CC_NE(fl)) goto L_45DEC;
    /* 45CAD: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45CB5: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 45CB9: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45CC1: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 45CC4: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 45CCA: jbe 0x45dec */
    if (CC_BE(fl)) goto L_45DEC;
    /* 45CD0: movaps xmm1, xmmword ptr [0x54f5f0] */
    lf_load_ps(&xm1, 0x0054F5F0u);
    /* 45CD7: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 45CDD: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 45CE1: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45CE5: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 45CE9: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 45CEC: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 45CF0: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 45CF4: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 45CF9: call 0x45b20 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00045B20)(eax, ecx);      /* EAXT: fn_00045B20 no escribe EAX en x86 (17-nov) */
    /* 45CFE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 45D01: push 0x3fcb20 */
    esp -= 4;
    P_U32(esp, 0) = 0x3FCB20u;
    /* 45D06: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 45D0A: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 45D0E: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps_p((esp + 0x14u), &xm0);
    /* 45D13: call 0x32ac0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00032AC0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 45D18: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45D1E: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* 45D24: movss dword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0];
    /* 45D29: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45D2F: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 45D35: movss dword ptr [edi + 0x14], xmm0 */
    U32((edi + 0x14u), 0) = xm0.u[0];
    /* 45D3A: movss xmm1, dword ptr [edi + 0x10] */
    xm1.u[0] = U32((edi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45D3F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 45D42: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 45D46: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 45D49: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 45D4D: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 45D51: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 45D57: sqrtss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x8u), 0));
    /* 45D5D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 45D63: movss xmm2, dword ptr [edi + 0x10] */
    xm2.u[0] = U32((edi + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45D68: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45D70: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45D76: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 45D7A: movss dword ptr [edi + 0x10], xmm2 */
    U32((edi + 0x10u), 0) = xm2.u[0];
    /* 45D7F: movss xmm2, dword ptr [edi + 0x14] */
    xm2.u[0] = U32((edi + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45D84: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 45D88: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 45D8C: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45D92: mulss xmm0, dword ptr [0x3b21b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B21B8u, 0);
    /* 45D9A: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 45D9D: movss dword ptr [edi + 0x14], xmm2 */
    U32((edi + 0x14u), 0) = xm2.u[0];
    /* 45DA2: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45DAA: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 45DAE: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 45DB1: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 45DB5: movss dword ptr [edi + 0x20], xmm0 */
    U32((edi + 0x20u), 0) = xm0.u[0];
    /* 45DBA: mulss xmm0, dword ptr [0x3a6d80] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D80u, 0);
    /* 45DC2: addss xmm0, dword ptr [0x3a6d84] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D84u, 0);
    /* 45DCA: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 45DCE: mulss xmm0, dword ptr [0x388414] */
    xm0.f[0] = xm0.f[0] * F32(0x00388414u, 0);
    /* 45DD6: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 45DDA: movss dword ptr [edi + 0x18], xmm2 */
    U32((edi + 0x18u), 0) = xm2.u[0];
    /* 45DDF: movss dword ptr [edi + 0x1c], xmm2 */
    U32((edi + 0x1Cu), 0) = xm2.u[0];
    /* 45DE4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 45DE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 45DE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 45DE8: mov esp, ebp */
    esp = ebp;
    /* 45DEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 45DEB: ret  */
    goto Lret;
L_45DEC: ;
    /* 45DEC: imul esi, esi, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 45DF2: mov eax, dword ptr [esi + 0x4d0b00] */
    eax = U32((esi + 0x4D0B00u), 0);
    /* 45DF8: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 45DFD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 45DFF: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 45E01: jne 0x45e63 */
    if (CC_NE(fl)) goto L_45E63;
    /* 45E03: mov al, byte ptr [ebx + 0x73b76e] */
    SET_LO8(eax, U8((ebx + 0x73B76Eu), 0));
    /* 45E09: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 45E0B: je 0x45e5b */
    if (CC_E(fl)) goto L_45E5B;
    /* 45E0D: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 45E15: movss xmm1, dword ptr [ebx + 0x73b738] */
    xm1.u[0] = U32((ebx + 0x73B738u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45E1D: movss xmm0, dword ptr [ebx + 0x73b73c] */
    xm0.u[0] = U32((ebx + 0x73B73Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45E25: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 45E29: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 45E2C: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 45E30: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 45E34: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 45E37: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 45E3B: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 45E3E: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 45E42: subss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    /* 45E46: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 45E4A: mulss xmm1, dword ptr [0x3a3114] */
    xm1.f[0] = xm1.f[0] * F32(0x003A3114u, 0);
    /* 45E52: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 45E59: ja 0x45e63 */
    if (CC_A(fl)) goto L_45E63;
L_45E5B: ;
    /* 45E5B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 45E5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 45E5E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 45E5F: mov esp, ebp */
    esp = ebp;
    /* 45E61: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 45E62: ret  */
    goto Lret;
L_45E63: ;
    /* 45E63: subss xmm2, dword ptr [esp + 0x20] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x20u), 0);
    /* 45E69: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 45E71: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 45E75: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45E76: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 45E7C: movaps xmmword ptr [esp + 0x54], xmm6 */
    lf_store_ps_p((esp + 0x54u), &xm6);
    /* 45E81: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 45E86: movaps xmmword ptr [esp + 0x74], xmm3 */
    lf_store_ps_p((esp + 0x74u), &xm3);
    /* 45E8B: movaps xmmword ptr [esp + 0x84], xmm4 */
    lf_store_ps_p((esp + 0x84u), &xm4);
    /* 45E93: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 45E98: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 45E9C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45E9D: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 45EA1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45EA2: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 45EA6: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 45EAB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 45EAE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 45EB1: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps_p((esp + 0x18u), &xm0);
    /* 45EB6: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45EBC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 45EBF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 45EC2: jae 0x460e3 */
    if (CC_AE(fl)) goto L_460E3;
    /* 45EC8: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45ECE: subss xmm1, dword ptr [0x3a82f4] */
    xm1.f[0] = xm1.f[0] - F32(0x003A82F4u, 0);
    /* 45ED6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 45EDA: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 45EDE: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 45EE4: call 0x45ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f)fn_00045AD0)(eax, ecx, xm0.f[0]);
    /* 45EE9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 45EED: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 45EF2: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45EFA: movss xmm2, dword ptr [0x3b21b4] */
    xm2.u[0] = U32(0x003B21B4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45F02: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 45F06: mulss xmm0, dword ptr [0x3b21b0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B21B0u, 0);
    /* 45F0E: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 45F11: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 45F17: ja 0x460e3 */
    if (CC_A(fl)) goto L_460E3;
    /* 45F1D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 45F20: jbe 0x45f28 */
    if (CC_BE(fl)) goto L_45F28;
    /* 45F22: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
L_45F28: ;
    /* 45F28: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 45F2B: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 45F30: jbe 0x45f4e */
    if (CC_BE(fl)) goto L_45F4E;
    /* 45F32: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 45F36: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45F37: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 45F3B: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 45F40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 45F41: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 45F45: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 45F49: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
L_45F4E: ;
    /* 45F4E: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45F56: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 45F5C: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45F62: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 45F68: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45F6E: maxss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 45F74: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 45F7A: movss xmm0, dword ptr [0x3b21ac] */
    xm0.u[0] = U32(0x003B21ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45F82: divss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x8u), 0);
    /* 45F88: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 45F8C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 45F90: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 45F95: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 45F98: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 45F9E: comiss xmm3, xmm4 */
    lf_comiss(&fl, xm3.f[0], xm4.f[0]);
    /* 45FA1: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 45FA9: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 45FAC: ja 0x45fb1 */
    if (CC_A(fl)) goto L_45FB1;
    /* 45FAE: movaps xmm5, xmm1 */
    xm5 = xm1;
L_45FB1: ;
    /* 45FB1: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45FB7: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 45FBA: ja 0x45fbf */
    if (CC_A(fl)) goto L_45FBF;
    /* 45FBC: movaps xmm4, xmm1 */
    xm4 = xm1;
L_45FBF: ;
    /* 45FBF: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 45FC7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 45FCB: movss dword ptr [edi + 0x14], xmm0 */
    U32((edi + 0x14u), 0) = xm0.u[0];
    /* 45FD0: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 45FD4: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 45FD7: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 45FDB: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 45FE1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 45FE5: movss dword ptr [edi + 0x10], xmm3 */
    U32((edi + 0x10u), 0) = xm3.u[0];
    /* 45FEA: movss xmm0, dword ptr [edi + 0x14] */
    xm0.u[0] = U32((edi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 45FEF: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 45FF3: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 45FF9: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 45FFD: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 46001: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46007: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 4600A: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4600E: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 46012: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 46018: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 4601B: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 4601F: addss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    /* 46023: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* 46029: sqrtss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x20u), 0));
    /* 4602F: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 46035: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4603B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 4603E: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 46042: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 46046: divss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x30u), 0);
    /* 4604C: mulss xmm0, dword ptr [0x388414] */
    xm0.f[0] = xm0.f[0] * F32(0x00388414u, 0);
    /* 46054: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 46058: movss dword ptr [edi + 0x18], xmm1 */
    U32((edi + 0x18u), 0) = xm1.u[0];
    /* 4605D: movss dword ptr [edi + 0x1c], xmm1 */
    U32((edi + 0x1Cu), 0) = xm1.u[0];
    /* 46062: movss dword ptr [edi + 0x20], xmm3 */
    U32((edi + 0x20u), 0) = xm3.u[0];
    /* 46067: mov al, byte ptr [ebx + 0x73b76e] */
    SET_LO8(eax, U8((ebx + 0x73B76Eu), 0));
    /* 4606D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4606F: je 0x460e3 */
    if (CC_E(fl)) goto L_460E3;
    /* 46071: lea esi, [esi + 0x4cfee0] */
    esi = (esi + 0x4CFEE0u);
    /* 46077: mov ecx, 2 */
    ecx = 0x2u;
    /* 4607C: call 0x36430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00036430)(ecx, esi);
    /* 46081: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 46083: jne 0x46093 */
    if (CC_NE(fl)) goto L_46093;
    /* 46085: mov ecx, 5 */
    ecx = 0x5u;
    /* 4608A: call 0x36430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00036430)(ecx, esi);
    /* 4608F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 46091: je 0x460e3 */
    if (CC_E(fl)) goto L_460E3;
L_46093: ;
    /* 46093: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4609B: movss xmm1, dword ptr [ebx + 0x73b738] */
    xm1.u[0] = U32((ebx + 0x73B738u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 460A3: movss xmm0, dword ptr [ebx + 0x73b73c] */
    xm0.u[0] = U32((ebx + 0x73B73Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 460AB: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 460AF: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 460B2: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 460B6: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 460BA: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 460BD: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 460C1: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 460C4: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 460C8: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 460CC: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 460D0: mulss xmm1, dword ptr [0x3a3114] */
    xm1.f[0] = xm1.f[0] * F32(0x003A3114u, 0);
    /* 460D8: mulss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0xCu), 0);
    /* 460DE: movss dword ptr [edi + 0x20], xmm1 */
    U32((edi + 0x20u), 0) = xm1.u[0];
L_460E3: ;
    /* 460E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 460E4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 460E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 460E7: mov esp, ebp */
    esp = ebp;
    /* 460E9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 460EA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
