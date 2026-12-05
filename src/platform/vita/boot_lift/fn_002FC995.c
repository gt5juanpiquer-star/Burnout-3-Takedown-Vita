/* 0x002FC995 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002FB0D0(void);
extern void fn_002FBA56(void);
extern void fn_002FC472(void);
extern void fn_002FC78F(void);
extern void fn_002FC87C(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FC995(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7329);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FC995: ;
    /* 2FC995: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC996: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC997: mov esi, ecx */
    esi = ecx;
    /* 2FC999: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FC99C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC99D: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FC99F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC9A1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC9A3: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FC9A5: jne 0x2fca1d */
    if (CC_NE(fl)) goto L_2FCA1D;
    /* 2FC9A7: test byte ptr [esp + 0x10], 1 */
    (void)lf_logic(&fl, P_U8((esp + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FC9AC: je 0x2fc9d8 */
    if (CC_E(fl)) goto L_2FC9D8;
    /* 2FC9AE: test byte ptr [esp + 0x10], 2 */
    (void)lf_logic(&fl, P_U8((esp + 0x10u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2FC9B3: je 0x2fc9cf */
    if (CC_E(fl)) goto L_2FC9CF;
    /* 2FC9B5: mov ax, word ptr [esi + 0x12] */
    SET_LO16(eax, U16((esi + 0x12u), 0));
    /* 2FC9B9: and ax, 0x203 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x203u, 0xFFFFu, 0x8000u));
    /* 2FC9BD: cmp ax, 0x203 */
    (void)lf_sub(&fl, LO16(eax), 0x203u, 0xFFFFu, 0x8000u);
    /* 2FC9C1: jne 0x2fc9cf */
    if (CC_NE(fl)) goto L_2FC9CF;
    /* 2FC9C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC9C4: call 0x2fc87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC87C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC9C9: mov ebx, eax */
    ebx = eax;
    /* 2FC9CB: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC9CD: jl 0x2fca1d */
    if (CC_L(fl)) goto L_2FCA1D;
L_2FC9CF: ;
    /* 2FC9CF: mov ecx, esi */
    ecx = esi;
    /* 2FC9D1: call 0x2fb0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB0D0)(ecx);
    /* 2FC9D6: jmp 0x2fca1d */
    goto L_2FCA1D;
L_2FC9D8: ;
    /* 2FC9D8: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC9DE: test dword ptr [eax + 8], 0x182000 */
    (void)lf_logic(&fl, U32((eax + 0x8u), 0) & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC9E5: jne 0x2fc9f6 */
    if (CC_NE(fl)) goto L_2FC9F6;
    /* 2FC9E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC9E8: lea eax, [esi + 0x148] */
    eax = (esi + 0x148u);
    /* 2FC9EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC9EF: mov ecx, esi */
    ecx = esi;
    /* 2FC9F1: call 0x2fc472 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FC472)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2FC9F6: ;
    /* 2FC9F6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC9F7: mov ecx, esi */
    ecx = esi;
    /* 2FC9F9: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC9FE: mov ecx, esi */
    ecx = esi;
    /* 2FCA00: call 0x2fc78f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC78F)(ecx);
    /* 2FCA05: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FCA0B: test byte ptr [eax + 0xa], 4 */
    (void)lf_logic(&fl, U8((eax + 0xAu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2FCA0F: je 0x2fca1d */
    if (CC_E(fl)) goto L_2FCA1D;
    /* 2FCA11: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FCA13: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCA14: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCA15: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCA16: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FCA18: mov ecx, esi */
    ecx = esi;
    /* 2FCA1A: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2FCA1D: ;
    /* 2FCA1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FCA1E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FCA1F: mov eax, ebx */
    eax = ebx;
    /* 2FCA21: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FCA22: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
