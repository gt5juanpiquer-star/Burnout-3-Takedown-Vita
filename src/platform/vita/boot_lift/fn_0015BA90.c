/* 0x0015BA90 — elevado automáticamente de 1261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00013F10(void);
extern void fn_0015BF90(void);
extern void fn_00167FD0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

float fn_0015BA90(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3335);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_15BA90: ;
    /* 15BA90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BA91: mov ebp, esp */
    ebp = esp;
    /* 15BA93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BA96: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BA9C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 15BA9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BAA0: mov ebx, ecx */
    ebx = ecx;
    /* 15BAA2: mov eax, dword ptr [ebx + 0x1c] */
    eax = U32((ebx + 0x1Cu), 0);
    /* 15BAA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15BAA7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BAA8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BAA9: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 15BAAF: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 15BAB5: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 15BABB: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 15BAC1: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 15BAC7: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 15BACD: jne 0x15bad6 */
    if (CC_NE(fl)) goto L_15BAD6;
    /* 15BACF: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BAD4: jmp 0x15baeb */
    goto L_15BAEB;
L_15BAD6: ;
    /* 15BAD6: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BAD9: jne 0x15baf5 */
    if (CC_NE(fl)) goto L_15BAF5;
    /* 15BADB: cvtsi2ss xmm0, dword ptr [0x4d576c] */
    xm0.f[0] = (float)(int32_t)U32(0x004D576Cu, 0);
    /* 15BAE3: mulss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] * F32(0x004AE5BCu, 0);
L_15BAEB: ;
    /* 15BAEB: addss xmm0, dword ptr [ebx + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0xCu), 0);
    /* 15BAF0: movss dword ptr [ebx + 0xc], xmm0 */
    U32((ebx + 0xCu), 0) = xm0.u[0];
L_15BAF5: ;
    /* 15BAF5: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 15BAF8: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BAFB: je 0x15bb1e */
    if (CC_E(fl)) goto L_15BB1E;
    /* 15BAFD: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BB02: comiss xmm0, dword ptr [ebx + 0x10] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0x10u), 0));
    /* 15BB06: jb 0x15bb1e */
    if (CC_B(fl)) goto L_15BB1E;
    /* 15BB08: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 15BB0B: mov edi, 0xf */
    edi = 0xFu;
    /* 15BB10: call 0x167fd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00167FD0)(esi, edi);
    /* 15BB15: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15BB16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15BB17: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15BB18: mov esp, ebp */
    esp = ebp;
    /* 15BB1A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15BB1B: ret 8 */
    goto Lret;
L_15BB1E: ;
    /* 15BB1E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BB21: ja 0x15bc19 */
    if (CC_A(fl)) goto L_15BC19;
    /* 15BB27: jmp dword ptr [eax*4 + 0x15bf80] */
    switch (eax) {
    case 0: goto L_15BB2E;
    case 1: goto L_15BB97;
    case 2: goto L_15BBB0;
    case 3: goto L_15BBEB;
    default: goto Lret;
    }
L_15BB2E: ;
    /* 15BB2E: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 15BB31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BB32: mov esi, 0x3f7510 */
    esi = 0x3F7510u;
    /* 15BB37: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BB3C: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 15BB3F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BB40: mov esi, 0x3f7528 */
    esi = 0x3F7528u;
    /* 15BB45: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15BB4B: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BB50: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 15BB53: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BB54: mov esi, 0x4a219c */
    esi = 0x4A219Cu;
    /* 15BB59: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 15BB5F: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BB64: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 15BB67: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BB68: mov esi, 0x4a21b4 */
    esi = 0x4A21B4u;
    /* 15BB6D: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 15BB73: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BB78: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 15BB7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BB7C: mov esi, 0x4a21cc */
    esi = 0x4A21CCu;
    /* 15BB81: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 15BB87: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BB8C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BB8F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15BB95: jmp 0x15bc16 */
    goto L_15BC16;
L_15BB97: ;
    /* 15BB97: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 15BB9A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BB9B: mov esi, 0x3f7540 */
    esi = 0x3F7540u;
    /* 15BBA0: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BBA5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BBA8: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15BBAE: jmp 0x15bc16 */
    goto L_15BC16;
L_15BBB0: ;
    /* 15BBB0: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 15BBB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BBB4: mov esi, 0x3f7558 */
    esi = 0x3F7558u;
    /* 15BBB9: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BBBE: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 15BBC1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BBC2: mov esi, 0x3f7570 */
    esi = 0x3F7570u;
    /* 15BBC7: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15BBCD: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BBD2: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 15BBD5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BBD6: mov esi, 0x3f7588 */
    esi = 0x3F7588u;
    /* 15BBDB: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 15BBE1: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0));
    /* 15BBE6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15BBE9: jmp 0x15bc10 */
    goto L_15BC10;
L_15BBEB: ;
    /* 15BBEB: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 15BBEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BBEF: mov esi, 0x3f75b8 */
    esi = 0x3F75B8u;
    /* 15BBF4: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BBF9: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 15BBFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BBFD: mov esi, 0x3f75a0 */
    esi = 0x3F75A0u;
    /* 15BC02: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 15BC08: call 0x15bf90 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_0015BF90)(eax, esi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    /* 15BC0D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_15BC10: ;
    /* 15BC10: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
L_15BC16: ;
    /* 15BC16: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_15BC19: ;
    /* 15BC19: movss xmm4, dword ptr [ebx + 0x14] */
    xm4.u[0] = U32((ebx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 15BC1E: mulss xmm4, dword ptr [esp + 0x20] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x20u), 0);
    /* 15BC24: movss xmm2, dword ptr [ebx + 0x14] */
    xm2.u[0] = U32((ebx + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15BC29: mulss xmm2, dword ptr [esp + 0x28] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x28u), 0);
    /* 15BC2F: movss xmm3, dword ptr [ebx + 0x14] */
    xm3.u[0] = U32((ebx + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15BC34: movss xmm0, dword ptr [ebx + 0x14] */
    xm0.u[0] = U32((ebx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BC39: mulss xmm3, dword ptr [esp + 0x14] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0x14u), 0);
    /* 15BC3F: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 15BC45: movss xmm4, dword ptr [ebx + 0x14] */
    xm4.u[0] = U32((ebx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 15BC4A: mulss xmm4, dword ptr [esp + 0x24] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x24u), 0);
    /* 15BC50: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 15BC56: movss xmm4, dword ptr [ebx + 0x14] */
    xm4.u[0] = U32((ebx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 15BC5B: mulss xmm4, dword ptr [esp + 0x18] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x18u), 0);
    /* 15BC61: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 15BC67: movss xmm4, dword ptr [ebx + 0x14] */
    xm4.u[0] = U32((ebx + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 15BC6C: mulss xmm4, dword ptr [esp + 0x1c] */
    xm4.f[0] = xm4.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 15BC72: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 15BC78: movaps xmm4, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm4, 0x003F84E0u);
    /* 15BC7F: movaps xmmword ptr [esp + 0x30], xmm4 */
    lf_store_ps_p((esp + 0x30u), &xm4);
    /* 15BC84: movaps xmm4, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm4, 0x003F84F0u);
    /* 15BC8B: ucomiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 15BC8E: movaps xmmword ptr [esp + 0x40], xmm4 */
    lf_store_ps_p((esp + 0x40u), &xm4);
    /* 15BC93: movaps xmm4, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm4, 0x003F8500u);
    /* 15BC9A: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15BC9B: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15BC9E: movaps xmmword ptr [esp + 0x50], xmm4 */
    lf_store_ps_p((esp + 0x50u), &xm4);
    /* 15BCA3: movaps xmm4, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm4, 0x004A2330u);
    /* 15BCAA: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15BCAE: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 15BCB4: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 15BCBA: movaps xmmword ptr [esp + 0x60], xmm4 */
    lf_store_ps_p((esp + 0x60u), &xm4);
    /* 15BCBF: jnp 0x15bd5e */
    if (CC_NP(fl)) goto L_15BD5E;
    /* 15BCC5: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 15BCC9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BCCA: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 15BCCE: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 15BCD1: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15BCD6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15BCD9: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 15BCE1: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15BCE5: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 15BCED: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15BCF1: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15BCF9: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15BCFD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BD00: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 15BD07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BD08: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 15BD0C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BD0D: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15BD11: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps_p((esp + 0xE8u), &xm0);
    /* 15BD19: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15BD1E: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15BD23: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15BD29: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 15BD2C: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15BD31: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15BD39: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15BD3E: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15BD46: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15BD4B: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15BD53: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15BD58: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_15BD5E: ;
    /* 15BD5E: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 15BD61: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15BD62: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15BD65: jnp 0x15bdfb */
    if (CC_NP(fl)) goto L_15BDFB;
    /* 15BD6B: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 15BD6F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BD70: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 15BD74: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15BD79: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15BD7C: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 15BD84: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15BD88: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 15BD90: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15BD94: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15BD9C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15BDA0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BDA3: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 15BDAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BDAB: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 15BDAF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BDB0: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15BDB4: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps_p((esp + 0xE8u), &xm0);
    /* 15BDBC: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15BDC1: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15BDC6: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 15BDCC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 15BDCF: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15BDD4: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15BDDC: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15BDE1: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15BDE9: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15BDEE: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15BDF6: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
L_15BDFB: ;
    /* 15BDFB: ucomiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 15BDFE: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 15BDFF: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 15BE02: jnp 0x15be92 */
    if (CC_NP(fl)) goto L_15BE92;
    /* 15BE08: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 15BE0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BE0D: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 15BE11: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 15BE14: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 15BE19: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15BE1C: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 15BE24: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15BE28: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 15BE30: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15BE34: movaps xmmword ptr [esp + 0xd4], xmm0 */
    lf_store_ps_p((esp + 0xD4u), &xm0);
    /* 15BE3C: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15BE40: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15BE43: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 15BE4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BE4B: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 15BE4F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BE50: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15BE54: movaps xmmword ptr [esp + 0xe8], xmm0 */
    lf_store_ps_p((esp + 0xE8u), &xm0);
    /* 15BE5C: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15BE61: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15BE66: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15BE6B: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15BE73: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15BE78: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15BE80: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15BE85: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15BE8D: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
L_15BE92: ;
    /* 15BE92: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BE98: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 15BE9B: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 15BEA1: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BEA7: lea edx, [esp + 0x70] */
    edx = (esp + 0x70u);
    /* 15BEAB: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 15BEB1: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BEB7: lea esi, [edi + 0x20] */
    esi = (edi + 0x20u);
    /* 15BEBA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BEBB: mov eax, esi */
    eax = esi;
    /* 15BEBD: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 15BEC3: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15BEC8: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15BECB: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 15BED3: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15BED7: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 15BEDF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15BEE3: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 15BEEB: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15BEEF: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 15BEF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BEF7: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 15BEFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15BEFC: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 15BF00: movaps xmmword ptr [esp + 0x128], xmm0 */
    lf_store_ps_p((esp + 0x128u), &xm0);
    /* 15BF08: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 15BF0D: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 15BF12: movaps xmmword ptr [esp + 0xf0], xmm0 */
    lf_store_ps_p((esp + 0xF0u), &xm0);
    /* 15BF1A: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15BF22: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 15BF2A: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15BF32: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps_p((esp + 0x110u), &xm0);
    /* 15BF3A: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15BF42: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* 15BF4A: movss xmm0, dword ptr [edi + 0x10] */
    xm0.u[0] = U32((edi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15BF4F: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 15BF55: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 15BF5C: mov ecx, esi */
    ecx = esi;
    /* 15BF5E: movss dword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0];
    /* 15BF63: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15BF68: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15BF70: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15BF71: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15BF75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15BF76: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15BF77: mov esp, ebp */
    esp = ebp;
    /* 15BF79: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15BF7A: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
