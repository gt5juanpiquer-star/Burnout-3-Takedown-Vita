/* 0x00215000 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: SocketInetAddrToStr [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00214E60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00215000(uint32_t a_s0)
{
    XB_COV(5744);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_215000: ;
    /* 215000: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 215003: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 215007: mov byte ptr [esp + 7], al */
    P_U8((esp + 0x7u), 0) = (uint8_t)(LO8(eax));
    /* 21500B: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21500E: mov byte ptr [esp + 6], al */
    P_U8((esp + 0x6u), 0) = (uint8_t)(LO8(eax));
    /* 215012: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 215015: mov byte ptr [esp + 5], al */
    P_U8((esp + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 215019: shr eax, 8 */
    eax = lf_shr(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21501C: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 21501E: mov byte ptr [esp + 8], al */
    P_U8((esp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 215022: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 215026: push 0x41d100 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D100u;
    /* 21502B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21502C: call 0x214e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00214E60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 215031: mov eax, 0x41d100 */
    eax = 0x41D100u;
    /* 215036: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 215039: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
