/* 0x00227510 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00227510(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(6052);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1664), esp;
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
    esp = lf_base + 1664 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_227510: ;
    /* 227510: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 227513: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227514: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 227515: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 227519: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22751A: mov esi, edx */
    esi = edx;
    /* 22751C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22751D: mov edi, eax */
    edi = eax;
    /* 22751F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 227520: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 227522: mov ebx, ecx */
    ebx = ecx;
    /* 227524: mov ecx, eax */
    ecx = eax;
    /* 227526: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 227529: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 22752A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22752C: mov edx, eax */
    edx = eax;
    /* 22752E: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 227530: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 227532: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 227534: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 227538: jge 0x22753e */
    if (CC_GE(fl)) goto L_22753E;
    /* 22753A: mov ebx, edx */
    ebx = edx;
    /* 22753C: jmp 0x227564 */
    goto L_227564;
L_22753E: ;
    /* 22753E: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 227540: jle 0x227564 */
    if (CC_LE(fl)) goto L_227564;
    /* 227542: mov ecx, ebx */
    ecx = ebx;
    /* 227544: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 227546: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 22754A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22754C: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22754E: mov edi, esi */
    edi = esi;
    /* 227550: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 227552: adc ecx, ecx */
    ecx = lf_adc(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 227554: rep stosw word ptr es:[edi], ax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 2 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; uint16_t v_ = LO16(eax); for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 2u * k_, &v_, 2); } edi += ecx * 2; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2); ecx--; }
    /* 227557: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22755B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22755F: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 227561: lea esi, [esi + eax*2] */
    esi = (esi + eax * 2);
L_227564: ;
    /* 227564: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 227566: je 0x227575 */
    if (CC_E(fl)) goto L_227575;
    /* 227568: movzx ax, byte ptr [ebp] */
    SET_LO16(eax, U8((ebp), 0));
    /* 22756D: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 227570: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227573: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 227574: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_227575: ;
    /* 227575: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 227577: jle 0x227595 */
    if (CC_LE(fl)) goto L_227595;
    /* 227579: lea esp, [esp] */
    esp = (esp);
L_227580: ;
    /* 227580: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 227582: mov ch, byte ptr [ebp] */
    SET_HI8(ecx, U8((ebp), 0));
    /* 227585: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 227588: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22758B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22758C: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 22758F: mov word ptr [esi - 2], cx */
    U16((esi + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(ecx));
    /* 227593: jne 0x227580 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_227580; }
L_227595: ;
    /* 227595: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 227596: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 227597: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 227598: mov eax, edx */
    eax = edx;
    /* 22759A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22759B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22759E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
