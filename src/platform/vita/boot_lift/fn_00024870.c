/* 0x00024870 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00027750(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00024870(uint32_t ecx)
{
    XB_COV(1304);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_24870: ;
    /* 24870: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24871: mov esi, ecx */
    esi = ecx;
    /* 24873: call 0x27750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027750)(ecx);
    /* 24878: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2487A: jne 0x2487e */
    if (CC_NE(fl)) goto L_2487E;
    /* 2487C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2487D: ret  */
    goto Lret;
L_2487E: ;
    /* 2487E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24880: mov byte ptr [esi + 4], 0 */
    U8((esi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 24884: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 2488B: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 24890: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 24892: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 24897: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2489A: mov edx, dword ptr [0x4d0b30] */
    edx = U32(0x004D0B30u, 0);
    /* 248A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 248A2: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 248A4: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 248A9: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 248AC: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 248B4: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 248B9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 248BB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 248BC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
