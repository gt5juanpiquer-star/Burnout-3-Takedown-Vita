/* 0x001B3080 — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B3080(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3794);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1B3080: ;
    /* 1B3080: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3081: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3082: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3083: mov ecx, edx */
    ecx = edx;
    /* 1B3085: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B3086: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1B308E: lea esi, [ecx + 1] */
    esi = (ecx + 0x1u);
L_1B3091: ;
    /* 1B3091: mov bl, byte ptr [ecx] */
    SET_LO8(ebx, U8((ecx), 0));
    /* 1B3093: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B3094: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B3096: jne 0x1b3091 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B3091; }
    /* 1B3098: mov bl, byte ptr [edx] */
    SET_LO8(ebx, U8((edx), 0));
    /* 1B309A: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B309C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B309E: lea ebp, [ecx + edx] */
    ebp = (ecx + edx);
    /* 1B30A1: je 0x1b3172 */
    if (CC_E(fl)) goto L_1B3172;
    /* 1B30A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B30A8: jmp 0x1b30b0 */
    goto L_1B30B0;
L_1B30B0: ;
    /* 1B30B0: movzx edi, bl */
    edi = LO8(ebx);
    /* 1B30B3: movzx esi, byte ptr [edi + 0x3a6c28] */
    esi = U8((edi + 0x3A6C28u), 0);
    /* 1B30BA: lea ebx, [esi + edx] */
    ebx = (esi + edx);
    /* 1B30BD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30BF: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30C1: jae 0x1b313b */
    if (CC_AE(fl)) goto L_1B313B;
    /* 1B30C3: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30C6: ja 0x1b30ed */
    if (CC_A(fl)) goto L_1B30ED;
    /* 1B30C8: jmp dword ptr [esi*4 + 0x1b3180] */
    switch (esi) {
    case 0: goto L_1B30E7;
    case 1: goto L_1B30DE;
    case 2: goto L_1B30D5;
    case 3: goto L_1B30CF;
    default: goto Lret;
    }
L_1B30CF: ;
    /* 1B30CF: mov ecx, edi */
    ecx = edi;
    /* 1B30D1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B30D2: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1B30D5: ;
    /* 1B30D5: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 1B30D8: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30DA: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B30DB: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1B30DE: ;
    /* 1B30DE: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 1B30E1: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30E3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B30E4: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_1B30E7: ;
    /* 1B30E7: movzx edi, byte ptr [edx] */
    edi = U8((edx), 0);
    /* 1B30EA: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30EC: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1B30ED: ;
    /* 1B30ED: mov edi, dword ptr [esi*4 + 0x3a6d28] */
    edi = U32((esi * 4 + 0x3A6D28u), 0);
    /* 1B30F4: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1B30F8: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30FA: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B30FD: jle 0x1b3152 */
    if (CC_LE(fl)) goto L_1B3152;
    /* 1B30FF: cmp ecx, 0xffff */
    (void)lf_sub(&fl, ecx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3105: ja 0x1b3169 */
    if (CC_A(fl)) goto L_1B3169;
    /* 1B3107: cmp ecx, 0xd800 */
    (void)lf_sub(&fl, ecx, 0xD800u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B310D: jb 0x1b3117 */
    if (CC_B(fl)) goto L_1B3117;
    /* 1B310F: cmp ecx, 0xdfff */
    (void)lf_sub(&fl, ecx, 0xDFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3115: jbe 0x1b3169 */
    if (CC_BE(fl)) goto L_1B3169;
L_1B3117: ;
    /* 1B3117: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1B311B: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 1B311E: mov bl, byte ptr [edx] */
    SET_LO8(ebx, U8((edx), 0));
    /* 1B3120: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B3123: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B3124: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1B3126: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1B312A: jne 0x1b30b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B30B0; }
    /* 1B312C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B312D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B312E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B312F: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* 1B3134: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B3138: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B3139: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B313A: ret  */
    goto Lret;
L_1B313B: ;
    /* 1B313B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B313C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B313D: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1B3145: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B3146: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* 1B314B: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B314F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B3150: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B3151: ret  */
    goto Lret;
L_1B3152: ;
    /* 1B3152: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B3153: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B3154: mov dword ptr [esp + 8], 2 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x2u);
    /* 1B315C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B315D: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* 1B3162: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B3166: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B3167: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B3168: ret  */
    goto Lret;
L_1B3169: ;
    /* 1B3169: mov dword ptr [esp + 0x10], 3 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3u);
    /* 1B3171: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1B3172: ;
    /* 1B3172: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B3173: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B3174: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* 1B3179: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1B317D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B317E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B317F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
