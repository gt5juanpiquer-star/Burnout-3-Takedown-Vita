/* 0x000C1870 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C05D0(void);
extern void fn_000C0B80(void);
extern void fn_000C0D00(void);
extern void fn_000C1640(void);
extern void fn_000C16F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C1870(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2564);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C1870: ;
    /* C1870: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C1876: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1877: mov esi, ecx */
    esi = ecx;
    /* C1879: addss xmm0, dword ptr [esi + 0xb4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xB4u), 0);
    /* C1881: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1882: mov edi, esi */
    edi = esi;
    /* C1884: movss dword ptr [esi + 0xb4], xmm0 */
    U32((esi + 0xB4u), 0) = xm0.u[0];
    /* C188C: call 0xc05d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C05D0)(edi);
    /* C1891: mov al, byte ptr [esi + 0xe4] */
    SET_LO8(eax, U8((esi + 0xE4u), 0));
    /* C1897: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C1899: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* C189D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C189E: je 0xc18af */
    if (CC_E(fl)) goto L_C18AF;
    /* C18A0: call 0xc0d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000C0D00)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* C18A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C18A6: mov eax, esi */
    eax = esi;
    /* C18A8: call 0xc1640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C1640)(eax, P_U32(esp, 0));
    esp += 4;
    /* C18AD: jmp 0xc18b4 */
    goto L_C18B4;
L_C18AF: ;
    /* C18AF: call 0xc0b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0B80)(esi, P_U32(esp, 0));
    esp += 4;
L_C18B4: ;
    /* C18B4: mov al, byte ptr [esi + 0xe4] */
    SET_LO8(eax, U8((esi + 0xE4u), 0));
    /* C18BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C18BC: jne 0xc18c4 */
    if (CC_NE(fl)) goto L_C18C4;
    /* C18BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C18BF: call 0xc16f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000C16F0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_C18C4: ;
    /* C18C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C18C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C18C6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
