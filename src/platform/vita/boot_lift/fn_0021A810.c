/* 0x0021A810 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021A810(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5801);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_21A810: ;
    /* 21A810: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 21A814: mov cx, word ptr [eax + 0x30] */
    SET_LO16(ecx, U16((eax + 0x30u), 0));
    /* 21A818: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A819: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 21A81D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A81E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A81F: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 21A823: mov word ptr [edi + 0x9e], cx */
    U16((edi + 0x9Eu), 0) = (uint16_t)(LO16(ecx));
    /* 21A82A: mov dx, word ptr [eax + 0x34] */
    SET_LO16(edx, U16((eax + 0x34u), 0));
    /* 21A82E: mov word ptr [edi + 0xa4], dx */
    U16((edi + 0xA4u), 0) = (uint16_t)(LO16(edx));
    /* 21A835: mov cx, word ptr [eax + 0x38] */
    SET_LO16(ecx, U16((eax + 0x38u), 0));
    /* 21A839: mov word ptr [edi + 0xa6], cx */
    U16((edi + 0xA6u), 0) = (uint16_t)(LO16(ecx));
    /* 21A840: mov dx, word ptr [eax + 0x3c] */
    SET_LO16(edx, U16((eax + 0x3Cu), 0));
    /* 21A844: mov ax, word ptr [esp + 0x18] */
    SET_LO16(eax, P_U16((esp + 0x18u), 0));
    /* 21A849: mov cx, word ptr [esp + 0x1c] */
    SET_LO16(ecx, P_U16((esp + 0x1Cu), 0));
    /* 21A84E: mov word ptr [edi + 0xa8], dx */
    U16((edi + 0xA8u), 0) = (uint16_t)(LO16(edx));
    /* 21A855: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A857: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A859: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A85B: mov word ptr [edi + 0xaa], ax */
    U16((edi + 0xAAu), 0) = (uint16_t)(LO16(eax));
    /* 21A862: mov word ptr [edi + 0xac], cx */
    U16((edi + 0xACu), 0) = (uint16_t)(LO16(ecx));
    /* 21A869: mov word ptr [edi + 0xae], bx */
    U16((edi + 0xAEu), 0) = (uint16_t)(LO16(ebx));
    /* 21A870: je 0x21a8a2 */
    if (CC_E(fl)) goto L_21A8A2;
    /* 21A872: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A873: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
L_21A877: ;
    /* 21A877: mov ecx, dword ptr [ebp + esi*4] */
    ecx = U32((ebp + esi * 4), 0);
    /* 21A87B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A87D: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 21A87F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21A881: je 0x21a89c */
    if (CC_E(fl)) goto L_21A89C;
L_21A883: ;
    /* 21A883: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 21A885: jle 0x21a894 */
    if (CC_LE(fl)) goto L_21A894;
    /* 21A887: imul edx, edx, 0x83 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x83u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21A88D: and eax, 0x5f */
    eax = lf_logic(&fl, eax & 0x5Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 21A890: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A892: mov edx, eax */
    edx = eax;
L_21A894: ;
    /* 21A894: mov al, byte ptr [ecx + 1] */
    SET_LO8(eax, U8((ecx + 0x1u), 0));
    /* 21A897: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A898: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21A89A: jne 0x21a883 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21A883; }
L_21A89C: ;
    /* 21A89C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A89D: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A89F: jne 0x21a877 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21A877; }
    /* 21A8A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_21A8A2: ;
    /* 21A8A2: mov dword ptr [edi + 0xa0], edx */
    U32((edi + 0xA0u), 0) = (uint32_t)(edx);
    /* 21A8A8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21A8A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21A8AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21A8AB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
