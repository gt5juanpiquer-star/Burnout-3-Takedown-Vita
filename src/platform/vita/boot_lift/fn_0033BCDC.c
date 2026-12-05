/* 0x0033BCDC — elevado automáticamente de 1651 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4459(void);
extern void fn_0033B9A9(void);
extern void fn_0033E9B4(void);
extern void fn_0033EEA3(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033BCDC(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8103);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3648), esp;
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
    esp = lf_base + 3648 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33BCDC: ;
    /* 33BCDC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BCDD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BCDE: mov esi, ecx */
    esi = ecx;
    /* 33BCE0: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33BCE6: test byte ptr [esi + 3], 2 */
    (void)lf_logic(&fl, U8((esi + 0x3u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33BCEA: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 33BCEC: je 0x33bcfc */
    if (CC_E(fl)) goto L_33BCFC;
    /* 33BCEE: mov ecx, esi */
    ecx = esi;
    /* 33BCF0: call 0x33e9b4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033E9B4)(ecx);
    /* 33BCF5: mov ecx, esi */
    ecx = esi;
    /* 33BCF7: call 0x33b9a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033B9A9)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_33BCFC: ;
    /* 33BCFC: push 0x20000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x20000000u;
    /* 33BD01: mov ecx, esi */
    ecx = esi;
    /* 33BD03: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33BD08: mov ecx, esi */
    ecx = esi;
    /* 33BD0A: call 0x33eea3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033EEA3)(ecx);
    /* 33BD0F: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 33BD11: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33BD17: mov ecx, esi */
    ecx = esi;
    /* 33BD19: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33BD1A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33BD1B: jmp 0x33c33e */
    goto L_33C33E;
L_33C33E: ;
    /* 33C33E: mov eax, dword ptr [ecx + 0xd1c] */
    eax = U32((ecx + 0xD1Cu), 0);
    /* 33C344: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C346: je 0x33c34e */
    if (CC_E(fl)) goto L_33C34E;
    /* 33C348: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C349: call 0x1d4459 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D4459)(P_U32(esp, 0));
    esp += 4;
L_33C34E: ;
    /* 33C34E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
