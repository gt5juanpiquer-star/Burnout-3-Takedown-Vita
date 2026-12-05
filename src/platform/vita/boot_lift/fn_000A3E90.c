/* 0x000A3E90 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001578E0(void);
extern void fn_001BCAD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A3E90(void)
{
    XB_COV(2318);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_A3E90: ;
    /* A3E90: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A3E93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3E94: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3E95: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* A3E99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3E9A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A3E9F: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* A3EA4: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* A3EA8: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* A3EAC: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* A3EB0: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* A3EB4: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* A3EB8: mov dword ptr [0x463ff0], edx */
    U32(0x00463FF0u, 0) = (uint32_t)(edx);
    /* A3EBE: cmp byte ptr [esp + 0x22], 1 */
    (void)lf_sub(&fl, P_U8((esp + 0x22u), 0), 0x1u, 0xFFu, 0x80u);
    /* A3EC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3EC4: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* A3EC7: mov dword ptr [0x463ff4], esi */
    U32(0x00463FF4u, 0) = (uint32_t)(esi);
    /* A3ECD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A3ECE: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* A3ED3: mov dword ptr [0x463ec0], edi */
    U32(0x00463EC0u, 0) = (uint32_t)(edi);
    /* A3ED9: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* A3EDE: mov dword ptr [0x463f9c], ecx */
    U32(0x00463F9Cu, 0) = (uint32_t)(ecx);
    /* A3EE4: mov byte ptr [0x464025], dl */
    U8(0x00464025u, 0) = (uint8_t)(LO8(edx));
    /* A3EEA: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A3EEF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A3EF1: je 0xa3f0c */
    if (CC_E(fl)) goto L_A3F0C;
    /* A3EF3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* A3EF5: je 0xa3efc */
    if (CC_E(fl)) goto L_A3EFC;
    /* A3EF7: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A3EFA: jne 0xa3f0c */
    if (CC_NE(fl)) goto L_A3F0C;
L_A3EFC: ;
    /* A3EFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A3EFD: mov dword ptr [0x4d4ef4], 1 */
    U32(0x004D4EF4u, 0) = (uint32_t)(0x1u);
    /* A3F07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A3F08: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A3F0B: ret  */
    goto Lret;
L_A3F0C: ;
    /* A3F0C: movzx eax, byte ptr [esp + 0x27] */
    eax = P_U8((esp + 0x27u), 0);
    /* A3F11: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A3F12: mov dword ptr [0x4d4ef4], eax */
    U32(0x004D4EF4u, 0) = (uint32_t)(eax);
    /* A3F17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A3F18: add esp, 0x3c */
    esp = lf_add(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A3F1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
