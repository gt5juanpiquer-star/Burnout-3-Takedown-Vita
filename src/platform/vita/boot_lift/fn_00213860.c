/* 0x00213860 — elevado automáticamente de 200 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: TagFieldFind (buscar "clave=" o "clave:") [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ecx; /*HIDOUT*/

uint32_t fn_00213860(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5713);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = xb_ho_ecx; /*HIDOUT*/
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_213860: ;
    /* 213860: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213861: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 213865: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 213867: je 0x213924 */
    if (CC_E(fl)) goto L_213924;
    /* 21386D: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 21386F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213871: je 0x213924 */
    if (CC_E(fl)) goto L_213924;
    /* 213877: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 21387B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21387D: je 0x213924 */
    if (CC_E(fl)) goto L_213924;
    /* 213883: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 213886: je 0x213924 */
    if (CC_E(fl)) goto L_213924;
    /* 21388C: mov ecx, edx */
    ecx = edx;
    /* 21388E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21388F: nop  */
L_213890: ;
    /* 213890: mov bl, byte ptr [ecx + 1] */
    SET_LO8(ebx, U8((ecx + 0x1u), 0));
    /* 213893: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213894: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 213896: jne 0x213890 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_213890; }
    /* 213898: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 213899: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21389A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21389B: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 21389F: mov ebp, edi */
    ebp = edi;
    /* 2138A1: lea esi, [edi - 1] */
    esi = (edi + 0xFFFFFFFFu);
    /* 2138A4: jmp 0x2138b0 */
    goto L_2138B0;
L_2138A6: ;
    /* 2138A6: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 2138AA: lea ebx, [ebx] */
    ebx = (ebx);
L_2138B0: ;
    /* 2138B0: cmp al, 0x3d */
    (void)lf_sub(&fl, LO8(eax), 0x3Du, 0xFFu, 0x80u);
    /* 2138B2: je 0x2138b8 */
    if (CC_E(fl)) goto L_2138B8;
    /* 2138B4: cmp al, 0x3a */
    (void)lf_sub(&fl, LO8(eax), 0x3Au, 0xFFu, 0x80u);
    /* 2138B6: jne 0x213901 */
    if (CC_NE(fl)) goto L_213901;
L_2138B8: ;
    /* 2138B8: cmp byte ptr [esi + 2], 0x20 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x20u, 0xFFu, 0x80u);
    /* 2138BC: jae 0x2138c3 */
    if (CC_AE(fl)) goto L_2138C3;
    /* 2138BE: cmp byte ptr [esi], 0x20 */
    (void)lf_sub(&fl, U8((esi), 0), 0x20u, 0xFFu, 0x80u);
    /* 2138C1: jbe 0x21390a */
    if (CC_BE(fl)) goto L_21390A;
L_2138C3: ;
    /* 2138C3: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2138C5: mov eax, esi */
    eax = esi;
    /* 2138C7: jb 0x213901 */
    if (CC_B(fl)) goto L_213901;
    /* 2138C9: mov ebx, esi */
    ebx = esi;
    /* 2138CB: sub ebx, ebp */
    ebx = lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2138CD: lea ecx, [ebx + ecx + 1] */
    ecx = (ebx + ecx + 0x1u);
L_2138D1: ;
    /* 2138D1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2138D3: jb 0x213901 */
    if (CC_B(fl)) goto L_213901;
    /* 2138D5: movzx edx, byte ptr [eax] */
    edx = U8((eax), 0);
    /* 2138D8: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 2138DB: mov dl, byte ptr [edx + 0x36fff0] */
    SET_LO8(edx, U8((edx + 0x36FFF0u), 0));
    /* 2138E1: cmp dl, byte ptr [ebx + 0x36fff0] */
    (void)lf_sub(&fl, LO8(edx), U8((ebx + 0x36FFF0u), 0), 0xFFu, 0x80u);
    /* 2138E7: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2138EB: jne 0x213901 */
    if (CC_NE(fl)) goto L_213901;
    /* 2138ED: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2138EF: jne 0x2138fb */
    if (CC_NE(fl)) goto L_2138FB;
    /* 2138F1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2138F3: je 0x213911 */
    if (CC_E(fl)) goto L_213911;
    /* 2138F5: cmp byte ptr [eax - 1], 0x20 */
    (void)lf_sub(&fl, U8((eax + 0xFFFFFFFFu), 0), 0x20u, 0xFFu, 0x80u);
    /* 2138F9: jbe 0x213911 */
    if (CC_BE(fl)) goto L_213911;
L_2138FB: ;
    /* 2138FB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2138FC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2138FD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2138FF: jae 0x2138d1 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_2138D1; }
L_213901: ;
    /* 213901: mov al, byte ptr [ebp + 1] */
    SET_LO8(eax, U8((ebp + 0x1u), 0));
    /* 213904: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213905: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 213906: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 213908: jne 0x2138a6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2138A6; }
L_21390A: ;
    /* 21390A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_21390C: ;
    /* 21390C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21390D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21390E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21390F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 213910: ret  */
    goto Lret;
L_213911: ;
    /* 213911: mov cl, byte ptr [ebp + 1] */
    SET_LO8(ecx, U8((ebp + 0x1u), 0));
    /* 213914: cmp cl, 0x20 */
    (void)lf_sub(&fl, LO8(ecx), 0x20u, 0xFFu, 0x80u);
    /* 213917: lea eax, [ebp + 1] */
    eax = (ebp + 0x1u);
    /* 21391A: jne 0x21390c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21390C; }
    /* 21391C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21391D: lea eax, [ebp + 2] */
    eax = (ebp + 0x2u);
    /* 213920: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 213921: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 213922: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 213923: ret  */
    goto Lret;
L_213924: ;
    /* 213924: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 213926: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 213927: ret  */
    goto Lret;
Lret:
    xb_ho_ecx = ecx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
