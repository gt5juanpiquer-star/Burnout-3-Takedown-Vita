/* 0x001E4280 — elevado automáticamente de 163 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
extern void fn_001E3F90(void);
extern void fn_0034CC40(void);
extern void fn_0034CDA0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E4280(void)
{
    XB_COV(4638);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1E4280: ;
    /* 1E4280: mov eax, dword ptr [0x41b180] */
    eax = U32(0x0041B180u, 0);
    /* 1E4285: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4287: je 0x1e430b */
    if (CC_E(fl)) goto L_1E430B;
    /* 1E428D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E428E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E428F: nop  */
L_1E4290: ;
    /* 1E4290: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1E4292: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 1E4295: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E4297: test eax, 0x1000000 */
    (void)lf_logic(&fl, eax & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E429C: je 0x1e42a6 */
    if (CC_E(fl)) goto L_1E42A6;
    /* 1E429E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E429F: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1E42A4: jmp 0x1e42e9 */
    goto L_1E42E9;
L_1E42A6: ;
    /* 1E42A6: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E42AB: je 0x1e42cb */
    if (CC_E(fl)) goto L_1E42CB;
    /* 1E42AD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E42AF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E42B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E42B3: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1E42B8: test dword ptr [esi], 0x780000 */
    (void)lf_logic(&fl, U32((esi), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E42BE: je 0x1e42cb */
    if (CC_E(fl)) goto L_1E42CB;
    /* 1E42C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E42C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E42C4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E42C6: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1E42CB: ;
    /* 1E42CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E42CC: call 0x34cda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CDA0)(P_U32(esp, 0));
    esp += 4;
    /* 1E42D1: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E42D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E42D5: call 0x1e3f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E3F90)(P_U32(esp, 0));
    /* 1E42DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E42DB: push 0x41b0e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B0E8u;
    /* 1E42E0: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E42E6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1E42E9: ;
    /* 1E42E9: mov ecx, dword ptr [0x41b180] */
    ecx = U32(0x0041B180u, 0);
    /* 1E42EF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E42F0: push 0x41b10c */
    esp -= 4;
    P_U32(esp, 0) = 0x41B10Cu;
    /* 1E42F5: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E42FB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E42FE: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4300: mov eax, edi */
    eax = edi;
    /* 1E4302: mov dword ptr [0x41b180], eax */
    U32(0x0041B180u, 0) = (uint32_t)(eax);
    /* 1E4307: jne 0x1e4290 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E4290; }
    /* 1E4309: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E430A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1E430B: ;
    /* 1E430B: push 0x41b10c */
    esp -= 4;
    P_U32(esp, 0) = 0x41B10Cu;
    /* 1E4310: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E4315: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4318: mov dword ptr [0x41b184], 0 */
    U32(0x0041B184u, 0) = (uint32_t)(0x0u);
    /* 1E4322: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
