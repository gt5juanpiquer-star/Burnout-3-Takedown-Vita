/* 0x00174CA0 — elevado automáticamente de 229 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00174960` → `FUN_00175570` ribbon walk, and uses the selected A/B/C || That byte starts at `0xFF`, while `FUN_00174960`'s nearest-route fallback */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00173AD0(void);
extern void fn_00173E20(void);
extern void fn_00175030(void);
extern void fn_001758B0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00174CA0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3521);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_174CA0: ;
    /* 174CA0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 174CA3: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174CA7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 174CAA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174CAB: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 174CAF: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 174CB1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174CB2: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 174CB6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 174CB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174CB9: mov edi, eax */
    edi = eax;
    /* 174CBB: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* 174CBE: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 174CC1: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 174CC2: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 174CC5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 174CC9: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 174CCD: jp 0x174ceb */
    if (CC_P(fl)) goto L_174CEB;
    /* 174CCF: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174CD4: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 174CD7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 174CD8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 174CDB: jp 0x174ceb */
    if (CC_P(fl)) goto L_174CEB;
    /* 174CDD: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 174CE2: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 174CE5: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 174CE6: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 174CE9: jnp 0x174d1c */
    if (CC_NP(fl)) goto L_174D1C;
L_174CEB: ;
    /* 174CEB: mov eax, dword ptr [0x73a528] */
    eax = U32(0x0073A528u, 0);
    /* 174CF0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 174CF2: jle 0x174d1c */
    if (CC_LE(fl)) goto L_174D1C;
    /* 174CF4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 174CF6: je 0x174d00 */
    if (CC_E(fl)) goto L_174D00;
    /* 174CF8: movzx eax, cx */
    eax = LO16(ecx);
    /* 174CFB: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 174CFE: jne 0x174d32 */
    if (CC_NE(fl)) goto L_174D32;
L_174D00: ;
    /* 174D00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174D01: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174D02: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 174D06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174D07: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 174D0B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174D0C: call 0x175030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00175030)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 174D11: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 174D15: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 174D18: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 174D1A: jne 0x174d25 */
    if (CC_NE(fl)) goto L_174D25;
L_174D1C: ;
    /* 174D1C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 174D1E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174D1F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174D20: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174D21: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 174D24: ret  */
    goto Lret;
L_174D25: ;
    /* 174D25: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 174D29: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 174D2B: mov word ptr [edi], cx */
    U16((edi), 0) = (uint16_t)(LO16(ecx));
    /* 174D2E: mov byte ptr [ebp], 0 */
    U8((ebp), 0) = (uint8_t)(0x0u);
L_174D32: ;
    /* 174D32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174D33: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 174D37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174D38: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 174D3C: call 0x1758b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001758B0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 174D41: mov ecx, eax */
    ecx = eax;
    /* 174D43: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 174D47: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 174D49: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 174D4C: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 174D50: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 174D52: mov byte ptr [ebp], 0 */
    U8((ebp), 0) = (uint8_t)(0x0u);
    /* 174D56: je 0x174d7c */
    if (CC_E(fl)) goto L_174D7C;
    /* 174D58: mov dl, byte ptr [esp + 0x24] */
    SET_LO8(edx, P_U8((esp + 0x24u), 0));
    /* 174D5C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 174D5E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174D5F: je 0x174d73 */
    if (CC_E(fl)) goto L_174D73;
    /* 174D61: call 0x173e20 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_00173E20)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 174D66: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 174D6A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 174D6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174D6D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174D6E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174D6F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 174D72: ret  */
    goto Lret;
L_174D73: ;
    /* 174D73: call 0x173ad0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_00173AD0)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 174D78: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
L_174D7C: ;
    /* 174D7C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174D7D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174D7E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 174D80: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174D81: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 174D84: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
