/* 0x00245DA1 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __fclose_lk [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244455(void);
extern void fn_00245761(void);
extern void fn_0024ACD4(void);
extern void fn_0024AD6F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00245DA1(uint32_t a_s0)
{
    XB_COV(6422);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_245DA1: ;
    /* 245DA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245DA2: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 245DA6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245DA7: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245DAA: test byte ptr [esi + 0xc], 0x83 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x83u, 0xFFu, 0x80u);
    /* 245DAE: je 0x245de4 */
    if (CC_E(fl)) goto L_245DE4;
    /* 245DB0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245DB1: call 0x245761 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00245761)(P_U32(esp, 0));
    /* 245DB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245DB7: mov edi, eax */
    edi = eax;
    /* 245DB9: call 0x24ad6f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024AD6F)(P_U32(esp, 0));
    /* 245DBE: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245DC1: call 0x24acd4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024ACD4)(P_U32(esp, 0));
    /* 245DC6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 245DC9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245DCB: jge 0x245dd2 */
    if (CC_GE(fl)) goto L_245DD2;
    /* 245DCD: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 245DD0: jmp 0x245de4 */
    goto L_245DE4;
L_245DD2: ;
    /* 245DD2: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 245DD5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245DD7: je 0x245de4 */
    if (CC_E(fl)) goto L_245DE4;
    /* 245DD9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245DDA: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 245DDF: and dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 245DE3: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_245DE4: ;
    /* 245DE4: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 245DE8: mov eax, edi */
    eax = edi;
    /* 245DEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 245DEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 245DEC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
