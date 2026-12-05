/* 0x00247B32 — elevado automáticamente de 50 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __hextodec [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248919(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00247B32(uint32_t eax)
{
    XB_COV(6468);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_247B32: ;
    /* 247B32: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 247B39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247B3A: mov esi, eax */
    esi = eax;
    /* 247B3C: jle 0x247b4a */
    if (CC_LE(fl)) goto L_247B4A;
    /* 247B3E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 247B40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247B41: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 247B46: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247B47: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247B48: jmp 0x247b56 */
    goto L_247B56;
L_247B4A: ;
    /* 247B4A: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 247B4F: movzx eax, byte ptr [eax + esi*2] */
    eax = U8((eax + esi * 2), 0);
    /* 247B53: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_247B56: ;
    /* 247B56: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247B58: jne 0x247b60 */
    if (CC_NE(fl)) goto L_247B60;
    /* 247B5A: and esi, 0xffffffdf */
    esi = lf_logic(&fl, esi & 0xFFFFFFDFu, 0xFFFFFFFFu, 0x80000000u);
    /* 247B5D: sub esi, 7 */
    esi = lf_sub(&fl, esi, 0x7u, 0xFFFFFFFFu, 0x80000000u);
L_247B60: ;
    /* 247B60: mov eax, esi */
    eax = esi;
    /* 247B62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 247B63: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
