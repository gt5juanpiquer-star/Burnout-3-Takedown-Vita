/* 0x000D6650 — elevado automáticamente de 192 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D6650(uint32_t ecx)
{
    XB_COV(2732);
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_D6650: ;
    /* D6650: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* D6653: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* D6656: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D6658: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6659: lea ebp, [ecx + 0x18] */
    ebp = (ecx + 0x18u);
    /* D665C: jne 0xd670e */
    if (CC_NE(fl)) goto L_D670E;
    /* D6662: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* D6667: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6668: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6669: mov esi, eax */
    esi = eax;
    /* D666B: add eax, 0x800 */
    eax = lf_add(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* D6670: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6671: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* D6676: mov dword ptr [ecx + 0x14], esi */
    U32((ecx + 0x14u), 0) = (uint32_t)(esi);
    /* D6679: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D667B: jmp 0xd6680 */
    goto L_D6680;
L_D6680: ;
    /* D6680: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* D6683: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D6689: mov eax, dword ptr [edi + 0x39e1d8] */
    eax = U32((edi + 0x39E1D8u), 0);
    /* D668F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D6692: mov ebx, dword ptr [edx + eax*4] */
    ebx = U32((edx + eax * 4), 0);
    /* D6695: mov eax, dword ptr [edi + 0x39e20c] */
    eax = U32((edi + 0x39E20Cu), 0);
    /* D669B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D669C: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* D66A0: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* D66A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D66A6: mov dword ptr [esp + 0x78], 0 */
    P_U32((esp + 0x78u), 0) = (uint32_t)(0x0u);
    /* D66AE: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* D66B3: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* D66B5: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* D66B9: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* D66BD: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* D66C2: mov eax, dword ptr [esp + 0x7c] */
    eax = P_U32((esp + 0x7Cu), 0);
    /* D66C6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D66C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D66CB: jne 0xd66d1 */
    if (CC_NE(fl)) goto L_D66D1;
    /* D66CD: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
L_D66D1: ;
    /* D66D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D66D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D66D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D66D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D66D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D66D8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D66DA: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* D66DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D66E1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D66E4: cmp word ptr [esi], ax */
    (void)lf_sub(&fl, U16((esi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* D66E7: je 0xd66f8 */
    if (CC_E(fl)) goto L_D66F8;
    /* D66E9: lea esp, [esp] */
    esp = (esp);
L_D66F0: ;
    /* D66F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D66F1: cmp word ptr [esi + eax*2], 0 */
    (void)lf_sub(&fl, U16((esi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D66F6: jne 0xd66f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_D66F0; }
L_D66F8: ;
    /* D66F8: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D66FB: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D66FE: cmp edi, 0x28 */
    (void)lf_sub(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* D6701: lea esi, [esi + eax*2 + 2] */
    esi = (esi + eax * 2 + 0x2u);
    /* D6705: jl 0xd6680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D6680; }
    /* D670B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D670C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D670D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_D670E: ;
    /* D670E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D670F: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* D6712: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
