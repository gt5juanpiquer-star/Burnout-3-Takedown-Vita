/* 0x001BDF90 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BE760(void);
extern void fn_002115D0(void);
extern void fn_00213360(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001BDF90(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3986);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BDF90: ;
    /* 1BDF90: mov dl, byte ptr [esi + 0x120] */
    SET_LO8(edx, U8((esi + 0x120u), 0));
    /* 1BDF96: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDF9C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1BDF9E: je 0x1bdfab */
    if (CC_E(fl)) goto L_1BDFAB;
    /* 1BDFA0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDFA2: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDFA8: ret 8 */
    goto Lret;
L_1BDFAB: ;
    /* 1BDFAB: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 1BDFAE: jne 0x1bdfca */
    if (CC_NE(fl)) goto L_1BDFCA;
    /* 1BDFB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDFB1: push 0x3ab7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7D0u;
    /* 1BDFB6: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1BDFBA: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1BDFBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDFC0: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1BDFC5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDFC8: jmp 0x1bdfe3 */
    goto L_1BDFE3;
L_1BDFCA: ;
    /* 1BDFCA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDFCB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDFCC: push 0x3b1a1c */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1A1Cu;
    /* 1BDFD1: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1BDFD5: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1BDFDA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDFDB: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1BDFE0: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_1BDFE3: ;
    /* 1BDFE3: movsx edx, byte ptr [esi + 0x122] */
    edx = SX8(U8((esi + 0x122u), 0));
    /* 1BDFEA: mov ecx, dword ptr [esi + 0x118] */
    ecx = U32((esi + 0x118u), 0);
    /* 1BDFF0: mov byte ptr [esi + 0xcc], 1 */
    U8((esi + 0xCCu), 0) = (uint8_t)(0x1u);
    /* 1BDFF7: mov eax, dword ptr [edx*4 + 0x3a7cb0] */
    eax = U32((edx * 4 + 0x3A7CB0u), 0);
    /* 1BDFFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDFFF: push 0x62726e35 */
    esp -= 4;
    P_U32(esp, 0) = 0x62726E35u;
    /* 1BE004: push 0x3ac9b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC9B4u;
    /* 1BE009: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE00A: call 0x2115d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002115D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1BE00F: mov eax, dword ptr [esp + 0x98] */
    eax = P_U32((esp + 0x98u), 0);
    /* 1BE016: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
    /* 1BE01D: push 0x3a7c94 */
    esp -= 4;
    P_U32(esp, 0) = 0x3A7C94u;
    /* 1BE022: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1BE026: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE027: mov edx, dword ptr [esi + 0x118] */
    edx = U32((esi + 0x118u), 0);
    /* 1BE02D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE02E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE02F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BE030: call 0x213360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00213360)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1BE035: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE038: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1BE03D: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BE043: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
