/* 0x002F7A6B — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F79D2(void);
extern void fn_002F79FB(void);
extern void fn_002F7A22(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F7A6B(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7161);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F7A6B: ;
    /* 2F7A6B: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 2F7A6F: movzx eax, word ptr [ecx] */
    eax = U16((ecx), 0);
    /* 2F7A72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7A73: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7A75: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2F7A76: je 0x2f7a9e */
    if (CC_E(fl)) goto L_2F7A9E;
    /* 2F7A78: sub eax, 0x68 */
    eax = lf_sub(&fl, eax, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7A7B: je 0x2f7a92 */
    if (CC_E(fl)) goto L_2F7A92;
    /* 2F7A7D: sub eax, 0xff95 */
    eax = lf_sub(&fl, eax, 0xFF95u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7A82: jne 0x2f7aa8 */
    if (CC_NE(fl)) goto L_2F7AA8;
    /* 2F7A84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7A85: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7A89: call 0x2f7a22 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F7A22)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F7A8E: mov esi, eax */
    esi = eax;
    /* 2F7A90: jmp 0x2f7aa8 */
    goto L_2F7AA8;
L_2F7A92: ;
    /* 2F7A92: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7A93: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7A97: call 0x2f79fb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F79FB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F7A9C: jmp 0x2f7aa8 */
    goto L_2F7AA8;
L_2F7A9E: ;
    /* 2F7A9E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7A9F: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7AA3: call 0x2f79d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F79D2)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2F7AA8: ;
    /* 2F7AA8: mov eax, esi */
    eax = esi;
    /* 2F7AAA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F7AAB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
