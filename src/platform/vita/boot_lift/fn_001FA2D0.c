/* 0x001FA2D0 — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001F68E0(void);
extern void fn_001FE8C0(void);
extern void fn_001FEDF0(void);
extern void fn_001FEF30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FA2D0(uint32_t a_s0)
{
    XB_COV(5068);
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
L_1FA2D0: ;
    /* 1FA2D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA2D1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1FA2D5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FA2D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA2D8: call 0x1f68e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F68E0)(P_U32(esp, 0));
    /* 1FA2DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA2E0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA2E2: je 0x1fa2e8 */
    if (CC_E(fl)) goto L_1FA2E8;
    /* 1FA2E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA2E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA2E7: ret  */
    goto Lret;
L_1FA2E8: ;
    /* 1FA2E8: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1FA2EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA2ED: je 0x1fa2f5 */
    if (CC_E(fl)) goto L_1FA2F5;
    /* 1FA2EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA2F0: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 1FA2F2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FA2F5: ;
    /* 1FA2F5: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 1FA2F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA2FA: je 0x1fa305 */
    if (CC_E(fl)) goto L_1FA305;
    /* 1FA2FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA2FD: call 0x1fef30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FEF30)(P_U32(esp, 0));
    /* 1FA302: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FA305: ;
    /* 1FA305: test byte ptr [esi + 0x58], 1 */
    (void)lf_logic(&fl, U8((esi + 0x58u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1FA309: je 0x1fa317 */
    if (CC_E(fl)) goto L_1FA317;
    /* 1FA30B: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 1FA30E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA30F: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FA314: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FA317: ;
    /* 1FA317: mov ecx, dword ptr [esi + 0x54] */
    ecx = U32((esi + 0x54u), 0);
    /* 1FA31A: mov edx, dword ptr [esi + 0x50] */
    edx = U32((esi + 0x50u), 0);
    /* 1FA31D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1FA31F: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 1FA322: mov ecx, dword ptr [esi + 0x54] */
    ecx = U32((esi + 0x54u), 0);
    /* 1FA325: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA326: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FA329: call 0x1fe8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE8C0)(P_U32(esp, 0));
    /* 1FA32E: mov al, byte ptr [esi + 0x58] */
    SET_LO8(eax, U8((esi + 0x58u), 0));
    /* 1FA331: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FA334: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 1FA336: je 0x1fa346 */
    if (CC_E(fl)) goto L_1FA346;
    /* 1FA338: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FA339: push 0x41bb04 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BB04u;
    /* 1FA33E: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FA343: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1FA346: ;
    /* 1FA346: mov eax, 1 */
    eax = 0x1u;
    /* 1FA34B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FA34C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
