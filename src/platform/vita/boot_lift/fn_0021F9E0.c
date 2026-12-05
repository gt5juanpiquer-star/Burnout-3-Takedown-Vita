/* 0x0021F9E0 — elevado automáticamente de 3206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00213860(void);
extern void fn_002139A0(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_0021C5B0(void);
extern void fn_0021C5F0(void);
extern void fn_0021C6A0(void);
extern void fn_0021C6C0(void);
extern void fn_0021CE60(void);
extern void fn_0021CF20(void);
extern void fn_0021D490(void);
extern void fn_0021D5E0(void);
extern void fn_0021D6A0(void);
extern void fn_0021D900(void);
extern void fn_0021DAB0(void);
extern void fn_0021DF80(void);
extern void fn_0021E9A0(void);
extern void fn_0021EA90(void);
extern void fn_0021F290(void);
extern void fn_00221920(void);
extern void fn_00221960(void);
extern void fn_002219E0(void);
extern void fn_00221EF0(void);
extern void fn_00222010(void);
extern void fn_002220D0(void);
extern void fn_00222140(void);
extern void fn_002223C0(void);
extern void fn_00222480(void);
extern void fn_00225E30(void);
extern void fn_00225EB0(void);
extern void fn_002262C0(void);
extern void fn_002265F0(void);
extern void fn_002435C0(void);
extern void fn_00245001(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0021F9E0(uint32_t a_s0)
{
    XB_COV(5918);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1344), esp;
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
    esp = lf_base + 1344 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_21F9E0: ;
    /* 21F9E0: sub esp, 0xc0 */
    esp = lf_sub(&fl, esp, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F9E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F9E7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F9E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F9E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F9EA: mov edi, dword ptr [esp + 0xd4] */
    edi = P_U32((esp + 0xD4u), 0);
    /* 21F9F1: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 21F9F4: mov eax, dword ptr [edi + 0xcf8] */
    eax = U32((edi + 0xCF8u), 0);
    /* 21F9FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F9FB: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 21F9FF: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 21FA04: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 21FA07: mov ebx, eax */
    ebx = eax;
    /* 21FA09: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FA0A: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 21FA0E: call 0x2219e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002219E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 21FA13: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA15: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 21FA19: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 21FA1D: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 21FA21: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 21FA25: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 21FA29: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 21FA2D: mov eax, dword ptr [edi + 0x8e4] */
    eax = U32((edi + 0x8E4u), 0);
    /* 21FA33: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA35: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA38: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA3A: je 0x21fae4 */
    if (CC_E(fl)) goto L_21FAE4;
    /* 21FA40: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 21FA43: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA45: je 0x21fae4 */
    if (CC_E(fl)) goto L_21FAE4;
    /* 21FA4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FA4C: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x8u), 0))(P_U32(esp, 0));
    /* 21FA4F: mov ebp, eax */
    ebp = eax;
    /* 21FA51: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA54: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA56: je 0x21fae4 */
    if (CC_E(fl)) goto L_21FAE4;
    /* 21FA5C: jle 0x21fab9 */
    if (CC_LE(fl)) goto L_21FAB9;
    /* 21FA5E: mov al, byte ptr [edi + 0x24] */
    SET_LO8(eax, U8((edi + 0x24u), 0));
    /* 21FA61: cmp al, 0x2a */
    (void)lf_sub(&fl, LO8(eax), 0x2Au, 0xFFu, 0x80u);
    /* 21FA63: lea ebx, [edi + 0x24] */
    ebx = (edi + 0x24u);
    /* 21FA66: lea esi, [edi + 0x25] */
    esi = (edi + 0x25u);
    /* 21FA69: je 0x21fa6d */
    if (CC_E(fl)) goto L_21FA6D;
    /* 21FA6B: mov esi, ebx */
    esi = ebx;
L_21FA6D: ;
    /* 21FA6D: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 21FA70: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 21FA73: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 21FA76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FA77: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 21FA7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FA7B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FA7C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FA7D: call 0x222140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222140)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21FA82: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA85: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FA87: je 0x21fa97 */
    if (CC_E(fl)) goto L_21FA97;
    /* 21FA89: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 21FA8C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21FA8E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FA8F: call 0x221960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00221960)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FA94: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_21FA97: ;
    /* 21FA97: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 21FA9A: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21FA9C: lea eax, [edi + 0x5b0] */
    eax = (edi + 0x5B0u);
    /* 21FAA2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FAA3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21FAA5: push 0x41555448 */
    esp -= 4;
    P_U32(esp, 0) = 0x41555448u;
    /* 21FAAA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FAAB: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21FAB0: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 21FAB4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FAB7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_21FAB9: ;
    /* 21FAB9: cmp ebp, esi */
    (void)lf_sub(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FABB: jge 0x21fad7 */
    if (CC_GE(fl)) goto L_21FAD7;
    /* 21FABD: mov edx, 2 */
    edx = 0x2u;
    /* 21FAC2: mov eax, edi */
    eax = edi;
    /* 21FAC4: call 0x21d5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021D5E0)(eax, edx);
    /* 21FAC9: cmp dword ptr [edi + 0x1a8], esi */
    (void)lf_sub(&fl, U32((edi + 0x1A8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FACF: jne 0x21fad7 */
    if (CC_NE(fl)) goto L_21FAD7;
    /* 21FAD1: mov dword ptr [edi + 0x8e4], esi */
    U32((edi + 0x8E4u), 0) = (uint32_t)(esi);
L_21FAD7: ;
    /* 21FAD7: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 21FADA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FADB: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(P_U32(esp, 0));
    /* 21FADE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FAE1: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
L_21FAE4: ;
    /* 21FAE4: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 21FAE7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FAE9: je 0x21fb4e */
    if (CC_E(fl)) goto L_21FB4E;
    /* 21FAEB: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FAED: jbe 0x21fb4e */
    if (CC_BE(fl)) goto L_21FB4E;
    /* 21FAEF: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 21FAF2: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FAF5: jne 0x21fb04 */
    if (CC_NE(fl)) goto L_21FB04;
    /* 21FAF7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 21FAF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FAFA: call 0x21f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021F290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FAFF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB02: jmp 0x21fb4e */
    goto L_21FB4E;
L_21FB04: ;
    /* 21FB04: mov ecx, 3 */
    ecx = 0x3u;
    /* 21FB09: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB0B: je 0x21fb40 */
    if (CC_E(fl)) goto L_21FB40;
    /* 21FB0D: mov eax, dword ptr [edi + 0x8e4] */
    eax = U32((edi + 0x8E4u), 0);
    /* 21FB13: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB15: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
    /* 21FB18: je 0x21fb40 */
    if (CC_E(fl)) goto L_21FB40;
    /* 21FB1A: mov edx, dword ptr [edi + 0x8e0] */
    edx = U32((edi + 0x8E0u), 0);
    /* 21FB20: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 21FB24: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FB25: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 21FB29: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FB2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FB2B: mov dword ptr [esp + 0x60], 0x636f6e6e */
    P_U32((esp + 0x60u), 0) = (uint32_t)(0x636F6E6Eu);
    /* 21FB33: mov dword ptr [esp + 0x68], esi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(esi);
    /* 21FB37: mov dword ptr [esp + 0x74], esi */
    P_U32((esp + 0x74u), 0) = (uint32_t)(esi);
    /* 21FB3B: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FB3D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21FB40: ;
    /* 21FB40: cmp dword ptr [edi + 0x1a8], esi */
    (void)lf_sub(&fl, U32((edi + 0x1A8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB46: jne 0x21fb4e */
    if (CC_NE(fl)) goto L_21FB4E;
    /* 21FB48: mov dword ptr [edi + 0x8e4], esi */
    U32((edi + 0x8E4u), 0) = (uint32_t)(esi);
L_21FB4E: ;
    /* 21FB4E: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 21FB51: mov ebp, 5 */
    ebp = 0x5u;
    /* 21FB56: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB58: jne 0x21fbc4 */
    if (CC_NE(fl)) goto L_21FBC4;
    /* 21FB5A: mov eax, dword ptr [edi + 0x4dc] */
    eax = U32((edi + 0x4DCu), 0);
    /* 21FB60: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB62: je 0x21fb75 */
    if (CC_E(fl)) goto L_21FB75;
    /* 21FB64: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB66: jb 0x21fb75 */
    if (CC_B(fl)) goto L_21FB75;
    /* 21FB68: mov esi, edi */
    esi = edi;
    /* 21FB6A: call 0x21d490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021D490)(esi);
    /* 21FB6F: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 21FB73: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_21FB75: ;
    /* 21FB75: cmp dword ptr [edi + 0x10], ebp */
    (void)lf_sub(&fl, U32((edi + 0x10u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB78: jne 0x21fbc4 */
    if (CC_NE(fl)) goto L_21FBC4;
    /* 21FB7A: mov edx, dword ptr [edi + 0xd64] */
    edx = U32((edi + 0xD64u), 0);
    /* 21FB80: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FB81: call 0x2265f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002265F0)(P_U32(esp, 0));
    /* 21FB86: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 21FB89: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB8C: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB8E: jne 0x21fbc4 */
    if (CC_NE(fl)) goto L_21FBC4;
    /* 21FB90: cmp dword ptr [edi + 0x914], esi */
    (void)lf_sub(&fl, U32((edi + 0x914u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FB96: je 0x21fbc4 */
    if (CC_E(fl)) goto L_21FBC4;
    /* 21FB98: mov eax, dword ptr [edi + 0x90c] */
    eax = U32((edi + 0x90Cu), 0);
    /* 21FB9E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21FBA0: je 0x21fbc4 */
    if (CC_E(fl)) goto L_21FBC4;
    /* 21FBA2: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FBA4: jbe 0x21fbc4 */
    if (CC_BE(fl)) goto L_21FBC4;
    /* 21FBA6: mov dword ptr [edi + 0x90c], esi */
    U32((edi + 0x90Cu), 0) = (uint32_t)(esi);
    /* 21FBAC: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 21FBAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FBB0: call 0x221920 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00221920)(edi, P_U32(esp, 0));
    /* 21FBB5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FBB8: mov edx, 3 */
    edx = 0x3u;
    /* 21FBBD: mov eax, edi */
    eax = edi;
    /* 21FBBF: call 0x21d5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021D5E0)(eax, edx);
L_21FBC4: ;
    /* 21FBC4: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 21FBC7: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FBCA: je 0x21fbd1 */
    if (CC_E(fl)) goto L_21FBD1;
    /* 21FBCC: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FBCF: jne 0x21fc24 */
    if (CC_NE(fl)) goto L_21FC24;
L_21FBD1: ;
    /* 21FBD1: lea esi, [edi + 0x914] */
    esi = (edi + 0x914u);
    /* 21FBD7: mov ebx, 9 */
    ebx = 0x9u;
    /* 21FBDC: mov ebp, 0xfffffffc */
    ebp = 0xFFFFFFFCu;
L_21FBE1: ;
    /* 21FBE1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21FBE3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FBE5: je 0x21fc07 */
    if (CC_E(fl)) goto L_21FC07;
    /* 21FBE7: mov ecx, dword ptr [esi - 0x10] */
    ecx = U32((esi + 0xFFFFFFF0u), 0);
    /* 21FBEA: mov edx, dword ptr [esi - 4] */
    edx = U32((esi + 0xFFFFFFFCu), 0);
    /* 21FBED: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 21FBF1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FBF2: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 21FBF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FBF7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FBF8: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 21FBFC: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FBFE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC01: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
L_21FC07: ;
    /* 21FC07: add esi, 0x14 */
    esi = lf_add(&fl, esi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC0A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21FC0B: jne 0x21fbe1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_21FBE1; }
    /* 21FC0D: cmp dword ptr [edi + 0x10], 3 */
    (void)lf_sub(&fl, U32((edi + 0x10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC11: mov ebp, 1 */
    ebp = 0x1u;
    /* 21FC16: jne 0x21fc29 */
    if (CC_NE(fl)) goto L_21FC29;
    /* 21FC18: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC1A: call 0x21f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021F290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FC1F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC22: jmp 0x21fc29 */
    goto L_21FC29;
L_21FC24: ;
    /* 21FC24: mov ebp, 1 */
    ebp = 0x1u;
L_21FC29: ;
    /* 21FC29: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 21FC2D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC2E: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 21FC31: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 21FC35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC36: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 21FC3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC3B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC3C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC3E: call 0x222010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222010)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21FC43: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC48: jl 0x2205ea */
    if (CC_L(fl)) goto L_2205EA;
    /* 21FC4E: mov edi, edi */
    edi = edi;
L_21FC50: ;
    /* 21FC50: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 21FC54: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 21FC58: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 21FC5C: cmp eax, 0x52454356 */
    (void)lf_sub(&fl, eax, 0x52454356u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC61: jne 0x21fc82 */
    if (CC_NE(fl)) goto L_21FC82;
    /* 21FC63: cmp dword ptr [edi + 0x8d0], ebx */
    (void)lf_sub(&fl, U32((edi + 0x8D0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC69: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 21FC6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC70: lea ebx, [esp + 0x14] */
    ebx = (esp + 0x14u);
    /* 21FC74: call 0x21cf20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021CF20)(ebx, P_U32(esp, 0));
    /* 21FC79: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 21FC7D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC80: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_21FC82: ;
    /* 21FC82: cmp eax, 0x53454e44 */
    (void)lf_sub(&fl, eax, 0x53454E44u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC87: jne 0x21fcbb */
    if (CC_NE(fl)) goto L_21FCBB;
    /* 21FC89: mov eax, dword ptr [edi + 0x93c] */
    eax = U32((edi + 0x93Cu), 0);
    /* 21FC8F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FC91: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 21FC97: mov ecx, dword ptr [edi + 0x938] */
    ecx = U32((edi + 0x938u), 0);
    /* 21FC9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FC9E: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 21FCA2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FCA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FCA4: mov dword ptr [esp + 0x1c], 0x73656e64 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x73656E64u);
    /* 21FCAC: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FCAE: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 21FCB2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FCB5: mov dword ptr [edi + 0x93c], ebx */
    U32((edi + 0x93Cu), 0) = (uint32_t)(ebx);
L_21FCBB: ;
    /* 21FCBB: cmp eax, 0x42524443 */
    (void)lf_sub(&fl, eax, 0x42524443u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FCC0: jne 0x21fcf4 */
    if (CC_NE(fl)) goto L_21FCF4;
    /* 21FCC2: mov eax, dword ptr [edi + 0x964] */
    eax = U32((edi + 0x964u), 0);
    /* 21FCC8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FCCA: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 21FCD0: mov ecx, dword ptr [edi + 0x960] */
    ecx = U32((edi + 0x960u), 0);
    /* 21FCD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FCD7: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 21FCDB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FCDC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FCDD: mov dword ptr [esp + 0x1c], 0x62726463 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x62726463u);
    /* 21FCE5: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FCE7: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 21FCEB: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FCEE: mov dword ptr [edi + 0x964], ebx */
    U32((edi + 0x964u), 0) = (uint32_t)(ebx);
L_21FCF4: ;
    /* 21FCF4: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FCF7: jne 0x21fd10 */
    if (CC_NE(fl)) goto L_21FD10;
    /* 21FCF9: cmp dword ptr [esp + 0x18], -1 */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FCFE: jne 0x21fd3d */
    if (CC_NE(fl)) goto L_21FD3D;
    /* 21FD00: mov edx, 5 */
    edx = 0x5u;
    /* 21FD05: mov eax, edi */
    eax = edi;
    /* 21FD07: call 0x21d5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021D5E0)(eax, edx);
    /* 21FD0C: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_21FD10: ;
    /* 21FD10: cmp eax, 0x50494e47 */
    (void)lf_sub(&fl, eax, 0x50494E47u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FD15: jne 0x21fd38 */
    if (CC_NE(fl)) goto L_21FD38;
    /* 21FD17: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 21FD1B: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 21FD1F: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 21FD22: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21FD24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD26: push 0x50494e47 */
    esp -= 4;
    P_U32(esp, 0) = 0x50494E47u;
    /* 21FD2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD2C: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21FD31: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 21FD35: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
L_21FD38: ;
    /* 21FD38: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FD3B: jne 0x21fd6d */
    if (CC_NE(fl)) goto L_21FD6D;
L_21FD3D: ;
    /* 21FD3D: cmp dword ptr [esp + 0x18], 0xfefefefe */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), 0xFEFEFEFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FD45: jne 0x22057c */
    if (CC_NE(fl)) goto L_22057C;
    /* 21FD4B: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 21FD4E: mov edx, 6 */
    edx = 0x6u;
    /* 21FD53: mov eax, edi */
    eax = edi;
    /* 21FD55: call 0x21d5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021D5E0)(eax, edx);
    /* 21FD5A: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FD5D: jne 0x21fd69 */
    if (CC_NE(fl)) goto L_21FD69;
    /* 21FD5F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD60: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD61: call 0x21f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021F290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FD66: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_21FD69: ;
    /* 21FD69: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_21FD6D: ;
    /* 21FD6D: cmp eax, 0x41555448 */
    (void)lf_sub(&fl, eax, 0x41555448u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FD72: jne 0x21fe52 */
    if (CC_NE(fl)) goto L_21FE52;
    /* 21FD78: cmp dword ptr [esp + 0x18], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FD7C: mov dword ptr [edi + 0x14], ebx */
    U32((edi + 0x14u), 0) = (uint32_t)(ebx);
    /* 21FD7F: je 0x21fdca */
    if (CC_E(fl)) goto L_21FDCA;
    /* 21FD81: mov eax, dword ptr [edi + 0x8e0] */
    eax = U32((edi + 0x8E0u), 0);
    /* 21FD87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD88: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 21FD8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD8D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FD8E: mov dword ptr [esp + 0x1c], 0x61757468 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x61757468u);
    /* 21FD96: call dword ptr [edi + 0x8e4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edi + 0x8E4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FD9C: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 21FDA0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FDA3: cmp eax, 0x6e657477 */
    (void)lf_sub(&fl, eax, 0x6E657477u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FDA8: je 0x21fdb5 */
    if (CC_E(fl)) goto L_21FDB5;
    /* 21FDAA: cmp eax, 0x62736f64 */
    (void)lf_sub(&fl, eax, 0x62736F64u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FDAF: jne 0x21fe4e */
    if (CC_NE(fl)) goto L_21FE4E;
L_21FDB5: ;
    /* 21FDB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FDB6: call 0x21e9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021E9A0)(P_U32(esp, 0));
    /* 21FDBB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FDBC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FDBD: call 0x21f290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021F290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FDC2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FDC5: jmp 0x21fe4e */
    goto L_21FE4E;
L_21FDCA: ;
    /* 21FDCA: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 21FDCE: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 21FDD0: push 0x3708ec */
    esp -= 4;
    P_U32(esp, 0) = 0x3708ECu;
    /* 21FDD5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FDD6: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FDDB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FDDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FDDF: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FDE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FDE5: mov dword ptr [edi + 0xd60], eax */
    U32((edi + 0xD60u), 0) = (uint32_t)(eax);
    /* 21FDEB: mov eax, dword ptr [edi + 0xd64] */
    eax = U32((edi + 0xD64u), 0);
    /* 21FDF1: push 0x21def0 */
    esp -= 4;
    P_U32(esp, 0) = 0x21DEF0u;
    /* 21FDF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FDF7: call 0x225eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00225EB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FDFC: mov ecx, dword ptr [edi + 0xd64] */
    ecx = U32((edi + 0xD64u), 0);
    /* 21FE02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE03: push 0x21ec70 */
    esp -= 4;
    P_U32(esp, 0) = 0x21EC70u;
    /* 21FE08: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE09: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE0A: call 0x225e30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225E30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21FE0F: mov eax, dword ptr [edi + 0xd60] */
    eax = U32((edi + 0xD60u), 0);
    /* 21FE15: mov ecx, dword ptr [edi + 0xd64] */
    ecx = U32((edi + 0xD64u), 0);
    /* 21FE1B: lea edx, [edi + 0xcfc] */
    edx = (edi + 0xCFCu);
    /* 21FE21: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE22: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 21FE24: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21FE29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE2B: call 0x2262c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002262C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21FE30: mov edx, dword ptr [edi + 0x8e0] */
    edx = U32((edi + 0x8E0u), 0);
    /* 21FE36: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE37: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 21FE3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE3D: mov dword ptr [esp + 0x54], 0x61757468 */
    P_U32((esp + 0x54u), 0) = (uint32_t)(0x61757468u);
    /* 21FE45: call dword ptr [edi + 0x8e4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edi + 0x8E4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FE4B: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
L_21FE4E: ;
    /* 21FE4E: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_21FE52: ;
    /* 21FE52: cmp eax, 0x41444d4e */
    (void)lf_sub(&fl, eax, 0x41444D4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FE57: jne 0x21fec7 */
    if (CC_NE(fl)) goto L_21FEC7;
    /* 21FE59: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 21FE5D: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21FE62: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 21FE64: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 21FE68: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE69: push 0x3b1750 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1750u;
    /* 21FE6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE6F: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FE74: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FE77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE78: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21FE7D: lea eax, [esp + 0x44] */
    eax = (esp + 0x44u);
    /* 21FE81: push 0x3b1a04 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1A04u;
    /* 21FE86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FE87: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FE8C: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FE8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FE91: jne 0x21fe9f */
    if (CC_NE(fl)) goto L_21FE9F;
    /* 21FE93: mov edx, 6 */
    edx = 0x6u;
    /* 21FE98: mov eax, edi */
    eax = edi;
    /* 21FE9A: call 0x21d5e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021D5E0)(eax, edx);
L_21FE9F: ;
    /* 21FE9F: mov eax, dword ptr [edi + 0x8d0] */
    eax = U32((edi + 0x8D0u), 0);
    /* 21FEA5: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FEA7: je 0x21fec3 */
    if (CC_E(fl)) goto L_21FEC3;
    /* 21FEA9: mov ecx, dword ptr [edi + 0x8cc] */
    ecx = U32((edi + 0x8CCu), 0);
    /* 21FEAF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FEB0: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 21FEB4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FEB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FEB6: mov dword ptr [esp + 0x1c], 0x61646d6e */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x61646D6Eu);
    /* 21FEBE: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21FEC0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21FEC3: ;
    /* 21FEC3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_21FEC7: ;
    /* 21FEC7: cmp eax, 0x52474554 */
    (void)lf_sub(&fl, eax, 0x52474554u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FECC: jne 0x21ff1f */
    if (CC_NE(fl)) goto L_21FF1F;
    /* 21FECE: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 21FED2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FED3: push 0x370864 */
    esp -= 4;
    P_U32(esp, 0) = 0x370864u;
    /* 21FED8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FED9: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FEDE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FEE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FEE2: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FEE7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FEEA: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FEED: jne 0x21ff1b */
    if (CC_NE(fl)) goto L_21FF1B;
    /* 21FEEF: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 21FEF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FEF4: push 0x35c244 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C244u;
    /* 21FEF9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FEFA: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FEFF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FF03: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FF08: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF0B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF0D: mov dword ptr [edi + 0x8dc], eax */
    U32((edi + 0x8DCu), 0) = (uint32_t)(eax);
    /* 21FF13: jne 0x21ff1b */
    if (CC_NE(fl)) goto L_21FF1B;
    /* 21FF15: mov dword ptr [edi + 0xcf8], ebp */
    U32((edi + 0xCF8u), 0) = (uint32_t)(ebp);
L_21FF1B: ;
    /* 21FF1B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_21FF1F: ;
    /* 21FF1F: cmp eax, 0x524f5354 */
    (void)lf_sub(&fl, eax, 0x524F5354u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF24: jne 0x21ff7c */
    if (CC_NE(fl)) goto L_21FF7C;
    /* 21FF26: cmp dword ptr [edi + 0x8c8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x8C8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF2C: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 21FF32: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21FF36: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF39: mov edx, esp */
    edx = esp;
    /* 21FF3B: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 21FF3D: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 21FF41: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 21FF44: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 21FF48: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 21FF4B: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 21FF4F: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 21FF52: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 21FF56: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 21FF59: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FF5A: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 21FF5D: call 0x21d6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0021D6A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21FF62: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF65: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF68: jne 0x21ff78 */
    if (CC_NE(fl)) goto L_21FF78;
    /* 21FF6A: dec dword ptr [edi + 0x8dc] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x8DCu), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x8DCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 21FF70: jne 0x21ff78 */
    if (CC_NE(fl)) goto L_21FF78;
    /* 21FF72: mov dword ptr [edi + 0xcf8], ebp */
    U32((edi + 0xCF8u), 0) = (uint32_t)(ebp);
L_21FF78: ;
    /* 21FF78: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_21FF7C: ;
    /* 21FF7C: cmp eax, 0x524e4f54 */
    (void)lf_sub(&fl, eax, 0x524E4F54u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF81: jne 0x21ffda */
    if (CC_NE(fl)) goto L_21FFDA;
    /* 21FF83: cmp dword ptr [edi + 0x8c8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x8C8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF89: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 21FF8F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 21FF93: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FF96: mov edx, esp */
    edx = esp;
    /* 21FF98: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 21FF9A: mov ecx, dword ptr [esp + 0x34] */
    ecx = P_U32((esp + 0x34u), 0);
    /* 21FF9E: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 21FFA1: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 21FFA5: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 21FFA8: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 21FFAC: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 21FFAF: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 21FFB3: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 21FFB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FFB7: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 21FFBA: call 0x21ea90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0021EA90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21FFBF: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21FFC2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21FFC4: jne 0x21ffd6 */
    if (CC_NE(fl)) goto L_21FFD6;
    /* 21FFC6: mov edx, dword ptr [edi + 0x8c8] */
    edx = U32((edi + 0x8C8u), 0);
    /* 21FFCC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FFCD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21FFCE: call 0x21c6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C6A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21FFD3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_21FFD6: ;
    /* 21FFD6: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_21FFDA: ;
    /* 21FFDA: cmp eax, 0x50474554 */
    (void)lf_sub(&fl, eax, 0x50474554u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FFDF: jne 0x220024 */
    if (CC_NE(fl)) goto L_220024;
    /* 21FFE1: cmp dword ptr [edi + 0x8c8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x8C8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21FFE7: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 21FFED: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21FFF1: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21FFF4: mov ecx, esp */
    ecx = esp;
    /* 21FFF6: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 21FFF8: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 21FFFC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 21FFFF: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 220003: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 220006: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 22000A: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 22000D: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 220011: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 220014: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220015: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 220018: call 0x21d900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0021D900)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 22001D: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 220021: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
L_220024: ;
    /* 220024: cmp eax, 0x52414444 */
    (void)lf_sub(&fl, eax, 0x52414444u, 0xFFFFFFFFu, 0x80000000u);
    /* 220029: je 0x220036 */
    if (CC_E(fl)) goto L_220036;
    /* 22002B: cmp eax, 0x5241444d */
    (void)lf_sub(&fl, eax, 0x5241444Du, 0xFFFFFFFFu, 0x80000000u);
    /* 220030: jne 0x220205 */
    if (CC_NE(fl)) goto L_220205;
L_220036: ;
    /* 220036: cmp dword ptr [edi + 0x8c8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x8C8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22003C: je 0x220205 */
    if (CC_E(fl)) goto L_220205;
    /* 220042: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 220046: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 220048: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220049: push 0x370864 */
    esp -= 4;
    P_U32(esp, 0) = 0x370864u;
    /* 22004E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22004F: mov dword ptr [esp + 0x1c], 0x61646475 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x61646475u);
    /* 220057: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22005C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22005F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220060: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220065: mov ecx, dword ptr [edi + 0x8c8] */
    ecx = U32((edi + 0x8C8u), 0);
    /* 22006B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22006C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22006D: mov ebp, eax */
    ebp = eax;
    /* 22006F: mov dword ptr [edi + 0x90c], esi */
    U32((edi + 0x90Cu), 0) = (uint32_t)(esi);
    /* 220075: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22007A: mov ebx, eax */
    ebx = eax;
    /* 22007C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22007F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220081: je 0x2201e9 */
    if (CC_E(fl)) goto L_2201E9;
    /* 220087: jmp 0x220090 */
    goto L_220090;
L_220090: ;
    /* 220090: test dword ptr [ebx + 0xf8], 0x10000 */
    (void)lf_logic(&fl, U32((ebx + 0xF8u), 0) & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22009A: je 0x2200a4 */
    if (CC_E(fl)) goto L_2200A4;
    /* 22009C: cmp dword ptr [ebx + 0xfc], ebp */
    (void)lf_sub(&fl, U32((ebx + 0xFCu), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2200A2: je 0x2200c0 */
    if (CC_E(fl)) goto L_2200C0;
L_2200A4: ;
    /* 2200A4: mov edx, dword ptr [edi + 0x8c8] */
    edx = U32((edi + 0x8C8u), 0);
    /* 2200AA: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2200AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2200AC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2200AD: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2200B2: mov ebx, eax */
    ebx = eax;
    /* 2200B4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2200B7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2200B9: jne 0x220090 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_220090; }
    /* 2200BB: jmp 0x2201e9 */
    goto L_2201E9;
L_2200C0: ;
    /* 2200C0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2200C4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2200C6: je 0x220134 */
    if (CC_E(fl)) goto L_220134;
    /* 2200C8: cmp eax, 0x626c636b */
    (void)lf_sub(&fl, eax, 0x626C636Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2200CD: jne 0x2200d9 */
    if (CC_NE(fl)) goto L_2200D9;
    /* 2200CF: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 2200D7: jmp 0x2200ee */
    goto L_2200EE;
L_2200D9: ;
    /* 2200D9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2200DB: cmp eax, 0x66756c6c */
    (void)lf_sub(&fl, eax, 0x66756C6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2200E0: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 2200E3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2200E4: and ecx, 0xfffffffd */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2200E7: add ecx, -2 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2200EA: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_2200EE: ;
    /* 2200EE: mov eax, dword ptr [edi + 0x914] */
    eax = U32((edi + 0x914u), 0);
    /* 2200F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2200F6: je 0x22010e */
    if (CC_E(fl)) goto L_22010E;
    /* 2200F8: mov edx, dword ptr [edi + 0x910] */
    edx = U32((edi + 0x910u), 0);
    /* 2200FE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2200FF: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 220103: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220104: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220105: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 220109: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22010B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_22010E: ;
    /* 22010E: mov edx, dword ptr [edi + 0x8c4] */
    edx = U32((edi + 0x8C4u), 0);
    /* 220114: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220115: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220116: call 0x222480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222480)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22011B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22011C: mov eax, dword ptr [edi + 0x8c8] */
    eax = U32((edi + 0x8C8u), 0);
    /* 220122: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220123: call 0x21c5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C5B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220128: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220129: call dword ptr [edi + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edi + 0x4u), 0))(P_U32(esp, 0));
    /* 22012C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22012F: jmp 0x2201e9 */
    goto L_2201E9;
L_220134: ;
    /* 220134: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 220138: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 22013D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 22013F: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 220143: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220144: push 0x3708e4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708E4u;
    /* 220149: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22014A: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22014F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220152: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220153: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 220158: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22015B: lea esi, [esp + 0x34] */
    esi = (esp + 0x34u);
    /* 22015F: call 0x21ce60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0021CE60)();
    /* 220164: mov al, byte ptr [esp + 0x34] */
    SET_LO8(eax, P_U8((esp + 0x34u), 0));
    /* 220168: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 22016A: je 0x2201ac */
    if (CC_E(fl)) goto L_2201AC;
    /* 22016C: mov eax, esi */
    eax = esi;
    /* 22016E: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_220171: ;
    /* 220171: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 220173: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 220174: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 220176: jne 0x220171 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_220171; }
    /* 220178: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22017A: cmp eax, 0x21 */
    (void)lf_sub(&fl, eax, 0x21u, 0xFFFFFFFFu, 0x80000000u);
    /* 22017D: jae 0x2201ac */
    if (CC_AE(fl)) goto L_2201AC;
    /* 22017F: mov eax, dword ptr [edi + 0x8c4] */
    eax = U32((edi + 0x8C4u), 0);
    /* 220185: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220186: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220187: call 0x222480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00222480)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22018C: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 220190: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220191: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 220193: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220194: mov esi, eax */
    esi = eax;
    /* 220196: call 0x2139a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002139A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22019B: mov edx, dword ptr [edi + 0x8c4] */
    edx = U32((edi + 0x8C4u), 0);
    /* 2201A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2201A2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2201A3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2201A4: call 0x2223c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002223C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2201A9: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_2201AC: ;
    /* 2201AC: mov eax, dword ptr [edi + 0x914] */
    eax = U32((edi + 0x914u), 0);
    /* 2201B2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2201B4: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2201B6: je 0x2201d2 */
    if (CC_E(fl)) goto L_2201D2;
    /* 2201B8: mov ecx, dword ptr [edi + 0x910] */
    ecx = U32((edi + 0x910u), 0);
    /* 2201BE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2201BF: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 2201C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2201C4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2201C5: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 2201C9: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 2201CD: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2201CF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2201D2: ;
    /* 2201D2: mov eax, dword ptr [ebx + 0xf8] */
    eax = U32((ebx + 0xF8u), 0);
    /* 2201D8: xor eax, 0x10000 */
    eax = lf_logic(&fl, eax ^ 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2201DD: mov dword ptr [ebx + 0xfc], esi */
    U32((ebx + 0xFCu), 0) = (uint32_t)(esi);
    /* 2201E3: mov dword ptr [ebx + 0xf8], eax */
    U32((ebx + 0xF8u), 0) = (uint32_t)(eax);
L_2201E9: ;
    /* 2201E9: mov eax, dword ptr [edi + 0x8c8] */
    eax = U32((edi + 0x8C8u), 0);
    /* 2201EF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2201F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2201F2: call 0x21c6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C6A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2201F7: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2201FB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2201FE: mov ebp, 1 */
    ebp = 0x1u;
    /* 220203: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_220205: ;
    /* 220205: cmp eax, 0x50414444 */
    (void)lf_sub(&fl, eax, 0x50414444u, 0xFFFFFFFFu, 0x80000000u);
    /* 22020A: jne 0x220234 */
    if (CC_NE(fl)) goto L_220234;
    /* 22020C: cmp dword ptr [edi + 0x914], ebx */
    (void)lf_sub(&fl, U32((edi + 0x914u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220212: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 220218: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22021C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22021E: je 0x220229 */
    if (CC_E(fl)) goto L_220229;
    /* 220220: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 220223: jne 0x22057c */
    if (CC_NE(fl)) goto L_22057C;
L_220229: ;
    /* 220229: mov dword ptr [edi + 0x90c], ebx */
    U32((edi + 0x90Cu), 0) = (uint32_t)(ebx);
    /* 22022F: jmp 0x22057c */
    goto L_22057C;
L_220234: ;
    /* 220234: cmp eax, 0x5044454c */
    (void)lf_sub(&fl, eax, 0x5044454Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 220239: jne 0x220263 */
    if (CC_NE(fl)) goto L_220263;
    /* 22023B: cmp dword ptr [edi + 0x928], ebx */
    (void)lf_sub(&fl, U32((edi + 0x928u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220241: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 220247: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 22024B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22024D: je 0x220258 */
    if (CC_E(fl)) goto L_220258;
    /* 22024F: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 220252: jne 0x22057c */
    if (CC_NE(fl)) goto L_22057C;
L_220258: ;
    /* 220258: mov dword ptr [edi + 0x920], ebx */
    U32((edi + 0x920u), 0) = (uint32_t)(ebx);
    /* 22025E: jmp 0x22057c */
    goto L_22057C;
L_220263: ;
    /* 220263: cmp eax, 0x5244454c */
    (void)lf_sub(&fl, eax, 0x5244454Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 220268: je 0x220271 */
    if (CC_E(fl)) goto L_220271;
    /* 22026A: cmp eax, 0x5244454d */
    (void)lf_sub(&fl, eax, 0x5244454Du, 0xFFFFFFFFu, 0x80000000u);
    /* 22026F: jne 0x2202ae */
    if (CC_NE(fl)) goto L_2202AE;
L_220271: ;
    /* 220271: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220272: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 220275: mov ecx, 0x64656c75 */
    ecx = 0x64656C75u;
    /* 22027A: mov edx, esp */
    edx = esp;
    /* 22027C: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 22027E: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 220281: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 220285: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 220288: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 22028C: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 220290: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 220294: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 220297: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 22029B: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 22029E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22029F: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 2202A2: call 0x21dab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0021DAB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 2202A7: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 2202AB: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_2202AE: ;
    /* 2202AE: cmp eax, 0x52525350 */
    (void)lf_sub(&fl, eax, 0x52525350u, 0xFFFFFFFFu, 0x80000000u);
    /* 2202B3: jne 0x2202f3 */
    if (CC_NE(fl)) goto L_2202F3;
    /* 2202B5: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 2202B7: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2202BA: mov ecx, 0x696e7674 */
    ecx = 0x696E7674u;
    /* 2202BF: mov edx, esp */
    edx = esp;
    /* 2202C1: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 2202C3: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 2202C6: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 2202CA: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 2202CD: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 2202D1: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2202D5: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2202D9: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 2202DC: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 2202E0: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 2202E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2202E4: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 2202E7: call 0x21dab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0021DAB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 2202EC: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 2202F0: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_2202F3: ;
    /* 2202F3: cmp eax, 0x47525350 */
    (void)lf_sub(&fl, eax, 0x47525350u, 0xFFFFFFFFu, 0x80000000u);
    /* 2202F8: je 0x220301 */
    if (CC_E(fl)) goto L_220301;
    /* 2202FA: cmp eax, 0x4752564b */
    (void)lf_sub(&fl, eax, 0x4752564Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 2202FF: jne 0x22033f */
    if (CC_NE(fl)) goto L_22033F;
L_220301: ;
    /* 220301: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 220303: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 220306: mov ecx, 0x67696e76 */
    ecx = 0x67696E76u;
    /* 22030B: mov edx, esp */
    edx = esp;
    /* 22030D: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 22030F: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 220312: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 220316: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 220319: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 22031D: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 220321: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 220325: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 220328: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 22032C: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 22032F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220330: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 220333: call 0x21dab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0021DAB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 220338: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 22033C: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_22033F: ;
    /* 22033F: cmp eax, 0x47494e56 */
    (void)lf_sub(&fl, eax, 0x47494E56u, 0xFFFFFFFFu, 0x80000000u);
    /* 220344: jne 0x220384 */
    if (CC_NE(fl)) goto L_220384;
    /* 220346: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 220348: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22034B: mov ecx, 0x67696e76 */
    ecx = 0x67696E76u;
    /* 220350: mov edx, esp */
    edx = esp;
    /* 220352: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 220354: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 220357: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 22035B: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 22035E: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 220362: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 220366: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 22036A: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 22036D: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 220371: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 220374: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220375: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 220378: call 0x21dab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0021DAB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 22037D: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 220381: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_220384: ;
    /* 220384: cmp eax, 0x474e4f54 */
    (void)lf_sub(&fl, eax, 0x474E4F54u, 0xFFFFFFFFu, 0x80000000u);
    /* 220389: jne 0x2203a7 */
    if (CC_NE(fl)) goto L_2203A7;
    /* 22038B: mov eax, dword ptr [edi + 0x8c8] */
    eax = U32((edi + 0x8C8u), 0);
    /* 220391: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220393: je 0x22057c */
    if (CC_E(fl)) goto L_22057C;
    /* 220399: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22039A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22039B: call 0x21c6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C6A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2203A0: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2203A4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2203A7: ;
    /* 2203A7: cmp eax, 0x45505354 */
    (void)lf_sub(&fl, eax, 0x45505354u, 0xFFFFFFFFu, 0x80000000u);
    /* 2203AC: jne 0x2203ec */
    if (CC_NE(fl)) goto L_2203EC;
    /* 2203AE: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 2203B0: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2203B3: mov ecx, 0x65707374 */
    ecx = 0x65707374u;
    /* 2203B8: mov edx, esp */
    edx = esp;
    /* 2203BA: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 2203BC: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 2203BF: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 2203C3: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 2203C6: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 2203CA: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2203CE: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 2203D2: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 2203D5: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 2203D9: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 2203DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2203DD: mov dword ptr [edx + 0x14], ecx */
    U32((edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 2203E0: call 0x21dab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0021DAB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 2203E5: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 2203E9: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_2203EC: ;
    /* 2203EC: cmp eax, 0x45504754 */
    (void)lf_sub(&fl, eax, 0x45504754u, 0xFFFFFFFFu, 0x80000000u);
    /* 2203F1: jne 0x2204a3 */
    if (CC_NE(fl)) goto L_2204A3;
    /* 2203F7: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 2203FB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2203FC: push 0x370864 */
    esp -= 4;
    P_U32(esp, 0) = 0x370864u;
    /* 220401: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220402: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220407: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22040A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22040B: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220410: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220413: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 220416: jne 0x22049f */
    if (CC_NE(fl)) goto L_22049F;
    /* 22041C: cmp dword ptr [esp + 0x18], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220420: jne 0x22049f */
    if (CC_NE(fl)) goto L_22049F;
    /* 220422: mov eax, dword ptr [edi + 0x8c0] */
    eax = U32((edi + 0x8C0u), 0);
    /* 220428: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 22042C: and eax, 0xfffffeff */
    eax = lf_logic(&fl, eax & 0xFFFFFEFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 220431: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 220436: mov dword ptr [edi + 0x8c0], eax */
    U32((edi + 0x8C0u), 0) = (uint32_t)(eax);
    /* 22043C: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 220441: lea eax, [edi + 0x6c0] */
    eax = (edi + 0x6C0u);
    /* 220447: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220448: push 0x3703c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3703C8u;
    /* 22044D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22044E: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220453: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220456: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220457: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22045C: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 220460: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 220463: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 220468: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 22046A: lea edx, [esp + 0x74] */
    edx = (esp + 0x74u);
    /* 22046E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22046F: push 0x3708a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708A0u;
    /* 220474: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220475: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22047A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22047D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22047E: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 220483: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 220487: push 0x3b19b4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B19B4u;
    /* 22048C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22048D: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220492: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 220495: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220497: jne 0x22049f */
    if (CC_NE(fl)) goto L_22049F;
    /* 220499: or dword ptr [edi + 0x8c0], ebp */
    U32((edi + 0x8C0u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x8C0u), 0) | ebp, 0xFFFFFFFFu, 0x80000000u));
L_22049F: ;
    /* 22049F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_2204A3: ;
    /* 2204A3: cmp eax, 0x55534348 */
    (void)lf_sub(&fl, eax, 0x55534348u, 0xFFFFFFFFu, 0x80000000u);
    /* 2204A8: jne 0x220538 */
    if (CC_NE(fl)) goto L_220538;
    /* 2204AE: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 2204B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2204B3: push 0x370864 */
    esp -= 4;
    P_U32(esp, 0) = 0x370864u;
    /* 2204B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2204B9: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2204BE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2204C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2204C2: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2204C7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2204CA: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2204CD: jne 0x220534 */
    if (CC_NE(fl)) goto L_220534;
    /* 2204CF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2204D3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2204D5: je 0x220512 */
    if (CC_E(fl)) goto L_220512;
    /* 2204D7: cmp eax, 0x73757372 */
    (void)lf_sub(&fl, eax, 0x73757372u, 0xFFFFFFFFu, 0x80000000u);
    /* 2204DC: jne 0x2204e6 */
    if (CC_NE(fl)) goto L_2204E6;
    /* 2204DE: mov dword ptr [edi + 0x9c0], ebx */
    U32((edi + 0x9C0u), 0) = (uint32_t)(ebx);
    /* 2204E4: jmp 0x220534 */
    goto L_220534;
L_2204E6: ;
    /* 2204E6: mov eax, dword ptr [edi + 0x950] */
    eax = U32((edi + 0x950u), 0);
    /* 2204EC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2204EE: mov dword ptr [esp + 0x10], 0x75736572 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x75736572u);
    /* 2204F6: je 0x22050a */
    if (CC_E(fl)) goto L_22050A;
    /* 2204F8: mov ecx, dword ptr [edi + 0x94c] */
    ecx = U32((edi + 0x94Cu), 0);
    /* 2204FE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2204FF: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 220503: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220504: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220505: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 220507: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_22050A: ;
    /* 22050A: mov dword ptr [edi + 0x950], ebx */
    U32((edi + 0x950u), 0) = (uint32_t)(ebx);
    /* 220510: jmp 0x220534 */
    goto L_220534;
L_220512: ;
    /* 220512: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 220516: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220517: push 0x35c244 */
    esp -= 4;
    P_U32(esp, 0) = 0x35C244u;
    /* 22051C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22051D: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220522: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 220525: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220526: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22052B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22052E: mov dword ptr [edi + 0x9c0], eax */
    U32((edi + 0x9C0u), 0) = (uint32_t)(eax);
L_220534: ;
    /* 220534: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
L_220538: ;
    /* 220538: cmp eax, 0x55534552 */
    (void)lf_sub(&fl, eax, 0x55534552u, 0xFFFFFFFFu, 0x80000000u);
    /* 22053D: jne 0x22057c */
    if (CC_NE(fl)) goto L_22057C;
    /* 22053F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 220543: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 220546: mov ecx, esp */
    ecx = esp;
    /* 220548: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 22054A: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 22054E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 220551: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 220555: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 220558: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 22055C: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 22055F: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 220563: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* 220566: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220567: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 22056A: call 0x21df80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0021DF80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 22056F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 220572: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220574: jne 0x22057c */
    if (CC_NE(fl)) goto L_22057C;
    /* 220576: dec dword ptr [edi + 0x9c0] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x9C0u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x9C0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_22057C: ;
    /* 22057C: cmp dword ptr [edi + 0x9c0], ebx */
    (void)lf_sub(&fl, U32((edi + 0x9C0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220582: jne 0x2205ba */
    if (CC_NE(fl)) goto L_2205BA;
    /* 220584: mov eax, dword ptr [edi + 0x950] */
    eax = U32((edi + 0x950u), 0);
    /* 22058A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22058C: je 0x2205ba */
    if (CC_E(fl)) goto L_2205BA;
    /* 22058E: mov ecx, dword ptr [edi + 0x94c] */
    ecx = U32((edi + 0x94Cu), 0);
    /* 220594: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220595: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 220599: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22059A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22059B: mov dword ptr [esp + 0x1c], 0x75736572 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x75736572u);
    /* 2205A3: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 2205A7: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 2205AB: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 2205AF: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2205B1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2205B4: mov dword ptr [edi + 0x950], ebx */
    U32((edi + 0x950u), 0) = (uint32_t)(ebx);
L_2205BA: ;
    /* 2205BA: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 2205BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205BF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205C2: call 0x2220d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002220D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2205C7: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 2205CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205CC: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 2205CF: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 2205D3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205D4: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 2205D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205D9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2205DA: call 0x222010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00222010)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2205DF: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2205E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2205E4: jge 0x21fc50 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_21FC50; }
L_2205EA: ;
    /* 2205EA: cmp dword ptr [edi + 0xcf8], ebx */
    (void)lf_sub(&fl, U32((edi + 0xCF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2205F0: je 0x22060c */
    if (CC_E(fl)) goto L_22060C;
    /* 2205F2: cmp dword ptr [esp + 0x30], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x30u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2205F6: jne 0x22060c */
    if (CC_NE(fl)) goto L_22060C;
    /* 2205F8: mov eax, dword ptr [edi + 0x8c8] */
    eax = U32((edi + 0x8C8u), 0);
    /* 2205FE: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220600: je 0x22060c */
    if (CC_E(fl)) goto L_22060C;
    /* 220602: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220603: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220604: call 0x21c6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0021C6A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 220609: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_22060C: ;
    /* 22060C: cmp dword ptr [edi + 0x8d8], ebx */
    (void)lf_sub(&fl, U32((edi + 0x8D8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 220612: je 0x220657 */
    if (CC_E(fl)) goto L_220657;
    /* 220614: mov edx, dword ptr [edi + 0x8c8] */
    edx = U32((edi + 0x8C8u), 0);
    /* 22061A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22061B: call 0x21c6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021C6C0)(P_U32(esp, 0));
    /* 220620: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 220623: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 220625: jle 0x220657 */
    if (CC_LE(fl)) goto L_220657;
    /* 220627: mov ecx, dword ptr [edi + 0x8d4] */
    ecx = U32((edi + 0x8D4u), 0);
    /* 22062D: mov eax, dword ptr [edi + 0x8c8] */
    eax = U32((edi + 0x8C8u), 0);
    /* 220633: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220634: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 220638: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 220639: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22063A: mov dword ptr [esp + 0x1c], 0x726f7374 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x726F7374u);
    /* 220642: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 220646: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 22064A: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 22064E: call dword ptr [edi + 0x8d8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edi + 0x8D8u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 220654: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_220657: ;
    /* 220657: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 22065B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22065C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22065D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22065E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22065F: add esp, 0xc0 */
    esp = lf_add(&fl, esp, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 220665: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
