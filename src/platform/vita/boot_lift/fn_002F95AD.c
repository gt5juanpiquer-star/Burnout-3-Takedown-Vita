/* 0x002F95AD — elevado automáticamente de 355 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F864B(void);
extern void fn_002F93BA(void);
extern void fn_002F93D3(void);
extern void fn_002FE154(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F95AD(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7231);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F95AD: ;
    /* 2F95AD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F95AE: mov ebp, esp */
    ebp = esp;
    /* 2F95B0: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F95B3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2F95B6: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F95BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F95BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F95BC: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2F95BF: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F95C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F95C3: mov edi, ecx */
    edi = ecx;
    /* 2F95C5: lea ebx, [eax + edi + 0x88] */
    ebx = (eax + edi + 0x88u);
    /* 2F95CC: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2F95CF: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2F95D2: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2F95D5: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F95D8: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 2F95DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F95DD: je 0x2f95e5 */
    if (CC_E(fl)) goto L_2F95E5;
    /* 2F95DF: add dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2F95E2: sub dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_2F95E5: ;
    /* 2F95E5: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 2F95EA: mov ecx, edi */
    ecx = edi;
    /* 2F95EC: call 0x2f93d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93D3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F95F1: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F95F5: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 2F95F8: jbe 0x2f96fa */
    if (CC_BE(fl)) goto L_2F96FA;
L_2F95FE: ;
    /* 2F95FE: cmp dword ptr [ebx + 8], 0x10 */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9602: jae 0x2f96f2 */
    if (CC_AE(fl)) goto L_2F96F2;
    /* 2F9608: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F960B: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F960E: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9610: cmp ecx, dword ptr [ebp - 0x1c] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F9613: jb 0x2f9618 */
    if (CC_B(fl)) goto L_2F9618;
    /* 2F9615: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
L_2F9618: ;
    /* 2F9618: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* 2F961B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F961C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F961E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F961F: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2F9622: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9624: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9625: call 0x2fe154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FE154)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2F962A: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F962D: mov ecx, edi */
    ecx = edi;
    /* 2F962F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 2F9632: call 0x2f93ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93BA)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9637: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9638: mov ecx, edi */
    ecx = edi;
    /* 2F963A: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 2F963D: call 0x2f93d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F93D3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9642: cmp dword ptr [ebp - 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9646: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2F9649: je 0x2f96f2 */
    if (CC_E(fl)) goto L_2F96F2;
    /* 2F964F: mov eax, dword ptr [edi + 0x80] */
    eax = U32((edi + 0x80u), 0);
    /* 2F9655: movzx eax, byte ptr [eax + 0xf] */
    eax = U8((eax + 0xFu), 0);
    /* 2F9659: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F965B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2F965C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2F965E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F965F: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2F9661: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 2F9664: movzx eax, byte ptr [edi + 0x64] */
    eax = U8((edi + 0x64u), 0);
    /* 2F9668: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
L_2F966B: ;
    /* 2F966B: mov edx, dword ptr [0xfe820010] */
    edx = U32(0xFE820010u, 0);
    /* 2F9671: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9674: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9676: jb 0x2f966b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F966B; }
    /* 2F9678: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F967C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F967E: jbe 0x2f96da */
    if (CC_BE(fl)) goto L_2F96DA;
    /* 2F9680: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
L_2F9683: ;
    /* 2F9683: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 2F9686: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2F9689: mov esi, dword ptr [edi + 0x84] */
    esi = U32((edi + 0x84u), 0);
    /* 2F968F: lea ecx, [edx + ecx*2] */
    ecx = (edx + ecx * 2);
    /* 2F9692: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9695: add ecx, dword ptr [ebx + 8] */
    ecx = lf_add(&fl, ecx, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F9698: and esi, 0xffff0000 */
    esi = lf_logic(&fl, esi & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F969E: or esi, dword ptr [ebp - 0x20] */
    esi = lf_logic(&fl, esi | U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F96A1: mov edx, ecx */
    edx = ecx;
    /* 2F96A3: and ecx, 0x3fffc0 */
    ecx = lf_logic(&fl, ecx & 0x3FFFC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F96A9: mov dword ptr [0xfe820190], ecx */
    U32(0xFE820190u, 0) = (uint32_t)(ecx);
    /* 2F96AF: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 2F96B2: and edx, 0x3f */
    edx = lf_logic(&fl, edx & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F96B5: mov dword ptr [edx*8 - 0x17dfa00], ecx */
    U32((edx * 8 + 0xFE820600u), 0) = (uint32_t)(ecx);
    /* 2F96BC: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2F96BF: add dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2F96C2: inc dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F96C5: mov dword ptr [edx*8 - 0x17df9fc], esi */
    U32((edx * 8 + 0xFE820604u), 0) = (uint32_t)(esi);
    /* 2F96CC: movzx ecx, byte ptr [edi + 0x64] */
    ecx = U8((edi + 0x64u), 0);
    /* 2F96D0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F96D1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F96D2: cmp dword ptr [ebp - 0x14], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F96D5: jb 0x2f9683 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F9683; }
    /* 2F96D7: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
L_2F96DA: ;
    /* 2F96DA: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2F96DD: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2F96E0: add dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2F96E3: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F96E6: inc dword ptr [ebx + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F96E9: cmp eax, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F96EC: jb 0x2f95fe */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2F95FE; }
L_2F96F2: ;
    /* 2F96F2: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F96F5: cmp eax, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F96F8: jb 0x2f9706 */
    if (CC_B(fl)) goto L_2F9706;
L_2F96FA: ;
    /* 2F96FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F96FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F96FC: call 0x2f864b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F864B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F9701: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F9704: jmp 0x2f9709 */
    goto L_2F9709;
L_2F9706: ;
    /* 2F9706: add dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_2F9709: ;
    /* 2F9709: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F970A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F970B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F970C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F970D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
