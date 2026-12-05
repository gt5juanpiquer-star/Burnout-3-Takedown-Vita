/* 0x001EDCA0 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DD5E0(void);
extern void fn_001E0D10(void);
extern void fn_001E1F10(void);
extern void fn_001E2030(void);
extern void fn_001F05A0(void);
extern void fn_001F13E0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001EDCA0(uint32_t a_s0)
{
    XB_COV(4777);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EDCA0: ;
    /* 1EDCA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCA1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1EDCA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCA6: push 0x3c1198 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C1198u;
    /* 1EDCAB: call 0x1e1f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1F10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EDCB0: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1EDCB3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCB6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCB8: je 0x1edcc3 */
    if (CC_E(fl)) goto L_1EDCC3;
    /* 1EDCBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCBB: call 0x1e2030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E2030)(P_U32(esp, 0));
    /* 1EDCC0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1EDCC3: ;
    /* 1EDCC3: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 1EDCC6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCC8: je 0x1edcf9 */
    if (CC_E(fl)) goto L_1EDCF9;
    /* 1EDCCA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCCB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCCC: call 0x1f13e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F13E0)(P_U32(esp, 0));
    /* 1EDCD1: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 1EDCD4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCD7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCD9: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1EDCE0: je 0x1edcf8 */
    if (CC_E(fl)) goto L_1EDCF8;
    /* 1EDCE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCE3: call 0x1f05a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F05A0)(P_U32(esp, 0));
    /* 1EDCE8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCEB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDCED: je 0x1edcf8 */
    if (CC_E(fl)) goto L_1EDCF8;
    /* 1EDCEF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCF0: call 0x1dd5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DD5E0)(P_U32(esp, 0));
    /* 1EDCF5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1EDCF8: ;
    /* 1EDCF8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1EDCF9: ;
    /* 1EDCF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDCFA: call 0x1e0d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0D10)(P_U32(esp, 0));
    /* 1EDCFF: mov eax, dword ptr [0x41b64c] */
    eax = U32(0x0041B64Cu, 0);
    /* 1EDD04: mov ecx, dword ptr [eax + 0x759660] */
    ecx = U32((eax + 0x759660u), 0);
    /* 1EDD0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDD0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EDD0C: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EDD12: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EDD15: mov eax, 1 */
    eax = 0x1u;
    /* 1EDD1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EDD1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
