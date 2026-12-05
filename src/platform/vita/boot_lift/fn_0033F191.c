/* 0x0033F191 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033CD49(void);
extern void fn_0033F109(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033F191(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8188);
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
L_33F191: ;
    /* 33F191: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F192: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F193: mov esi, ecx */
    esi = ecx;
    /* 33F195: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33F19B: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F19F: mov ecx, esi */
    ecx = esi;
    /* 33F1A1: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 33F1A3: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33F1A8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33F1AA: je 0x33f1bf */
    if (CC_E(fl)) goto L_33F1BF;
    /* 33F1AC: cmp eax, dword ptr [esi + 0xaf4] */
    (void)lf_sub(&fl, eax, U32((esi + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33F1B2: je 0x33f1d8 */
    if (CC_E(fl)) goto L_33F1D8;
    /* 33F1B4: cmp byte ptr [eax + 2], 1 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x1u, 0xFFu, 0x80u);
    /* 33F1B8: jne 0x33f1ca */
    if (CC_NE(fl)) goto L_33F1CA;
    /* 33F1BA: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33F1BD: jne 0x33f1c6 */
    if (CC_NE(fl)) goto L_33F1C6;
L_33F1BF: ;
    /* 33F1BF: mov esi, 0x2726 */
    esi = 0x2726u;
    /* 33F1C4: jmp 0x33f1da */
    goto L_33F1DA;
L_33F1C6: ;
    /* 33F1C6: mov byte ptr [eax + 2], 2 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x2u);
L_33F1CA: ;
    /* 33F1CA: cmp byte ptr [eax + 2], 2 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x2u, 0xFFu, 0x80u);
    /* 33F1CE: jne 0x33f1d8 */
    if (CC_NE(fl)) goto L_33F1D8;
    /* 33F1D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33F1D1: mov ecx, esi */
    ecx = esi;
    /* 33F1D3: call 0x33f109 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F109)(ecx, P_U32(esp, 0));
    esp += 4;
L_33F1D8: ;
    /* 33F1D8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_33F1DA: ;
    /* 33F1DA: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33F1DC: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33F1E2: mov eax, esi */
    eax = esi;
    /* 33F1E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33F1E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33F1E6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
