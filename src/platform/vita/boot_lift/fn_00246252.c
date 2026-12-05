/* 0x00246252 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248919(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00246252(uint32_t a_s0)
{
    XB_COV(6430);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_246252: ;
    /* 246252: cmp dword ptr [0x3c68b0], 1 */
    (void)lf_sub(&fl, U32(0x003C68B0u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 246259: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24625A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24625E: jle 0x24626c */
    if (CC_LE(fl)) goto L_24626C;
    /* 246260: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 246262: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 246263: call 0x248919 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00248919)(P_U32(esp, 0), P_U32(esp, 4));
    /* 246268: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 246269: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24626A: jmp 0x246278 */
    goto L_246278;
L_24626C: ;
    /* 24626C: mov eax, dword ptr [0x3c68a8] */
    eax = U32(0x003C68A8u, 0);
    /* 246271: movzx eax, byte ptr [eax + esi*2] */
    eax = U8((eax + esi * 2), 0);
    /* 246275: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_246278: ;
    /* 246278: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24627A: lea eax, [esi - 0x20] */
    eax = (esi + 0xFFFFFFE0u);
    /* 24627D: jne 0x246281 */
    if (CC_NE(fl)) goto L_246281;
    /* 24627F: mov eax, esi */
    eax = esi;
L_246281: ;
    /* 246281: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 246282: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
