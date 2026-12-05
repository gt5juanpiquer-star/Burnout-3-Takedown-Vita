/* 0x002FC3BD — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FB1A8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002FC3BD(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7313);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FC3BD: ;
    /* 2FC3BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC3BE: mov ebp, esp */
    ebp = esp;
    /* 2FC3C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC3C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC3C2: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC3C6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC3C7: mov esi, ecx */
    esi = ecx;
    /* 2FC3C9: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC3CC: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FC3D1: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FC3D4: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FC3D6: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FC3D8: jne 0x2fc41e */
    if (CC_NE(fl)) goto L_2FC41E;
    /* 2FC3DA: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC3DE: jne 0x2fc3f3 */
    if (CC_NE(fl)) goto L_2FC3F3;
    /* 2FC3E0: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2FC3E4: and eax, 0xffffffbb */
    eax = lf_logic(&fl, eax & 0xFFFFFFBBu, 0xFFFFFFFFu, 0x80000000u);
L_2FC3E7: ;
    /* 2FC3E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC3E8: mov ecx, esi */
    ecx = esi;
    /* 2FC3EA: call 0x2fb1a8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FB1A8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FC3EF: mov esi, eax */
    esi = eax;
    /* 2FC3F1: jmp 0x2fc421 */
    goto L_2FC421;
L_2FC3F3: ;
    /* 2FC3F3: cmp dword ptr [ebp + 8], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC3F7: jne 0x2fc405 */
    if (CC_NE(fl)) goto L_2FC405;
    /* 2FC3F9: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2FC3FD: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC400: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC403: jmp 0x2fc3e7 */
    XB_PUNTO();
    goto L_2FC3E7;
L_2FC405: ;
    /* 2FC405: cmp dword ptr [ebp + 8], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC409: jne 0x2fc417 */
    if (CC_NE(fl)) goto L_2FC417;
    /* 2FC40B: movzx eax, word ptr [esi + 0x12] */
    eax = U16((esi + 0x12u), 0);
    /* 2FC40F: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC412: or eax, 0x40 */
    eax = lf_logic(&fl, eax | 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC415: jmp 0x2fc3e7 */
    XB_PUNTO();
    goto L_2FC3E7;
L_2FC417: ;
    /* 2FC417: mov esi, 0x80004005 */
    esi = 0x80004005u;
    /* 2FC41C: jmp 0x2fc421 */
    goto L_2FC421;
L_2FC41E: ;
    /* 2FC41E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_2FC421: ;
    /* 2FC421: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC424: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FC429: mov eax, esi */
    eax = esi;
    /* 2FC42B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC42C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FC42D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
