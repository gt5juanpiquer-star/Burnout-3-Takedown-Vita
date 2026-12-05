/* 0x00066D70 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000724D0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00066D70(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1750);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_66D70: ;
    /* 66D70: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 66D74: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66D77: je 0x66dea */
    if (CC_E(fl)) goto L_66DEA;
    /* 66D79: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 66D7A: je 0x66d9d */
    if (CC_E(fl)) goto L_66D9D;
    /* 66D7C: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66D7F: jne 0x66dcd */
    if (CC_NE(fl)) goto L_66DCD;
    /* 66D81: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 66D85: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 66D88: jne 0x66dcd */
    if (CC_NE(fl)) goto L_66DCD;
    /* 66D8A: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 66D8F: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 66D95: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 66D97: call dword ptr [edx + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x1Cu), 0))(ecx);
    /* 66D9A: ret 0x10 */
    goto Lret;
L_66D9D: ;
    /* 66D9D: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 66DA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 66DA3: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 66DA9: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 66DAE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 66DB0: jne 0x66dd0 */
    if (CC_NE(fl)) goto L_66DD0;
    /* 66DB2: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 66DB4: mov ecx, esi */
    ecx = esi;
    /* 66DB6: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xB8u), 0))(ecx);
    /* 66DBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 66DBE: jne 0x66dd0 */
    if (CC_NE(fl)) goto L_66DD0;
    /* 66DC0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 66DC2: mov ecx, 0x55a35c */
    ecx = 0x55A35Cu;
    /* 66DC7: call 0x724d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000724D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 66DCC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_66DCD: ;
    /* 66DCD: ret 0x10 */
    goto Lret;
L_66DD0: ;
    /* 66DD0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 66DD2: mov ecx, esi */
    ecx = esi;
    /* 66DD4: call dword ptr [eax + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB8u), 0))(ecx);
    /* 66DDA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 66DDC: mov ecx, 0x55a35c */
    ecx = 0x55A35Cu;
    /* 66DE1: call 0x724d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000724D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 66DE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 66DE7: ret 0x10 */
    goto Lret;
L_66DEA: ;
    /* 66DEA: cmp dword ptr [0x4d573c], -1 */
    (void)lf_sub(&fl, U32(0x004D573Cu, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 66DF1: je 0x66dcd */
    if (CC_E(fl)) { XB_PUNTO(); goto L_66DCD; }
    /* 66DF3: mov dword ptr [0x4d5744], 0 */
    U32(0x004D5744u, 0) = (uint32_t)(0x0u);
    /* 66DFD: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
