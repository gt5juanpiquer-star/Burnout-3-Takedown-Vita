/* 0x002FCCC0 — elevado automáticamente de 79 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FB154(void);
extern void fn_002FC3BD(void);
extern void fn_002FC78F(void);
extern void fn_002FC87C(void);
extern void fn_002FC995(void);
extern void fn_002FCC37(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FCCC0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7338);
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
L_2FCCC0: ;
    /* 2FCCC0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2FCCC4: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCCC7: je 0x2fcd07 */
    if (CC_E(fl)) goto L_2FCD07;
    /* 2FCCC9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCCCA: je 0x2fcd00 */
    if (CC_E(fl)) goto L_2FCD00;
    /* 2FCCCC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCCCD: je 0x2fccf9 */
    if (CC_E(fl)) goto L_2FCCF9;
    /* 2FCCCF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCCD0: je 0x2fccee */
    if (CC_E(fl)) goto L_2FCCEE;
    /* 2FCCD2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCCD3: je 0x2fcce3 */
    if (CC_E(fl)) goto L_2FCCE3;
    /* 2FCCD5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FCCD6: jne 0x2fcd0c */
    if (CC_NE(fl)) goto L_2FCD0C;
    /* 2FCCD8: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCCDC: call 0x2fc3bd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002FC3BD)(ecx, P_U32(esp, 0));
    /* 2FCCE1: jmp 0x2fcd0c */
    goto L_2FCD0C;
L_2FCCE3: ;
    /* 2FCCE3: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCCE7: call 0x2fc995 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC995)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FCCEC: jmp 0x2fcd0c */
    goto L_2FCD0C;
L_2FCCEE: ;
    /* 2FCCEE: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCCF2: call 0x2fc87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC87C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2FCCF7: jmp 0x2fcd0c */
    goto L_2FCD0C;
L_2FCCF9: ;
    /* 2FCCF9: call 0x2fc78f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FC78F)(ecx);
    /* 2FCCFE: jmp 0x2fcd0c */
    goto L_2FCD0C;
L_2FCD00: ;
    /* 2FCD00: call 0x2fcc37 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002FCC37)(ecx);
    /* 2FCD05: jmp 0x2fcd0c */
    goto L_2FCD0C;
L_2FCD07: ;
    /* 2FCD07: call 0x2fb154 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB154)(ecx);
L_2FCD0C: ;
    /* 2FCD0C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
