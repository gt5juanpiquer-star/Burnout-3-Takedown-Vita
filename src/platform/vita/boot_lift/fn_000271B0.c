/* 0x000271B0 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00027750(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000271B0(uint32_t ecx)
{
    XB_COV(1348);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_271B0: ;
    /* 271B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 271B1: mov esi, ecx */
    esi = ecx;
    /* 271B3: call 0x27750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027750)(ecx);
    /* 271B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 271BA: jne 0x271be */
    if (CC_NE(fl)) goto L_271BE;
    /* 271BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 271BD: ret  */
    goto Lret;
L_271BE: ;
    /* 271BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 271C0: mov byte ptr [esi + 4], 0 */
    U8((esi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 271C4: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 271CB: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 271D0: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 271D2: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 271D7: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 271DA: mov edx, dword ptr [0x4d0b30] */
    edx = U32(0x004D0B30u, 0);
    /* 271E0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 271E2: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 271E4: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 271E9: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 271EC: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 271F4: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 271F9: mov byte ptr [esi + 0x46], 0 */
    U8((esi + 0x46u), 0) = (uint8_t)(0x0u);
    /* 271FD: mov byte ptr [esi + 0x45], 0 */
    U8((esi + 0x45u), 0) = (uint8_t)(0x0u);
    /* 27201: cmp dword ptr [0x73a54c], 2 */
    (void)lf_sub(&fl, U32(0x0073A54Cu, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 27208: jne 0x2720e */
    if (CC_NE(fl)) goto L_2720E;
    /* 2720A: mov byte ptr [esi + 0x45], 1 */
    U8((esi + 0x45u), 0) = (uint8_t)(0x1u);
L_2720E: ;
    /* 2720E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 27210: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 27211: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
