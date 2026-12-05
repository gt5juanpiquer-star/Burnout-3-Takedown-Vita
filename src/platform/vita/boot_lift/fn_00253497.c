/* 0x00253497 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00253497(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6852);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_253497: ;
    /* 253497: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 253498: mov ebp, esp */
    ebp = esp;
    /* 25349A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25349B: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 25349E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25349F: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 2534A5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2534AA: mov esi, eax */
    esi = eax;
    /* 2534AC: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 2534AF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2534B2: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 2534B5: fsub dword ptr [ebp + 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + 0x10u), 0))));
    /* 2534B8: fmul dword ptr [0x3b1a70] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A70u, 0))));
    /* 2534BE: fadd dword ptr [0x3b1e74] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1E74u, 0))));
    /* 2534C4: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2534C9: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2534CB: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 2534CE: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2534CF: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2534D1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2534D2: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2534D4: push -8 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFF8u;
    /* 2534D6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2534D7: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 2534D9: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2534DB: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 2534DE: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2534E0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2534E3: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 2534E6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2534E9: lea esi, [eax + 0x40] */
    esi = (eax + 0x40u);
    /* 2534EC: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 2534EF: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2534F1: imul eax, eax, 0x44 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x44u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2534F4: add eax, 0x37a560 */
    eax = lf_add(&fl, eax, 0x37A560u, 0xFFFFFFFFu, 0x80000000u);
    /* 2534F9: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_2534FA: ;
    /* 2534FA: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2534FC: sub eax, 4 */
    eax = lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2534FF: fmul dword ptr [esi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 253501: sub esi, 4 */
    esi = lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 253504: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 253505: fadd dword ptr [ecx] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 253507: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 253509: jne 0x2534fa */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2534FA; }
    /* 25350B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25350C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25350D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
