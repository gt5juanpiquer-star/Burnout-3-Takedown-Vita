/* 0x002F8976 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FDDCC(void);
extern void fn_002FE0F2(void);
extern void fn_002FE247(void);
extern void fn_002FEAD6(void);
extern void fn_002FEB96(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F8976(uint32_t ecx)
{
    XB_COV(7196);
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
L_2F8976: ;
    /* 2F8976: inc dword ptr [0x300830] */
    { uint32_t lf_c = fl.cf;
      U32(0x00300830u, 0) = (uint32_t)(lf_inc(&fl, U32(0x00300830u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2F897C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F897D: mov esi, ecx */
    esi = ecx;
    /* 2F897F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8980: lea edi, [esi + 8] */
    edi = (esi + 0x8u);
    /* 2F8983: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F8985: mov ecx, edi */
    ecx = edi;
    /* 2F8987: call 0x2fe0f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE0F2)(P_U32(esp, 0));
    esp += 4;
    /* 2F898C: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 2F898F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8991: je 0x2f8998 */
    if (CC_E(fl)) goto L_2F8998;
    /* 2F8993: call 0x2fead6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FEAD6)(ecx);
L_2F8998: ;
    /* 2F8998: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 2F899B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F899D: je 0x2f89a4 */
    if (CC_E(fl)) goto L_2F89A4;
    /* 2F899F: call 0x2fead6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FEAD6)(ecx);
L_2F89A4: ;
    /* 2F89A4: mov ecx, edi */
    ecx = edi;
    /* 2F89A6: call 0x2fe247 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002FE247)();
    /* 2F89AB: mov ecx, edi */
    ecx = edi;
    /* 2F89AD: mov dword ptr [0xfe85fffc], 1 */
    U32(0xFE85FFFCu, 0) = (uint32_t)(0x1u);
    /* 2F89B7: call 0x2fddcc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FDDCC)(ecx);
    /* 2F89BC: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 2F89BF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F89C1: je 0x2f89ca */
    if (CC_E(fl)) goto L_2F89CA;
    /* 2F89C3: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 2F89C5: call 0x2feb96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FEB96)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F89CA: ;
    /* 2F89CA: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 2F89CD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F89CF: je 0x2f89d8 */
    if (CC_E(fl)) goto L_2F89D8;
    /* 2F89D1: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 2F89D3: call 0x2feb96 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FEB96)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F89D8: ;
    /* 2F89D8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F89DA: mov ecx, edi */
    ecx = edi;
    /* 2F89DC: call 0x2fe0f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE0F2)(P_U32(esp, 0));
    esp += 4;
    /* 2F89E1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F89E2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F89E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
