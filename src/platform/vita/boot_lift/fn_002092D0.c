/* 0x002092D0 — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00202450(void);
extern void fn_002038A0(void);
extern void fn_002039C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002092D0(uint32_t a_s0)
{
    XB_COV(5426);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2092D0: ;
    /* 2092D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2092D1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2092D5: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 2092D8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2092D9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2092DA: lea edi, [esi + 0x5c] */
    edi = (esi + 0x5Cu);
    /* 2092DD: je 0x2093c0 */
    if (CC_E(fl)) goto L_2093C0;
    /* 2092E3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2092E4: je 0x2092f2 */
    if (CC_E(fl)) goto L_2092F2;
    /* 2092E6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2092E7: je 0x209371 */
    if (CC_E(fl)) goto L_209371;
    /* 2092ED: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2092EE: mov eax, esi */
    eax = esi;
    /* 2092F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2092F1: ret  */
    goto Lret;
L_2092F2: ;
    /* 2092F2: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 2092F5: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2092F8: je 0x209308 */
    if (CC_E(fl)) goto L_209308;
    /* 2092FA: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2092FD: je 0x209308 */
    if (CC_E(fl)) goto L_209308;
    /* 2092FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209300: call 0x202450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202450)(P_U32(esp, 0));
    /* 209305: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_209308: ;
    /* 209308: test dword ptr [edi + 0x1a0], 0x20000 */
    (void)lf_logic(&fl, U32((edi + 0x1A0u), 0) & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 209312: je 0x209346 */
    if (CC_E(fl)) goto L_209346;
    /* 209314: mov eax, dword ptr [edi + 0x18c] */
    eax = U32((edi + 0x18Cu), 0);
    /* 20931A: mov ecx, dword ptr [edi + 0x180] */
    ecx = U32((edi + 0x180u), 0);
    /* 209320: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 209323: test byte ptr [ecx + eax*4 + 0x10], 1 */
    (void)lf_logic(&fl, U8((ecx + eax * 4 + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 209328: jne 0x20933f */
    if (CC_NE(fl)) goto L_20933F;
    /* 20932A: mov eax, dword ptr [edi + 0x18c] */
    eax = U32((edi + 0x18Cu), 0);
    /* 209330: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 209333: test byte ptr [ecx + edx*4 + 0x10], 4 */
    (void)lf_logic(&fl, U8((ecx + edx * 4 + 0x10u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 209338: mov eax, 6 */
    eax = 0x6u;
    /* 20933D: je 0x20936e */
    if (CC_E(fl)) goto L_20936E;
L_20933F: ;
    /* 20933F: mov eax, 7 */
    eax = 0x7u;
    /* 209344: jmp 0x20936e */
    goto L_20936E;
L_209346: ;
    /* 209346: mov eax, dword ptr [edi + 0x160] */
    eax = U32((edi + 0x160u), 0);
    /* 20934C: cmp dword ptr [edi + 0x168], eax */
    (void)lf_sub(&fl, U32((edi + 0x168u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 209352: jne 0x209369 */
    if (CC_NE(fl)) goto L_209369;
    /* 209354: mov ecx, dword ptr [edi + 0x15c] */
    ecx = U32((edi + 0x15Cu), 0);
    /* 20935A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 20935D: cmp dword ptr [ecx + eax*4 + 0x10], 1 */
    (void)lf_sub(&fl, U32((ecx + eax * 4 + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 209362: mov eax, 7 */
    eax = 0x7u;
    /* 209367: je 0x20936e */
    if (CC_E(fl)) goto L_20936E;
L_209369: ;
    /* 209369: mov eax, 6 */
    eax = 0x6u;
L_20936E: ;
    /* 20936E: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
L_209371: ;
    /* 209371: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209372: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 209373: call 0x2039c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002039C0)(P_U32(esp, 0));
    /* 209378: mov ebp, eax */
    ebp = eax;
    /* 20937A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20937D: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 209380: je 0x209387 */
    if (CC_E(fl)) goto L_209387;
    /* 209382: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209385: jne 0x2093b1 */
    if (CC_NE(fl)) goto L_2093B1;
L_209387: ;
    /* 209387: cmp dword ptr [esi + 0x50], 4 */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20938B: jne 0x209396 */
    if (CC_NE(fl)) goto L_209396;
    /* 20938D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20938E: call 0x202450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202450)(P_U32(esp, 0));
    /* 209393: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_209396: ;
    /* 209396: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 209399: jne 0x2093b1 */
    if (CC_NE(fl)) goto L_2093B1;
    /* 20939B: cmp dword ptr [esi + 0x48], 2 */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20939F: jne 0x2093b1 */
    if (CC_NE(fl)) goto L_2093B1;
    /* 2093A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093A2: mov dword ptr [esi + 0x48], 1 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x1u);
    /* 2093A9: call 0x202450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202450)(P_U32(esp, 0));
    /* 2093AE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2093B1: ;
    /* 2093B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093B2: call 0x2038a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002038A0)(P_U32(esp, 0));
    /* 2093B7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2093BA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2093BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2093BC: mov eax, esi */
    eax = esi;
    /* 2093BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2093BF: ret  */
    goto Lret;
L_2093C0: ;
    /* 2093C0: cmp dword ptr [esi + 0x50], 3 */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2093C4: je 0x2093cf */
    if (CC_E(fl)) goto L_2093CF;
    /* 2093C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2093C7: call 0x202450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202450)(P_U32(esp, 0));
    /* 2093CC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2093CF: ;
    /* 2093CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2093D0: mov eax, esi */
    eax = esi;
    /* 2093D2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2093D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
