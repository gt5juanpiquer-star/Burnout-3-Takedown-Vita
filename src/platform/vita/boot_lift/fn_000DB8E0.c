/* 0x000DB8E0 — elevado automáticamente de 3815 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00015290(void);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_00048800(void);
extern void fn_000D7A10(void);
extern void fn_000D7B30(void);
extern void fn_000D8200(void);
extern void fn_000DB880(void);
extern void fn_000E0DF0(void);
extern void fn_00157A60(void);
extern void fn_00157E80(void);
extern void fn_00158980(void);
extern void fn_00158A30(void);
extern void fn_00158AB0(void);
extern void fn_00158B80(void);
extern void fn_001C08E0(void);
extern void fn_001C5C60(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_f)(uint32_t, uint32_t, uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000DB8E0(uint32_t a_s0)
{
    XB_COV(2754);
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 12 || (nl % 3000) == 0) boot_log("FNLOG fn_000DB8E0 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_DB8E0: ;
    /* DB8E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB8E1: mov ebp, esp */
    ebp = esp;
    /* DB8E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DB8E6: sub esp, 0x74 */
    esp = lf_sub(&fl, esp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* DB8E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB8EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB8EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB8EC: movss xmm0, dword ptr [0x4084f8] */
    xm0.u[0] = U32(0x004084F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB8F4: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* DB8F7: mov eax, dword ptr [ebx + 0x254] */
    eax = U32((ebx + 0x254u), 0);
    /* DB8FD: mov ecx, dword ptr [ebx + 0x27c] */
    ecx = U32((ebx + 0x27Cu), 0);
    /* DB903: divss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x18u), 0);
    /* DB908: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DB90C: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* DB90F: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DB911: mov eax, dword ptr [ebx + eax*4 + 0x57c] */
    eax = U32((ebx + eax * 4 + 0x57Cu), 0);
    /* DB918: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* DB91C: movsx eax, word ptr [ebx + 8] */
    eax = SX16(U16((ebx + 0x8u), 0));
    /* DB920: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DB923: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DB929: movss xmm0, dword ptr [0x4084fc] */
    xm0.u[0] = U32(0x004084FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB931: divss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x1Cu), 0);
    /* DB936: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* DB93A: mov eax, dword ptr [0x464994] */
    eax = U32(0x00464994u, 0);
    /* DB93F: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* DB943: mov al, byte ptr [ebx + 0x8e6] */
    SET_LO8(eax, U8((ebx + 0x8E6u), 0));
    /* DB949: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DB94B: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* DB94F: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* DB953: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DB959: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* DB95D: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* DB961: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* DB965: je 0xdc2e4 */
    if (CC_E(fl)) goto L_DC2E4;
    /* DB96B: movzx ecx, word ptr [0x5505b0] */
    ecx = U16(0x005505B0u, 0);
    /* DB972: add ecx, 0xb */
    ecx = lf_add(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* DB975: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DB978: mov esi, dword ptr [ecx + ebx] */
    esi = U32((ecx + ebx), 0);
    /* DB97B: mov edx, dword ptr [esi*8 + 0x39dc34] */
    edx = U32((esi * 8 + 0x39DC34u), 0);
    /* DB982: mov eax, dword ptr [esi*8 + 0x39dc30] */
    eax = U32((esi * 8 + 0x39DC30u), 0);
    /* DB989: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB98A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB98B: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* DB990: lea edi, [eax + eax*4] */
    edi = (eax + eax * 4);
    /* DB993: movsx ecx, word ptr [edi*4 + 0x419f60] */
    ecx = SX16(U16((edi * 4 + 0x419F60u), 0));
    /* DB99B: movsx edx, word ptr [edi*4 + 0x419f62] */
    edx = SX16(U16((edi * 4 + 0x419F62u), 0));
    /* DB9A3: lea edi, [edi*4 + 0x419f60] */
    edi = (edi * 4 + 0x419F60u);
    /* DB9AA: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* DB9AE: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* DB9B2: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DB9B6: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* DB9BC: mov eax, dword ptr [esp + 0x50] */
    eax = P_U32((esp + 0x50u), 0);
    /* DB9C0: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* DB9C6: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* DB9CA: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* DB9CE: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* DB9D2: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* DB9D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DB9D7: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* DB9DB: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* DB9DF: call 0x158b80 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B80)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B80 no escribe EAX en x86 (17-nov) */
    /* DB9E4: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB9E8: addss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x4Cu), 0);
    /* DB9EE: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DB9F4: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DB9F9: addss xmm0, dword ptr [esp + 0x50] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x50u), 0);
    /* DB9FF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* DBA02: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* DBA05: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DBA0B: je 0xdba1c */
    if (CC_E(fl)) goto L_DBA1C;
    /* DBA0D: mov dl, byte ptr [esi + 0x44d428] */
    SET_LO8(edx, U8((esi + 0x44D428u), 0));
    /* DBA13: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* DBA15: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* DBA18: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DBA1A: jne 0xdba21 */
    if (CC_NE(fl)) goto L_DBA21;
L_DBA1C: ;
    /* DBA1C: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* DBA1F: jmp 0xdba26 */
    goto L_DBA26;
L_DBA21: ;
    /* DBA21: mov esi, 0x80 */
    esi = 0x80u;
L_DBA26: ;
    /* DBA26: mov eax, dword ptr [0x4a2110] */
    eax = U32(0x004A2110u, 0);
    /* DBA2B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DBA2D: je 0xdc7cc */
    if (CC_E(fl)) goto L_DC7CC;
    /* DBA33: mov eax, dword ptr [0x4d4608] */
    eax = U32(0x004D4608u, 0);
    /* DBA38: cmp eax, 0x1a */
    (void)lf_sub(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* DBA3B: je 0xdba41 */
    if (CC_E(fl)) goto L_DBA41;
    /* DBA3D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DBA3F: jne 0xdba66 */
    if (CC_NE(fl)) goto L_DBA66;
L_DBA41: ;
    /* DBA41: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* DBA44: movss xmm1, dword ptr [0x571af0] */
    xm1.u[0] = U32(0x00571AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DBA4C: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* DBA4F: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* DBA50: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* DBA53: jp 0xdba66 */
    if (CC_P(fl)) goto L_DBA66;
    /* DBA55: movss xmm0, dword ptr [0x571af4] */
    xm0.u[0] = U32(0x00571AF4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBA5D: ucomiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* DBA60: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* DBA61: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* DBA64: jnp 0xdba96 */
    if (CC_NP(fl)) goto L_DBA96;
L_DBA66: ;
    /* DBA66: mov al, byte ptr [0x4a212c] */
    SET_LO8(eax, U8(0x004A212Cu, 0));
    /* DBA6B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DBA6D: jne 0xdbaa3 */
    if (CC_NE(fl)) goto L_DBAA3;
    /* DBA6F: mov byte ptr [ebx + 0x290], 1 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x1u);
    /* DBA76: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBA7E: mov byte ptr [0x4a212c], 1 */
    U8(0x004A212Cu, 0) = (uint8_t)(0x1u);
    /* DBA85: movss dword ptr [0x4a2120], xmm0 */
    U32(0x004A2120u, 0) = xm0.u[0];
    /* DBA8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DBA8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DBA8F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DBA90: mov esp, ebp */
    esp = ebp;
    /* DBA92: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DBA93: ret 4 */
    goto Lret;
L_DBA96: ;
    /* DBA96: mov al, byte ptr [0x4a212c] */
    SET_LO8(eax, U8(0x004A212Cu, 0));
    /* DBA9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DBA9D: je 0xdbe76 */
    if (CC_E(fl)) goto L_DBE76;
L_DBAA3: ;
    /* DBAA3: mov eax, dword ptr [ebx + 0x22c] */
    eax = U32((ebx + 0x22Cu), 0);
    /* DBAA9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DBAAB: movss xmm3, dword ptr [0x4ae5c0] */
    xm3.u[0] = U32(0x004AE5C0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DBAB3: subss xmm3, dword ptr [0x4a2120] */
    xm3.f[0] = xm3.f[0] - F32(0x004A2120u, 0);
    /* DBABB: movss xmm5, dword ptr [0x571954] */
    xm5.u[0] = U32(0x00571954u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DBAC3: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DBACB: je 0xdbb22 */
    if (CC_E(fl)) goto L_DBB22;
    /* DBACD: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* DBAD0: divss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] / xm5.f[0];
    /* DBAD4: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* DBADA: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DBAE0: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBAE6: minss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x30u), 0));
    /* DBAEC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DBAF2: mov eax, dword ptr [ebx + 0x22c] */
    eax = U32((ebx + 0x22Cu), 0);
    /* DBAF8: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* DBAFB: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* DBB01: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* DBB07: movss dword ptr [esp + 0x74], xmm4 */
    P_U32((esp + 0x74u), 0) = xm4.u[0];
    /* DBB0D: movss dword ptr [esp + 0x78], xmm4 */
    P_U32((esp + 0x78u), 0) = xm4.u[0];
    /* DBB13: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* DBB19: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* DBB1E: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_DBB22: ;
    /* DBB22: movss xmm0, dword ptr [0x4a2124] */
    xm0.u[0] = U32(0x004A2124u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBB2A: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DBB32: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DBB34: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBB35: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* DBB39: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* DBB3E: call 0xdb880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000DB880)(P_U32(esp, 0), P_U32(esp, 4));
    /* DBB43: mov eax, dword ptr [0x4a2110] */
    eax = U32(0x004A2110u, 0);
    /* DBB48: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* DBB4B: divss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] / xm5.f[0];
    /* DBB4F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DBB52: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* DBB55: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* DBB59: mov edx, 0x571af0 */
    edx = 0x571AF0u;
    /* DBB5E: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* DBB62: call 0xd8200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f)fn_000D8200)(eax, ecx, edx, xm1.f[0]);
    /* DBB67: comiss xmm6, xmm3 */
    lf_comiss(&fl, xm6.f[0], xm3.f[0]);
    /* DBB6A: jbe 0xdbb8d */
    if (CC_BE(fl)) goto L_DBB8D;
    /* DBB6C: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* DBB72: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* DBB76: movss dword ptr [esp + 0x4c], xmm4 */
    P_U32((esp + 0x4Cu), 0) = xm4.u[0];
    /* DBB7C: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* DBB80: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DBB84: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* DBB88: jmp 0xdbdd0 */
    goto L_DBDD0;
L_DBB8D: ;
    /* DBB8D: comiss xmm3, xmm6 */
    lf_comiss(&fl, xm3.f[0], xm6.f[0]);
    /* DBB90: jb 0xdbc53 */
    if (CC_B(fl)) goto L_DBC53;
    /* DBB96: movss xmm0, dword ptr [0x571970] */
    xm0.u[0] = U32(0x00571970u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBB9E: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* DBBA1: jbe 0xdbbe6 */
    if (CC_BE(fl)) goto L_DBBE6;
    /* DBBA3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBBA4: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
    /* DBBA8: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* DBBAC: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* DBBB0: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* DBBB4: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* DBBB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBBBA: mov edx, 0x571978 */
    edx = 0x571978u;
    /* DBBBF: mov ecx, 0x4084b0 */
    ecx = 0x4084B0u;
    /* DBBC4: call 0x48800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00048800)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* DBBC9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DBBCB: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DBBCE: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DBBD6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DBBD9: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DBBDD: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* DBBE1: jmp 0xdbdd0 */
    goto L_DBDD0;
L_DBBE6: ;
    /* DBBE6: movss xmm0, dword ptr [0x57199c] */
    xm0.u[0] = U32(0x0057199Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBBEE: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* DBBF1: jbe 0xdbc0b */
    if (CC_BE(fl)) goto L_DBC0B;
    /* DBBF3: mov eax, dword ptr [0x571978] */
    eax = U32(0x00571978u, 0);
    /* DBBF8: mov ecx, dword ptr [0x57197c] */
    ecx = U32(0x0057197Cu, 0);
    /* DBBFE: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DBC02: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DBC06: jmp 0xdbdd0 */
    goto L_DBDD0;
L_DBC0B: ;
    /* DBC0B: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* DBC0E: jbe 0xdbc53 */
    if (CC_BE(fl)) goto L_DBC53;
    /* DBC10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBC11: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* DBC15: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* DBC19: divss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] / xm5.f[0];
    /* DBC1D: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* DBC21: movss dword ptr [esp], xmm3 */
    U32((esp), 0) = xm3.u[0];
    /* DBC26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBC27: mov edx, 0x4084a0 */
    edx = 0x4084A0u;
    /* DBC2C: mov ecx, 0x4084a8 */
    ecx = 0x4084A8u;
    /* DBC31: call 0x48800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00048800)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* DBC36: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DBC38: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DBC3B: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DBC43: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DBC46: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DBC4A: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* DBC4E: jmp 0xdbdd0 */
    goto L_DBDD0;
L_DBC53: ;
    /* DBC53: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DBC56: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DBC5C: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* DBC60: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DBC64: cmp dword ptr [0x4d4604], 0x17 */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* DBC6B: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DBC71: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DBC75: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DBC79: jne 0xdbcae */
    if (CC_NE(fl)) goto L_DBCAE;
    /* DBC7B: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* DBC80: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* DBC85: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBC86: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* DBC8B: mov dword ptr [0x4d4608], esi */
    U32(0x004D4608u, 0) = (uint32_t)(esi);
L_DBC91: ;
    /* DBC91: cmp dword ptr [0x4d4604], 0x17 */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* DBC98: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DBCA0: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DBCA8: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* DBCAC: je 0xdbcba */
    if (CC_E(fl)) goto L_DBCBA;
L_DBCAE: ;
    /* DBCAE: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* DBCB3: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* DBCB8: jmp 0xdbc91 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DBC91; }
L_DBCBA: ;
    /* DBCBA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DBCBD: mov edx, dword ptr [0x4a2110] */
    edx = U32(0x004A2110u, 0);
    /* DBCC3: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* DBCC9: movss dword ptr [esp + 0x70], xmm4 */
    P_U32((esp + 0x70u), 0) = xm4.u[0];
    /* DBCCF: movss dword ptr [esp + 0x74], xmm4 */
    P_U32((esp + 0x74u), 0) = xm4.u[0];
    /* DBCD5: movss dword ptr [esp + 0x78], xmm4 */
    P_U32((esp + 0x78u), 0) = xm4.u[0];
    /* DBCDB: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm1, (esp + 0x70u));
    /* DBCE0: movaps xmmword ptr [edx + 0x10], xmm1 */
    lf_store_ps((edx + 0x10u), &xm1);
    /* DBCE4: mov eax, dword ptr [ebx + 0x27c] */
    eax = U32((ebx + 0x27Cu), 0);
    /* DBCEA: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DBCF2: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* DBCF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBCF9: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* DBCFD: movss dword ptr [0x4a211c], xmm1 */
    U32(0x004A211Cu, 0) = xm1.u[0];
    /* DBD05: movss dword ptr [0x4a2124], xmm0 */
    U32(0x004A2124u, 0) = xm0.u[0];
    /* DBD0D: mov byte ptr [0x4a212c], 0 */
    U8(0x004A212Cu, 0) = (uint8_t)(0x0u);
    /* DBD14: call 0x158b80 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B80)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B80 no escribe EAX en x86 (17-nov) */
    /* DBD19: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DBD1B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DBD1E: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* DBD21: movss xmm0, dword ptr [eax*8 + 0x413598] */
    xm0.u[0] = U32((eax * 8 + 0x413598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBD2A: divss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x18u), 0);
    /* DBD2F: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DBD35: movss xmm0, dword ptr [eax*8 + 0x41359c] */
    xm0.u[0] = U32((eax * 8 + 0x41359Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBD3E: divss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x1Cu), 0);
    /* DBD43: lea eax, [eax*8 + 0x413598] */
    eax = (eax * 8 + 0x413598u);
    /* DBD4A: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* DBD4E: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DBD54: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DBD58: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* DBD5C: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* DBD60: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBD66: addss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x3Cu), 0);
    /* DBD6C: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DBD72: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DBD76: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* DBD7A: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* DBD7E: movsx ecx, word ptr [edi] */
    ecx = SX16(U16((edi), 0));
    /* DBD81: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBD87: addss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x40u), 0);
    /* DBD8D: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DBD93: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* DBD97: mov dword ptr [0x571b00], edx */
    U32(0x00571B00u, 0) = (uint32_t)(edx);
    /* DBD9D: movsx edx, word ptr [edi + 2] */
    edx = SX16(U16((edi + 0x2u), 0));
    /* DBDA1: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* DBDA5: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DBDAB: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* DBDAF: mov dword ptr [0x571b04], eax */
    U32(0x00571B04u, 0) = (uint32_t)(eax);
    /* DBDB4: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* DBDB8: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DBDBE: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* DBDC2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DBDC5: mov dword ptr [0x571af0], eax */
    U32(0x00571AF0u, 0) = (uint32_t)(eax);
    /* DBDCA: mov dword ptr [0x571af4], ecx */
    U32(0x00571AF4u, 0) = (uint32_t)(ecx);
L_DBDD0: ;
    /* DBDD0: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBDD6: mulss xmm0, dword ptr [0x413590] */
    xm0.f[0] = xm0.f[0] * F32(0x00413590u, 0);
    /* DBDDE: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DBDE4: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DBDE8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBDEE: mulss xmm0, dword ptr [0x413594] */
    xm0.f[0] = xm0.f[0] * F32(0x00413594u, 0);
    /* DBDF6: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DBDFC: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* DBE00: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DBE04: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBE0A: divss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x18u), 0);
    /* DBE0F: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DBE15: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* DBE19: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* DBE1D: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBE23: divss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x1Cu), 0);
    /* DBE28: mov eax, dword ptr [0x4a2118] */
    eax = U32(0x004A2118u, 0);
    /* DBE2D: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DBE32: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DBE38: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* DBE3C: push 0x571b00 */
    esp -= 4;
    P_U32(esp, 0) = 0x571B00u;
    /* DBE41: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* DBE45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBE46: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* DBE4B: mov edi, 0x4084b8 */
    edi = 0x4084B8u;
    /* DBE50: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* DBE54: lea ebx, [esp + 0x54] */
    ebx = (esp + 0x54u);
    /* DBE58: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* DBE5C: movss dword ptr [esp + 0x54], xmm6 */
    P_U32((esp + 0x54u), 0) = xm6.u[0];
    /* DBE62: movss dword ptr [esp + 0x58], xmm6 */
    P_U32((esp + 0x58u), 0) = xm6.u[0];
    /* DBE68: call 0x1c5c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C5C60)(ecx, ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* DBE6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DBE6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DBE6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DBE70: mov esp, ebp */
    esp = ebp;
    /* DBE72: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DBE73: ret 4 */
    goto Lret;
L_DBE76: ;
    /* DBE76: cmp dword ptr [0x4d4604], 0x17 */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* DBE7D: jne 0xdc0f5 */
    if (CC_NE(fl)) goto L_DC0F5;
    /* DBE83: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* DBE87: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBE88: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DBE8C: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* DBE90: call 0x158b80 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u)fn_00158B80)(eax, ecx, P_U32(esp, 0));      /* EAXT: fn_00158B80 no escribe EAX en x86 (17-nov) */
    /* DBE95: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DBE97: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* DBE9A: movss xmm5, dword ptr [0x4ae5c0] */
    xm5.u[0] = U32(0x004AE5C0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DBEA2: subss xmm5, dword ptr [0x4a211c] */
    xm5.f[0] = xm5.f[0] - F32(0x004A211Cu, 0);
    /* DBEAA: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DBEB2: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DBEB6: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* DBEB9: movss xmm0, dword ptr [eax*8 + 0x413598] */
    xm0.u[0] = U32((eax * 8 + 0x413598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBEC2: divss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x18u), 0);
    /* DBEC7: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DBECD: movss xmm0, dword ptr [eax*8 + 0x41359c] */
    xm0.u[0] = U32((eax * 8 + 0x41359Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBED6: divss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x1Cu), 0);
    /* DBEDB: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DBEDF: lea eax, [eax*8 + 0x413598] */
    eax = (eax * 8 + 0x413598u);
    /* DBEE6: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DBEEC: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DBEF0: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* DBEF4: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DBEF8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBEFE: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* DBF04: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* DBF0A: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* DBF0E: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBF14: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x28u), 0);
    /* DBF1A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DBF1D: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* DBF20: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* DBF26: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* DBF2C: jbe 0xdbf4a */
    if (CC_BE(fl)) goto L_DBF4A;
    /* DBF2E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DBF31: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DBF39: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DBF3F: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DBF45: jmp 0xdc042 */
    goto L_DC042;
L_DBF4A: ;
    /* DBF4A: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* DBF4D: jb 0xdc02e */
    if (CC_B(fl)) goto L_DC02E;
    /* DBF53: movss xmm0, dword ptr [0x57198c] */
    xm0.u[0] = U32(0x0057198Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBF5B: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* DBF5E: jbe 0xdbfb1 */
    if (CC_BE(fl)) goto L_DBFB1;
    /* DBF60: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBF61: subss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] - xm4.f[0];
    /* DBF65: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* DBF69: divss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] / xm0.f[0];
    /* DBF6D: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* DBF71: movss dword ptr [esp], xmm5 */
    U32((esp), 0) = xm5.u[0];
    /* DBF76: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBF77: mov edx, 0x4084a8 */
    edx = 0x4084A8u;
    /* DBF7C: mov ecx, 0x4084a0 */
    ecx = 0x4084A0u;
    /* DBF81: call 0x48800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00048800)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* DBF86: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DBF88: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DBF8B: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DBF93: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DBF9B: movss xmm5, dword ptr [esp + 0x20] */
    xm5.u[0] = P_U32((esp + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DBFA1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DBFA4: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DBFA8: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* DBFAC: jmp 0xdc052 */
    goto L_DC052;
L_DBFB1: ;
    /* DBFB1: movss xmm1, dword ptr [0x571980] */
    xm1.u[0] = U32(0x00571980u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DBFB9: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* DBFBC: jbe 0xdbfd3 */
    if (CC_BE(fl)) goto L_DBFD3;
    /* DBFBE: mov eax, dword ptr [0x4084a8] */
    eax = U32(0x004084A8u, 0);
    /* DBFC3: mov ecx, dword ptr [0x4084ac] */
    ecx = U32(0x004084ACu, 0);
    /* DBFC9: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DBFD1: jmp 0xdc04a */
    goto L_DC04A;
L_DBFD3: ;
    /* DBFD3: movss xmm0, dword ptr [0x571a38] */
    xm0.u[0] = U32(0x00571A38u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DBFDB: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* DBFDE: jbe 0xdc02e */
    if (CC_BE(fl)) goto L_DC02E;
    /* DBFE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBFE1: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* DBFE5: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* DBFE9: divss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] / xm0.f[0];
    /* DBFED: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* DBFF1: movss dword ptr [esp], xmm5 */
    U32((esp), 0) = xm5.u[0];
    /* DBFF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DBFF7: mov edx, 0x4084b0 */
    edx = 0x4084B0u;
    /* DBFFC: mov ecx, 0x571978 */
    ecx = 0x571978u;
    /* DC001: call 0x48800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00048800)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* DC006: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DC008: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DC00B: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DC013: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DC01B: movss xmm5, dword ptr [esp + 0x20] */
    xm5.u[0] = P_U32((esp + 0x20u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DC021: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC024: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DC028: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* DC02C: jmp 0xdc052 */
    goto L_DC052;
L_DC02E: ;
    /* DC02E: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DC036: movss dword ptr [esp + 0x48], xmm7 */
    P_U32((esp + 0x48u), 0) = xm7.u[0];
    /* DC03C: movss dword ptr [esp + 0x4c], xmm7 */
    P_U32((esp + 0x4Cu), 0) = xm7.u[0];
L_DC042: ;
    /* DC042: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* DC046: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
L_DC04A: ;
    /* DC04A: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DC04E: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
L_DC052: ;
    /* DC052: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC058: mulss xmm0, dword ptr [0x413590] */
    xm0.f[0] = xm0.f[0] * F32(0x00413590u, 0);
    /* DC060: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DC066: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC06C: mulss xmm0, dword ptr [0x413594] */
    xm0.f[0] = xm0.f[0] * F32(0x00413594u, 0);
    /* DC074: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* DC078: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DC07E: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* DC082: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* DC086: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC08C: divss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x18u), 0);
    /* DC091: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DC097: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* DC09B: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* DC09F: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC0A5: divss xmm0, dword ptr [ebx + 0x1c] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x1Cu), 0);
    /* DC0AA: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DC0AF: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* DC0B3: mov ecx, dword ptr [0x4a2118] */
    ecx = U32(0x004A2118u, 0);
    /* DC0B9: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* DC0BD: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DC0C3: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* DC0C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC0C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC0C9: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* DC0CE: mov edi, 0x4084b8 */
    edi = 0x4084B8u;
    /* DC0D3: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* DC0D7: lea ebx, [esp + 0x54] */
    ebx = (esp + 0x54u);
    /* DC0DB: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* DC0DF: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* DC0E5: movss dword ptr [esp + 0x58], xmm4 */
    P_U32((esp + 0x58u), 0) = xm4.u[0];
    /* DC0EB: call 0x1c5c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C5C60)(ecx, ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* DC0F0: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* DC0F3: jmp 0xdc12c */
    goto L_DC12C;
L_DC0F5: ;
    /* DC0F5: mov eax, dword ptr [0x4a2118] */
    eax = U32(0x004A2118u, 0);
    /* DC0FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC0FC: je 0xdc116 */
    if (CC_E(fl)) goto L_DC116;
    /* DC0FE: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* DC102: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DC107: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DC10C: mov dword ptr [0x4a2118], 0 */
    U32(0x004A2118u, 0) = (uint32_t)(0x0u);
L_DC116: ;
    /* DC116: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DC11E: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DC126: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
L_DC12C: ;
    /* DC12C: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* DC12F: jb 0xdc7cc */
    if (CC_B(fl)) goto L_DC7CC;
    /* DC135: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC13D: movss xmm1, dword ptr [0x4084f8] */
    xm1.u[0] = U32(0x004084F8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DC145: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* DC149: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* DC14B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* DC14D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DC151: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* DC157: movss xmm1, dword ptr [0x4084fc] */
    xm1.u[0] = U32(0x004084FCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DC15F: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* DC163: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* DC165: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC166: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DC16A: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* DC170: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* DC174: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DC176: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* DC17A: mov eax, dword ptr [0x4a2110] */
    eax = U32(0x004A2110u, 0);
    /* DC17F: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DC184: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* DC188: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* DC18C: lea edi, [esp + 0x58] */
    edi = (esp + 0x58u);
    /* DC190: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* DC194: movss dword ptr [esp + 0x60], xmm4 */
    P_U32((esp + 0x60u), 0) = xm4.u[0];
    /* DC19A: movss dword ptr [esp + 0x64], xmm4 */
    P_U32((esp + 0x64u), 0) = xm4.u[0];
    /* DC1A0: call 0xd7a10 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000D7A10)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 24;
    /* DC1A5: movss xmm0, dword ptr [0x4a2124] */
    xm0.u[0] = U32(0x004A2124u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC1AD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DC1AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC1B0: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* DC1B4: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* DC1B9: call 0xdb880 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000DB880)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    /* DC1BE: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DC1C2: movsx edx, word ptr [eax] */
    edx = SX16(U16((eax), 0));
    /* DC1C5: movsx eax, word ptr [eax + 2] */
    eax = SX16(U16((eax + 0x2u), 0));
    /* DC1C9: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DC1CC: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* DC1D0: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DC1D6: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* DC1DA: mov eax, dword ptr [0x4a2110] */
    eax = U32(0x004A2110u, 0);
    /* DC1DF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC1E2: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* DC1E6: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* DC1EA: movss dword ptr [esp + 0x30], xmm3 */
    P_U32((esp + 0x30u), 0) = xm3.u[0];
    /* DC1F0: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DC1F6: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* DC1F9: call 0xd8200 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_f)fn_000D8200)(eax, ecx, edx, xm1.f[0]);      /* EAXT: fn_000D8200 no escribe EAX en x86 (17-nov) */
    /* DC1FE: mov al, byte ptr [ebx + 0x290] */
    SET_LO8(eax, U8((ebx + 0x290u), 0));
    /* DC204: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DC206: je 0xdc2ac */
    if (CC_E(fl)) goto L_DC2AC;
    /* DC20C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* DC210: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* DC213: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC21B: mov esi, dword ptr [ebx + 0x22c] */
    esi = U32((ebx + 0x22Cu), 0);
    /* DC221: lea edi, [ebx + 0x294] */
    edi = (ebx + 0x294u);
    /* DC227: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* DC229: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* DC22C: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* DC230: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC231: push 0xbe4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0xBE4CCCCDu;
    /* DC236: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* DC23A: mov dword ptr [ebx + 0x298], edx */
    U32((ebx + 0x298u), 0) = (uint32_t)(edx);
    /* DC240: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC241: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* DC245: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC246: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* DC24A: movss dword ptr [ebx + 0x29c], xmm0 */
    U32((ebx + 0x29Cu), 0) = xm0.u[0];
    /* DC252: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DC255: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC256: movss dword ptr [ebx + 0x2a0], xmm7 */
    U32((ebx + 0x2A0u), 0) = xm7.u[0];
    /* DC25E: movss dword ptr [esp + 0x84], xmm7 */
    P_U32((esp + 0x84u), 0) = xm7.u[0];
    /* DC267: movss dword ptr [esp + 0x88], xmm7 */
    P_U32((esp + 0x88u), 0) = xm7.u[0];
    /* DC270: movss dword ptr [esp + 0x8c], xmm7 */
    P_U32((esp + 0x8Cu), 0) = xm7.u[0];
    /* DC279: movss dword ptr [esp + 0x90], xmm3 */
    P_U32((esp + 0x90u), 0) = xm3.u[0];
    /* DC282: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* DC288: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* DC28E: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* DC294: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* DC29A: call 0x1c08e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C08E0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* DC29F: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DC2A5: mov byte ptr [ebx + 0x290], 0 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x0u);
L_DC2AC: ;
    /* DC2AC: mov ebx, dword ptr [ebx + 0x22c] */
    ebx = U32((ebx + 0x22Cu), 0);
    /* DC2B2: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DC2B4: je 0xdc7cc */
    if (CC_E(fl)) goto L_DC7CC;
    /* DC2BA: movss dword ptr [esp + 0x70], xmm7 */
    P_U32((esp + 0x70u), 0) = xm7.u[0];
    /* DC2C0: movss dword ptr [esp + 0x74], xmm7 */
    P_U32((esp + 0x74u), 0) = xm7.u[0];
    /* DC2C6: movss dword ptr [esp + 0x78], xmm7 */
    P_U32((esp + 0x78u), 0) = xm7.u[0];
    /* DC2CC: movss dword ptr [esp + 0x7c], xmm3 */
    P_U32((esp + 0x7Cu), 0) = xm3.u[0];
    /* DC2D2: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps(&xm0, (esp + 0x70u));
    /* DC2D7: movaps xmmword ptr [ebx + 0x10], xmm0 */
    lf_store_ps((ebx + 0x10u), &xm0);
    /* DC2DB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DC2DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DC2DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DC2DE: mov esp, ebp */
    esp = ebp;
    /* DC2E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DC2E1: ret 4 */
    goto Lret;
L_DC2E4: ;
    /* DC2E4: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* DC2E7: mov edx, dword ptr [ebx + 0x1c] */
    edx = U32((ebx + 0x1Cu), 0);
    /* DC2EA: movss xmm0, dword ptr [0x41a878] */
    xm0.u[0] = U32(0x0041A878u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC2F2: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DC2F6: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DC2FC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* DC2FF: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* DC303: jbe 0xdc30b */
    if (CC_BE(fl)) goto L_DC30B;
    /* DC305: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
L_DC30B: ;
    /* DC30B: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DC311: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* DC314: jbe 0xdc31c */
    if (CC_BE(fl)) goto L_DC31C;
    /* DC316: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
L_DC31C: ;
    /* DC31C: movzx eax, word ptr [0x5505b0] */
    eax = U16(0x005505B0u, 0);
    /* DC323: add eax, 0xb */
    eax = lf_add(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* DC326: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DC329: mov byte ptr [0x4d45fa], 1 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x1u);
    /* DC330: mov esi, dword ptr [eax + ebx] */
    esi = U32((eax + ebx), 0);
    /* DC333: mov eax, dword ptr [ebx + 0x300] */
    eax = U32((ebx + 0x300u), 0);
    /* DC339: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DC33B: je 0xdc500 */
    if (CC_E(fl)) goto L_DC500;
    /* DC341: mov ecx, dword ptr [eax*8 + 0x39e2f8] */
    ecx = U32((eax * 8 + 0x39E2F8u), 0);
    /* DC348: mov eax, dword ptr [eax*8 + 0x39e2fc] */
    eax = U32((eax * 8 + 0x39E2FCu), 0);
    /* DC34F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC351: ja 0xdc366 */
    if (CC_A(fl)) goto L_DC366;
    /* DC353: jb 0xdc35a */
    if (CC_B(fl)) goto L_DC35A;
    /* DC355: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* DC358: jae 0xdc366 */
    if (CC_AE(fl)) goto L_DC366;
L_DC35A: ;
    /* DC35A: mov edx, dword ptr [ecx*4 + 0x3ed4c8] */
    edx = U32((ecx * 4 + 0x3ED4C8u), 0);
    /* DC361: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DC363: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
L_DC366: ;
    /* DC366: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC367: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC368: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* DC36D: mov dword ptr [ebx + 0x300], esi */
    U32((ebx + 0x300u), 0) = (uint32_t)(esi);
    /* DC373: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* DC377: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* DC37E: mov esi, dword ptr [esi*8 + 0x39e2fc] */
    esi = U32((esi * 8 + 0x39E2FCu), 0);
    /* DC385: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC388: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* DC38A: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* DC38E: ja 0xdc3a3 */
    if (CC_A(fl)) goto L_DC3A3;
    /* DC390: jb 0xdc397 */
    if (CC_B(fl)) goto L_DC397;
    /* DC392: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* DC395: jae 0xdc3a3 */
    if (CC_AE(fl)) goto L_DC3A3;
L_DC397: ;
    /* DC397: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* DC39E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* DC3A0: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
L_DC3A3: ;
    /* DC3A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC3A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC3A5: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* DC3AA: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* DC3AD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC3B0: mov esi, edx */
    esi = edx;
    /* DC3B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC3B3: mov edi, eax */
    edi = eax;
    /* DC3B5: mov dword ptr [esp + 0x50], esi */
    P_U32((esp + 0x50u), 0) = (uint32_t)(esi);
    /* DC3B9: movss dword ptr [ebx + 0x708], xmm6 */
    U32((ebx + 0x708u), 0) = xm6.u[0];
    /* DC3C1: call 0xe0df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E0DF0)(P_U32(esp, 0));
    esp += 4;
    /* DC3C6: cmp edi, dword ptr [esp + 0x50] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DC3CA: jne 0xdc3d6 */
    if (CC_NE(fl)) goto L_DC3D6;
    /* DC3CC: cmp esi, dword ptr [esp + 0x54] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* DC3D0: je 0xdc503 */
    if (CC_E(fl)) goto L_DC503;
L_DC3D6: ;
    /* DC3D6: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* DC3DA: mov edx, dword ptr [ebx + 0x2d8] */
    edx = U32((ebx + 0x2D8u), 0);
    /* DC3E0: mov eax, dword ptr [ebx + 0x2dc] */
    eax = U32((ebx + 0x2DCu), 0);
    /* DC3E6: lea esi, [ebx + 0x2d8] */
    esi = (ebx + 0x2D8u);
    /* DC3EC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC3ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC3EE: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* DC3F2: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* DC3F6: call 0x158a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158A30)(esi, P_U32(esp, 0), P_U32(esp, 4));
    /* DC3FB: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC401: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC404: ucomiss xmm0, dword ptr [esi] */
    lf_comiss(&fl, xm0.f[0], F32((esi), 0));
    /* DC407: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* DC408: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* DC40B: jp 0xdc421 */
    if (CC_P(fl)) goto L_DC421;
    /* DC40D: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC413: ucomiss xmm0, dword ptr [esi + 4] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x4u), 0));
    /* DC417: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* DC418: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* DC41B: jnp 0xdc4f7 */
    if (CC_NP(fl)) goto L_DC4F7;
L_DC421: ;
    /* DC421: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC425: comiss xmm0, xmm6 */
    lf_comiss(&fl, xm0.f[0], xm6.f[0]);
    /* DC428: jb 0xdc4d5 */
    if (CC_B(fl)) goto L_DC4D5;
    /* DC42E: mov eax, dword ptr [ebx + 0x1f0] */
    eax = U32((ebx + 0x1F0u), 0);
    /* DC434: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC436: jne 0xdc453 */
    if (CC_NE(fl)) goto L_DC453;
    /* DC438: mov edx, dword ptr [ebx + 0x228] */
    edx = U32((ebx + 0x228u), 0);
    /* DC43E: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* DC442: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC443: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* DC448: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DC44D: mov dword ptr [ebx + 0x1f0], eax */
    U32((ebx + 0x1F0u), 0) = (uint32_t)(eax);
L_DC453: ;
    /* DC453: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* DC457: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC458: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC459: call 0x158ab0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00158AB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* DC45E: addss xmm0, dword ptr [0x3b1c10] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1C10u, 0);
    /* DC466: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* DC46A: mov eax, dword ptr [ebx + 0x1f0] */
    eax = U32((ebx + 0x1F0u), 0);
    /* DC470: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC473: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* DC475: push 0x8f */
    esp -= 4;
    P_U32(esp, 0) = 0x8Fu;
    /* DC47A: push 0x37 */
    esp -= 4;
    P_U32(esp, 0) = 0x37u;
    /* DC47C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DC482: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* DC486: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC48E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC48F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC490: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* DC495: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* DC499: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* DC49D: lea edi, [esp + 0x58] */
    edi = (esp + 0x58u);
    /* DC4A1: movss dword ptr [esp + 0x68], xmm6 */
    P_U32((esp + 0x68u), 0) = xm6.u[0];
    /* DC4A7: movss dword ptr [esp + 0x6c], xmm6 */
    P_U32((esp + 0x6Cu), 0) = xm6.u[0];
    /* DC4AD: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* DC4B3: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* DC4B9: call 0xd7a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000D7A10)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DC4BE: mov eax, dword ptr [ebx + 0x1f0] */
    eax = U32((ebx + 0x1F0u), 0);
    /* DC4C4: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* DC4C7: call 0xd7b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f)fn_000D7B30)(eax, xm1.f[0]);
    /* DC4CC: mov byte ptr [ebx + 0x290], 1 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x1u);
    /* DC4D3: jmp 0xdc503 */
    goto L_DC503;
L_DC4D5: ;
    /* DC4D5: mov eax, dword ptr [ebx + 0x1f0] */
    eax = U32((ebx + 0x1F0u), 0);
    /* DC4DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC4DD: je 0xdc4f7 */
    if (CC_E(fl)) goto L_DC4F7;
    /* DC4DF: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* DC4E3: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* DC4E8: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* DC4ED: mov dword ptr [ebx + 0x1f0], 0 */
    U32((ebx + 0x1F0u), 0) = (uint32_t)(0x0u);
L_DC4F7: ;
    /* DC4F7: mov byte ptr [ebx + 0x290], 1 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x1u);
    /* DC4FE: jmp 0xdc503 */
    goto L_DC503;
L_DC500: ;
    /* DC500: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
L_DC503: ;
    /* DC503: mov al, byte ptr [ebx + 0x290] */
    SET_LO8(eax, U8((ebx + 0x290u), 0));
    /* DC509: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DC50B: je 0xdc635 */
    if (CC_E(fl)) goto L_DC635;
    /* DC511: mov ecx, dword ptr [ebx + 0x300] */
    ecx = U32((ebx + 0x300u), 0);
    /* DC517: mov eax, dword ptr [ecx*8 + 0x39e2f8] */
    eax = U32((ecx * 8 + 0x39E2F8u), 0);
    /* DC51E: mov ecx, dword ptr [ecx*8 + 0x39e2fc] */
    ecx = U32((ecx * 8 + 0x39E2FCu), 0);
    /* DC525: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* DC527: ja 0xdc53c */
    if (CC_A(fl)) goto L_DC53C;
    /* DC529: jb 0xdc530 */
    if (CC_B(fl)) goto L_DC530;
    /* DC52B: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* DC52E: jae 0xdc53c */
    if (CC_AE(fl)) goto L_DC53C;
L_DC530: ;
    /* DC530: mov edx, dword ptr [eax*4 + 0x3ed4c8] */
    edx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* DC537: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* DC539: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
L_DC53C: ;
    /* DC53C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC53D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC53E: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* DC543: mov ecx, dword ptr [ebx + 0x254] */
    ecx = U32((ebx + 0x254u), 0);
    /* DC549: mov esi, dword ptr [ebx + 0x264] */
    esi = U32((ebx + 0x264u), 0);
    /* DC54F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC552: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* DC555: je 0xdc56b */
    if (CC_E(fl)) goto L_DC56B;
    /* DC557: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DC558: je 0xdc564 */
    if (CC_E(fl)) goto L_DC564;
    /* DC55A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DC55B: jne 0xdc56b */
    if (CC_NE(fl)) goto L_DC56B;
    /* DC55D: mov ecx, 0x15 */
    ecx = 0x15u;
    /* DC562: jmp 0xdc56d */
    goto L_DC56D;
L_DC564: ;
    /* DC564: mov ecx, 9 */
    ecx = 0x9u;
    /* DC569: jmp 0xdc56d */
    goto L_DC56D;
L_DC56B: ;
    /* DC56B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_DC56D: ;
    /* DC56D: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* DC575: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC57D: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* DC57F: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DC582: mov esi, dword ptr [ecx + 0x41a730] */
    esi = U32((ecx + 0x41A730u), 0);
    /* DC588: lea edi, [ebx + 0x294] */
    edi = (ebx + 0x294u);
    /* DC58E: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* DC590: mov ecx, dword ptr [ecx + 0x41a734] */
    ecx = U32((ecx + 0x41A734u), 0);
    /* DC596: movss dword ptr [ebx + 0x29c], xmm0 */
    U32((ebx + 0x29Cu), 0) = xm0.u[0];
    /* DC59E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DC5A1: mov dword ptr [ebx + 0x298], ecx */
    U32((ebx + 0x298u), 0) = (uint32_t)(ecx);
    /* DC5A7: movss dword ptr [ebx + 0x2a0], xmm7 */
    U32((ebx + 0x2A0u), 0) = xm7.u[0];
    /* DC5AF: mov ecx, dword ptr [0x464994] */
    ecx = U32(0x00464994u, 0);
    /* DC5B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC5B6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC5B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC5B8: movss dword ptr [esp + 0x7c], xmm7 */
    P_U32((esp + 0x7Cu), 0) = xm7.u[0];
    /* DC5BE: movss dword ptr [esp + 0x80], xmm7 */
    P_U32((esp + 0x80u), 0) = xm7.u[0];
    /* DC5C7: movss dword ptr [esp + 0x84], xmm7 */
    P_U32((esp + 0x84u), 0) = xm7.u[0];
    /* DC5D0: movss dword ptr [esp + 0x88], xmm7 */
    P_U32((esp + 0x88u), 0) = xm7.u[0];
    /* DC5D9: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* DC5DF: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* DC5E5: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* DC5EB: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* DC5F1: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* DC5F6: movss xmm0, dword ptr [eax*4 + 0x39f8f0] */
    xm0.u[0] = U32((eax * 4 + 0x39F8F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC5FF: mulss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D74u, 0);
    /* DC607: mov esi, dword ptr [ebx + 0x22c] */
    esi = U32((ebx + 0x22Cu), 0);
    /* DC60D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DC610: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* DC615: lea edx, [esp + 0x78] */
    edx = (esp + 0x78u);
    /* DC619: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC61A: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* DC61E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC61F: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* DC623: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DC624: call 0x1c08e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C08E0)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* DC629: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* DC62C: mov byte ptr [ebx + 0x290], 0 */
    U8((ebx + 0x290u), 0) = (uint8_t)(0x0u);
    /* DC633: jmp 0xdc63d */
    goto L_DC63D;
L_DC635: ;
    /* DC635: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
L_DC63D: ;
    /* DC63D: movss xmm4, dword ptr [0x4a2124] */
    xm4.u[0] = U32(0x004A2124u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DC645: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC64D: movss xmm3, dword ptr [0x3b1aac] */
    xm3.u[0] = U32(0x003B1AACu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DC655: lea esi, [ebx + 0x1f0] */
    esi = (ebx + 0x1F0u);
    /* DC65B: add ebx, 0x2d8 */
    ebx = lf_add(&fl, ebx, 0x2D8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC661: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* DC664: mov edi, 5 */
    edi = 0x5u;
    /* DC669: jb 0xdc730 */
    if (CC_B(fl)) goto L_DC730;
    /* DC66F: movss xmm5, dword ptr [0x3b1a48] */
    xm5.u[0] = U32(0x003B1A48u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DC677: jmp 0xdc680 */
    goto L_DC680;
L_DC680: ;
    /* DC680: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DC682: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC684: je 0xdc713 */
    if (CC_E(fl)) goto L_DC713;
    /* DC68A: movss xmm0, dword ptr [0x4084f8] */
    xm0.u[0] = U32(0x004084F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC692: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* DC696: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DC69C: movss xmm0, dword ptr [0x4084fc] */
    xm0.u[0] = U32(0x004084FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC6A4: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* DC6A8: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* DC6AC: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* DC6B2: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* DC6B6: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* DC6BA: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC6C0: divss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x28u), 0);
    /* DC6C6: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* DC6CA: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DC6D0: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC6D6: divss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x2Cu), 0);
    /* DC6DC: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* DC6E0: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DC6E6: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* DC6EA: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* DC6EE: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DC6F2: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* DC6F5: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* DC6F9: mov edx, ebx */
    edx = ebx;
    /* DC6FB: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* DC6FF: call 0xd8200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f)fn_000D8200)(eax, ecx, edx, xm1.f[0]);
    /* DC704: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DC706: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* DC709: movss dword ptr [eax + 4], xmm6 */
    U32((eax + 0x4u), 0) = xm6.u[0];
    /* DC70E: movss dword ptr [eax + 8], xmm7 */
    U32((eax + 0x8u), 0) = xm7.u[0];
L_DC713: ;
    /* DC713: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC716: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DC719: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DC71A: jne 0xdc680 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_DC680; }
    /* DC720: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DC721: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DC722: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DC723: mov esp, ebp */
    esp = ebp;
    /* DC725: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DC726: ret 4 */
    goto Lret;
L_DC730: ;
    /* DC730: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DC732: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* DC734: je 0xdc7bf */
    if (CC_E(fl)) goto L_DC7BF;
    /* DC73A: movss xmm0, dword ptr [0x4084f8] */
    xm0.u[0] = U32(0x004084F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC742: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* DC746: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* DC74C: movss xmm0, dword ptr [0x4084fc] */
    xm0.u[0] = U32(0x004084FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC754: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* DC758: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* DC75C: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* DC762: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* DC766: mov dword ptr [esp + 0x48], edx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(edx);
    /* DC76A: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC770: divss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x28u), 0);
    /* DC776: mov dword ptr [esp + 0x4c], ecx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(ecx);
    /* DC77A: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DC780: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DC786: divss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x2Cu), 0);
    /* DC78C: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* DC790: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DC796: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* DC79A: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* DC79E: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* DC7A2: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* DC7A6: mov edx, ebx */
    edx = ebx;
    /* DC7A8: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* DC7AB: call 0xd8200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_f)fn_000D8200)(eax, ecx, edx, xm1.f[0]);
    /* DC7B0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DC7B2: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* DC7B5: movss dword ptr [eax + 4], xmm6 */
    U32((eax + 0x4u), 0) = xm6.u[0];
    /* DC7BA: movss dword ptr [eax + 8], xmm7 */
    U32((eax + 0x8u), 0) = xm7.u[0];
L_DC7BF: ;
    /* DC7BF: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DC7C2: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DC7C5: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DC7C6: jne 0xdc730 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_DC730; }
L_DC7CC: ;
    /* DC7CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DC7CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DC7CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DC7CF: mov esp, ebp */
    esp = ebp;
    /* DC7D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DC7D2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
