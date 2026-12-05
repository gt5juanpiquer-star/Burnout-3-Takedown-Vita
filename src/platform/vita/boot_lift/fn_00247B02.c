/* 0x00247B02 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248919(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00247B02(uint32_t a_s0)
{
    XB_COV(6467);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_247B02: ;
    /* 247B02: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 247B06: cmp eax, 0xff */
    (void)lf_sub(&fl, eax, 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 247B0B: jbe 0x247b10 */
    if (CC_BE(fl)) goto L_247B10;
    /* 247B0D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247B0F: ret  */
    goto Lret;
L_247B10: ;
    /* 247B10: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247B17: jle 0x247b24 */
    if (CC_LE(fl)) goto L_247B24;
    /* 247B19: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 247B1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247B1C: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247B21: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247B22: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247B23: ret  */
    goto Lret;
L_247B24: ;
    /* 247B24: mov ecx, dword ptr [0x3c68a8] */
    ecx = U32(0x003C68A8u, 0);
    /* 247B2A: movzx eax, byte ptr [ecx + eax*2] */
    eax = U8((ecx + eax * 2), 0);
    /* 247B2E: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 247B31: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
