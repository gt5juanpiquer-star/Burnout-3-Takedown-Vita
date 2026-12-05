/* 0x00245761 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __flush [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024A78B(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00245761(uint32_t a_s0)
{
    XB_COV(6407);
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_245761: ;
    /* 245761: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245762: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245763: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 245767: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24576A: mov ecx, eax */
    ecx = eax;
    /* 24576C: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 24576F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 245771: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 245774: jne 0x2457b0 */
    if (CC_NE(fl)) goto L_2457B0;
    /* 245776: test ax, 0x108 */
    (void)lf_logic(&fl, LO16(eax) & 0x108u, 0xFFFFu, 0x8000u);
    /* 24577A: je 0x2457b0 */
    if (CC_E(fl)) goto L_2457B0;
    /* 24577C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24577F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245780: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 245782: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245784: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 245786: jle 0x2457af */
    if (CC_LE(fl)) goto L_2457AF;
    /* 245788: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 245789: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24578A: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24578D: call 0x24a78b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A78B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 245792: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 245795: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 245797: jne 0x2457a8 */
    if (CC_NE(fl)) goto L_2457A8;
    /* 245799: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24579C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24579E: jns 0x2457af */
    if (CC_NS(fl)) goto L_2457AF;
    /* 2457A0: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2457A3: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 2457A6: jmp 0x2457af */
    goto L_2457AF;
L_2457A8: ;
    /* 2457A8: or dword ptr [esi + 0xc], 0x20 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2457AC: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_2457AF: ;
    /* 2457AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2457B0: ;
    /* 2457B0: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2457B3: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2457B7: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2457B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2457BA: mov eax, ebx */
    eax = ebx;
    /* 2457BC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2457BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
