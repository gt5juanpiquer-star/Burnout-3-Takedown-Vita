/* 0x001B9180 — elevado automáticamente de 147 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B9180(uint32_t ebx, uint32_t edi, float xmm0, uint32_t a_s0)
{
    XB_COV(3885);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B9180: ;
    /* 1B9180: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9181: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9182: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9183: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9185: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 1B9189: lea esp, [esp] */
    esp = (esp);
L_1B9190: ;
    /* 1B9190: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1B9193: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 1B9196: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9198: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B919A: jle 0x1b91ac */
    if (CC_LE(fl)) goto L_1B91AC;
    /* 1B919C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B919F: nop  */
L_1B91A0: ;
    /* 1B91A0: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B91A3: je 0x1b91a6 */
    if (CC_E(fl)) goto L_1B91A6;
    /* 1B91A5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1B91A6: ;
    /* 1B91A6: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B91A9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B91AA: jne 0x1b91a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B91A0; }
L_1B91AC: ;
    /* 1B91AC: cmp dword ptr [esp + 8], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B91B0: jge 0x1b920d */
    if (CC_GE(fl)) goto L_1B920D;
    /* 1B91B2: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1B91B4: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B91B6: mov dl, byte ptr [eax + 0x20] */
    SET_LO8(edx, U8((eax + 0x20u), 0));
    /* 1B91B9: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 1B91BC: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 1B91BF: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1B91C1: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 1B91C3: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B91C5: not edx */
    edx = ~edx;
    /* 1B91C7: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B91C9: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B91CB: je 0x1b9204 */
    if (CC_E(fl)) goto L_1B9204;
    /* 1B91CD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B91CF: je 0x1b9204 */
    if (CC_E(fl)) goto L_1B9204;
    /* 1B91D1: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B91D3: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 1B91D6: jne 0x1b9201 */
    if (CC_NE(fl)) goto L_1B9201;
    /* 1B91D8: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 1B91DB: mov ebp, dword ptr [edx + 0x10] */
    ebp = U32((edx + 0x10u), 0);
    /* 1B91DE: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    /* 1B91E1: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1B91E6: je 0x1b91ed */
    if (CC_E(fl)) goto L_1B91ED;
    /* 1B91E8: and cl, 0xfd */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFDu, 0xFFu, 0x80u));
    /* 1B91EB: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_1B91ED: ;
    /* 1B91ED: mov cx, word ptr [esp + 0x10] */
    SET_LO16(ecx, P_U16((esp + 0x10u), 0));
    /* 1B91F2: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 1B91F6: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B91F8: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 1B91FB: mov byte ptr [eax + 3], 1 */
    U8((eax + 0x3u), 0) = (uint8_t)(0x1u);
    /* 1B91FF: mov byte ptr [eax], cl */
    U8((eax), 0) = (uint8_t)(LO8(ecx));
L_1B9201: ;
    /* 1B9201: and byte ptr [edx], 0xfe */
    U8((edx), 0) = (uint8_t)(lf_logic(&fl, U8((edx), 0) & 0xFEu, 0xFFu, 0x80u));
L_1B9204: ;
    /* 1B9204: inc dword ptr [esp + 8] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 1B9208: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B920B: jmp 0x1b9190 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1B9190; }
L_1B920D: ;
    /* 1B920D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B920E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B920F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B9210: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
