/* 0x0016C790 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — +0x2419` (`FUN_00169540` family, params fully known); `FUN_0016C450` avoidance; || gets it from the nav-graph lane offsets and `FUN_0016C450` avoidance */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016C7F0(void);
extern void fn_0016D630(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0016C790(uint32_t eax)
{
    XB_COV(3460);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_16C790: ;
    /* 16C790: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16C791: mov esi, eax */
    esi = eax;
    /* 16C793: mov cl, byte ptr [esi + 0x4af] */
    SET_LO8(ecx, U8((esi + 0x4AFu), 0));
    /* 16C799: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 16C79B: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 16C79D: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 16C79F: mov byte ptr [esi + 0x4af], cl */
    U8((esi + 0x4AFu), 0) = (uint8_t)(LO8(ecx));
    /* 16C7A5: jb 0x16c7e2 */
    if (CC_B(fl)) goto L_16C7E2;
    /* 16C7A7: mov eax, dword ptr [esi + 0x4a4] */
    eax = U32((esi + 0x4A4u), 0);
    /* 16C7AD: mov byte ptr [esi + 0x4af], 0 */
    U8((esi + 0x4AFu), 0) = (uint8_t)(0x0u);
    /* 16C7B4: mov eax, dword ptr [eax + 0x2440] */
    eax = U32((eax + 0x2440u), 0);
    /* 16C7BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16C7BC: je 0x16c7d3 */
    if (CC_E(fl)) goto L_16C7D3;
    /* 16C7BE: mov al, byte ptr [eax + 0x1550] */
    SET_LO8(eax, U8((eax + 0x1550u), 0));
    /* 16C7C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16C7C5: mov eax, esi */
    eax = esi;
    /* 16C7C7: call 0x16d630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0016D630)(eax, P_U32(esp, 0));
    esp += 4;
    /* 16C7CC: call 0x16c7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016C7F0)(esi);
    /* 16C7D1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16C7D2: ret  */
    goto Lret;
L_16C7D3: ;
    /* 16C7D3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16C7D5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16C7D6: mov eax, esi */
    eax = esi;
    /* 16C7D8: call 0x16d630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0016D630)(eax, P_U32(esp, 0));
    esp += 4;
    /* 16C7DD: call 0x16c7f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016C7F0)(esi);
L_16C7E2: ;
    /* 16C7E2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16C7E3: ret  */
    goto Lret;
Lret:
    xk_cr(25, "0016C790", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
