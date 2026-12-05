/* 0x001E8760 — elevado automáticamente de 553 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001E8760(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4691);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E8760: ;
    /* 1E8760: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8761: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1E8765: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1E8767: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8768: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1E876C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E876D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E876F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8771: jne 0x1e87ef */
    if (CC_NE(fl)) goto L_1E87EF;
    /* 1E8773: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E8775: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 1E8778: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E877A: je 0x1e8782 */
    if (CC_E(fl)) goto L_1E8782;
    /* 1E877C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E877D: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1E877F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E8782: ;
    /* 1E8782: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E8784: dec dword ptr [eax + 0x3c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x3Cu), 0) = (uint32_t)(lf_dec(&fl, U32((eax + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1E8787: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E8789: cmp dword ptr [eax + 0x3c], edi */
    (void)lf_sub(&fl, U32((eax + 0x3Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E878C: jne 0x1e87ae */
    if (CC_NE(fl)) goto L_1E87AE;
    /* 1E878E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1E8791: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8793: je 0x1e879b */
    if (CC_E(fl)) goto L_1E879B;
    /* 1E8795: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8796: call ecx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ecx)(P_U32(esp, 0));
    /* 1E8798: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E879B: ;
    /* 1E879B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E879D: cmp dword ptr [eax + 0x38], edi */
    (void)lf_sub(&fl, U32((eax + 0x38u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E87A0: je 0x1e87ae */
    if (CC_E(fl)) goto L_1E87AE;
    /* 1E87A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E87A3: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E87A9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E87AC: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_1E87AE: ;
    /* 1E87AE: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1E87B1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E87B3: je 0x1e87c5 */
    if (CC_E(fl)) goto L_1E87C5;
    /* 1E87B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E87B6: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E87BC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E87BF: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* 1E87C2: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
L_1E87C5: ;
    /* 1E87C5: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E87C7: mov edx, esi */
    edx = esi;
    /* 1E87C9: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1E87CB: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 1E87CE: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 1E87D1: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 1E87D4: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* 1E87D7: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 1E87DA: mov dword ptr [edx + 0x18], ecx */
    U32((edx + 0x18u), 0) = (uint32_t)(ecx);
    /* 1E87DD: mov dword ptr [edx + 0x1c], ecx */
    U32((edx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1E87E0: mov dword ptr [edx + 0x20], ecx */
    U32((edx + 0x20u), 0) = (uint32_t)(ecx);
    /* 1E87E3: mov dword ptr [edx + 0x24], ecx */
    U32((edx + 0x24u), 0) = (uint32_t)(ecx);
    /* 1E87E6: dec dword ptr [ebx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1E87E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E87EA: mov eax, esi */
    eax = esi;
    /* 1E87EC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E87ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E87EE: ret  */
    goto Lret;
L_1E87EF: ;
    /* 1E87EF: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1E87F2: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E87F4: je 0x1e8806 */
    if (CC_E(fl)) goto L_1E8806;
    /* 1E87F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E87F7: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E87FD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8800: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
    /* 1E8803: mov dword ptr [esi + 0x24], edi */
    U32((esi + 0x24u), 0) = (uint32_t)(edi);
L_1E8806: ;
    /* 1E8806: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E8808: cmp dword ptr [eax + 0x3c], edi */
    (void)lf_sub(&fl, U32((eax + 0x3Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E880B: jne 0x1e881e */
    if (CC_NE(fl)) goto L_1E881E;
    /* 1E880D: cmp dword ptr [eax + 0x38], edi */
    (void)lf_sub(&fl, U32((eax + 0x38u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8810: je 0x1e881e */
    if (CC_E(fl)) goto L_1E881E;
    /* 1E8812: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8813: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E8819: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E881C: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
L_1E881E: ;
    /* 1E881E: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 1E8821: mov ecx, esi */
    ecx = esi;
    /* 1E8823: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8825: mov eax, 0x66666667 */
    eax = 0x66666667u;
    /* 1E882A: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 1E882C: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1E882F: sar edx, 4 */
    edx = lf_sar(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8832: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8833: mov ebp, edx */
    ebp = edx;
    /* 1E8835: shr ebp, 0x1f */
    ebp = lf_shr(&fl, ebp, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8838: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E883A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E883B: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E883D: jae 0x1e8977 */
    if (CC_AE(fl)) goto L_1E8977;
    /* 1E8843: mov ecx, dword ptr [0x759598] */
    ecx = U32(0x00759598u, 0);
    /* 1E8849: mov eax, dword ptr [ecx + 0x759698] */
    eax = U32((ecx + 0x759698u), 0);
    /* 1E884F: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1E8852: mov eax, ebp */
    eax = ebp;
    /* 1E8854: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8857: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8859: lea edi, [eax + edx*8] */
    edi = (eax + edx * 8);
    /* 1E885C: lea eax, [edi + 0x80] */
    eax = (edi + 0x80u);
    /* 1E8862: mov edx, ebp */
    edx = ebp;
L_1E8864: ;
    /* 1E8864: mov esi, eax */
    esi = eax;
    /* 1E8866: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 1E886B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E886D: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1E8870: mov edi, eax */
    edi = eax;
    /* 1E8872: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8877: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8878: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8879: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E887B: jb 0x1e8864 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E8864; }
    /* 1E887D: mov edx, dword ptr [0x759598] */
    edx = U32(0x00759598u, 0);
    /* 1E8883: mov eax, dword ptr [edx + 0x759698] */
    eax = U32((edx + 0x759698u), 0);
    /* 1E8889: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1E888C: imul eax, eax, 0xa8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xA8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E8892: mov esi, dword ptr [ebx + 4] */
    esi = U32((ebx + 0x4u), 0);
    /* 1E8895: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8897: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8898: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E889A: lea ecx, [eax + 0xc] */
    ecx = (eax + 0xCu);
    /* 1E889D: mov edx, ebp */
    edx = ebp;
    /* 1E889F: jae 0x1e88c1 */
    if (CC_AE(fl)) goto L_1E88C1;
L_1E88A1: ;
    /* 1E88A1: mov esi, ecx */
    esi = ecx;
    /* 1E88A3: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1E88A5: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1E88A7: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 1E88AA: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* 1E88AD: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1E88B0: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 1E88B3: mov esi, dword ptr [ebx + 4] */
    esi = U32((ebx + 0x4u), 0);
    /* 1E88B6: mov eax, ecx */
    eax = ecx;
    /* 1E88B8: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E88BB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E88BC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E88BD: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E88BF: jb 0x1e88a1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E88A1; }
L_1E88C1: ;
    /* 1E88C1: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1E88C4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E88C5: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E88C7: mov edx, ebp */
    edx = ebp;
    /* 1E88C9: jae 0x1e890e */
    if (CC_AE(fl)) goto L_1E890E;
    /* 1E88CB: lea eax, [ebp + ebp*4] */
    eax = (ebp + ebp * 4);
    /* 1E88CF: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_1E88D2: ;
    /* 1E88D2: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1E88D5: lea edi, [eax + ecx] */
    edi = (eax + ecx);
    /* 1E88D8: lea esi, [edi + 0x28] */
    esi = (edi + 0x28u);
    /* 1E88DB: mov ecx, 0xa */
    ecx = 0xAu;
    /* 1E88E0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E88E2: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1E88E5: mov esi, dword ptr [eax + ecx + 8] */
    esi = U32((eax + ecx + 0x8u), 0);
    /* 1E88E9: lea ecx, [eax + ecx + 8] */
    ecx = (eax + ecx + 0x8u);
    /* 1E88ED: add esi, -0x80 */
    esi = lf_add(&fl, esi, 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E88F0: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1E88F2: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1E88F5: mov edi, dword ptr [eax + ecx + 0x1c] */
    edi = U32((eax + ecx + 0x1Cu), 0);
    /* 1E88F9: lea ecx, [eax + ecx + 0x1c] */
    ecx = (eax + ecx + 0x1Cu);
    /* 1E88FD: add edi, -0xc */
    edi = lf_add(&fl, edi, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8900: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 1E8902: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1E8905: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8906: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8909: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E890A: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E890C: jb 0x1e88d2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E88D2; }
L_1E890E: ;
    /* 1E890E: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 1E8911: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8913: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8914: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1E8918: je 0x1e8977 */
    if (CC_E(fl)) goto L_1E8977;
    /* 1E891A: lea ebx, [ebx] */
    ebx = (ebx);
L_1E8920: ;
    /* 1E8920: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 1E8923: mov edx, dword ptr [edi + ecx + 4] */
    edx = U32((edi + ecx + 0x4u), 0);
    /* 1E8927: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8929: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E892B: jbe 0x1e8963 */
    if (CC_BE(fl)) goto L_1E8963;
    /* 1E892D: lea ecx, [ecx] */
    ecx = (ecx);
L_1E8930: ;
    /* 1E8930: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1E8933: lea ecx, [edi + edx + 8] */
    ecx = (edi + edx + 0x8u);
    /* 1E8937: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1E8939: lea esi, [edx + eax*4] */
    esi = (edx + eax * 4);
    /* 1E893C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E893E: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8940: jb 0x1e8957 */
    if (CC_B(fl)) goto L_1E8957;
    /* 1E8942: jne 0x1e894c */
    if (CC_NE(fl)) goto L_1E894C;
    /* 1E8944: mov dword ptr [esi], 0xffffffff */
    U32((esi), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1E894A: jmp 0x1e8957 */
    goto L_1E8957;
L_1E894C: ;
    /* 1E894C: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1E894E: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 1E8951: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 1E8954: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8955: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_1E8957: ;
    /* 1E8957: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1E895A: mov ecx, dword ptr [edi + edx + 4] */
    ecx = U32((edi + edx + 0x4u), 0);
    /* 1E895E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E895F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8961: jb 0x1e8930 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E8930; }
L_1E8963: ;
    /* 1E8963: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E8967: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 1E896A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E896B: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E896E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E896F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8971: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1E8975: jb 0x1e8920 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E8920; }
L_1E8977: ;
    /* 1E8977: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1E897A: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1E897E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E897F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E8980: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E8983: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E8984: mov eax, esi */
    eax = esi;
    /* 1E8986: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8987: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E8988: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
