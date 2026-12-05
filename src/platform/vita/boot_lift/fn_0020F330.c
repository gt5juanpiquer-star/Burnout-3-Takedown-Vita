/* 0x0020F330 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1DBD(void);
extern void fn_002049E0(void);
extern void fn_00204A20(void);
extern void fn_00204A80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0020F330(void)
{
    XB_COV(5598);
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
L_20F330: ;
    /* 20F330: mov eax, dword ptr [0x41d010] */
    eax = U32(0x0041D010u, 0);
    /* 20F335: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F337: jne 0x20f3cc */
    if (CC_NE(fl)) goto L_20F3CC;
    /* 20F33D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20F33F: mov eax, 0x41d008 */
    eax = 0x41D008u;
    /* 20F344: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20F346: push 0x41cfe8 */
    esp -= 4;
    P_U32(esp, 0) = 0x41CFE8u;
    /* 20F34B: mov dword ptr [0x41cf68], 1 */
    U32(0x0041CF68u, 0) = (uint32_t)(0x1u);
    /* 20F355: mov dword ptr [0x41d008], eax */
    U32(0x0041D008u, 0) = (uint32_t)(eax);
    /* 20F35A: mov dword ptr [0x41d00c], eax */
    U32(0x0041D00Cu, 0) = (uint32_t)(eax);
    /* 20F35F: call 0x2049e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002049E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20F364: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20F367: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F369: je 0x20f3c9 */
    if (CC_E(fl)) goto L_20F3C9;
    /* 20F36B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20F36D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F36F: push 0x41cfe4 */
    esp -= 4;
    P_U32(esp, 0) = 0x41CFE4u;
    /* 20F374: call 0x2049e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002049E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20F379: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20F37C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F37E: je 0x20f3bd */
    if (CC_E(fl)) goto L_20F3BD;
    /* 20F380: mov eax, dword ptr [0x41bb00] */
    eax = U32(0x0041BB00u, 0);
    /* 20F385: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F387: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F388: push 0x20ef10 */
    esp -= 4;
    P_U32(esp, 0) = 0x20EF10u;
    /* 20F38D: push 0x41cfec */
    esp -= 4;
    P_U32(esp, 0) = 0x41CFECu;
    /* 20F392: call 0x204a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00204A20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 20F397: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F39A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F39C: je 0x20f3b1 */
    if (CC_E(fl)) goto L_20F3B1;
    /* 20F39E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F3A0: push 0x41cfec */
    esp -= 4;
    P_U32(esp, 0) = 0x41CFECu;
    /* 20F3A5: call 0x204a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00204A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 20F3AA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F3AD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F3AF: jne 0x20f3cc */
    if (CC_NE(fl)) goto L_20F3CC;
L_20F3B1: ;
    /* 20F3B1: mov ecx, dword ptr [0x41cfe4] */
    ecx = U32(0x0041CFE4u, 0);
    /* 20F3B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F3B8: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_20F3BD: ;
    /* 20F3BD: mov edx, dword ptr [0x41cfe8] */
    edx = U32(0x0041CFE8u, 0);
    /* 20F3C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F3C4: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_20F3C9: ;
    /* 20F3C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F3CB: ret  */
    goto Lret;
L_20F3CC: ;
    /* 20F3CC: inc dword ptr [0x41d010] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041D010u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0041D010u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 20F3D2: mov eax, 1 */
    eax = 0x1u;
    /* 20F3D7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
