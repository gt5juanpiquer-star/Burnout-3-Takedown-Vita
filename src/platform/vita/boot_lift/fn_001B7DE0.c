/* 0x001B7DE0 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000FC350(void);
extern void fn_001B6DC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B7DE0(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3873);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1B7DE0: ;
    /* 1B7DE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7DE1: mov esi, eax */
    esi = eax;
    /* 1B7DE3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1B7DE5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B7DE6: je 0x1b7df0 */
    if (CC_E(fl)) goto L_1B7DF0;
    /* 1B7DE8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B7DE9: je 0x1b7e1f */
    if (CC_E(fl)) goto L_1B7E1F;
    /* 1B7DEB: sub eax, 0x16 */
    eax = lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B7DEE: jne 0x1b7e40 */
    if (CC_NE(fl)) goto L_1B7E40;
L_1B7DF0: ;
    /* 1B7DF0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1B7DF4: mov dword ptr [esi + 0x7c], edi */
    U32((esi + 0x7Cu), 0) = (uint32_t)(edi);
    /* 1B7DF7: mov byte ptr [esi + 0x8c], 0xff */
    U8((esi + 0x8Cu), 0) = (uint8_t)(0xFFu);
    /* 1B7DFE: mov dword ptr [esi + 0x94], eax */
    U32((esi + 0x94u), 0) = (uint32_t)(eax);
    /* 1B7E04: mov dword ptr [esi + 0x90], ecx */
    U32((esi + 0x90u), 0) = (uint32_t)(ecx);
    /* 1B7E0A: call 0xfc350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FC350)(esi);
    /* 1B7E0F: mov edx, dword ptr [esi + 0x7c] */
    edx = U32((esi + 0x7Cu), 0);
    /* 1B7E12: mov dword ptr [edx + 0x3c], 0x1b77f0 */
    U32((edx + 0x3Cu), 0) = (uint32_t)(0x1B77F0u);
    /* 1B7E19: mov dword ptr [esi], 2 */
    U32((esi), 0) = (uint32_t)(0x2u);
L_1B7E1F: ;
    /* 1B7E1F: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B7E23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7E24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7E25: lea ecx, [esi + 0x4e0] */
    ecx = (esi + 0x4E0u);
    /* 1B7E2B: mov eax, edi */
    eax = edi;
    /* 1B7E2D: call 0x1b6dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B6DC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1B7E32: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B7E34: jne 0x1b7e3a */
    if (CC_NE(fl)) goto L_1B7E3A;
    /* 1B7E36: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B7E37: ret 8 */
    goto Lret;
L_1B7E3A: ;
    /* 1B7E3A: mov dword ptr [esi], 0x17 */
    U32((esi), 0) = (uint32_t)(0x17u);
L_1B7E40: ;
    /* 1B7E40: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B7E42: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 1B7E45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B7E46: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
