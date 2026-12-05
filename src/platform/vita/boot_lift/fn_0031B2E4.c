/* 0x0031B2E4 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4403(void);
extern void fn_0031B180(void);
extern void fn_0031C104(void);
extern void fn_0033BEA5(void);
extern void fn_0033BEBC(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_0031B2E4(uint32_t ecx)
{
    XB_COV(7609);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 4;
    P_U32(esp, 0) = 0;
L_31B2E4: ;
    /* 31B2E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B2E5: mov esi, ecx */
    esi = ecx;
    /* 31B2E7: mov eax, dword ptr [esi + 0x94] */
    eax = U32((esi + 0x94u), 0);
    /* 31B2ED: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31B2F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B2F1: je 0x31b2f9 */
    if (CC_E(fl)) goto L_31B2F9;
    /* 31B2F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B2F4: call 0x33bea5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033BEA5)(P_U32(esp, 0));
    esp += 4;
L_31B2F9: ;
    /* 31B2F9: mov ecx, esi */
    ecx = esi;
    /* 31B2FB: call 0x31c104 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031C104)(ecx);
    /* 31B300: mov ecx, esi */
    ecx = esi;
    /* 31B302: call 0x31b180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031B180)(ecx);
    /* 31B307: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 31B30D: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B30F: call 0x1d4403 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4403)(P_U32(esp, 0));
    esp += 4;
    /* 31B314: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31B317: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31B319: mov ecx, esi */
    ecx = esi;
    /* 31B31B: call 0x33bebc */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0033BEBC)();
    /* 31B320: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31B321: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31B322: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
