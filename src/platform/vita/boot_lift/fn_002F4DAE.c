/* 0x002F4DAE — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4515(void);
extern void fn_002FC87C(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F4DAE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7086);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2F4DAE: ;
    /* 2F4DAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4DAF: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F4DB4: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4DBB: movzx esi, al */
    esi = LO8(eax);
    /* 2F4DBE: je 0x2f4dd6 */
    if (CC_E(fl)) goto L_2F4DD6;
    /* 2F4DC0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4DC2: je 0x2f4dcf */
    if (CC_E(fl)) goto L_2F4DCF;
    /* 2F4DC4: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F4DC9: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F4DCF: ;
    /* 2F4DCF: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F4DD4: jmp 0x2f4dfb */
    goto L_2F4DFB;
L_2F4DD6: ;
    /* 2F4DD6: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 2F4DDA: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 2F4DDD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4DDE: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F4DE2: call 0x2fc87c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FC87C)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F4DE7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F4DE9: mov edi, eax */
    edi = eax;
    /* 2F4DEB: je 0x2f4df8 */
    if (CC_E(fl)) goto L_2F4DF8;
    /* 2F4DED: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F4DF2: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F4DF8: ;
    /* 2F4DF8: mov eax, edi */
    eax = edi;
    /* 2F4DFA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F4DFB: ;
    /* 2F4DFB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F4DFC: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
