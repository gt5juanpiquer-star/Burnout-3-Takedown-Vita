/* 0x001E0250 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF710(void);
extern void fn_001DF930(void);
extern void fn_001E0040(void);
extern void fn_001E0090(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001E0250(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4555);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E0250: ;
    /* 1E0250: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E0254: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0255: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0256: call 0x1df930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF930)(P_U32(esp, 0));
    /* 1E025B: mov edi, eax */
    edi = eax;
    /* 1E025D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0260: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0262: je 0x1e02cc */
    if (CC_E(fl)) goto L_1E02CC;
    /* 1E0264: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1E0268: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E026A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E026B: je 0x1e02c7 */
    if (CC_E(fl)) goto L_1E02C7;
    /* 1E026D: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 1E0270: je 0x1e02c7 */
    if (CC_E(fl)) goto L_1E02C7;
    /* 1E0272: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0273: call 0x1df930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF930)(P_U32(esp, 0));
    /* 1E0278: mov esi, eax */
    esi = eax;
    /* 1E027A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E027D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E027F: jne 0x1e028f */
    if (CC_NE(fl)) goto L_1E028F;
    /* 1E0281: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0282: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E0287: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E028A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E028B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E028D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E028E: ret  */
    goto Lret;
L_1E028F: ;
    /* 1E028F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0290: call 0x1df710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF710)(P_U32(esp, 0));
    /* 1E0295: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0298: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E029A: jne 0x1e02b0 */
    if (CC_NE(fl)) goto L_1E02B0;
L_1E029C: ;
    /* 1E029C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E029D: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E02A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E02A3: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E02A8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E02AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E02AC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E02AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E02AF: ret  */
    goto Lret;
L_1E02B0: ;
    /* 1E02B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E02B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E02B2: call 0x1e0090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E0090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E02B7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E02BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E02BC: je 0x1e029c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1E029C; }
    /* 1E02BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E02BF: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E02C4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E02C7: ;
    /* 1E02C7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E02C8: mov eax, edi */
    eax = edi;
    /* 1E02CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E02CB: ret  */
    goto Lret;
L_1E02CC: ;
    /* 1E02CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E02CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E02CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
