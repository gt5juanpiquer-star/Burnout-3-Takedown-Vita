/* 0x00055E90 — elevado automáticamente de 1133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — -> FUN_00055C90 (element build, phase functions) || `FUN_00055C90` builds the element with three phase functions at */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00054EB0(void);
extern void fn_000563A0(void);
extern void fn_0005AB20(void);
extern void fn_0005AC60(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_00055E90(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(1653);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 40;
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
L_55E90: ;
    /* 55E90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55E91: mov ebp, esp */
    ebp = esp;
    /* 55E93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 55E96: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 55E99: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55EA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55EA2: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 55EA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55EA6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 55EA7: mov esi, ebx */
    esi = ebx;
    /* 55EA9: mov edi, eax */
    edi = eax;
    /* 55EAB: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 55EB1: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 55EB7: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 55EBD: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 55EC3: call 0x563a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000563A0)(esi);
    /* 55EC8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 55ECB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 55ECD: lea eax, [ebx + 0x3c] */
    eax = (ebx + 0x3Cu);
    /* 55ED0: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 55ED5: call 0x5ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0005AB20)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 55EDA: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 55EDD: add edi, 0x3899a8 */
    edi = lf_add(&fl, edi, 0x3899A8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55EE3: mov esi, edi */
    esi = edi;
    /* 55EE5: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 55EE8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 55EEB: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 55EEE: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 55EF2: jne 0x55efe */
    if (CC_NE(fl)) goto L_55EFE;
    /* 55EF4: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 55EFC: jmp 0x55f09 */
    goto L_55F09;
L_55EFE: ;
    /* 55EFE: mov eax, dword ptr [eax*4 + 0x460cb0] */
    eax = U32((eax * 4 + 0x460CB0u), 0);
    /* 55F05: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
L_55F09: ;
    /* 55F09: mov al, byte ptr [ebp + 0x28] */
    SET_LO8(eax, U8((ebp + 0x28u), 0));
    /* 55F0C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 55F0E: je 0x55f2f */
    if (CC_E(fl)) goto L_55F2F;
    /* 55F10: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 55F13: movss xmm1, dword ptr [0x3b2430] */
    xm1.u[0] = U32(0x003B2430u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55F1B: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 55F21: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 55F27: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 55F2D: jmp 0x55f97 */
    goto L_55F97;
L_55F2F: ;
    /* 55F2F: test byte ptr [esi + 0xc], 1 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 55F33: je 0x55f55 */
    if (CC_E(fl)) goto L_55F55;
    /* 55F35: mov al, byte ptr [ebp + 0x20] */
    SET_LO8(eax, U8((ebp + 0x20u), 0));
    /* 55F38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 55F3A: jne 0x55f55 */
    if (CC_NE(fl)) goto L_55F55;
    /* 55F3C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 55F3F: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 55F45: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 55F4B: movss xmm0, dword ptr [0x3b2430] */
    xm0.u[0] = U32(0x003B2430u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55F53: jmp 0x55f8e */
    goto L_55F8E;
L_55F55: ;
    /* 55F55: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55F5D: cmp dword ptr [0x54fe30], 2 */
    (void)lf_sub(&fl, U32(0x0054FE30u, 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 55F64: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 55F6A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 55F6D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 55F73: jne 0x55f86 */
    if (CC_NE(fl)) goto L_55F86;
    /* 55F75: mov al, byte ptr [0x4d653f] */
    SET_LO8(eax, U8(0x004D653Fu, 0));
    /* 55F7A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 55F7C: movss xmm0, dword ptr [0x3b1cc4] */
    xm0.u[0] = U32(0x003B1CC4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55F84: jne 0x55f8e */
    if (CC_NE(fl)) goto L_55F8E;
L_55F86: ;
    /* 55F86: movss xmm0, dword ptr [0x3b24a8] */
    xm0.u[0] = U32(0x003B24A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_55F8E: ;
    /* 55F8E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 55F94: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_55F97: ;
    /* 55F97: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 55F99: mov al, byte ptr [esi + 0xc] */
    SET_LO8(eax, U8((esi + 0xCu), 0));
    /* 55F9C: and eax, 6 */
    eax = lf_logic(&fl, eax & 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 55F9F: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 55FA2: ja 0x56013 */
    if (CC_A(fl)) goto L_56013;
    /* 55FA4: jmp dword ptr [eax*4 + 0x56300] */
    switch (eax) {
    case 0: goto L_55FAB;
    case 1: goto L_56013;
    case 2: goto L_55FBB;
    case 3: goto L_56013;
    case 4: goto L_55FD3;
    case 5: goto L_56013;
    case 6: goto L_55FF1;
    default: goto Lret;
    }
L_55FAB: ;
    /* 55FAB: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 55FB1: movss xmm0, dword ptr [0x3b2458] */
    xm0.u[0] = U32(0x003B2458u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55FB9: jmp 0x55fff */
    goto L_55FFF;
L_55FBB: ;
    /* 55FBB: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55FC3: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 55FC9: movss xmm0, dword ptr [0x3b1c40] */
    xm0.u[0] = U32(0x003B1C40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 55FD1: jmp 0x56007 */
    goto L_56007;
L_55FD3: ;
    /* 55FD3: movss xmm1, dword ptr [0x3b1e88] */
    xm1.u[0] = U32(0x003B1E88u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55FDB: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 55FE1: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 55FE9: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 55FEF: jmp 0x5600d */
    goto L_5600D;
L_55FF1: ;
    /* 55FF1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 55FF7: movss xmm0, dword ptr [0x3b1c40] */
    xm0.u[0] = U32(0x003B1C40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_55FFF: ;
    /* 55FFF: movss xmm1, dword ptr [0x3b1a64] */
    xm1.u[0] = U32(0x003B1A64u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_56007: ;
    /* 56007: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
L_5600D: ;
    /* 5600D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_56013: ;
    /* 56013: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 56016: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 56019: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5601A: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 5601C: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 56021: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 56025: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56026: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 56028: mov edi, eax */
    edi = eax;
    /* 5602A: push 0x42300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42300000u;
    /* 5602F: mov dword ptr [ebx + 0xc], edi */
    U32((ebx + 0xCu), 0) = (uint32_t)(edi);
    /* 56032: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 56035: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 56037: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56038: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 5603A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5603B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 5603E: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 56042: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56043: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 56047: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56048: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 5604D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5604E: lea ecx, [ebx + 0x3c] */
    ecx = (ebx + 0x3Cu);
    /* 56051: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* 56056: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 56059: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 5605C: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56064: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 56068: mov dword ptr [ebx + 0x20], edx */
    U32((ebx + 0x20u), 0) = (uint32_t)(edx);
    /* 5606B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 5606E: mov dword ptr [ebx + 0x24], ecx */
    U32((ebx + 0x24u), 0) = (uint32_t)(ecx);
    /* 56071: movss xmm0, dword ptr [ebx + 0x20] */
    xm0.u[0] = U32((ebx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56076: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5607A: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 56080: movss xmm0, dword ptr [ebx + 0x24] */
    xm0.u[0] = U32((ebx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56085: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 56089: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5608D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 56093: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56097: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 5609B: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 5609F: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* 560A5: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 560AB: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 560B0: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 560B4: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 560B8: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 560BE: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 560C4: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 560C8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 560CA: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 560CC: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* 560CF: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 560D2: je 0x561e2 */
    if (CC_E(fl)) goto L_561E2;
    /* 560D8: movss xmm0, dword ptr [ebx + 0x20] */
    xm0.u[0] = U32((ebx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 560DD: mulss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x30u), 0);
    /* 560E3: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 560E9: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 560ED: movss xmm0, dword ptr [ebx + 0x24] */
    xm0.u[0] = U32((ebx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 560F2: mulss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x34u), 0);
    /* 560F8: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 560FE: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 56102: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 56106: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5610C: addss xmm0, dword ptr [ebx + 0x18] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x18u), 0);
    /* 56111: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 56117: movss xmm0, dword ptr [ebx + 0x1c] */
    xm0.u[0] = U32((ebx + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5611C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 56120: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 56124: addss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x34u), 0);
    /* 5612A: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 5612D: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 56133: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 56137: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 5613B: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56141: addss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 56147: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 5614A: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 5614E: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 56150: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56151: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 56157: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 5615C: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 5615F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56160: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 56163: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56164: lea esi, [esp + 0x40] */
    esi = (esp + 0x40u);
    /* 56168: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 5616B: call 0x54eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00054EB0)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 56170: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 56173: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 56176: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 5617A: mov dword ptr [ebx + 0x30], edx */
    U32((ebx + 0x30u), 0) = (uint32_t)(edx);
    /* 5617D: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 56180: mov dword ptr [ebx + 0x34], ecx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ecx);
    /* 56183: movss xmm0, dword ptr [ebx + 0x30] */
    xm0.u[0] = U32((ebx + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56188: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5618C: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 56192: movss xmm0, dword ptr [ebx + 0x34] */
    xm0.u[0] = U32((ebx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56197: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 5619B: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 5619F: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 561A5: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 561A9: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 561AD: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 561B1: addss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x30u), 0);
    /* 561B7: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 561BD: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 561C2: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 561C6: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 561CA: addss xmm0, dword ptr [esp + 0x34] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x34u), 0);
    /* 561D0: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 561D6: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 561DA: mov dword ptr [ebx + 0x28], edx */
    U32((ebx + 0x28u), 0) = (uint32_t)(edx);
    /* 561DD: mov dword ptr [ebx + 0x2c], eax */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 561E0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_561E2: ;
    /* 561E2: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 561E5: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 561E7: je 0x562c7 */
    if (CC_E(fl)) goto L_562C7;
    /* 561ED: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 561EE: je 0x56259 */
    if (CC_E(fl)) goto L_56259;
    /* 561F0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 561F1: jne 0x562e3 */
    if (CC_NE(fl)) goto L_562E3;
    /* 561F7: movss xmm0, dword ptr [0x54ff10] */
    xm0.u[0] = U32(0x0054FF10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 561FF: mov dword ptr [ebx + 0x158], 0x56d30 */
    U32((ebx + 0x158u), 0) = (uint32_t)(0x56D30u);
    /* 56209: mov dword ptr [ebx + 0x15c], 0x56750 */
    U32((ebx + 0x15Cu), 0) = (uint32_t)(0x56750u);
    /* 56213: mov dword ptr [ebx + 0x160], 0x56ef0 */
    U32((ebx + 0x160u), 0) = (uint32_t)(0x56EF0u);
    /* 5621D: test byte ptr [esi + 0xc], 8 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 56221: je 0x5623e */
    if (CC_E(fl)) goto L_5623E;
    /* 56223: addss xmm0, dword ptr [0x3b22f4] */
    xm0.f[0] = xm0.f[0] + F32(0x003B22F4u, 0);
    /* 5622B: movss dword ptr [ebx + 0x154], xmm0 */
    U32((ebx + 0x154u), 0) = xm0.u[0];
    /* 56233: mov dword ptr [ebx + 0x14c], ecx */
    U32((ebx + 0x14Cu), 0) = (uint32_t)(ecx);
    /* 56239: jmp 0x562e3 */
    goto L_562E3;
L_5623E: ;
    /* 5623E: addss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A4Cu, 0);
    /* 56246: movss dword ptr [ebx + 0x154], xmm0 */
    U32((ebx + 0x154u), 0) = xm0.u[0];
    /* 5624E: mov dword ptr [ebx + 0x14c], ecx */
    U32((ebx + 0x14Cu), 0) = (uint32_t)(ecx);
    /* 56254: jmp 0x562e3 */
    goto L_562E3;
L_56259: ;
    /* 56259: mov dword ptr [ebx + 0x158], 0x56500 */
    U32((ebx + 0x158u), 0) = (uint32_t)(0x56500u);
    /* 56263: mov dword ptr [ebx + 0x15c], 0x56750 */
    U32((ebx + 0x15Cu), 0) = (uint32_t)(0x56750u);
    /* 5626D: cmp dword ptr [esi + 8], 2 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 56271: jne 0x5627f */
    if (CC_NE(fl)) goto L_5627F;
    /* 56273: mov dword ptr [ebx + 0x160], 0x56aa0 */
    U32((ebx + 0x160u), 0) = (uint32_t)(0x56AA0u);
    /* 5627D: jmp 0x56289 */
    goto L_56289;
L_5627F: ;
    /* 5627F: mov dword ptr [ebx + 0x160], 0x56770 */
    U32((ebx + 0x160u), 0) = (uint32_t)(0x56770u);
L_56289: ;
    /* 56289: test byte ptr [esi + 0xc], 8 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 5628D: movss xmm0, dword ptr [0x54ff50] */
    xm0.u[0] = U32(0x0054FF50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56295: je 0x562af */
    if (CC_E(fl)) goto L_562AF;
    /* 56297: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 5629F: movss dword ptr [ebx + 0x154], xmm0 */
    U32((ebx + 0x154u), 0) = xm0.u[0];
    /* 562A7: mov dword ptr [ebx + 0x14c], ecx */
    U32((ebx + 0x14Cu), 0) = (uint32_t)(ecx);
    /* 562AD: jmp 0x562e3 */
    goto L_562E3;
L_562AF: ;
    /* 562AF: addss xmm0, dword ptr [0x3b1ae8] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AE8u, 0);
    /* 562B7: movss dword ptr [ebx + 0x154], xmm0 */
    U32((ebx + 0x154u), 0) = xm0.u[0];
    /* 562BF: mov dword ptr [ebx + 0x14c], ecx */
    U32((ebx + 0x14Cu), 0) = (uint32_t)(ecx);
    /* 562C5: jmp 0x562e3 */
    goto L_562E3;
L_562C7: ;
    /* 562C7: mov dword ptr [ebx + 0x158], ecx */
    U32((ebx + 0x158u), 0) = (uint32_t)(ecx);
    /* 562CD: mov dword ptr [ebx + 0x15c], ecx */
    U32((ebx + 0x15Cu), 0) = (uint32_t)(ecx);
    /* 562D3: mov dword ptr [ebx + 0x160], ecx */
    U32((ebx + 0x160u), 0) = (uint32_t)(ecx);
    /* 562D9: mov dword ptr [ebx + 0x14c], 3 */
    U32((ebx + 0x14Cu), 0) = (uint32_t)(0x3u);
L_562E3: ;
    /* 562E3: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 562E6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 562E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 562EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 562EB: movss dword ptr [ebx + 0x150], xmm0 */
    U32((ebx + 0x150u), 0) = xm0.u[0];
    /* 562F3: mov dword ptr [ebx + 0x38], ecx */
    U32((ebx + 0x38u), 0) = (uint32_t)(ecx);
    /* 562F6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 562F7: mov esp, ebp */
    esp = ebp;
    /* 562F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 562FA: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
