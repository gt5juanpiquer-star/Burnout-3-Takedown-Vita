/* 0x00248AF1 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _write_string [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00248AA7(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00248AF1(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(6489);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1200), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 1200 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_248AF1: ;
    /* 248AF1: test byte ptr [edi + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((edi + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 248AF5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248AF6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248AF7: mov esi, eax */
    esi = eax;
    /* 248AF9: mov ebx, ecx */
    ebx = ecx;
    /* 248AFB: je 0x248b24 */
    if (CC_E(fl)) goto L_248B24;
    /* 248AFD: cmp dword ptr [edi + 8], 0 */
    (void)lf_sub(&fl, U32((edi + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248B01: jne 0x248b24 */
    if (CC_NE(fl)) goto L_248B24;
    /* 248B03: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 248B07: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 248B09: jmp 0x248b2b */
    goto L_248B2B;
L_248B0B: ;
    /* 248B0B: dec dword ptr [esp + 0xc] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 248B0F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 248B11: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 248B14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248B15: mov eax, edi */
    eax = edi;
    /* 248B17: call 0x248aa7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00248AA7)(eax, esi, P_U32(esp, 0));
    /* 248B1C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248B1D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248B1E: cmp dword ptr [esi], -1 */
    (void)lf_sub(&fl, U32((esi), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 248B21: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 248B22: je 0x248b2b */
    if (CC_E(fl)) goto L_248B2B;
L_248B24: ;
    /* 248B24: cmp dword ptr [esp + 0xc], 0 */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 248B29: jg 0x248b0b */
    if (CC_G(fl)) { XB_PUNTO(); goto L_248B0B; }
L_248B2B: ;
    /* 248B2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 248B2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 248B2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
