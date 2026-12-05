/* 0x00104C00 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243F80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00104C00(uint32_t eax)
{
    XB_COV(3005);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_104C00: ;
    /* 104C00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104C01: push 0x3acbd4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACBD4u;
    /* 104C06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104C07: call 0x243f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243F80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 104C0C: mov esi, eax */
    esi = eax;
    /* 104C0E: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 104C11: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 104C14: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 104C17: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 104C19: jne 0x104c1c */
    if (CC_NE(fl)) goto L_104C1C;
    /* 104C1B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_104C1C: ;
    /* 104C1C: push 0x3acbd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACBD8u;
    /* 104C21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104C22: call 0x243f80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243F80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 104C27: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 104C2A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104C2C: je 0x104c31 */
    if (CC_E(fl)) goto L_104C31;
    /* 104C2E: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_104C31: ;
    /* 104C31: mov eax, esi */
    eax = esi;
    /* 104C33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 104C34: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
