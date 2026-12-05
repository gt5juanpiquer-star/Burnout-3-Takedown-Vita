/* 0x00104A70 — elevado automáticamente de 170 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00242B00(void);
extern void fn_00242B10(void);
extern void fn_00242B20(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00104A70(uint32_t edx, uint32_t esi, uint32_t edi)
{
    XB_COV(3001);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_104A70: ;
    /* 104A70: mov eax, dword ptr [esi + 0x820c] */
    eax = U32((esi + 0x820Cu), 0);
    /* 104A76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 104A78: je 0x104b19 */
    if (CC_E(fl)) goto L_104B19;
    /* 104A7E: mov ecx, dword ptr [esi + 0x82f4] */
    ecx = U32((esi + 0x82F4u), 0);
    /* 104A84: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 104A86: je 0x104b19 */
    if (CC_E(fl)) goto L_104B19;
    /* 104A8C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 104A8E: jne 0x104a96 */
    if (CC_NE(fl)) goto L_104A96;
    /* 104A90: mov dword ptr [esi + 0x82f8], edi */
    U32((esi + 0x82F8u), 0) = (uint32_t)(edi);
L_104A96: ;
    /* 104A96: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 104A99: jne 0x104abb */
    if (CC_NE(fl)) goto L_104ABB;
    /* 104A9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 104A9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104A9E: call 0x242b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242B10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 104AA3: mov eax, dword ptr [esi + 0x820c] */
    eax = U32((esi + 0x820Cu), 0);
    /* 104AA9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 104AAB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104AAC: call 0x242b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242B00)(P_U32(esp, 0), P_U32(esp, 4));
    /* 104AB1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 104AB4: mov dword ptr [esi + 0x82f4], edi */
    U32((esi + 0x82F4u), 0) = (uint32_t)(edi);
    /* 104ABA: ret  */
    goto Lret;
L_104ABB: ;
    /* 104ABB: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 104ABE: jne 0x104ad9 */
    if (CC_NE(fl)) goto L_104AD9;
    /* 104AC0: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 104AC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104AC3: call 0x242b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242B10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 104AC8: mov ecx, dword ptr [esi + 0x820c] */
    ecx = U32((esi + 0x820Cu), 0);
    /* 104ACE: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 104AD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104AD1: call 0x242b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00242B00)(P_U32(esp, 0), P_U32(esp, 4));
    /* 104AD6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_104AD9: ;
    /* 104AD9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 104ADB: jne 0x104af9 */
    if (CC_NE(fl)) goto L_104AF9;
    /* 104ADD: mov edx, dword ptr [esi + 0x820c] */
    edx = U32((esi + 0x820Cu), 0);
    /* 104AE3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104AE4: push 0x73706b72 */
    esp -= 4;
    P_U32(esp, 0) = 0x73706B72u;
    /* 104AE9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104AEA: call 0x242b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242B20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 104AEF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 104AF2: mov dword ptr [esi + 0x82f4], edi */
    U32((esi + 0x82F4u), 0) = (uint32_t)(edi);
    /* 104AF8: ret  */
    goto Lret;
L_104AF9: ;
    /* 104AF9: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 104AFC: jne 0x104b13 */
    if (CC_NE(fl)) goto L_104B13;
    /* 104AFE: mov eax, dword ptr [esi + 0x820c] */
    eax = U32((esi + 0x820Cu), 0);
    /* 104B04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104B05: push 0x73706b72 */
    esp -= 4;
    P_U32(esp, 0) = 0x73706B72u;
    /* 104B0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104B0B: call 0x242b20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00242B20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 104B10: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_104B13: ;
    /* 104B13: mov dword ptr [esi + 0x82f4], edi */
    U32((esi + 0x82F4u), 0) = (uint32_t)(edi);
L_104B19: ;
    /* 104B19: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
