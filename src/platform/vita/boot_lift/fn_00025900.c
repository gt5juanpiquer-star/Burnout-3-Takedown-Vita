/* 0x00025900 — elevado automáticamente de 837 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00025500` → `FUN_001714F0` place ~3 nodes back + `FUN_001204C0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000242A0(void);
extern void fn_001208C0(void);
extern void fn_00171830(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00025900(uint32_t ecx)
{
    XB_COV(1322);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_25900: ;
    /* 25900: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25901: mov eax, dword ptr [0x73a574] */
    eax = U32(0x0073A574u, 0);
    /* 25906: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25908: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25909: mov ebp, ecx */
    ebp = ecx;
    /* 2590B: mov dword ptr [esp + 4], 0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x0u);
    /* 25913: jle 0x25c4a */
    if (CC_LE(fl)) goto L_25C4A;
    /* 25919: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2591A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2591B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2591C: mov edi, 0x741980 */
    edi = 0x741980u;
    /* 25921: mov ebx, 1 */
    ebx = 0x1u;
    /* 25926: jmp 0x25930 */
    goto L_25930;
L_25930: ;
    /* 25930: mov al, byte ptr [edi - 0xb46] */
    SET_LO8(eax, U8((edi + 0xFFFFF4BAu), 0));
    /* 25936: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25938: jne 0x25c2a */
    if (CC_NE(fl)) goto L_25C2A;
    /* 2593E: mov esi, dword ptr [0x73a570] */
    esi = U32(0x0073A570u, 0);
    /* 25944: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25946: jne 0x2594c */
    if (CC_NE(fl)) goto L_2594C;
    /* 25948: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2594A: jmp 0x25961 */
    goto L_25961;
L_2594C: ;
    /* 2594C: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2594E: movsx ecx, byte ptr [eax + 0x1554] */
    ecx = SX8(U8((eax + 0x1554u), 0));
    /* 25955: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2595B: add ecx, 0x73a580 */
    ecx = lf_add(&fl, ecx, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
L_25961: ;
    /* 25961: mov dl, byte ptr [0x73a548] */
    SET_LO8(edx, U8(0x0073A548u, 0));
    /* 25967: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 25969: je 0x2597f */
    if (CC_E(fl)) goto L_2597F;
    /* 2596B: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 25970: add eax, -0x1e */
    eax = lf_add(&fl, eax, 0xFFFFFFE2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25973: cmp dword ptr [ecx + 0x18d0], eax */
    (void)lf_sub(&fl, U32((ecx + 0x18D0u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25979: jge 0x25c2a */
    if (CC_GE(fl)) goto L_25C2A;
L_2597F: ;
    /* 2597F: mov al, byte ptr [edi - 0xa98] */
    SET_LO8(eax, U8((edi + 0xFFFFF568u), 0));
    /* 25985: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25987: je 0x25b15 */
    if (CC_E(fl)) goto L_25B15;
    /* 2598D: movsx eax, byte ptr [edi - 0xa84] */
    eax = SX8(U8((edi + 0xFFFFF57Cu), 0));
    /* 25994: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2599C: comiss xmm0, dword ptr [ebp + eax*4 + 0x50] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + eax * 4 + 0x50u), 0));
    /* 259A1: jbe 0x25c2a */
    if (CC_BE(fl)) goto L_25C2A;
    /* 259A7: movsx eax, byte ptr [ecx + 0x19bc] */
    eax = SX8(U8((ecx + 0x19BCu), 0));
    /* 259AE: movss xmm0, dword ptr [edi + eax*4 - 0xb9c] */
    xm0.u[0] = U32((edi + eax * 4 + 0xFFFFF464u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 259B7: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 259B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 259BB: lea esi, [edi - 0x2440] */
    esi = (edi + 0xFFFFDBC0u);
    /* 259C1: je 0x259d0 */
    if (CC_E(fl)) goto L_259D0;
    /* 259C3: cmp byte ptr [eax + 0x1550], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1550u), 0), 0x0u, 0xFFu, 0x80u);
    /* 259CA: jne 0x25a7d */
    if (CC_NE(fl)) goto L_25A7D;
L_259D0: ;
    /* 259D0: cmp dword ptr [eax + 0x1558], 3 */
    (void)lf_sub(&fl, U32((eax + 0x1558u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 259D7: jne 0x25a7d */
    if (CC_NE(fl)) goto L_25A7D;
    /* 259DD: comiss xmm0, dword ptr [0x396114] */
    lf_comiss(&fl, xm0.f[0], F32(0x00396114u, 0));
    /* 259E4: jbe 0x25a7d */
    if (CC_BE(fl)) goto L_25A7D;
    /* 259EA: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 259EC: je 0x25a07 */
    if (CC_E(fl)) goto L_25A07;
    /* 259EE: mov edx, dword ptr [ecx + 0x18d0] */
    edx = U32((ecx + 0x18D0u), 0);
    /* 259F4: mov eax, dword ptr [0x73a538] */
    eax = U32(0x0073A538u, 0);
    /* 259F9: add edx, 0x1e */
    edx = lf_add(&fl, edx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 259FC: add eax, -0x19 */
    eax = lf_add(&fl, eax, 0xFFFFFFE7u, 0xFFFFFFFFu, 0x80000000u);
    /* 259FF: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25A01: jge 0x25c2a */
    if (CC_GE(fl)) goto L_25C2A;
L_25A07: ;
    /* 25A07: mov eax, dword ptr [ecx + 0x18d0] */
    eax = U32((ecx + 0x18D0u), 0);
    /* 25A0D: mov edx, dword ptr [ecx + 0x2440] */
    edx = U32((ecx + 0x2440u), 0);
    /* 25A13: mov ecx, dword ptr [edx + 0x204] */
    ecx = U32((edx + 0x204u), 0);
    /* 25A19: add eax, 0x1e */
    eax = lf_add(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 25A1C: call 0x171830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00171830)(eax, ecx, esi);
    /* 25A21: mov edx, esi */
    edx = esi;
    /* 25A23: call 0x242a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000242A0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 25A28: test byte ptr [0x754f34], bl */
    (void)lf_logic(&fl, U8(0x00754F34u, 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 25A2E: jne 0x25a4c */
    if (CC_NE(fl)) goto L_25A4C;
    /* 25A30: mov eax, dword ptr [0x754f34] */
    eax = U32(0x00754F34u, 0);
    /* 25A35: movss xmm0, dword ptr [0x3b1e1c] */
    xm0.u[0] = U32(0x003B1E1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25A3D: or eax, ebx */
    eax = lf_logic(&fl, eax | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25A3F: mov dword ptr [0x754f34], eax */
    U32(0x00754F34u, 0) = (uint32_t)(eax);
    /* 25A44: movss dword ptr [0x754f30], xmm0 */
    U32(0x00754F30u, 0) = xm0.u[0];
L_25A4C: ;
    /* 25A4C: movss xmm0, dword ptr [0x754f30] */
    xm0.u[0] = U32(0x00754F30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_25A54: ;
    /* 25A54: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 25A56: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 25A5B: movsx eax, byte ptr [edi - 0xa84] */
    eax = SX8(U8((edi + 0xFFFFF57Cu), 0));
    /* 25A62: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25A6A: addss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A50u, 0);
    /* 25A72: movss dword ptr [ebp + eax*4 + 0x50], xmm0 */
    U32((ebp + eax * 4 + 0x50u), 0) = xm0.u[0];
    /* 25A78: jmp 0x25c2a */
    goto L_25C2A;
L_25A7D: ;
    /* 25A7D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25A7F: je 0x25a8e */
    if (CC_E(fl)) goto L_25A8E;
    /* 25A81: cmp byte ptr [eax + 0x1550], 0 */
    (void)lf_sub(&fl, U8((eax + 0x1550u), 0), 0x0u, 0xFFu, 0x80u);
    /* 25A88: jne 0x25c2a */
    if (CC_NE(fl)) goto L_25C2A;
L_25A8E: ;
    /* 25A8E: cmp dword ptr [eax + 0x1558], 2 */
    (void)lf_sub(&fl, U32((eax + 0x1558u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25A95: jne 0x25c2a */
    if (CC_NE(fl)) goto L_25C2A;
    /* 25A9B: movss xmm1, dword ptr [0x3b21c0] */
    xm1.u[0] = U32(0x003B21C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25AA3: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 25AA6: jbe 0x25c2a */
    if (CC_BE(fl)) goto L_25C2A;
    /* 25AAC: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 25AAE: je 0x25ac1 */
    if (CC_E(fl)) goto L_25AC1;
    /* 25AB0: mov edx, dword ptr [ecx + 0x18d0] */
    edx = U32((ecx + 0x18D0u), 0);
    /* 25AB6: sub edx, 0x1e */
    edx = lf_sub(&fl, edx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 25AB9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25ABB: jle 0x25c2a */
    if (CC_LE(fl)) goto L_25C2A;
L_25AC1: ;
    /* 25AC1: mov eax, dword ptr [ecx + 0x18d0] */
    eax = U32((ecx + 0x18D0u), 0);
    /* 25AC7: mov edx, dword ptr [ecx + 0x2440] */
    edx = U32((ecx + 0x2440u), 0);
    /* 25ACD: mov ecx, dword ptr [edx + 0x204] */
    ecx = U32((edx + 0x204u), 0);
    /* 25AD3: sub eax, 0x1e */
    eax = lf_sub(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 25AD6: call 0x171830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00171830)(eax, ecx, esi);
    /* 25ADB: mov edx, esi */
    edx = esi;
    /* 25ADD: call 0x242a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000242A0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 25AE2: test byte ptr [0x754f34], 2 */
    (void)lf_logic(&fl, U8(0x00754F34u, 0) & 0x2u, 0xFFu, 0x80u);
    /* 25AE9: jne 0x25b08 */
    if (CC_NE(fl)) goto L_25B08;
    /* 25AEB: mov eax, dword ptr [0x754f34] */
    eax = U32(0x00754F34u, 0);
    /* 25AF0: movss xmm0, dword ptr [0x3b21bc] */
    xm0.u[0] = U32(0x003B21BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25AF8: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25AFB: mov dword ptr [0x754f34], eax */
    U32(0x00754F34u, 0) = (uint32_t)(eax);
    /* 25B00: movss dword ptr [0x754f2c], xmm0 */
    U32(0x00754F2Cu, 0) = xm0.u[0];
L_25B08: ;
    /* 25B08: movss xmm0, dword ptr [0x754f2c] */
    xm0.u[0] = U32(0x00754F2Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25B10: jmp 0x25a54 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_25A54; }
L_25B15: ;
    /* 25B15: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25B17: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 25B1F: jne 0x25b29 */
    if (CC_NE(fl)) goto L_25B29;
    /* 25B21: cvtsi2ss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0x10u), 0);
    /* 25B27: jmp 0x25b36 */
    goto L_25B36;
L_25B29: ;
    /* 25B29: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 25B2D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 25B2E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25B30: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 25B32: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
L_25B36: ;
    /* 25B36: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* 25B3E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 25B41: jbe 0x25b47 */
    if (CC_BE(fl)) goto L_25B47;
    /* 25B43: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 25B45: jmp 0x25b49 */
    goto L_25B49;
L_25B47: ;
    /* 25B47: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_25B49: ;
    /* 25B49: mov edx, dword ptr [edi - 0xd78] */
    edx = U32((edi + 0xFFFFF288u), 0);
    /* 25B4F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25B51: jne 0x25c2a */
    if (CC_NE(fl)) goto L_25C2A;
    /* 25B57: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25B59: je 0x25c2a */
    if (CC_E(fl)) goto L_25C2A;
    /* 25B5F: mov eax, dword ptr [ecx + 0x18d0] */
    eax = U32((ecx + 0x18D0u), 0);
    /* 25B65: mov edx, dword ptr [ecx + 0x2440] */
    edx = U32((ecx + 0x2440u), 0);
    /* 25B6B: mov ecx, dword ptr [edx + 0x204] */
    ecx = U32((edx + 0x204u), 0);
    /* 25B71: lea esi, [edi - 0x2440] */
    esi = (edi + 0xFFFFDBC0u);
    /* 25B77: add eax, 0x1e */
    eax = lf_add(&fl, eax, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 25B7A: call 0x171830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00171830)(eax, ecx, esi);
    /* 25B7F: mov edx, dword ptr [edi - 0xd78] */
    edx = U32((edi + 0xFFFFF288u), 0);
    /* 25B85: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25B87: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 25B8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25B8C: mov dword ptr [edi - 0xd78], ebx */
    U32((edi + 0xFFFFF288u), 0) = (uint32_t)(ebx);
    /* 25B92: je 0x25b9a */
    if (CC_E(fl)) goto L_25B9A;
    /* 25B94: inc dword ptr [0x73a554] */
    { uint32_t lf_c = fl.cf;
      U32(0x0073A554u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0073A554u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_25B9A: ;
    /* 25B9A: movsx eax, byte ptr [edi - 0xa84] */
    eax = SX8(U8((edi + 0xFFFFF57Cu), 0));
    /* 25BA1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25BA9: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 25BAC: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25BAF: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 25BB5: movss dword ptr [edi - 0xd7c], xmm0 */
    U32((edi + 0xFFFFF284u), 0) = xm0.u[0];
    /* 25BBD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 25BBF: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 25BC2: cmp byte ptr [edi - 0xa98], bl */
    (void)lf_sub(&fl, U8((edi + 0xFFFFF568u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 25BC8: je 0x25bd8 */
    if (CC_E(fl)) goto L_25BD8;
    /* 25BCA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 25BCC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25BCD: mov ecx, esi */
    ecx = esi;
    /* 25BCF: mov byte ptr [edi - 0xa98], bl */
    U8((edi + 0xFFFFF568u), 0) = (uint8_t)(LO8(ebx));
    /* 25BD5: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_25BD8: ;
    /* 25BD8: test byte ptr [0x754f34], 4 */
    (void)lf_logic(&fl, U8(0x00754F34u, 0) & 0x4u, 0xFFu, 0x80u);
    /* 25BDF: jne 0x25bfe */
    if (CC_NE(fl)) goto L_25BFE;
    /* 25BE1: mov eax, dword ptr [0x754f34] */
    eax = U32(0x00754F34u, 0);
    /* 25BE6: movss xmm0, dword ptr [0x3b1e1c] */
    xm0.u[0] = U32(0x003B1E1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25BEE: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25BF1: mov dword ptr [0x754f34], eax */
    U32(0x00754F34u, 0) = (uint32_t)(eax);
    /* 25BF6: movss dword ptr [0x754f28], xmm0 */
    U32(0x00754F28u, 0) = xm0.u[0];
L_25BFE: ;
    /* 25BFE: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 25C00: movss xmm0, dword ptr [0x754f28] */
    xm0.u[0] = U32(0x00754F28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25C08: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 25C0D: movsx ecx, byte ptr [edi - 0xa84] */
    ecx = SX8(U8((edi + 0xFFFFF57Cu), 0));
    /* 25C14: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25C1C: addss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A50u, 0);
    /* 25C24: movss dword ptr [ebp + ecx*4 + 0x50], xmm0 */
    U32((ebp + ecx * 4 + 0x50u), 0) = xm0.u[0];
L_25C2A: ;
    /* 25C2A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 25C2E: mov ecx, dword ptr [0x73a574] */
    ecx = U32(0x0073A574u, 0);
    /* 25C34: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25C35: add edi, 0x2470 */
    edi = lf_add(&fl, edi, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 25C3B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25C3D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 25C41: jl 0x25930 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25930; }
    /* 25C47: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25C48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25C49: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_25C4A: ;
    /* 25C4A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 25C4B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25C4C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
