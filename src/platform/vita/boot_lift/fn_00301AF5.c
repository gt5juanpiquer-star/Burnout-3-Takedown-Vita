/* 0x00301AF5 — elevado automáticamente de 172 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_001D19C8(void);
extern void fn_001D1DBD(void);
extern void fn_001D2CD9(void);
extern void fn_003010FC(void);
extern void fn_003027E1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00301AF5(uint32_t ecx)
{
    XB_COV(7452);
    { extern void wma_olvidar(uint32_t); wma_olvidar(ecx); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_301AF5: ;
    /* 301AF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301AF6: mov esi, ecx */
    esi = ecx;
    /* 301AF8: mov dword ptr [esi], 0x36c52c */
    U32((esi), 0) = (uint32_t)(0x36C52Cu);
    /* 301AFE: call 0x3010fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003010FC)(ecx);
    /* 301B03: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 301B06: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301B08: je 0x301b10 */
    if (CC_E(fl)) goto L_301B10;
    /* 301B0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B0B: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_301B10: ;
    /* 301B10: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 301B16: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301B18: je 0x301b22 */
    if (CC_E(fl)) goto L_301B22;
    /* 301B1A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 301B1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B1D: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_301B22: ;
    /* 301B22: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 301B25: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301B28: je 0x301b30 */
    if (CC_E(fl)) goto L_301B30;
    /* 301B2A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B2B: call 0x3027e1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003027E1)(P_U32(esp, 0));
    esp += 4;
L_301B30: ;
    /* 301B30: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 301B33: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301B35: je 0x301b42 */
    if (CC_E(fl)) goto L_301B42;
    /* 301B37: push 0x64820002 */
    esp -= 4;
    P_U32(esp, 0) = 0x64820002u;
    /* 301B3C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B3D: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_301B42: ;
    /* 301B42: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
    /* 301B45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301B47: je 0x301b54 */
    if (CC_E(fl)) goto L_301B54;
    /* 301B49: push 0x64820003 */
    esp -= 4;
    P_U32(esp, 0) = 0x64820003u;
    /* 301B4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B4F: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_301B54: ;
    /* 301B54: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 301B57: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 301B5A: je 0x301b6b */
    if (CC_E(fl)) goto L_301B6B;
    /* 301B5C: cmp dword ptr [esi + 0xbc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xBCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301B63: jne 0x301b6b */
    if (CC_NE(fl)) goto L_301B6B;
    /* 301B65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B66: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_301B6B: ;
    /* 301B6B: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 301B6E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301B70: je 0x301b78 */
    if (CC_E(fl)) goto L_301B78;
    /* 301B72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B73: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_301B78: ;
    /* 301B78: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 301B7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301B7D: je 0x301b85 */
    if (CC_E(fl)) goto L_301B85;
    /* 301B7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B80: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_301B85: ;
    /* 301B85: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 301B88: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301B8A: je 0x301b92 */
    if (CC_E(fl)) goto L_301B92;
    /* 301B8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B8D: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_301B92: ;
    /* 301B92: mov esi, dword ptr [esi + 0x54] */
    esi = U32((esi + 0x54u), 0);
    /* 301B95: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 301B97: je 0x301b9f */
    if (CC_E(fl)) goto L_301B9F;
    /* 301B99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301B9A: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_301B9F: ;
    /* 301B9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301BA0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
