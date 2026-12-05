/* 0x0035A133 — elevado automáticamente de 355 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0035A133(uint32_t esi)
{
    XB_COV(8635);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_35A133: ;
    /* 35A133: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A134: mov ebp, esp */
    ebp = esp;
    /* 35A136: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 35A139: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A13A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35A13B: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 35A13D: lea ecx, [edi + 0x200] */
    ecx = (edi + 0x200u);
    /* 35A143: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 35A145: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35A147: mov dword ptr [esi + 0x154], eax */
    U32((esi + 0x154u), 0) = (uint32_t)(eax);
    /* 35A14D: jne 0x35a151 */
    if (CC_NE(fl)) goto L_35A151;
    /* 35A14F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_35A151: ;
    /* 35A151: mov eax, dword ptr [edi + 0x140] */
    eax = U32((edi + 0x140u), 0);
    /* 35A157: mov dword ptr [esi + 0x158], eax */
    U32((esi + 0x158u), 0) = (uint32_t)(eax);
    /* 35A15D: mov dword ptr [ecx], 0xffffffff */
    U32((ecx), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 35A163: lea eax, [edi + 0x680504] */
    eax = (edi + 0x680504u);
    /* 35A169: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 35A16B: mov ebx, 0xff */
    ebx = 0xFFu;
    /* 35A170: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A172: mov edx, ecx */
    edx = ecx;
    /* 35A174: movzx ecx, byte ptr [eax + 1] */
    ecx = U8((eax + 0x1u), 0);
    /* 35A178: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 35A17A: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 35A17D: mov dword ptr [esi + 0xd0], edx */
    U32((esi + 0xD0u), 0) = (uint32_t)(edx);
    /* 35A183: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A186: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A188: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A18B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35A18C: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A190: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 35A193: mov dword ptr [esi + 0xd4], ecx */
    U32((esi + 0xD4u), 0) = (uint32_t)(ecx);
    /* 35A199: mov dword ptr [esi + 0xd8], edx */
    U32((esi + 0xD8u), 0) = (uint32_t)(edx);
    /* 35A19F: mov dword ptr [esi + 0xdc], eax */
    U32((esi + 0xDCu), 0) = (uint32_t)(eax);
    /* 35A1A5: je 0x35a1ca */
    if (CC_E(fl)) goto L_35A1CA;
    /* 35A1A7: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 35A1AD: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35A1B0: mov ecx, edx */
    ecx = edx;
    /* 35A1B2: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 35A1B5: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35A1B8: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35A1BA: mov ecx, edx */
    ecx = edx;
    /* 35A1BC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A1BE: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 35A1C0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A1C2: div dword ptr [ebp - 4] */
    { uint32_t lf_d = U32((ebp + 0xFFFFFFFCu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 35A1C5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A1C7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35A1C8: jmp 0x35a1cc */
    goto L_35A1CC;
L_35A1CA: ;
    /* 35A1CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_35A1CC: ;
    /* 35A1CC: mov dword ptr [esi + 0xc4], eax */
    U32((esi + 0xC4u), 0) = (uint32_t)(eax);
    /* 35A1D2: lea eax, [edi + 0x680508] */
    eax = (edi + 0x680508u);
    /* 35A1D8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 35A1DA: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A1DC: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 35A1DF: movzx ecx, byte ptr [eax + 1] */
    ecx = U8((eax + 0x1u), 0);
    /* 35A1E3: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 35A1E5: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A1E8: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A1EB: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A1EF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 35A1F2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 35A1F5: mov dword ptr [esi + 0xe0], eax */
    U32((esi + 0xE0u), 0) = (uint32_t)(eax);
    /* 35A1FB: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35A1FE: mov dword ptr [esi + 0xe4], ecx */
    U32((esi + 0xE4u), 0) = (uint32_t)(ecx);
    /* 35A204: mov dword ptr [esi + 0xe8], edx */
    U32((esi + 0xE8u), 0) = (uint32_t)(edx);
    /* 35A20A: mov dword ptr [esi + 0xec], eax */
    U32((esi + 0xECu), 0) = (uint32_t)(eax);
    /* 35A210: je 0x35a235 */
    if (CC_E(fl)) goto L_35A235;
    /* 35A212: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 35A218: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35A21B: mov ecx, edx */
    ecx = edx;
    /* 35A21D: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 35A220: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 35A223: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35A225: mov ecx, edx */
    ecx = edx;
    /* 35A227: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A229: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 35A22B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A22D: div dword ptr [ebp - 4] */
    { uint32_t lf_d = U32((ebp + 0xFFFFFFFCu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 35A230: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A232: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35A233: jmp 0x35a237 */
    goto L_35A237;
L_35A235: ;
    /* 35A235: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_35A237: ;
    /* 35A237: mov dword ptr [esi + 0xc8], eax */
    U32((esi + 0xC8u), 0) = (uint32_t)(eax);
    /* 35A23D: lea eax, [edi + 0x680500] */
    eax = (edi + 0x680500u);
    /* 35A243: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 35A245: movzx edi, byte ptr [eax + 1] */
    edi = U8((eax + 0x1u), 0);
    /* 35A249: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 35A24B: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A24D: shr eax, 0x10 */
    eax = lf_shr(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A250: mov ebx, ecx */
    ebx = ecx;
    /* 35A252: and eax, 7 */
    eax = lf_logic(&fl, eax & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 35A255: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A257: mov ecx, eax */
    ecx = eax;
    /* 35A259: mov dword ptr [esi + 0xf0], ebx */
    U32((esi + 0xF0u), 0) = (uint32_t)(ebx);
    /* 35A25F: mov dword ptr [esi + 0xf4], edi */
    U32((esi + 0xF4u), 0) = (uint32_t)(edi);
    /* 35A265: mov dword ptr [esi + 0xf8], edx */
    U32((esi + 0xF8u), 0) = (uint32_t)(edx);
    /* 35A26B: mov dword ptr [esi + 0xfc], ecx */
    U32((esi + 0xFCu), 0) = (uint32_t)(ecx);
    /* 35A271: je 0x35a28a */
    if (CC_E(fl)) goto L_35A28A;
    /* 35A273: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 35A279: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 35A27C: mov edi, edx */
    edi = edx;
    /* 35A27E: shl edi, cl */
    edi = lf_shl(&fl, edi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 35A280: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A282: div edi */
    { uint32_t lf_d = edi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 35A284: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35A286: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 35A288: jmp 0x35a28c */
    goto L_35A28C;
L_35A28A: ;
    /* 35A28A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_35A28C: ;
    /* 35A28C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35A28D: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 35A293: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35A294: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 35A295: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
