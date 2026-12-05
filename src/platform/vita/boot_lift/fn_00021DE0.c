/* 0x00021DE0 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00018990(void);
extern void fn_00018AD0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00021DE0(uint32_t eax, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1275);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
L_21DE0: ;
    /* 21DE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21DE1: mov edi, eax */
    edi = eax;
    /* 21DE3: lea eax, [edi + edi*4] */
    eax = (edi + edi * 4);
    /* 21DE6: cmp dword ptr [edx + eax*4 + 0x1c], 2 */
    (void)lf_sub(&fl, U32((edx + eax * 4 + 0x1Cu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21DEB: jne 0x21e10 */
    if (CC_NE(fl)) goto L_21E10;
    /* 21DED: call 0x18ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018AD0)();
    /* 21DF2: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 21DF8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21DFA: je 0x21e46 */
    if (CC_E(fl)) goto L_21E46;
    /* 21DFC: mov eax, dword ptr [0x567538] */
    eax = U32(0x00567538u, 0);
    /* 21E01: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 21E03: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21E05: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 21E07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21E08: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 21E0A: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 21E0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21E0D: ret 8 */
    goto Lret;
L_21E10: ;
    /* 21E10: mov ecx, dword ptr [edi*4 + 0x3c885c] */
    ecx = U32((edi * 4 + 0x3C885Cu), 0);
    /* 21E17: mov eax, edi */
    eax = edi;
    /* 21E19: imul eax, eax, 0xea00 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xEA00u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21E1F: mov dword ptr [edx + 0x48], ecx */
    U32((edx + 0x48u), 0) = (uint32_t)(ecx);
    /* 21E22: mov ecx, dword ptr [0x3c874c] */
    ecx = U32(0x003C874Cu, 0);
    /* 21E28: lea eax, [eax + ecx + 0x1c] */
    eax = (eax + ecx + 0x1Cu);
    /* 21E2C: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 21E30: mov dword ptr [edx + 0x4c], eax */
    U32((edx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 21E33: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 21E37: mov dword ptr [edx + 0x50], 0xea00 */
    U32((edx + 0x50u), 0) = (uint32_t)(0xEA00u);
    /* 21E3E: mov dword ptr [edx + 0x54], edi */
    U32((edx + 0x54u), 0) = (uint32_t)(edi);
    /* 21E41: call 0x18990 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00018990)(eax, ecx, edx, edi);   /* (20-nov) + ecx (nombre del perfil) */
L_21E46: ;
    /* 21E46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21E47: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
