/* 0x0034480B — elevado automáticamente de 558 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003415EE(void);
extern void fn_00343B46(void);
extern void fn_00343D9B(void);
extern void fn_00343EB9(void);
extern void fn_0034457F(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034480B(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8303);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34480B: ;
    /* 34480B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34480C: mov ebp, esp */
    ebp = esp;
    /* 34480E: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 344811: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 344815: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344816: mov ebx, ecx */
    ebx = ecx;
    /* 344818: mov eax, dword ptr [ebx + 0x1d8] */
    eax = U32((ebx + 0x1D8u), 0);
    /* 34481E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34481F: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 344822: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 344825: jmp 0x34489e */
    goto L_34489E;
L_344827: ;
    /* 344827: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 344829: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34482C: cmp ecx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34482F: jb 0x3448a5 */
    if (CC_B(fl)) goto L_3448A5;
    /* 344831: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 344833: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 344836: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 344838: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 34483B: movzx ecx, byte ptr [eax + 0xc] */
    ecx = U8((eax + 0xCu), 0);
    /* 34483F: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 344842: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 344843: je 0x344893 */
    if (CC_E(fl)) goto L_344893;
    /* 344845: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 344846: je 0x344881 */
    if (CC_E(fl)) goto L_344881;
    /* 344848: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 344849: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34484A: je 0x34485d */
    if (CC_E(fl)) goto L_34485D;
    /* 34484C: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34484D: jne 0x34489e */
    if (CC_NE(fl)) goto L_34489E;
    /* 34484F: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* 344852: cmp cl, byte ptr [ebx + 0x4f] */
    (void)lf_sub(&fl, LO8(ecx), U8((ebx + 0x4Fu), 0), 0xFFu, 0x80u);
    /* 344855: mov ecx, ebx */
    ecx = ebx;
    /* 344857: jae 0x34488f */
    if (CC_AE(fl)) goto L_34488F;
    /* 344859: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 34485B: jmp 0x344897 */
    goto L_344897;
L_34485D: ;
    /* 34485D: mov ecx, dword ptr [eax + 0xa0] */
    ecx = U32((eax + 0xA0u), 0);
    /* 344863: cmp ecx, dword ptr [edi + 0x54] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344866: jae 0x34487d */
    if (CC_AE(fl)) goto L_34487D;
    /* 344868: cmp dword ptr [eax + 0xa4], 0 */
    (void)lf_sub(&fl, U32((eax + 0xA4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34486F: ja 0x344879 */
    if (CC_A(fl)) goto L_344879;
    /* 344871: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* 344874: cmp cl, byte ptr [ebx + 0x4d] */
    (void)lf_sub(&fl, LO8(ecx), U8((ebx + 0x4Du), 0), 0xFFu, 0x80u);
    /* 344877: jae 0x34487d */
    if (CC_AE(fl)) goto L_34487D;
L_344879: ;
    /* 344879: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 34487B: jmp 0x344895 */
    goto L_344895;
L_34487D: ;
    /* 34487D: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 34487F: jmp 0x344895 */
    goto L_344895;
L_344881: ;
    /* 344881: mov cl, byte ptr [eax + 0xd] */
    SET_LO8(ecx, U8((eax + 0xDu), 0));
    /* 344884: cmp cl, byte ptr [ebx + 0x4b] */
    (void)lf_sub(&fl, LO8(ecx), U8((ebx + 0x4Bu), 0), 0xFFu, 0x80u);
    /* 344887: mov ecx, ebx */
    ecx = ebx;
    /* 344889: jae 0x34488f */
    if (CC_AE(fl)) goto L_34488F;
    /* 34488B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 34488D: jmp 0x344897 */
    goto L_344897;
L_34488F: ;
    /* 34488F: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 344891: jmp 0x344897 */
    goto L_344897;
L_344893: ;
    /* 344893: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
L_344895: ;
    /* 344895: mov ecx, ebx */
    ecx = ebx;
L_344897: ;
    /* 344897: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344898: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344899: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34489E: ;
    /* 34489E: lea eax, [edi + 0x1c] */
    eax = (edi + 0x1Cu);
    /* 3448A1: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3448A3: jne 0x344827 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_344827; }
L_3448A5: ;
    /* 3448A5: lea eax, [edi + 0x14] */
    eax = (edi + 0x14u);
    /* 3448A8: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3448AA: je 0x344a11 */
    if (CC_E(fl)) goto L_344A11;
    /* 3448B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3448B1: ;
    /* 3448B1: mov esi, dword ptr [edi + 0x14] */
    esi = U32((edi + 0x14u), 0);
    /* 3448B4: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* 3448B7: and al, 0xe0 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xE0u, 0xFFu, 0x80u));
    /* 3448B9: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* 3448BB: jne 0x3448dd */
    if (CC_NE(fl)) goto L_3448DD;
    /* 3448BD: cmp dword ptr [ebx + 0xaf0], 6 */
    (void)lf_sub(&fl, U32((ebx + 0xAF0u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3448C4: je 0x3448dd */
    if (CC_E(fl)) goto L_3448DD;
    /* 3448C6: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3448C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3448C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3448CA: mov ecx, ebx */
    ecx = ebx;
    /* 3448CC: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3448D1: lea eax, [edi + 0x14] */
    eax = (edi + 0x14u);
    /* 3448D4: cmp dword ptr [eax], eax */
    (void)lf_sub(&fl, U32((eax), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3448D6: jne 0x3448b1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3448B1; }
    /* 3448D8: jmp 0x344a10 */
    goto L_344A10;
L_3448DD: ;
    /* 3448DD: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* 3448E0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3448E2: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3448E4: je 0x3448ef */
    if (CC_E(fl)) goto L_3448EF;
    /* 3448E6: cmp dword ptr [eax + 0x14], ecx */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3448E9: jne 0x344a10 */
    if (CC_NE(fl)) goto L_344A10;
L_3448EF: ;
    /* 3448EF: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* 3448F2: cmp dword ptr [eax + 0x14], ecx */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3448F5: jne 0x344a10 */
    if (CC_NE(fl)) goto L_344A10;
    /* 3448FB: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 3448FE: cmp dword ptr [eax + 0x14], ecx */
    (void)lf_sub(&fl, U32((eax + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344901: jne 0x344a10 */
    if (CC_NE(fl)) goto L_344A10;
    /* 344907: cmp dword ptr [edi + 0x54], ecx */
    (void)lf_sub(&fl, U32((edi + 0x54u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34490A: jbe 0x344917 */
    if (CC_BE(fl)) goto L_344917;
    /* 34490C: cmp byte ptr [esi + 0xc], 5 */
    (void)lf_sub(&fl, U8((esi + 0xCu), 0), 0x5u, 0xFFu, 0x80u);
    /* 344910: je 0x344917 */
    if (CC_E(fl)) goto L_344917;
    /* 344912: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344914: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 344915: jmp 0x344919 */
    goto L_344919;
L_344917: ;
    /* 344917: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_344919: ;
    /* 344919: cmp byte ptr [esi + 0xc], 2 */
    (void)lf_sub(&fl, U8((esi + 0xCu), 0), 0x2u, 0xFFu, 0x80u);
    /* 34491D: jne 0x344936 */
    if (CC_NE(fl)) goto L_344936;
    /* 34491F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344921: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344923: and eax, 0x440 */
    eax = lf_logic(&fl, eax & 0x440u, 0xFFFFFFFFu, 0x80000000u);
    /* 344928: add eax, 0x8b0 */
    eax = lf_add(&fl, eax, 0x8B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34492D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 344930: movzx eax, byte ptr [ebx + 0x4a] */
    eax = U8((ebx + 0x4Au), 0);
    /* 344934: jmp 0x344954 */
    goto L_344954;
L_344936: ;
    /* 344936: cmp dword ptr [esi + 0x14], ecx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344939: mov ecx, 0x2b0 */
    ecx = 0x2B0u;
    /* 34493E: jne 0x344945 */
    if (CC_NE(fl)) goto L_344945;
    /* 344940: mov ecx, 0x440 */
    ecx = 0x440u;
L_344945: ;
    /* 344945: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344947: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344949: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34494B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34494D: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 344950: movzx eax, byte ptr [ebx + 0x4c] */
    eax = U8((ebx + 0x4Cu), 0);
L_344954: ;
    /* 344954: mov ecx, dword ptr [edi + 0x38] */
    ecx = U32((edi + 0x38u), 0);
    /* 344957: mov edx, dword ptr [ebx + 0x1dc] */
    edx = U32((ebx + 0x1DCu), 0);
    /* 34495D: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 344960: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 344965: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 344967: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 34496A: mov eax, ecx */
    eax = ecx;
    /* 34496C: add edx, 0xc8 */
    edx = lf_add(&fl, edx, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 344972: sub eax, dword ptr [ebp - 0x10] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 344975: jns 0x34497a */
    if (CC_NS(fl)) goto L_34497A;
    /* 344977: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
L_34497A: ;
    /* 34497A: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34497C: jns 0x34498a */
    if (CC_NS(fl)) goto L_34498A;
    /* 34497E: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 344981: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 344982: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 344985: jmp 0x344a10 */
    goto L_344A10;
L_34498A: ;
    /* 34498A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34498D: imul eax, eax, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 344993: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 344995: div dword ptr [edi + 0x34] */
    { uint32_t lf_d = U32((edi + 0x34u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 344998: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344999: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34499A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34499C: mov dword ptr [edi + 0x38], eax */
    U32((edi + 0x38u), 0) = (uint32_t)(eax);
    /* 34499F: cmp byte ptr [esi + 0xc], 2 */
    (void)lf_sub(&fl, U8((esi + 0xCu), 0), 0x2u, 0xFFu, 0x80u);
    /* 3449A3: mov ecx, ebx */
    ecx = ebx;
    /* 3449A5: jne 0x3449ae */
    if (CC_NE(fl)) goto L_3449AE;
    /* 3449A7: call 0x343d9b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00343D9B)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3449AC: jmp 0x3449c0 */
    goto L_3449C0;
L_3449AE: ;
    /* 3449AE: cmp dword ptr [esi + 0x14], 0 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3449B2: je 0x3449bb */
    if (CC_E(fl)) goto L_3449BB;
    /* 3449B4: call 0x343eb9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00343EB9)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3449B9: jmp 0x3449c0 */
    goto L_3449C0;
L_3449BB: ;
    /* 3449BB: call 0x343b46 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00343B46)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3449C0: ;
    /* 3449C0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3449C2: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3449C5: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 3449C7: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 3449CA: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3449CD: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3449D0: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3449D3: lea ecx, [ecx + eax*4] */
    ecx = (ecx + eax * 4);
    /* 3449D6: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3449D8: lea eax, [edi + 0x1c] */
    eax = (edi + 0x1Cu);
    /* 3449DB: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 3449DE: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 3449E0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3449E2: je 0x344a04 */
    if (CC_E(fl)) goto L_344A04;
    /* 3449E4: cmp ecx, dword ptr [edx + 8] */
    (void)lf_sub(&fl, ecx, U32((edx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3449E7: jbe 0x344a04 */
    if (CC_BE(fl)) goto L_344A04;
    /* 3449E9: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 3449EC: cmp ecx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3449EF: jae 0x3449f9 */
    if (CC_AE(fl)) goto L_3449F9;
L_3449F1: ;
    /* 3449F1: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 3449F4: cmp ecx, dword ptr [eax + 8] */
    (void)lf_sub(&fl, ecx, U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3449F7: jb 0x3449f1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3449F1; }
L_3449F9: ;
    /* 3449F9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3449FB: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 3449FD: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 344A00: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 344A02: jmp 0x344a0b */
    goto L_344A0B;
L_344A04: ;
    /* 344A04: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 344A06: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 344A08: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_344A0B: ;
    /* 344A0B: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 344A0E: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_344A10: ;
    /* 344A10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_344A11: ;
    /* 344A11: lea eax, [edi + 0x1c] */
    eax = (edi + 0x1Cu);
    /* 344A14: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 344A16: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 344A18: je 0x344a25 */
    if (CC_E(fl)) goto L_344A25;
    /* 344A1A: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 344A1D: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 344A20: jbe 0x344a25 */
    if (CC_BE(fl)) goto L_344A25;
    /* 344A22: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
L_344A25: ;
    /* 344A25: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344A28: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 344A2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344A2C: mov ecx, ebx */
    ecx = ebx;
    /* 344A2E: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 344A33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 344A34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 344A35: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 344A36: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
