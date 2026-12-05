/* 0x0034A674 — elevado automáticamente de 253 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_0033A6AC(void);
extern void fn_00349B83(void);
extern void fn_00349D86(void);
extern void fn_0034A5B7(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A674(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8395);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34A674: ;
    /* 34A674: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A675: mov ebp, esp */
    ebp = esp;
    /* 34A677: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A678: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A679: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A67A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A67B: mov ebx, ecx */
    ebx = ecx;
    /* 34A67D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A67F: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34A685: test byte ptr [ebp + 0xc], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34A689: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34A68C: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 34A68F: je 0x34a6e5 */
    if (CC_E(fl)) goto L_34A6E5;
    /* 34A691: test byte ptr [esi + 0xc], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 34A695: jne 0x34a6e5 */
    if (CC_NE(fl)) goto L_34A6E5;
    /* 34A697: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34A699: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34A69B: mov ecx, esi */
    ecx = esi;
    /* 34A69D: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A6A2: cmp dword ptr [esi + 0x2c], edi */
    (void)lf_sub(&fl, U32((esi + 0x2Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A6A5: je 0x34a6d0 */
    if (CC_E(fl)) goto L_34A6D0;
    /* 34A6A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A6A8: mov ecx, ebx */
    ecx = ebx;
    /* 34A6AA: call 0x349d86 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00349D86)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A6AF: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 34A6B2: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A6B4: mov eax, 0x80072746 */
    eax = 0x80072746u;
    /* 34A6B9: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A6BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A6BC: and edi, 0x7ff8d8ba */
    edi = lf_logic(&fl, edi & 0x7FF8D8BAu, 0xFFFFFFFFu, 0x80000000u);
    /* 34A6C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A6C3: mov ecx, ebx */
    ecx = ebx;
    /* 34A6C5: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A6C7: call 0x349b83 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00349B83)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A6CC: mov esi, eax */
    esi = eax;
    /* 34A6CE: jmp 0x34a6e5 */
    goto L_34A6E5;
L_34A6D0: ;
    /* 34A6D0: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 34A6D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A6D5: je 0x34a6e5 */
    if (CC_E(fl)) goto L_34A6E5;
    /* 34A6D7: push 0x8007274a */
    esp -= 4;
    P_U32(esp, 0) = 0x8007274Au;
    /* 34A6DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A6DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A6DE: mov ecx, ebx */
    ecx = ebx;
    /* 34A6E0: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34A6E5: ;
    /* 34A6E5: test byte ptr [ebp + 0xc], 8 */
    (void)lf_logic(&fl, U8((ebp + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 34A6E9: je 0x34a751 */
    if (CC_E(fl)) goto L_34A751;
    /* 34A6EB: test byte ptr [esi + 0xc], 8 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 34A6EF: jne 0x34a751 */
    if (CC_NE(fl)) goto L_34A751;
    /* 34A6F1: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 34A6F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A6F6: je 0x34a706 */
    if (CC_E(fl)) goto L_34A706;
    /* 34A6F8: push 0x8007274a */
    esp -= 4;
    P_U32(esp, 0) = 0x8007274Au;
    /* 34A6FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A6FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A6FF: mov ecx, ebx */
    ecx = ebx;
    /* 34A701: call 0x33a6ac */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033A6AC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34A706: ;
    /* 34A706: movzx eax, byte ptr [esi + 0x7c] */
    eax = U8((esi + 0x7Cu), 0);
    /* 34A70A: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A70D: jb 0x34a74c */
    if (CC_B(fl)) goto L_34A74C;
    /* 34A70F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A712: jbe 0x34a738 */
    if (CC_BE(fl)) goto L_34A738;
    /* 34A714: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A717: jne 0x34a74c */
    if (CC_NE(fl)) goto L_34A74C;
    /* 34A719: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A71A: mov ecx, ebx */
    ecx = ebx;
    /* 34A71C: call 0x34a5b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034A5B7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A721: mov edi, eax */
    edi = eax;
    /* 34A723: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A725: jl 0x34a751 */
    if (CC_L(fl)) goto L_34A751;
    /* 34A727: mov byte ptr [esi + 0x7c], 0xa */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0xAu);
L_34A72B: ;
    /* 34A72B: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 34A72D: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34A72F: mov ecx, esi */
    ecx = esi;
    /* 34A731: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A736: jmp 0x34a751 */
    goto L_34A751;
L_34A738: ;
    /* 34A738: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A739: mov ecx, ebx */
    ecx = ebx;
    /* 34A73B: call 0x34a5b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034A5B7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A740: mov edi, eax */
    edi = eax;
    /* 34A742: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A744: jl 0x34a751 */
    if (CC_L(fl)) goto L_34A751;
    /* 34A746: mov byte ptr [esi + 0x7c], 5 */
    U8((esi + 0x7Cu), 0) = (uint8_t)(0x5u);
    /* 34A74A: jmp 0x34a72b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34A72B; }
L_34A74C: ;
    /* 34A74C: mov edi, 0x80072749 */
    edi = 0x80072749u;
L_34A751: ;
    /* 34A751: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34A753: push 0xffffff7f */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFF7Fu;
    /* 34A758: mov ecx, esi */
    ecx = esi;
    /* 34A75A: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A75F: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 34A762: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34A768: mov eax, edi */
    eax = edi;
    /* 34A76A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A76B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A76C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A76D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34A76E: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
