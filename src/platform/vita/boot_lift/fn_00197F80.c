/* 0x00197F80 — elevado automáticamente de 307 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00197680 / FUN_00197BE0 -> FUN_001989A0 (the slam scorer) || | `td_rules` | **live** | `FUN_00197BE0` | 33 racecar ranges, stateful world | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001906D0(void);
extern void fn_00190720(void);
extern void fn_00198D40(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_00197F80(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3707);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_197F80: ;
    /* 197F80: mov edx, dword ptr [edi + 0x13f4] */
    edx = U32((edi + 0x13F4u), 0);
    /* 197F86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197F87: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197F88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 197F89: mov esi, ecx */
    esi = ecx;
    /* 197F8B: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 197F91: mov ebp, dword ptr [ecx + 0x134c] */
    ebp = U32((ecx + 0x134Cu), 0);
    /* 197F97: mov ebx, eax */
    ebx = eax;
    /* 197F99: mov eax, 3 */
    eax = 0x3u;
    /* 197F9E: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197FA0: je 0x1980ad */
    if (CC_E(fl)) goto L_1980AD;
    /* 197FA6: cmp dword ptr [edx + 0x134c], eax */
    (void)lf_sub(&fl, U32((edx + 0x134Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 197FAC: je 0x1980ad */
    if (CC_E(fl)) goto L_1980AD;
    /* 197FB2: movss xmm1, dword ptr [ecx + 0x16c0] */
    xm1.u[0] = U32((ecx + 0x16C0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 197FBA: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 197FC2: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 197FC5: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 197FCD: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 197FCE: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 197FD1: jp 0x197fd7 */
    if (CC_P(fl)) goto L_197FD7;
    /* 197FD3: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 197FD5: jmp 0x197ffa */
    goto L_197FFA;
L_197FD7: ;
    /* 197FD7: movss xmm2, dword ptr [ecx + 0x16c0] */
    xm2.u[0] = U32((ecx + 0x16C0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 197FDF: movss xmm3, dword ptr [ecx + 0x10dc] */
    xm3.u[0] = U32((ecx + 0x10DCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 197FE7: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 197FEB: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 197FEE: jbe 0x197ff4 */
    if (CC_BE(fl)) goto L_197FF4;
    /* 197FF0: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 197FF2: jmp 0x197ffa */
    goto L_197FFA;
L_197FF4: ;
    /* 197FF4: mov ebp, dword ptr [ecx + 0x16bc] */
    ebp = U32((ecx + 0x16BCu), 0);
L_197FFA: ;
    /* 197FFA: movss xmm2, dword ptr [edx + 0x16c0] */
    xm2.u[0] = U32((edx + 0x16C0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 198002: ucomiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 198005: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 198006: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 198009: jp 0x19800f */
    if (CC_P(fl)) goto L_19800F;
    /* 19800B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19800D: jmp 0x198032 */
    goto L_198032;
L_19800F: ;
    /* 19800F: movss xmm0, dword ptr [edx + 0x16c0] */
    xm0.u[0] = U32((edx + 0x16C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 198017: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 19801B: movss xmm1, dword ptr [edx + 0x10dc] */
    xm1.u[0] = U32((edx + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 198023: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 198026: jbe 0x19802c */
    if (CC_BE(fl)) goto L_19802C;
    /* 198028: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19802A: jmp 0x198032 */
    goto L_198032;
L_19802C: ;
    /* 19802C: mov eax, dword ptr [edx + 0x16bc] */
    eax = U32((edx + 0x16BCu), 0);
L_198032: ;
    /* 198032: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 198034: je 0x1980ad */
    if (CC_E(fl)) goto L_1980AD;
    /* 198036: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 198038: je 0x1980ad */
    if (CC_E(fl)) goto L_1980AD;
    /* 19803A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 19803E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19803F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 198040: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 198041: mov eax, edi */
    eax = edi;
    /* 198043: call 0x198d40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_00198D40)(eax, P_U32(esp, 0), P_F32(esp, 4), P_U32(esp, 8));
    /* 198048: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 19804E: mov ecx, dword ptr [eax + 0x1920] */
    ecx = U32((eax + 0x1920u), 0);
    /* 198054: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 198057: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19805A: jne 0x198083 */
    if (CC_NE(fl)) goto L_198083;
    /* 19805C: mov edx, dword ptr [edi + 0x13f4] */
    edx = U32((edi + 0x13F4u), 0);
    /* 198062: mov esi, dword ptr [edx + 0x1920] */
    esi = U32((edx + 0x1920u), 0);
    /* 198068: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 19806A: jne 0x198083 */
    if (CC_NE(fl)) goto L_198083;
    /* 19806C: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 198073: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 198078: call 0x1906d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001906D0)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 19807D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19807E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19807F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 198081: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 198082: ret  */
    goto Lret;
L_198083: ;
    /* 198083: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 198085: jne 0x1980a7 */
    if (CC_NE(fl)) goto L_1980A7;
    /* 198087: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 19808D: cmp dword ptr [eax + 0x1920], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 198094: jne 0x1980a7 */
    if (CC_NE(fl)) goto L_1980A7;
    /* 198096: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 19809D: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 1980A2: call 0x190720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00190720)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
L_1980A7: ;
    /* 1980A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1980A8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1980A9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1980AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1980AC: ret  */
    goto Lret;
L_1980AD: ;
    /* 1980AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1980AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1980AF: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1980B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1980B2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
