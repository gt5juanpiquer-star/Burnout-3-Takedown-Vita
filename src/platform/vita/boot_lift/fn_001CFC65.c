/* 0x001CFC65 — elevado automáticamente de 69 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XCalculateSignatureEnd [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFADF(void);
extern void fn_001CFB77(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CFC65(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4223);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CFC65: ;
    /* 1CFC65: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1CFC69: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1CFC6B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFC6E: jbe 0x1cfc98 */
    if (CC_BE(fl)) goto L_1CFC98;
    /* 1CFC70: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFC73: je 0x1cfc8c */
    if (CC_E(fl)) goto L_1CFC8C;
    /* 1CFC75: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFC78: je 0x1cfc8c */
    if (CC_E(fl)) goto L_1CFC8C;
    /* 1CFC7A: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFC7D: jne 0x1cfca4 */
    if (CC_NE(fl)) goto L_1CFCA4;
    /* 1CFC7F: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFC83: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFC84: call dword ptr [0x41ab88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0041AB88u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CFC8A: jmp 0x1cfca7 */
    goto L_1CFCA7;
L_1CFC8C: ;
    /* 1CFC8C: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFC90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFC91: call 0x1cfb77 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CFB77)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CFC96: jmp 0x1cfca7 */
    goto L_1CFCA7;
L_1CFC98: ;
    /* 1CFC98: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFC9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFC9D: call 0x1cfadf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CFADF)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CFCA2: jmp 0x1cfca7 */
    goto L_1CFCA7;
L_1CFCA4: ;
    /* 1CFCA4: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 1CFCA6: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_1CFCA7: ;
    /* 1CFCA7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
