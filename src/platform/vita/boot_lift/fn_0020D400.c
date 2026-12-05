/* 0x0020D400 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FE630(void);
extern void fn_0020B940(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020D400(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5563);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_20D400: ;
    /* 20D400: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D401: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 20D405: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20D407: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20D409: push 0x36edec */
    esp -= 4;
    P_U32(esp, 0) = 0x36EDECu;
    /* 20D40E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D40F: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20D414: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D417: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20D419: jne 0x20d454 */
    if (CC_NE(fl)) goto L_20D454;
    /* 20D41B: mov edx, dword ptr [esi + 0x1b0] */
    edx = U32((esi + 0x1B0u), 0);
    /* 20D421: cmp edx, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20D425: jne 0x20d454 */
    if (CC_NE(fl)) goto L_20D454;
    /* 20D427: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 20D42A: test ch, 8 */
    (void)lf_logic(&fl, HI8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 20D42D: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 20D430: je 0x20d454 */
    if (CC_E(fl)) goto L_20D454;
    /* 20D432: mov ecx, dword ptr [eax + 0x7c] */
    ecx = U32((eax + 0x7Cu), 0);
    /* 20D435: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20D437: je 0x20d44a */
    if (CC_E(fl)) goto L_20D44A;
    /* 20D439: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20D43B: and ecx, 0xffffbfff */
    ecx = lf_logic(&fl, ecx & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D441: mov dword ptr [eax + 0x7c], 0 */
    U32((eax + 0x7Cu), 0) = (uint32_t)(0x0u);
    /* 20D448: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_20D44A: ;
    /* 20D44A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20D44C: call 0x20b940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B940)(eax, P_U32(esp, 0));
    /* 20D451: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_20D454: ;
    /* 20D454: mov eax, 1 */
    eax = 0x1u;
    /* 20D459: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20D45A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
