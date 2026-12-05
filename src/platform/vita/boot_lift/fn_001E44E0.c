/* 0x001E44E0 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbMemoryManagerClose [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D033A(void);
extern void fn_001E0DA0(void);
extern void fn_001E4280(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001E44E0(void)
{
    XB_COV(4642);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1E44E0: ;
    /* 1E44E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E44E1: call 0x1e4280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E4280)();
    /* 1E44E6: mov eax, dword ptr [0x41b178] */
    eax = U32(0x0041B178u, 0);
    /* 1E44EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E44ED: je 0x1e450d */
    if (CC_E(fl)) goto L_1E450D;
    /* 1E44EF: nop  */
L_1E44F0: ;
    /* 1E44F0: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 1E44F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E44F4: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E44F9: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E44FF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4502: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4504: mov eax, esi */
    eax = esi;
    /* 1E4506: mov dword ptr [0x41b178], eax */
    U32(0x0041B178u, 0) = (uint32_t)(eax);
    /* 1E450B: jne 0x1e44f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E44F0; }
L_1E450D: ;
    /* 1E450D: mov eax, dword ptr [0x41b17c] */
    eax = U32(0x0041B17Cu, 0);
    /* 1E4512: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4514: je 0x1e454a */
    if (CC_E(fl)) goto L_1E454A;
L_1E4516: ;
    /* 1E4516: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1E4518: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E451A: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 1E451D: je 0x1e4530 */
    if (CC_E(fl)) goto L_1E4530;
    /* 1E451F: or ecx, 0x80000000 */
    ecx = lf_logic(&fl, ecx | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4525: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4526: call 0x1d033a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D033A)(P_U32(esp, 0));
    esp += 4;
    /* 1E452B: mov eax, dword ptr [0x41b17c] */
    eax = U32(0x0041B17Cu, 0);
L_1E4530: ;
    /* 1E4530: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4531: push 0x41b130 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B130u;
    /* 1E4536: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E453C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E453F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4541: mov eax, esi */
    eax = esi;
    /* 1E4543: mov dword ptr [0x41b17c], eax */
    U32(0x0041B17Cu, 0) = (uint32_t)(eax);
    /* 1E4548: jne 0x1e4516 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E4516; }
L_1E454A: ;
    /* 1E454A: push 0x41b130 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B130u;
    /* 1E454F: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E4554: push 0x41b154 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B154u;
    /* 1E4559: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E455E: push 0x41b0e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B0E8u;
    /* 1E4563: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1E4568: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E456B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E456C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
