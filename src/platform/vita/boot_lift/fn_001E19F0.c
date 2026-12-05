/* 0x001E19F0 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0A10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E19F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4595);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E19F0: ;
    /* 1E19F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E19F1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1E19F5: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E19F7: je 0x1e1a46 */
    if (CC_E(fl)) goto L_1E1A46;
    /* 1E19F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E19FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E19FB: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1E19FF: nop  */
L_1E1A00: ;
    /* 1E1A00: movzx ebx, byte ptr [esi + 3] */
    ebx = U8((esi + 0x3u), 0);
    /* 1E1A04: or ebx, edi */
    ebx = lf_logic(&fl, ebx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1A06: test bl, 4 */
    (void)lf_logic(&fl, LO8(ebx) & 0x4u, 0xFFu, 0x80u);
    /* 1E1A09: je 0x1e1a2a */
    if (CC_E(fl)) goto L_1E1A2A;
    /* 1E1A0B: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E1A0E: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1A11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A12: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 1E1A15: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A16: lea edx, [esi + 0x50] */
    edx = (esi + 0x50u);
    /* 1E1A19: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A1A: call 0x1e0a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001E0A10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1E1A1F: mov al, byte ptr [esi + 3] */
    SET_LO8(eax, U8((esi + 0x3u), 0));
    /* 1E1A22: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1A25: and al, 0xfb */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xFBu, 0xFFu, 0x80u));
    /* 1E1A27: mov byte ptr [esi + 3], al */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(eax));
L_1E1A2A: ;
    /* 1E1A2A: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* 1E1A30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E1A32: call 0x1e19f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E19F0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E1A37: mov esi, dword ptr [esi + 0x9c] */
    esi = U32((esi + 0x9Cu), 0);
    /* 1E1A3D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1A40: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1A42: jne 0x1e1a00 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E1A00; }
    /* 1E1A44: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E1A45: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1E1A46: ;
    /* 1E1A46: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E1A47: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
