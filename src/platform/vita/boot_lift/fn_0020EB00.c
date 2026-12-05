/* 0x0020EB00 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0020EB00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5585);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_20EB00: ;
    /* 20EB00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 20EB04: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 20EB07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EB08: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 20EB0C: mov dword ptr [esi + 4], 3 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x3u);
    /* 20EB13: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 20EB19: fild dword ptr [ecx + 0x270] */
    fp[0] = x87_ild((int32_t)U32((ecx + 0x270u), 0));
    /* 20EB1F: mov edx, dword ptr [ecx + 0x270] */
    edx = U32((ecx + 0x270u), 0);
    /* 20EB25: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EB27: jge 0x20eb2f */
    if (CC_GE(fl)) goto L_20EB2F;
    /* 20EB29: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_20EB2F: ;
    /* 20EB2F: fmul dword ptr [0x3b1a90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* 20EB35: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 20EB38: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EB3B: fst dword ptr [esi + 8] */
    U32((esi + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 20EB3E: jne 0x20eb60 */
    if (CC_NE(fl)) goto L_20EB60;
    /* 20EB40: mov eax, dword ptr [ecx + 0x88] */
    eax = U32((ecx + 0x88u), 0);
    /* 20EB46: fild dword ptr [ecx + 0x88] */
    fp[1] = x87_ild((int32_t)U32((ecx + 0x88u), 0));
    /* 20EB4C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20EB4E: jge 0x20eb56 */
    if (CC_GE(fl)) goto L_20EB56;
    /* 20EB50: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_20EB56: ;
    /* 20EB56: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 20EB58: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[1]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 20EB5D: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
L_20EB60: ;
    /* 20EB60: fstp st(0) */
    /* 20EB62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20EB63: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
