/* 0x000C6A30 — elevado automáticamente de 130 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000F34F0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C6A30(uint32_t esi)
{
    XB_COV(2594);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_C6A30: ;
    /* C6A30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6A31: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* C6A35: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* C6A39: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* C6A3D: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C6A43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C6A44: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C6A49: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C6A4E: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* C6A51: call 0xf34f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F34F0)(eax);
    /* C6A56: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C6A58: jne 0xc6a8f */
    if (CC_NE(fl)) goto L_C6A8F;
    /* C6A5A: mov eax, dword ptr [0x4a2140] */
    eax = U32(0x004A2140u, 0);
    /* C6A5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C6A61: je 0xc6a77 */
    if (CC_E(fl)) goto L_C6A77;
    /* C6A63: mov dword ptr [0x3fa994], 2 */
    U32(0x003FA994u, 0) = (uint32_t)(0x2u);
    /* C6A6D: mov dword ptr [0x4a2140], 0 */
    U32(0x004A2140u, 0) = (uint32_t)(0x0u);
L_C6A77: ;
    /* C6A77: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* C6A7B: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* C6A7E: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C6A83: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* C6A88: mov dword ptr [esi + 0x20], 0 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x0u);
L_C6A8F: ;
    /* C6A8F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C6A92: mov eax, 3 */
    eax = 0x3u;
    /* C6A97: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* C6A9A: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* C6A9D: mov dword ptr [esi + 0x54], 8 */
    U32((esi + 0x54u), 0) = (uint32_t)(0x8u);
    /* C6AA4: movss dword ptr [esi + 0x60], xmm0 */
    U32((esi + 0x60u), 0) = xm0.u[0];
    /* C6AA9: movss dword ptr [esi + 0x64], xmm0 */
    U32((esi + 0x64u), 0) = xm0.u[0];
    /* C6AAE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C6AB0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* C6AB1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
