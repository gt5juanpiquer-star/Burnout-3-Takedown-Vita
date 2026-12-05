/* 0x001DE4B0 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001DDBB0(void);
extern void fn_001DDF00(void);
extern void fn_0034C680(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001DE4B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4511);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1DE4B0: ;
    /* 1DE4B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE4B1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1DE4B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE4B6: mov eax, esi */
    eax = esi;
    /* 1DE4B8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4BA: call 0x1ddbb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DDBB0)(eax);
    /* 1DE4BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4C1: jne 0x1de4c6 */
    if (CC_NE(fl)) goto L_1DE4C6;
    /* 1DE4C3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DE4C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE4C5: ret  */
    goto Lret;
L_1DE4C6: ;
    /* 1DE4C6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1DE4CA: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1DE4CC: je 0x1de4ed */
    if (CC_E(fl)) goto L_1DE4ED;
    /* 1DE4CE: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1DE4D2: movzx edi, byte ptr [ecx + 1] */
    edi = U8((ecx + 0x1u), 0);
    /* 1DE4D6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4D8: mov dh, byte ptr [ecx + 3] */
    SET_HI8(edx, U8((ecx + 0x3u), 0));
    /* 1DE4DB: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1DE4DD: movzx ecx, byte ptr [ecx + 2] */
    ecx = U8((ecx + 0x2u), 0);
    /* 1DE4E1: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4E4: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4E6: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4E9: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4EB: mov edi, edx */
    edi = edx;
L_1DE4ED: ;
    /* 1DE4ED: mov esi, dword ptr [esi + 0x60] */
    esi = U32((esi + 0x60u), 0);
    /* 1DE4F0: cmp byte ptr [esi + 0x20], 5 */
    (void)lf_sub(&fl, U8((esi + 0x20u), 0), 0x5u, 0xFFu, 0x80u);
    /* 1DE4F4: jne 0x1de50b */
    if (CC_NE(fl)) goto L_1DE50B;
    /* 1DE4F6: cmp esi, dword ptr [esi] */
    (void)lf_sub(&fl, esi, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1DE4F8: je 0x1de50b */
    if (CC_E(fl)) goto L_1DE50B;
    /* 1DE4FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE4FB: call 0x1ddf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001DDF00)(eax, esi, edi, P_U32(esp, 0));
    /* 1DE500: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE503: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DE504: mov eax, 1 */
    eax = 0x1u;
    /* 1DE509: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE50A: ret  */
    goto Lret;
L_1DE50B: ;
    /* 1DE50B: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1DE50D: je 0x1de51b */
    if (CC_E(fl)) goto L_1DE51B;
    /* 1DE50F: cmp dword ptr [0x7595e8], 0x20 */
    (void)lf_sub(&fl, U32(0x007595E8u, 0), 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DE516: jne 0x1de51b */
    if (CC_NE(fl)) goto L_1DE51B;
    /* 1DE518: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1DE51B: ;
    /* 1DE51B: mov edx, dword ptr [0x7595e0] */
    edx = U32(0x007595E0u, 0);
    /* 1DE521: mov eax, dword ptr [eax*4 + 0x36cb70] */
    eax = U32((eax * 4 + 0x36CB70u), 0);
    /* 1DE528: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE529: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1DE52E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE52F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DE530: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DE532: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DE534: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1DE539: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DE53A: mov eax, 1 */
    eax = 0x1u;
    /* 1DE53F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DE540: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
