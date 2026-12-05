/* 0x0006B9A0 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00072810(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0006B9A0(uint32_t eax, uint32_t ecx)
{
    XB_COV(1816);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
L_6B9A0: ;
    /* 6B9A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B9A1: mov byte ptr [eax + 0x1c], 1 */
    U8((eax + 0x1Cu), 0) = (uint8_t)(0x1u);
    /* 6B9A5: mov eax, ecx */
    eax = ecx;
    /* 6B9A7: sub eax, 7 */
    eax = lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B9AA: je 0x6ba0e */
    if (CC_E(fl)) goto L_6BA0E;
    /* 6B9AC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B9AD: je 0x6b9ec */
    if (CC_E(fl)) goto L_6B9EC;
    /* 6B9AF: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B9B2: jne 0x6b9ec */
    if (CC_NE(fl)) goto L_6B9EC;
    /* 6B9B4: mov al, byte ptr [0x464109] */
    SET_LO8(eax, U8(0x00464109u, 0));
    /* 6B9B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B9BB: je 0x6b9d0 */
    if (CC_E(fl)) goto L_6B9D0;
    /* 6B9BD: mov eax, 0xb1d */
    eax = 0xB1Du;
    /* 6B9C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B9C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B9C4: push 0x55a4c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A4C8u;
    /* 6B9C9: call 0x72810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00072810)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6B9CE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B9CF: ret  */
    goto Lret;
L_6B9D0: ;
    /* 6B9D0: mov al, byte ptr [0x46410e] */
    SET_LO8(eax, U8(0x0046410Eu, 0));
    /* 6B9D5: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 6B9D7: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B9D9: add eax, 0x138 */
    eax = lf_add(&fl, eax, 0x138u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B9DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B9DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B9E0: push 0x55a4c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A4C8u;
    /* 6B9E5: call 0x72810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00072810)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6B9EA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6B9EB: ret  */
    goto Lret;
L_6B9EC: ;
    /* 6B9EC: mov dl, byte ptr [0x464109] */
    SET_LO8(edx, U8(0x00464109u, 0));
    /* 6B9F2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B9F4: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 6B9F6: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 6B9F9: lea eax, [eax + eax + 0xb1c] */
    eax = (eax + eax + 0xB1Cu);
    /* 6BA00: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BA01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BA02: push 0x55a4c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A4C8u;
    /* 6BA07: call 0x72810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00072810)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6BA0C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BA0D: ret  */
    goto Lret;
L_6BA0E: ;
    /* 6BA0E: mov eax, 0x13c */
    eax = 0x13Cu;
    /* 6BA13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BA14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6BA15: push 0x55a4c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x55A4C8u;
    /* 6BA1A: call 0x72810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00072810)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 6BA1F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 6BA20: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
