/* 0x001F08A0 — elevado automáticamente de 549 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D9860(void);
extern void fn_001DB000(void);
extern void fn_001E8B20(void);
extern void fn_001ED560(void);
extern void fn_001ED590(void);
extern void fn_001EDD20(void);
extern void fn_001EDD50(void);
extern void fn_001EDD80(void);
extern void fn_001EDFA0(void);
extern void fn_001EDFD0(void);
extern void fn_001F11A0(void);
extern void fn_001F1310(void);
extern void fn_001F1340(void);
extern void fn_001F1550(void);
extern void fn_001F1580(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001F08A0(void)
{
    XB_COV(4819);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 4;
    P_U32(esp, 0) = 0;
L_1F08A0: ;
    /* 1F08A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F08A1: push 0x1efbf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EFBF0u;
    /* 1F08A6: push 0x1efb30 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EFB30u;
    /* 1F08AB: push 0x509 */
    esp -= 4;
    P_U32(esp, 0) = 0x509u;
    /* 1F08B0: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1F08B2: call 0x1db000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001DB000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F08B7: push 0x1f06a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F06A0u;
    /* 1F08BC: push 0x1efca0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EFCA0u;
    /* 1F08C1: push 0x1f0650 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0650u;
    /* 1F08C6: push 0x509 */
    esp -= 4;
    P_U32(esp, 0) = 0x509u;
    /* 1F08CB: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1F08CD: mov esi, eax */
    esi = eax;
    /* 1F08CF: call 0x1d9860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D9860)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F08D4: push 0x208b80 */
    esp -= 4;
    P_U32(esp, 0) = 0x208B80u;
    /* 1F08D9: push 0x1eff10 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EFF10u;
    /* 1F08DE: push 0x1efee0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EFEE0u;
    /* 1F08E3: push 0x509 */
    esp -= 4;
    P_U32(esp, 0) = 0x509u;
    /* 1F08E8: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1F08EA: mov dword ptr [0x41b6bc], eax */
    U32(0x0041B6BCu, 0) = (uint32_t)(eax);
    /* 1F08EF: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F08F1: call 0x1edd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EDD20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F08F6: push 0x1f0870 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0870u;
    /* 1F08FB: push 0x208b80 */
    esp -= 4;
    P_U32(esp, 0) = 0x208B80u;
    /* 1F0900: push 0x1eff30 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EFF30u;
    /* 1F0905: push 0x509 */
    esp -= 4;
    P_U32(esp, 0) = 0x509u;
    /* 1F090A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1F090C: mov dword ptr [0x41b6c0], eax */
    U32(0x0041B6C0u, 0) = (uint32_t)(eax);
    /* 1F0911: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0913: call 0x1edd50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EDD50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F0918: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F091B: push 0x1f06e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F06E0u;
    /* 1F0920: push 0x1f01b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F01B0u;
    /* 1F0925: push 0x1f0190 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0190u;
    /* 1F092A: push 0x509 */
    esp -= 4;
    P_U32(esp, 0) = 0x509u;
    /* 1F092F: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1F0931: mov dword ptr [0x41b6c4], eax */
    U32(0x0041B6C4u, 0) = (uint32_t)(eax);
    /* 1F0936: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0938: call 0x1f11a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001F11A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F093D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F093F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0941: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0943: push 0x50e */
    esp -= 4;
    P_U32(esp, 0) = 0x50Eu;
    /* 1F0948: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F094A: mov dword ptr [0x41b6c8], eax */
    U32(0x0041B6C8u, 0) = (uint32_t)(eax);
    /* 1F094F: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0951: call 0x1f1310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001F1310)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F0956: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0958: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F095A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F095C: push 0x50e */
    esp -= 4;
    P_U32(esp, 0) = 0x50Eu;
    /* 1F0961: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0963: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0965: call 0x1edfa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EDFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F096A: push 0x1f0460 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0460u;
    /* 1F096F: push 0x1f0410 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0410u;
    /* 1F0974: push 0x1f0430 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0430u;
    /* 1F0979: push 0x50e */
    esp -= 4;
    P_U32(esp, 0) = 0x50Eu;
    /* 1F097E: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0980: call 0x1f1340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001F1340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F0985: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0988: push 0x1f0580 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0580u;
    /* 1F098D: push 0x1f0520 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0520u;
    /* 1F0992: push 0x1f0550 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0550u;
    /* 1F0997: push 0x50e */
    esp -= 4;
    P_U32(esp, 0) = 0x50Eu;
    /* 1F099C: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F099E: call 0x1edfd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EDFD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F09A3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09A5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09A7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09A9: push 0x510 */
    esp -= 4;
    P_U32(esp, 0) = 0x510u;
    /* 1F09AE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09B0: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F09B2: call 0x1f1310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001F1310)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F09B7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09B9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09BB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09BD: push 0x510 */
    esp -= 4;
    P_U32(esp, 0) = 0x510u;
    /* 1F09C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F09C4: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F09C6: call 0x1edfa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EDFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F09CB: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F09CD: push 0x1f04c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F04C0u;
    /* 1F09D2: push 0x1f0480 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0480u;
    /* 1F09D7: push 0x1f04a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F04A0u;
    /* 1F09DC: push 0x510 */
    esp -= 4;
    P_U32(esp, 0) = 0x510u;
    /* 1F09E1: call 0x1f1340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001F1340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F09E6: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F09E9: push 0x1f0510 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0510u;
    /* 1F09EE: push 0x1f04d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F04D0u;
    /* 1F09F3: push 0x1f04f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F04F0u;
    /* 1F09F8: push 0x510 */
    esp -= 4;
    P_U32(esp, 0) = 0x510u;
    /* 1F09FD: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F09FF: call 0x1edfd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EDFD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F0A04: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A06: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A08: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A0A: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0A0C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A0E: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A10: call 0x1edd20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EDD20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F0A15: push 0x1ed7b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1ED7B0u;
    /* 1F0A1A: push 0x1ed770 */
    esp -= 4;
    P_U32(esp, 0) = 0x1ED770u;
    /* 1F0A1F: push 0x1ed730 */
    esp -= 4;
    P_U32(esp, 0) = 0x1ED730u;
    /* 1F0A24: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0A26: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A28: call 0x1edd80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EDD80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F0A2D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A2F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A31: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A33: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0A35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A37: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A39: call 0x1ed560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001ED560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F0A3E: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A41: push 0x1ed7b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1ED7B0u;
    /* 1F0A46: push 0x1ed770 */
    esp -= 4;
    P_U32(esp, 0) = 0x1ED770u;
    /* 1F0A4B: push 0x1f0d70 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0D70u;
    /* 1F0A50: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0A52: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A54: call 0x1ed590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001ED590)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F0A59: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A5B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A5D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A5F: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0A61: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A63: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A65: call 0x1edfa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001EDFA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F0A6A: push 0x1f0e30 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0E30u;
    /* 1F0A6F: push 0x1f0df0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0DF0u;
    /* 1F0A74: push 0x1f0db0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F0DB0u;
    /* 1F0A79: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0A7B: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A7D: call 0x1edfd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EDFD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F0A82: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A84: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A88: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0A8A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F0A8C: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A8E: call 0x1f1550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001F1550)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F0A93: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0A96: push 0x1f14a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F14A0u;
    /* 1F0A9B: push 0x1f1460 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F1460u;
    /* 1F0AA0: push 0x1f1420 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F1420u;
    /* 1F0AA5: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 1F0AA7: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0AA9: call 0x1f1580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001F1580)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1F0AAE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0AB1: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0AB3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F0AB4: jge 0x1f0ab9 */
    if (CC_GE(fl)) goto L_1F0AB9;
    /* 1F0AB6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0AB8: ret  */
    goto Lret;
L_1F0AB9: ;
    /* 1F0AB9: call 0x1e8b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001E8B20)();
    /* 1F0ABE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0AC0: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0AC2: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F0AC4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
