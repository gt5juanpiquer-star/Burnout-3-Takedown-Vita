/* 0x002052A0 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002052A0(uint32_t eax, uint32_t edx)
{
    XB_COV(5377);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2052A0: ;
    /* 2052A0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2052A3: movzx ecx, byte ptr [edx + 0xc] */
    ecx = U8((edx + 0xCu), 0);
    /* 2052A7: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 2052AB: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2052AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2052AF: mov esi, ecx */
    esi = ecx;
    /* 2052B1: movzx ecx, byte ptr [edx + 0xd] */
    ecx = U8((edx + 0xDu), 0);
    /* 2052B5: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 2052B9: movzx ecx, byte ptr [eax + 0xd] */
    ecx = U8((eax + 0xDu), 0);
    /* 2052BD: fild dword ptr [esp + 4] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 2052C1: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 2052C5: movzx ecx, byte ptr [eax + 0xc] */
    ecx = U8((eax + 0xCu), 0);
    /* 2052C9: fidiv dword ptr [esp + 4] */
    fp[0] = x87_div(fp[0], x87_ild((int32_t)P_U32((esp + 0x4u), 0)));
    /* 2052CD: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 2052CF: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2052D1: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 2052D5: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2052D9: fidiv dword ptr [esp + 8] */
    fp[1] = x87_div(fp[1], x87_ild((int32_t)P_U32((esp + 0x8u), 0)));
    /* 2052DD: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 2052E1: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 2052E3: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 2052E7: jge 0x2052ef */
    if (CC_GE(fl)) goto L_2052EF;
    /* 2052E9: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2052EF: ;
    /* 2052EF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2052F1: fild dword ptr [eax] */
    fp[2] = x87_ild((int32_t)U32((eax), 0));
    /* 2052F3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2052F5: jge 0x2052fd */
    if (CC_GE(fl)) goto L_2052FD;
    /* 2052F7: fadd dword ptr [0x3b1a68] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_2052FD: ;
    /* 2052FD: fdivp st(1) */
    fp[1] = x87_div(fp[1], fp[2]);
    /* 2052FF: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 205302: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205304: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 205306: fild dword ptr [eax + 8] */
    fp[1] = x87_ild((int32_t)U32((eax + 0x8u), 0));
    /* 205309: jge 0x205311 */
    if (CC_GE(fl)) goto L_205311;
    /* 20530B: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205311: ;
    /* 205311: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 205313: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205318: lea eax, [eax + esi - 1] */
    eax = (eax + esi + 0xFFFFFFFFu);
    /* 20531C: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20531D: not esi */
    esi = ~esi;
    /* 20531F: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 205321: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205323: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 205327: fild dword ptr [esp + 8] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 20532B: jge 0x205333 */
    if (CC_GE(fl)) goto L_205333;
    /* 20532D: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_205333: ;
    /* 205333: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205334: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 205337: jmp 0x2451a0 */
    esp += 4;
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
