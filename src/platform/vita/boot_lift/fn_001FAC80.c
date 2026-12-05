/* 0x001FAC80 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FEDF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FAC80(uint32_t esi)
{
    XB_COV(5087);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1FAC80: ;
    /* 1FAC80: test byte ptr [esi + 0x54], 8 */
    (void)lf_logic(&fl, U8((esi + 0x54u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1FAC84: je 0x1fac92 */
    if (CC_E(fl)) goto L_1FAC92;
    /* 1FAC86: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 1FAC89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FAC8A: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FAC8F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FAC92: ;
    /* 1FAC92: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 1FAC95: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1FAC97: je 0x1facbc */
    if (CC_E(fl)) goto L_1FACBC;
    /* 1FAC99: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1FAC9C: mov eax, dword ptr [ecx + 0x4c] */
    eax = U32((ecx + 0x4Cu), 0);
    /* 1FAC9F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACA2: je 0x1facae */
    if (CC_E(fl)) goto L_1FACAE;
    /* 1FACA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACA5: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FACAA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACAD: ret  */
    goto Lret;
L_1FACAE: ;
    /* 1FACAE: push 0x41bb2c */
    esp -= 4;
    P_U32(esp, 0) = 0x41BB2Cu;
    /* 1FACB3: call 0x1fedf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FEDF0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FACB8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FACBB: ret  */
    goto Lret;
L_1FACBC: ;
    /* 1FACBC: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1FACBE: jne 0x1facc7 */
    if (CC_NE(fl)) goto L_1FACC7;
    /* 1FACC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FACC1: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FACC6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1FACC7: ;
    /* 1FACC7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
