/* 0x00322D97 — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00321AE7(void);
extern void fn_0032CFC0(void);
extern void fn_0032CFC5(void);
extern void fn_00330179(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00322D97(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7727);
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
L_322D97: ;
    /* 322D97: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322D98: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 322D9C: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 322D9F: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 322DA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322DA3: mov edi, ecx */
    edi = ecx;
    /* 322DA5: je 0x322dc4 */
    if (CC_E(fl)) goto L_322DC4;
    /* 322DA7: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 322DAA: je 0x322db1 */
    if (CC_E(fl)) goto L_322DB1;
    /* 322DAC: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 322DAF: jne 0x322db8 */
    if (CC_NE(fl)) goto L_322DB8;
L_322DB1: ;
    /* 322DB1: mov dword ptr [esi + 0x10], 8 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x8u);
L_322DB8: ;
    /* 322DB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322DB9: mov ecx, edi */
    ecx = edi;
    /* 322DBB: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322DC0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322DC2: je 0x322db8 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_322DB8; }
L_322DC4: ;
    /* 322DC4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322DC5: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322DC8: mov ecx, edi */
    ecx = edi;
    /* 322DCA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 322DCC: push 0x322cc7 */
    esp -= 4;
    P_U32(esp, 0) = 0x322CC7u;
    /* 322DD1: call 0x330179 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00330179)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 322DD6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322DD7: mov ecx, edi */
    ecx = edi;
    /* 322DD9: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 322DDE: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 322DE1: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 322DE4: lea eax, [edi + eax*8 + 0x13b4] */
    eax = (edi + eax * 8 + 0x13B4u);
    /* 322DEB: and dword ptr [eax], 0xffffffef */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u));
    /* 322DEE: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 322DF1: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 322DF4: mov eax, dword ptr [edi + eax*8 + 0x13d4] */
    eax = U32((edi + eax * 8 + 0x13D4u), 0);
    /* 322DFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322DFD: je 0x322e15 */
    if (CC_E(fl)) goto L_322E15;
    /* 322DFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E00: mov ecx, edi */
    ecx = edi;
    /* 322E02: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 322E07: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 322E0A: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 322E0D: and dword ptr [edi + eax*8 + 0x13d4], 0 */
    U32((edi + eax * 8 + 0x13D4u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + eax * 8 + 0x13D4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_322E15: ;
    /* 322E15: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 322E18: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 322E1A: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 322E1D: and dword ptr [edi + eax*8 + 0x13dc], 0 */
    U32((edi + eax * 8 + 0x13DCu), 0) = (uint32_t)(lf_logic(&fl, U32((edi + eax * 8 + 0x13DCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 322E25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322E26: mov ecx, edi */
    ecx = edi;
    /* 322E28: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 322E2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322E2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322E2F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
