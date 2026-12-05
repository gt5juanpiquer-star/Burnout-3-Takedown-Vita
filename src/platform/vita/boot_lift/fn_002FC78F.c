/* 0x002FC78F — elevado automáticamente de 159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FC472(void);
extern void fn_002FC598(void);
extern void fn_002FC5F9(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FC78F(uint32_t ecx)
{
    XB_COV(7324);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2FC78F: ;
    /* 2FC78F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC790: mov ebp, esp */
    ebp = esp;
    /* 2FC792: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC793: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC794: mov esi, ecx */
    esi = ecx;
    /* 2FC796: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC79C: cmp dword ptr [eax + 0xdc], 0 */
    (void)lf_sub(&fl, U32((eax + 0xDCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC7A3: je 0x2fc82b */
    if (CC_E(fl)) goto L_2FC82B;
    /* 2FC7A9: test byte ptr [esi + 0x17], 2 */
    (void)lf_logic(&fl, U8((esi + 0x17u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2FC7AD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC7AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC7AF: je 0x2fc7c1 */
    if (CC_E(fl)) goto L_2FC7C1;
    /* 2FC7B1: mov ebx, dword ptr [eax + 0xcc] */
    ebx = U32((eax + 0xCCu), 0);
    /* 2FC7B7: mov edi, dword ptr [eax + 0xd0] */
    edi = U32((eax + 0xD0u), 0);
    /* 2FC7BD: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC7BF: jmp 0x2fc7c9 */
    goto L_2FC7C9;
L_2FC7C1: ;
    /* 2FC7C1: mov edi, dword ptr [eax + 0xc8] */
    edi = U32((eax + 0xC8u), 0);
    /* 2FC7C7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2FC7C9: ;
    /* 2FC7C9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC7CB: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 2FC7CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC7CF: mov ecx, esi */
    ecx = esi;
    /* 2FC7D1: call 0x2fc472 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FC472)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FC7D6: mov eax, dword ptr [esi + 0x14c] */
    eax = U32((esi + 0x14Cu), 0);
    /* 2FC7DC: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC7DF: ja 0x2fc805 */
    if (CC_A(fl)) goto L_2FC805;
    /* 2FC7E1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC7E3: ja 0x2fc805 */
    if (CC_A(fl)) goto L_2FC805;
    /* 2FC7E5: cmp dword ptr [ebp - 4], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC7E8: jae 0x2fc811 */
    if (CC_AE(fl)) goto L_2FC811;
    /* 2FC7EA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FC7EC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC7ED: mov ecx, esi */
    ecx = esi;
    /* 2FC7EF: call 0x2fc598 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FC598)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FC7F4: and dword ptr [esi + 0x150], 0 */
    U32((esi + 0x150u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x150u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC7FB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FC7FD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC7FE: mov ecx, esi */
    ecx = esi;
    /* 2FC800: call 0x2fc598 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FC598)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FC805: ;
    /* 2FC805: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FC807: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC80A: mov ecx, esi */
    ecx = esi;
    /* 2FC80C: call 0x2fc598 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FC598)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FC811: ;
    /* 2FC811: test word ptr [esi + 0x12], 0x8002 */
    (void)lf_logic(&fl, U16((esi + 0x12u), 0) & 0x8002u, 0xFFFFu, 0x8000u);
    /* 2FC817: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FC818: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FC819: jne 0x2fc82b */
    if (CC_NE(fl)) goto L_2FC82B;
    /* 2FC81B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FC81D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2FC81F: mov ecx, esi */
    ecx = esi;
    /* 2FC821: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC824: mov ecx, esi */
    ecx = esi;
    /* 2FC826: call 0x2fc5f9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC5F9)(ecx);
L_2FC82B: ;
    /* 2FC82B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC82C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FC82D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
