/* 0x0032A024 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0032A024(uint32_t ecx)
{
    XB_COV(7787);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_32A024: ;
    /* 32A024: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A025: mov ebp, esp */
    ebp = esp;
    /* 32A027: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A028: mov eax, dword ptr [ecx + 0x844] */
    eax = U32((ecx + 0x844u), 0);
    /* 32A02E: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 32A031: cmp eax, dword ptr [edx] */
    (void)lf_sub(&fl, eax, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A033: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32A036: jae 0x32a0d1 */
    if (CC_AE(fl)) goto L_32A0D1;
    /* 32A03C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 32A03E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32A041: movzx eax, word ptr [eax*2 + 0x773498] */
    eax = U16((eax * 2 + 0x773498u), 0);
    /* 32A049: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A04A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A04B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A04C: lea edi, [eax + 2] */
    edi = (eax + 0x2u);
    /* 32A04F: mov ebx, edi */
    ebx = edi;
    /* 32A051: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A053: mov eax, ebx */
    eax = ebx;
    /* 32A055: mov esi, 0x1f4 */
    esi = 0x1F4u;
    /* 32A05A: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 32A05C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A05E: je 0x32a069 */
    if (CC_E(fl)) goto L_32A069;
    /* 32A060: lea ebx, [eax + 1] */
    ebx = (eax + 0x1u);
    /* 32A063: imul ebx, ebx, 0x1f4 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x1F4u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
L_32A069: ;
    /* 32A069: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32A06C: imul esi, ebx */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32A06F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A071: mov eax, edi */
    eax = edi;
    /* 32A073: mov ebx, 0x1f4 */
    ebx = 0x1F4u;
    /* 32A078: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 32A07A: add esi, dword ptr [ecx + 0x1c] */
    esi = lf_add(&fl, esi, U32((ecx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A07D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A07F: je 0x32a08a */
    if (CC_E(fl)) goto L_32A08A;
    /* 32A081: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 32A084: imul edi, edi, 0x1f4 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x1F4u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
L_32A08A: ;
    /* 32A08A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A08C: mov ebx, 0x1f4 */
    ebx = 0x1F4u;
    /* 32A091: mov eax, esi */
    eax = esi;
    /* 32A093: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 32A095: lea edi, [edi + esi - 1] */
    edi = (edi + esi + 0xFFFFFFFFu);
    /* 32A099: mov dword ptr [ecx + 0x82c], eax */
    U32((ecx + 0x82Cu), 0) = (uint32_t)(eax);
    /* 32A09F: mov eax, edi */
    eax = edi;
    /* 32A0A1: mov dword ptr [ecx + 0x830], edx */
    U32((ecx + 0x830u), 0) = (uint32_t)(edx);
    /* 32A0A7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A0A9: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 32A0AB: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32A0AD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32A0AE: mov dword ptr [ecx + 0x828], edi */
    U32((ecx + 0x828u), 0) = (uint32_t)(edi);
    /* 32A0B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32A0B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A0B6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32A0B7: mov dword ptr [ecx + 0x834], eax */
    U32((ecx + 0x834u), 0) = (uint32_t)(eax);
    /* 32A0BD: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32A0C0: mov dword ptr [ecx + 0x824], eax */
    U32((ecx + 0x824u), 0) = (uint32_t)(eax);
    /* 32A0C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A0C8: mov dword ptr [ecx + 0x838], edx */
    U32((ecx + 0x838u), 0) = (uint32_t)(edx);
    /* 32A0CE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32A0CF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32A0D0: ret  */
    goto Lret;
L_32A0D1: ;
    /* 32A0D1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A0D3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32A0D4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
