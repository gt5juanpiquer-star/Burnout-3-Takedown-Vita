/* 0x002F6721 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4515(void);
extern void fn_002F6695(void);
extern void fn_002FCB3F(void);
extern void fn_002FCC8F(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F6721(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7129);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2F6721: ;
    /* 2F6721: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6722: mov ebp, esp */
    ebp = esp;
    /* 2F6724: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6725: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6726: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2F6729: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F672A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F672C: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F672E: jne 0x2f6738 */
    if (CC_NE(fl)) goto L_2F6738;
    /* 2F6730: cmp dword ptr [ebp + 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6733: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 2F6736: je 0x2f673f */
    if (CC_E(fl)) goto L_2F673F;
L_2F6738: ;
    /* 2F6738: mov dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x1u);
L_2F673F: ;
    /* 2F673F: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F6744: cmp dword ptr [0x300840], edi */
    (void)lf_sub(&fl, U32(0x00300840u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F674A: movzx eax, al */
    eax = LO8(eax);
    /* 2F674D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F6750: je 0x2f6768 */
    if (CC_E(fl)) goto L_2F6768;
    /* 2F6752: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6754: je 0x2f6761 */
    if (CC_E(fl)) goto L_2F6761;
    /* 2F6756: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F675B: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F6761: ;
    /* 2F6761: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F6766: jmp 0x2f67c9 */
    goto L_2F67C9;
L_2F6768: ;
    /* 2F6768: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6769: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2F676C: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 2F676F: cmp ebx, dword ptr [eax + 0xbc] */
    (void)lf_sub(&fl, ebx, U32((eax + 0xBCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F6775: jne 0x2f6782 */
    if (CC_NE(fl)) goto L_2F6782;
    /* 2F6777: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 2F677A: cmp ecx, dword ptr [eax + 0xc0] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xC0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F6780: je 0x2f67b5 */
    if (CC_E(fl)) goto L_2F67B5;
L_2F6782: ;
    /* 2F6782: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6785: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 2F6788: call 0x2fcc8f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FCC8F)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F678D: mov edi, eax */
    edi = eax;
    /* 2F678F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6791: jl 0x2f67b5 */
    if (CC_L(fl)) goto L_2F67B5;
    /* 2F6793: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6796: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 2F6799: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F679A: call 0x2f6695 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6695)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F679F: mov edi, eax */
    edi = eax;
    /* 2F67A1: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F67A3: jl 0x2f67b5 */
    if (CC_L(fl)) goto L_2F67B5;
    /* 2F67A5: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F67A9: je 0x2f67b5 */
    if (CC_E(fl)) goto L_2F67B5;
    /* 2F67AB: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 2F67AE: call 0x2fcb3f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FCB3F)(ecx);
    /* 2F67B3: mov edi, eax */
    edi = eax;
L_2F67B5: ;
    /* 2F67B5: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F67B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F67BA: je 0x2f67c7 */
    if (CC_E(fl)) goto L_2F67C7;
    /* 2F67BC: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F67C1: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F67C7: ;
    /* 2F67C7: mov eax, edi */
    eax = edi;
L_2F67C9: ;
    /* 2F67C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F67CA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F67CB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F67CC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
