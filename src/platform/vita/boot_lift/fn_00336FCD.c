/* 0x00336FCD — elevado automáticamente de 224 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00336FCD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7992);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_336FCD: ;
    /* 336FCD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336FCE: mov ebp, esp */
    ebp = esp;
    /* 336FD0: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 336FD3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 336FD5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336FD6: je 0x336fe3 */
    if (CC_E(fl)) goto L_336FE3;
    /* 336FD8: mov eax, dword ptr [eax + 0x38] */
    eax = U32((eax + 0x38u), 0);
    /* 336FDB: cmp eax, dword ptr [0x3c6148] */
    (void)lf_sub(&fl, eax, U32(0x003C6148u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336FE1: ja 0x336ff4 */
    if (CC_A(fl)) goto L_336FF4;
L_336FE3: ;
    /* 336FE3: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 336FE7: je 0x336ffe */
    if (CC_E(fl)) goto L_336FFE;
    /* 336FE9: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 336FEC: cmp eax, dword ptr [0x3c614c] */
    (void)lf_sub(&fl, eax, U32(0x003C614Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 336FF2: jbe 0x336ffe */
    if (CC_BE(fl)) goto L_336FFE;
L_336FF4: ;
    /* 336FF4: mov eax, 0xfffffc14 */
    eax = 0xFFFFFC14u;
    /* 336FF9: jmp 0x3370a8 */
    goto L_3370A8;
L_336FFE: ;
    /* 336FFE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 336FFF: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 337002: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 337004: je 0x3370a2 */
    if (CC_E(fl)) goto L_3370A2;
    /* 33700A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33700D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33700F: je 0x3370a2 */
    if (CC_E(fl)) goto L_3370A2;
    /* 337015: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 337018: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 33701B: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 33701E: lea eax, [edx + 0x54] */
    eax = (edx + 0x54u);
    /* 337021: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 337024: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 337027: jbe 0x33702e */
    if (CC_BE(fl)) goto L_33702E;
    /* 337029: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 33702C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_33702E: ;
    /* 33702E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 337030: je 0x33709b */
    if (CC_E(fl)) goto L_33709B;
    /* 337032: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 337033: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 337035: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 337037: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 337038: mov edi, edx */
    edi = edx;
    /* 33703A: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33703C: and dword ptr [edx + 0x1c], eax */
    U32((edx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x1Cu), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 33703F: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 337041: mov dword ptr [edx + 4], 0x44434544 */
    U32((edx + 0x4u), 0) = (uint32_t)(0x44434544u);
    /* 337048: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 33704B: mov dword ptr [edx + 0x2c], eax */
    U32((edx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 33704E: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 337051: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 337053: mov dword ptr [edx + 0xc], ebx */
    U32((edx + 0xCu), 0) = (uint32_t)(ebx);
    /* 337056: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 337057: je 0x337069 */
    if (CC_E(fl)) goto L_337069;
    /* 337059: or dword ptr [edx + 0x2c], 8 */
    U32((edx + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x2Cu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 33705D: mov dword ptr [edx + 0x24], eax */
    U32((edx + 0x24u), 0) = (uint32_t)(eax);
    /* 337060: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 337063: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 337066: mov dword ptr [edx + 0x14], eax */
    U32((edx + 0x14u), 0) = (uint32_t)(eax);
L_337069: ;
    /* 337069: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 33706C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33706E: je 0x337082 */
    if (CC_E(fl)) goto L_337082;
    /* 337070: mov dword ptr [edx + 0x30], eax */
    U32((edx + 0x30u), 0) = (uint32_t)(eax);
    /* 337073: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 337076: mov dword ptr [edx + 0x28], ecx */
    U32((edx + 0x28u), 0) = (uint32_t)(ecx);
    /* 337079: mov ecx, dword ptr [eax + 0x38] */
    ecx = U32((eax + 0x38u), 0);
    /* 33707C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33707D: mov dword ptr [edx + 0x38], ecx */
    U32((edx + 0x38u), 0) = (uint32_t)(ecx);
    /* 337080: jmp 0x33708b */
    goto L_33708B;
L_337082: ;
    /* 337082: mov dword ptr [edx + 0x30], edx */
    U32((edx + 0x30u), 0) = (uint32_t)(edx);
    /* 337085: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 337088: mov dword ptr [edx + 0x28], ecx */
    U32((edx + 0x28u), 0) = (uint32_t)(ecx);
L_33708B: ;
    /* 33708B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33708D: je 0x337092 */
    if (CC_E(fl)) goto L_337092;
    /* 33708F: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
L_337092: ;
    /* 337092: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 337095: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 337097: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 337099: jmp 0x3370a7 */
    goto L_3370A7;
L_33709B: ;
    /* 33709B: mov eax, 0xfffffc12 */
    eax = 0xFFFFFC12u;
    /* 3370A0: jmp 0x3370a7 */
    goto L_3370A7;
L_3370A2: ;
    /* 3370A2: mov eax, 0xfffffc0f */
    eax = 0xFFFFFC0Fu;
L_3370A7: ;
    /* 3370A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3370A8: ;
    /* 3370A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3370A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3370AA: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
