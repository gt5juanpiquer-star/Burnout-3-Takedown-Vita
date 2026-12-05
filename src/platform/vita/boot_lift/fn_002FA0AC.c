/* 0x002FA0AC — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F94B4(void);
extern void fn_002F9831(void);
extern void fn_002F9A90(void);
extern void fn_002F9C88(void);
extern void fn_002FA01E(void);
extern void fn_002FB154(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FA0AC(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7249);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FA0AC: ;
    /* 2FA0AC: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2FA0B0: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA0B3: je 0x2fa0ef */
    if (CC_E(fl)) goto L_2FA0EF;
    /* 2FA0B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA0B6: je 0x2fa0e8 */
    if (CC_E(fl)) goto L_2FA0E8;
    /* 2FA0B8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA0B9: je 0x2fa0e1 */
    if (CC_E(fl)) goto L_2FA0E1;
    /* 2FA0BB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA0BC: je 0x2fa0da */
    if (CC_E(fl)) goto L_2FA0DA;
    /* 2FA0BE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA0BF: je 0x2fa0cf */
    if (CC_E(fl)) goto L_2FA0CF;
    /* 2FA0C1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FA0C2: jne 0x2fa0f4 */
    if (CC_NE(fl)) goto L_2FA0F4;
    /* 2FA0C4: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA0C8: call 0x2fa01e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FA01E)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FA0CD: jmp 0x2fa0f4 */
    goto L_2FA0F4;
L_2FA0CF: ;
    /* 2FA0CF: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA0D3: call 0x2f94b4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F94B4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FA0D8: jmp 0x2fa0f4 */
    goto L_2FA0F4;
L_2FA0DA: ;
    /* 2FA0DA: call 0x2f9c88 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F9C88)(ecx);
    /* 2FA0DF: jmp 0x2fa0f4 */
    goto L_2FA0F4;
L_2FA0E1: ;
    /* 2FA0E1: call 0x2f9a90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F9A90)(ecx);
    /* 2FA0E6: jmp 0x2fa0f4 */
    goto L_2FA0F4;
L_2FA0E8: ;
    /* 2FA0E8: call 0x2f9831 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F9831)(ecx);
    esp += 16;
    /* 2FA0ED: jmp 0x2fa0f4 */
    goto L_2FA0F4;
L_2FA0EF: ;
    /* 2FA0EF: call 0x2fb154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB154)(ecx);
L_2FA0F4: ;
    /* 2FA0F4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
