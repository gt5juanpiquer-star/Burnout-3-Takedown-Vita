/* 0x00079880 — elevado automáticamente de 741 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ### 7.2 The list flow B builds — FUN_00079590 (offline) / FUN_0008D020 (online) [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017A20(void);
extern void fn_00017CC0(void);
extern void fn_0001BDD0(void);
extern void fn_00079EE0(void);
extern void fn_0007A0A0(void);
extern void fn_000EFA00(void);
extern void fn_000F1130(void);
extern void fn_001578E0(void);
extern void fn_00157970(void);
extern void fn_00158980(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00079880(uint32_t a_s0)
{
    XB_COV(1978);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_79880: ;
    /* 79880: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 79883: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79884: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79885: mov ebp, dword ptr [esp + 0x2c] */
    ebp = P_U32((esp + 0x2Cu), 0);
    /* 79889: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 7988C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7988F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79890: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79891: je 0x798bc */
    if (CC_E(fl)) goto L_798BC;
    /* 79893: jle 0x798ab */
    if (CC_LE(fl)) goto L_798AB;
    /* 79895: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 79898: jg 0x798ab */
    if (CC_G(fl)) goto L_798AB;
    /* 7989A: movzx eax, word ptr [ebp + 0x24] */
    eax = U16((ebp + 0x24u), 0);
    /* 7989E: mov ecx, dword ptr [eax*4 + 0x3904b4] */
    ecx = U32((eax * 4 + 0x3904B4u), 0);
    /* 798A5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 798A9: jmp 0x798cb */
    goto L_798CB;
L_798AB: ;
    /* 798AB: movzx edx, word ptr [ebp + 0x24] */
    edx = U16((ebp + 0x24u), 0);
    /* 798AF: mov eax, dword ptr [edx*4 + 0x3904a0] */
    eax = U32((edx * 4 + 0x3904A0u), 0);
    /* 798B6: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 798BA: jmp 0x798cb */
    goto L_798CB;
L_798BC: ;
    /* 798BC: movzx ecx, word ptr [ebp + 0x24] */
    ecx = U16((ebp + 0x24u), 0);
    /* 798C0: mov edx, dword ptr [ecx*4 + 0x3904ac] */
    edx = U32((ecx * 4 + 0x3904ACu), 0);
    /* 798C7: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
L_798CB: ;
    /* 798CB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 798CF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 798D0: je 0x7990f */
    if (CC_E(fl)) goto L_7990F;
    /* 798D2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 798D3: je 0x79901 */
    if (CC_E(fl)) goto L_79901;
    /* 798D5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 798D6: je 0x798e6 */
    if (CC_E(fl)) goto L_798E6;
    /* 798D8: mov ebx, dword ptr [ebp + 0xec] */
    ebx = U32((ebp + 0xECu), 0);
    /* 798DE: lea esi, [ebp + 0x6b4] */
    esi = (ebp + 0x6B4u);
    /* 798E4: jmp 0x7991b */
    goto L_7991B;
L_798E6: ;
    /* 798E6: movzx eax, word ptr [ebp + 0xc8] */
    eax = U16((ebp + 0xC8u), 0);
    /* 798ED: movzx ebx, word ptr [ebp + 0xca] */
    ebx = U16((ebp + 0xCAu), 0);
    /* 798F4: lea esi, [ebp + 0x6c0] */
    esi = (ebp + 0x6C0u);
    /* 798FA: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 798FE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 798FF: jmp 0x79923 */
    goto L_79923;
L_79901: ;
    /* 79901: mov ebx, dword ptr [ebp + 0x6b0] */
    ebx = U32((ebp + 0x6B0u), 0);
    /* 79907: lea esi, [ebp + 0x6bc] */
    esi = (ebp + 0x6BCu);
    /* 7990D: jmp 0x7991b */
    goto L_7991B;
L_7990F: ;
    /* 7990F: mov ebx, dword ptr [ebp + 0x1e0] */
    ebx = U32((ebp + 0x1E0u), 0);
    /* 79915: lea esi, [ebp + 0x6b8] */
    esi = (ebp + 0x6B8u);
L_7991B: ;
    /* 7991B: mov dword ptr [esp + 0x34], 0 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x0u);
L_79923: ;
    /* 79923: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 79925: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 79927: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 7992B: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 79930: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 79934: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 79939: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7993B: jmp 0x79940 */
    goto L_79940;
L_79940: ;
    /* 79940: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 79943: mov ecx, dword ptr [esp + edx*4 + 0x20] */
    ecx = U32((esp + edx * 4 + 0x20u), 0);
    /* 79947: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 79949: je 0x79956 */
    if (CC_E(fl)) goto L_79956;
    /* 7994B: cmp word ptr [ecx + 0x10], 0 */
    (void)lf_sub(&fl, U16((ecx + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 79950: jne 0x799f1 */
    if (CC_NE(fl)) goto L_799F1;
L_79956: ;
    /* 79956: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 79958: cmp al, 4 */
    (void)lf_sub(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u);
    /* 7995A: jl 0x79940 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79940; }
    /* 7995C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7995E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 79963: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 79968: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7996A: je 0x7997d */
    if (CC_E(fl)) goto L_7997D;
    /* 7996C: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 7996E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7996F: mov eax, ecx */
    eax = ecx;
    /* 79971: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 79973: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 79975: jl 0x7997d */
    if (CC_L(fl)) goto L_7997D;
    /* 79977: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 7997B: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_7997D: ;
    /* 7997D: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 7997F: cmp esi, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 79983: je 0x79b5e */
    if (CC_E(fl)) goto L_79B5E;
    /* 79989: movzx eax, word ptr [ebp + 0x24] */
    eax = U16((ebp + 0x24u), 0);
    /* 7998D: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 79993: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 79996: mov cl, byte ptr [ecx + edx*4 + 0xd] */
    SET_LO8(ecx, U8((ecx + edx * 4 + 0xDu), 0));
    /* 7999A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7999C: je 0x799bb */
    if (CC_E(fl)) goto L_799BB;
    /* 7999E: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 799A1: je 0x799bb */
    if (CC_E(fl)) goto L_799BB;
    /* 799A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 799A4: movzx edx, cl */
    edx = LO8(ecx);
    /* 799A7: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 799B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 799B1: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 799B6: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_799BB: ;
    /* 799BB: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 799BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 799C1: jne 0x79b5e */
    if (CC_NE(fl)) goto L_79B5E;
    /* 799C7: mov eax, dword ptr [ebp + 0x6b4] */
    eax = U32((ebp + 0x6B4u), 0);
    /* 799CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 799CF: jne 0x79a0c */
    if (CC_NE(fl)) goto L_79A0C;
    /* 799D1: call 0x79ee0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_v)fn_00079EE0)();
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    /* 799D6: mov dword ptr [ebp + 0xf0], eax */
    U32((ebp + 0xF0u), 0) = (uint32_t)(eax);
    /* 799DC: mov dword ptr [ebp + 0xf4], edx */
    U32((ebp + 0xF4u), 0) = (uint32_t)(edx);
    /* 799E2: mov dword ptr [ebp + 0x1e0], 1 */
    U32((ebp + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 799EC: jmp 0x79b06 */
    goto L_79B06;
L_799F1: ;
    /* 799F1: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 799F3: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 799F7: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 799F8: mov ecx, edx */
    ecx = edx;
    /* 799FA: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 799FC: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 799FE: jge 0x7997d */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_7997D; }
    /* 79A04: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79A05: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 79A07: jmp 0x7997d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7997D; }
L_79A0C: ;
    /* 79A0C: mov eax, dword ptr [ebp + eax*4 + 0xcc] */
    eax = U32((ebp + eax * 4 + 0xCCu), 0);
    /* 79A13: mov ecx, dword ptr [0x44d37c] */
    ecx = U32(0x0044D37Cu, 0);
    /* 79A19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79A1A: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 79A1E: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 79A22: call 0x7a0a0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edx; xb_ho_edx = edx; }
    eax = ((lfs_uint32_t_u)fn_0007A0A0)(P_U32(esp, 0));
    { extern uint32_t xb_ho_edx; edx = xb_ho_edx; } /*HIDOUT*/
    esp += 4;
    /* 79A27: mov dword ptr [ebp + 0xf0], eax */
    U32((ebp + 0xF0u), 0) = (uint32_t)(eax);
    /* 79A2D: mov dword ptr [ebp + 0xf4], edx */
    U32((ebp + 0xF4u), 0) = (uint32_t)(edx);
    /* 79A33: mov dword ptr [ebp + 0x1e0], 1 */
    U32((ebp + 0x1E0u), 0) = (uint32_t)(0x1u);
    /* 79A3D: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 79A42: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 79A44: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79A46: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 79A4A: jle 0x79b06 */
    if (CC_LE(fl)) goto L_79B06;
L_79A50: ;
    /* 79A50: mov eax, dword ptr [esi*8 + 0x4d37cc] */
    eax = U32((esi * 8 + 0x4D37CCu), 0);
    /* 79A57: mov ebx, dword ptr [esi*8 + 0x4d37c8] */
    ebx = U32((esi * 8 + 0x4D37C8u), 0);
    /* 79A5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79A5F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79A60: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 79A64: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 79A68: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 79A6D: mov al, byte ptr [esp + 0x2b] */
    SET_LO8(eax, P_U8((esp + 0x2Bu), 0));
    /* 79A71: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79A74: cmp al, 0x4d */
    (void)lf_sub(&fl, LO8(eax), 0x4Du, 0xFFu, 0x80u);
    /* 79A76: je 0x79af4 */
    if (CC_E(fl)) goto L_79AF4;
    /* 79A7C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 79A80: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79A81: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79A82: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 79A87: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 79A8C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79A8E: jne 0x79af0 */
    if (CC_NE(fl)) goto L_79AF0;
    /* 79A90: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 79A94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79A95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79A96: call 0x1bdd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001BDD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 79A9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79A9D: je 0x79af0 */
    if (CC_E(fl)) goto L_79AF0;
    /* 79A9F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79AA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79AA1: call 0x157970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157970)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 79AA6: cmp eax, dword ptr [esp + 0x1c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 79AAA: jne 0x79af0 */
    if (CC_NE(fl)) goto L_79AF0;
    /* 79AAC: mov eax, dword ptr [ebp + 0x1e0] */
    eax = U32((ebp + 0x1E0u), 0);
    /* 79AB2: mov dword ptr [ebp + eax*8 + 0xf0], ebx */
    U32((ebp + eax * 8 + 0xF0u), 0) = (uint32_t)(ebx);
    /* 79AB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79ABA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79ABB: mov dword ptr [ebp + eax*8 + 0xf4], esi */
    U32((ebp + eax * 8 + 0xF4u), 0) = (uint32_t)(esi);
    /* 79AC2: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 79AC7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 79ACA: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 79ACD: jle 0x79ad8 */
    if (CC_LE(fl)) goto L_79AD8;
    /* 79ACF: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* 79AD6: jmp 0x79add */
    goto L_79ADD;
L_79AD8: ;
    /* 79AD8: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_79ADD: ;
    /* 79ADD: mov ecx, dword ptr [ebp + 0x1e0] */
    ecx = U32((ebp + 0x1E0u), 0);
    /* 79AE3: mov dword ptr [ebp + ecx*4 + 0x190], eax */
    U32((ebp + ecx * 4 + 0x190u), 0) = (uint32_t)(eax);
    /* 79AEA: inc dword ptr [ebp + 0x1e0] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x1E0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x1E0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_79AF0: ;
    /* 79AF0: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
L_79AF4: ;
    /* 79AF4: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 79AF9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 79AFA: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79AFC: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 79B00: jl 0x79a50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_79A50; }
L_79B06: ;
    /* 79B06: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 79B09: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 79B0B: mov dword ptr [ebp + 0x6b8], 0 */
    U32((ebp + 0x6B8u), 0) = (uint32_t)(0x0u);
    /* 79B15: jl 0x79b5e */
    if (CC_L(fl)) goto L_79B5E;
    /* 79B17: mov edi, 1 */
    edi = 0x1u;
    /* 79B1C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 79B1E: jg 0x79b5e */
    if (CC_G(fl)) goto L_79B5E;
    /* 79B20: cmp dword ptr [ebp + 0x1e0], edi */
    (void)lf_sub(&fl, U32((ebp + 0x1E0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 79B26: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 79B29: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* 79B2E: call 0xf1130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000F1130)(eax, esi, edi);
    /* 79B33: mov edx, dword ptr [0x550e9c] */
    edx = U32(0x00550E9Cu, 0);
    /* 79B39: mov al, byte ptr [edx + 0x21] */
    SET_LO8(eax, U8((edx + 0x21u), 0));
    /* 79B3C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 79B3E: je 0x79b5e */
    if (CC_E(fl)) goto L_79B5E;
    /* 79B40: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 79B42: je 0x79b5e */
    if (CC_E(fl)) goto L_79B5E;
    /* 79B44: mov ecx, dword ptr [ebp + 0x6b8] */
    ecx = U32((ebp + 0x6B8u), 0);
    /* 79B4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B4B: movzx eax, al */
    eax = LO8(eax);
    /* 79B4E: movss xmm5, dword ptr [eax*4 + 0x5724b4] */
    xm5.u[0] = U32((eax * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 79B57: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 79B59: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_79B5E: ;
    /* 79B5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 79B5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 79B60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 79B61: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 79B62: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 79B65: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
