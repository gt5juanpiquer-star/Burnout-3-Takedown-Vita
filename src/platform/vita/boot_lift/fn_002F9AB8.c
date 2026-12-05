/* 0x002F9AB8 — elevado automáticamente de 45 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F93F5(void);
extern void fn_002F94B4(void);
extern void fn_002FA86C(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F9AB8(uint32_t ecx)
{
    XB_COV(7242);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
L_2F9AB8: ;
    /* 2F9AB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9AB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9ABA: mov esi, ecx */
    esi = ecx;
    /* 2F9ABC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9ABE: call 0x2f93f5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F93F5)(ecx);
    /* 2F9AC3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9AC5: je 0x2f9ad5 */
    if (CC_E(fl)) goto L_2F9AD5;
    /* 2F9AC7: lea ecx, [esi + 0x12] */
    ecx = (esi + 0x12u);
    /* 2F9ACA: mov dx, 0x800 */
    SET_LO16(edx, 0x800u);
    /* 2F9ACE: call 0x2fa86c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA86C)(ecx, edx);
    /* 2F9AD3: jmp 0x2f9ae0 */
    goto L_2F9AE0;
L_2F9AD5: ;
    /* 2F9AD5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F9AD7: mov ecx, esi */
    ecx = esi;
    /* 2F9AD9: call 0x2f94b4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F94B4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F9ADE: mov edi, eax */
    edi = eax;
L_2F9AE0: ;
    /* 2F9AE0: mov eax, edi */
    eax = edi;
    /* 2F9AE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F9AE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9AE4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
