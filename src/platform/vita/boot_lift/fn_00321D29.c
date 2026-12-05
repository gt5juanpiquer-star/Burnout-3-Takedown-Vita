/* 0x00321D29 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00321114(void);
extern void fn_0033BED2(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00321D29(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7704);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_321D29: ;
    /* 321D29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D2A: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 321D2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D2F: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D32: mov edi, ecx */
    edi = ecx;
    /* 321D34: call 0x33bed2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_0033BED2)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 321D39: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 321D3B: je 0x321d4c */
    if (CC_E(fl)) goto L_321D4C;
    /* 321D3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D3E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_321D40: ;
    /* 321D40: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D43: mov ecx, edi */
    ecx = edi;
    /* 321D45: call 0x321114 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00321114)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 321D4A: jmp 0x321d72 */
    goto L_321D72;
L_321D4C: ;
    /* 321D4C: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 321D4E: je 0x321d55 */
    if (CC_E(fl)) goto L_321D55;
    /* 321D50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D51: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 321D53: jmp 0x321d40 */
    XB_PUNTO();
    goto L_321D40;
L_321D55: ;
    /* 321D55: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 321D57: je 0x321d5e */
    if (CC_E(fl)) goto L_321D5E;
    /* 321D59: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D5A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 321D5C: jmp 0x321d40 */
    XB_PUNTO();
    goto L_321D40;
L_321D5E: ;
    /* 321D5E: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 321D60: je 0x321d67 */
    if (CC_E(fl)) goto L_321D67;
    /* 321D62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D63: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 321D65: jmp 0x321d40 */
    XB_PUNTO();
    goto L_321D40;
L_321D67: ;
    /* 321D67: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 321D69: je 0x321d70 */
    if (CC_E(fl)) goto L_321D70;
    /* 321D6B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321D6C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 321D6E: jmp 0x321d40 */
    XB_PUNTO();
    goto L_321D40;
L_321D70: ;
    /* 321D70: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_321D72: ;
    /* 321D72: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321D73: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321D74: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
