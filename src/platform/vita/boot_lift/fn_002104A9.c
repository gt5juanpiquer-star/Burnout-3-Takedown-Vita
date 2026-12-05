/* 0x002104A9 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0020FEB3(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002104A9(void)
{
    XB_COV(5615);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2104A9: ;
    /* 2104A9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2104AA: mov ebp, esp */
    ebp = esp;
    /* 2104AC: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2104AF: mov ecx, dword ptr [0x41d0ec] */
    ecx = U32(0x0041D0ECu, 0);
    /* 2104B5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2104B6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2104B8: cmp dword ptr [0x76b7a4], eax */
    (void)lf_sub(&fl, U32(0x0076B7A4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2104BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2104BF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2104C0: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2104C3: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2104C6: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2104C9: jbe 0x21055f */
    if (CC_BE(fl)) goto L_21055F;
L_2104CF: ;
    /* 2104CF: mov ecx, dword ptr [0x76b7a0] */
    ecx = U32(0x0076B7A0u, 0);
    /* 2104D5: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 2104D8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2104DA: je 0x21054c */
    if (CC_E(fl)) goto L_21054C;
    /* 2104DC: cmp dword ptr [edi + 4], 1 */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2104E0: ja 0x21054c */
    if (CC_A(fl)) goto L_21054C;
    /* 2104E2: test byte ptr [edi + 0xc], 2 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2104E6: lea esi, [ebp - 4] */
    esi = (ebp + 0xFFFFFFFCu);
    /* 2104E9: jne 0x2104ee */
    if (CC_NE(fl)) goto L_2104EE;
    /* 2104EB: lea esi, [ebp - 8] */
    esi = (ebp + 0xFFFFFFF8u);
L_2104EE: ;
    /* 2104EE: mov ecx, dword ptr [0x76b954] */
    ecx = U32(0x0076B954u, 0);
    /* 2104F4: jmp 0x210507 */
    goto L_210507;
L_2104F6: ;
    /* 2104F6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2104F8: mov edx, dword ptr [0x76b950] */
    edx = U32(0x0076B950u, 0);
    /* 2104FE: cmp dword ptr [edx + eax*4], 0 */
    (void)lf_sub(&fl, U32((edx + eax * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 210502: je 0x21050b */
    if (CC_E(fl)) goto L_21050B;
    /* 210504: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210505: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_210507: ;
    /* 210507: cmp dword ptr [esi], ecx */
    (void)lf_sub(&fl, U32((esi), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 210509: jb 0x2104f6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2104F6; }
L_21050B: ;
    /* 21050B: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 21050E: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210511: jb 0x210567 */
    if (CC_B(fl)) goto L_210567;
    /* 210513: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 210515: lea eax, [ebx + 1] */
    eax = (ebx + 0x1u);
    /* 210518: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210519: push 0x76b950 */
    esp -= 4;
    P_U32(esp, 0) = 0x76B950u;
    /* 21051E: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 210521: call 0x20feb3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020FEB3)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 210526: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210528: je 0x210567 */
    if (CC_E(fl)) goto L_210567;
    /* 21052A: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 21052C: mov eax, dword ptr [0x76b950] */
    eax = U32(0x0076B950u, 0);
    /* 210531: mov dword ptr [eax + ebx*4], edi */
    U32((eax + ebx * 4), 0) = (uint32_t)(edi);
    /* 210534: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 210537: inc dword ptr [edi + 4] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 21053A: cmp eax, dword ptr [0x3c6150] */
    (void)lf_sub(&fl, eax, U32(0x003C6150u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 210540: jae 0x210547 */
    if (CC_AE(fl)) goto L_210547;
    /* 210542: mov dword ptr [0x3c6150], eax */
    U32(0x003C6150u, 0) = (uint32_t)(eax);
L_210547: ;
    /* 210547: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 21054A: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_21054C: ;
    /* 21054C: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 21054F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210550: cmp eax, dword ptr [0x76b7a4] */
    (void)lf_sub(&fl, eax, U32(0x0076B7A4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 210556: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 210559: jb 0x2104cf */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2104CF; }
L_21055F: ;
    /* 21055F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210561: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_210562: ;
    /* 210562: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210563: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210564: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210565: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 210566: ret  */
    goto Lret;
L_210567: ;
    /* 210567: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210569: jmp 0x210562 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_210562; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
