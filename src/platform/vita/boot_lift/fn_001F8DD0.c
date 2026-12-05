/* 0x001F8DD0 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F8AE0(void);
extern void fn_001F8B90(void);
extern void fn_001FD700(void);
extern void fn_001FE4A0(void);
extern void fn_001FE530(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F8DD0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5019);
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F8DD0: ;
    /* 1F8DD0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8DD3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F8DD7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F8DDB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8DDC: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1F8DE0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8DE2: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 1F8DE6: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1F8DEA: jne 0x1f8df2 */
    if (CC_NE(fl)) goto L_1F8DF2;
    /* 1F8DEC: mov esi, dword ptr [0x7644f4] */
    esi = U32(0x007644F4u, 0);
L_1F8DF2: ;
    /* 1F8DF2: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1F8DF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8DF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8DF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8DF9: call 0x1f8b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F8B90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1F8DFE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E01: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E04: je 0x1f8e82 */
    if (CC_E(fl)) goto L_1F8E82;
    /* 1F8E06: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E07: lea ebp, [esi + 0x10] */
    ebp = (esi + 0x10u);
    /* 1F8E0A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E0B: mov edi, dword ptr [ebp] */
    edi = U32((ebp), 0);
    /* 1F8E0E: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E10: je 0x1f8e80 */
    if (CC_E(fl)) goto L_1F8E80;
L_1F8E12: ;
    /* 1F8E12: mov al, byte ptr [edi - 0xc] */
    SET_LO8(eax, U8((edi + 0xFFFFFFF4u), 0));
    /* 1F8E15: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1F8E17: lea esi, [edi - 0x18] */
    esi = (edi + 0xFFFFFFE8u);
    /* 1F8E1A: je 0x1f8e5f */
    if (CC_E(fl)) goto L_1F8E5F;
    /* 1F8E1C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F8E20: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E22: je 0x1f8e5f */
    if (CC_E(fl)) goto L_1F8E5F;
    /* 1F8E24: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1F8E28: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F8E2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E2C: call 0x1fd700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FD700)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F8E31: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E34: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E36: je 0x1f8e5f */
    if (CC_E(fl)) goto L_1F8E5F;
    /* 1F8E38: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1F8E3C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E3D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E3E: call 0x1fe4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE4A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F8E43: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E48: jne 0x1f8e5f */
    if (CC_NE(fl)) goto L_1F8E5F;
    /* 1F8E4A: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1F8E4E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E4F: call 0x1fe530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE530)(P_U32(esp, 0));
    /* 1F8E54: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E57: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
L_1F8E5F: ;
    /* 1F8E5F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F8E61: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1F8E65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E66: push 0x1f8b90 */
    esp -= 4;
    P_U32(esp, 0) = 0x1F8B90u;
    /* 1F8E6B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F8E6D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8E6E: call 0x1f8ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001F8AE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1F8E73: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E76: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E78: jne 0x1f8e80 */
    if (CC_NE(fl)) goto L_1F8E80;
    /* 1F8E7A: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1F8E7C: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E7E: jne 0x1f8e12 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F8E12; }
L_1F8E80: ;
    /* 1F8E80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F8E81: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1F8E82: ;
    /* 1F8E82: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1F8E86: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E88: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E8A: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1F8E8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F8E8E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8E91: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
