/* 0x001E6E20 — elevado automáticamente de 1086 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbNativeTextureRead [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DCCC0(void);
extern void fn_001DCD00(void);
extern void fn_001DD290(void);
extern void fn_001DEA90(void);
extern void fn_001DEAB0(void);
extern void fn_001DEAD0(void);
extern void fn_001DEB40(void);
extern void fn_001DEC30(void);
extern void fn_001DECC0(void);
extern void fn_001DEE50(void);
extern void fn_001E15C0(void);
extern void fn_001E30F0(void);
extern void fn_001E3170(void);
extern void fn_001E31E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E6E20(uint32_t a_s0)
{
    XB_COV(4678);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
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
    esp = lf_base + 560 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E6E20: ;
    /* 1E6E20: sub esp, 0x78 */
    esp = lf_sub(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E24: mov esi, dword ptr [esp + 0x80] */
    esi = P_U32((esp + 0x80u), 0);
    /* 1E6E2B: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1E6E2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E30: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1E6E34: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E35: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E6E37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E38: call 0x1e15c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E15C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E6E3D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E42: je 0x1e725a */
    if (CC_E(fl)) goto L_1E725A;
    /* 1E6E48: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E6E4C: cmp eax, 0x34000 */
    (void)lf_sub(&fl, eax, 0x34000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E51: jb 0x1e725a */
    if (CC_B(fl)) goto L_1E725A;
    /* 1E6E57: cmp eax, 0x36003 */
    (void)lf_sub(&fl, eax, 0x36003u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E5C: ja 0x1e725a */
    if (CC_A(fl)) goto L_1E725A;
    /* 1E6E62: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 1E6E64: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 1E6E68: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E69: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E6A: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E6E6F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E72: cmp eax, 0x48 */
    (void)lf_sub(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E75: jne 0x1e725a */
    if (CC_NE(fl)) goto L_1E725A;
    /* 1E6E7B: cmp dword ptr [esp + 0x34], 5 */
    (void)lf_sub(&fl, P_U32((esp + 0x34u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E80: jne 0x1e725a */
    if (CC_NE(fl)) goto L_1E725A;
    /* 1E6E86: cmp dword ptr [esp + 4], 0x34001 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x34001u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6E8E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E8F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E90: jae 0x1e6efe */
    if (CC_AE(fl)) goto L_1E6EFE;
    /* 1E6E92: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1E6E94: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1E6E98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6E9A: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E6E9F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6EA2: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6EA5: jne 0x1e702d */
    if (CC_NE(fl)) goto L_1E702D;
    /* 1E6EAB: mov cx, word ptr [esp + 0x1c] */
    SET_LO16(ecx, P_U16((esp + 0x1Cu), 0));
    /* 1E6EB0: mov ax, word ptr [esp + 0x26] */
    SET_LO16(eax, P_U16((esp + 0x26u), 0));
    /* 1E6EB5: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 1E6EB9: mov di, word ptr [esp + 0x20] */
    SET_LO16(edi, P_U16((esp + 0x20u), 0));
    /* 1E6EBE: mov si, word ptr [esp + 0x22] */
    SET_LO16(esi, P_U16((esp + 0x22u), 0));
    /* 1E6EC3: mov word ptr [esp + 0x2c], cx */
    P_U16((esp + 0x2Cu), 0) = (uint16_t)(LO16(ecx));
    /* 1E6EC8: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1E6ECC: mov dword ptr [esp + 0x28], ebp */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebp);
    /* 1E6ED0: mov word ptr [esp + 0x2e], 0 */
    P_U16((esp + 0x2Eu), 0) = (uint16_t)(0x0u);
    /* 1E6ED7: mov word ptr [esp + 0x30], di */
    P_U16((esp + 0x30u), 0) = (uint16_t)(LO16(edi));
    /* 1E6EDC: mov word ptr [esp + 0x32], si */
    P_U16((esp + 0x32u), 0) = (uint16_t)(LO16(esi));
    /* 1E6EE1: mov byte ptr [esp + 0x34], cl */
    P_U8((esp + 0x34u), 0) = (uint8_t)(LO8(ecx));
    /* 1E6EE5: mov byte ptr [esp + 0x35], ch */
    P_U8((esp + 0x35u), 0) = (uint8_t)(HI8(ecx));
    /* 1E6EE9: mov byte ptr [esp + 0x36], al */
    P_U8((esp + 0x36u), 0) = (uint8_t)(LO8(eax));
    /* 1E6EED: mov byte ptr [esp + 0x37], ah */
    P_U8((esp + 0x37u), 0) = (uint8_t)(HI8(eax));
    /* 1E6EF1: mov dword ptr [esp + 0x38], 0 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x0u);
    /* 1E6EF9: jmp 0x1e6fde */
    goto L_1E6FDE;
L_1E6EFE: ;
    /* 1E6EFE: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1E6F00: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 1E6F04: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F06: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E6F0B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F0E: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F11: jne 0x1e702d */
    if (CC_NE(fl)) goto L_1E702D;
    /* 1E6F17: cmp word ptr [esp + 0x2e], 0 */
    (void)lf_sub(&fl, P_U16((esp + 0x2Eu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1E6F1D: je 0x1e6fc8 */
    if (CC_E(fl)) goto L_1E6FC8;
    /* 1E6F23: movzx eax, byte ptr [esp + 0x36] */
    eax = P_U8((esp + 0x36u), 0);
    /* 1E6F28: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 1E6F2C: movzx ecx, byte ptr [esp + 0x34] */
    ecx = P_U8((esp + 0x34u), 0);
    /* 1E6F31: movzx edx, word ptr [esp + 0x32] */
    edx = P_U16((esp + 0x32u), 0);
    /* 1E6F36: or eax, 0x80 */
    eax = lf_logic(&fl, eax | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F3B: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F3D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F3E: movzx eax, word ptr [esp + 0x34] */
    eax = P_U16((esp + 0x34u), 0);
    /* 1E6F43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F44: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F46: call 0x1dec30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001DEC30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E6F4B: mov esi, eax */
    esi = eax;
    /* 1E6F4D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F50: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F52: je 0x1e702d */
    if (CC_E(fl)) goto L_1E702D;
    /* 1E6F58: mov al, byte ptr [esp + 0x37] */
    SET_LO8(eax, P_U8((esp + 0x37u), 0));
    /* 1E6F5C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E6F5E: je 0x1e6f6c */
    if (CC_E(fl)) goto L_1E6F6C;
    /* 1E6F60: movzx ecx, byte ptr [esp + 0x35] */
    ecx = P_U8((esp + 0x35u), 0);
    /* 1E6F65: movzx edx, al */
    edx = LO8(eax);
    /* 1E6F68: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F69: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F6A: jmp 0x1e6fa0 */
    goto L_1E6FA0;
L_1E6F6C: ;
    /* 1E6F6C: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1E6F70: test ah, 0x60 */
    (void)lf_logic(&fl, HI8(eax) & 0x60u, 0xFFu, 0x80u);
    /* 1E6F73: je 0x1e6f7c */
    if (CC_E(fl)) goto L_1E6F7C;
    /* 1E6F75: mov eax, 0xb */
    eax = 0xBu;
    /* 1E6F7A: jmp 0x1e6f99 */
    goto L_1E6F99;
L_1E6F7C: ;
    /* 1E6F7C: mov dl, byte ptr [esp + 0x36] */
    SET_LO8(edx, P_U8((esp + 0x36u), 0));
    /* 1E6F80: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F82: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E6F84: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 1E6F87: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F8A: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F8D: imul ecx, ecx, 0xb */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xBu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E6F90: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6F92: mov eax, dword ptr [ecx*4 + 0x36d340] */
    eax = U32((ecx * 4 + 0x36D340u), 0);
L_1E6F99: ;
    /* 1E6F99: movzx edx, byte ptr [esp + 0x35] */
    edx = P_U8((esp + 0x35u), 0);
    /* 1E6F9E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6F9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1E6FA0: ;
    /* 1E6FA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6FA1: call 0x1dcd00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DCD00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1E6FA6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6FA9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6FAB: jne 0x1e6fbf */
    if (CC_NE(fl)) goto L_1E6FBF;
    /* 1E6FAD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6FAE: call 0x1dead0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAD0)(P_U32(esp, 0));
    /* 1E6FB3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6FB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E6FB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E6FB8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6FBA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E6FBB: add esp, 0x78 */
    esp = lf_add(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6FBE: ret  */
    goto Lret;
L_1E6FBF: ;
    /* 1E6FBF: and byte ptr [esi + 0x21], 0x7f */
    U8((esi + 0x21u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x21u), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 1E6FC3: jmp 0x1e704d */
    goto L_1E704D;
L_1E6FC8: ;
    /* 1E6FC8: mov al, byte ptr [esp + 0x36] */
    SET_LO8(eax, P_U8((esp + 0x36u), 0));
    /* 1E6FCC: mov cl, byte ptr [esp + 0x34] */
    SET_LO8(ecx, P_U8((esp + 0x34u), 0));
    /* 1E6FD0: mov si, word ptr [esp + 0x32] */
    SET_LO16(esi, P_U16((esp + 0x32u), 0));
    /* 1E6FD5: mov di, word ptr [esp + 0x30] */
    SET_LO16(edi, P_U16((esp + 0x30u), 0));
    /* 1E6FDA: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
L_1E6FDE: ;
    /* 1E6FDE: mov dl, byte ptr [esp + 0x37] */
    SET_LO8(edx, P_U8((esp + 0x37u), 0));
    /* 1E6FE2: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E6FE4: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 1E6FE7: movzx eax, al */
    eax = LO8(eax);
    /* 1E6FEA: movzx edx, si */
    edx = LO16(esi);
    /* 1E6FED: je 0x1e7036 */
    if (CC_E(fl)) goto L_1E7036;
    /* 1E6FEF: or eax, 0x80 */
    eax = lf_logic(&fl, eax | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6FF4: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E6FF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6FF7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6FF8: movzx eax, di */
    eax = LO16(edi);
    /* 1E6FFB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6FFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E6FFD: call 0x1dec30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001DEC30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E7002: mov esi, eax */
    esi = eax;
    /* 1E7004: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7007: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7009: je 0x1e702d */
    if (CC_E(fl)) goto L_1E702D;
    /* 1E700B: movzx ecx, byte ptr [esp + 0x35] */
    ecx = P_U8((esp + 0x35u), 0);
    /* 1E7010: movzx edx, byte ptr [esp + 0x37] */
    edx = P_U8((esp + 0x37u), 0);
    /* 1E7015: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7016: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7017: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7018: call 0x1dccc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DCCC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1E701D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7020: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7022: jne 0x1e6fbf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E6FBF; }
    /* 1E7024: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7025: call 0x1dead0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAD0)(P_U32(esp, 0));
    /* 1E702A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E702D: ;
    /* 1E702D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E702E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E702F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7031: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7032: add esp, 0x78 */
    esp = lf_add(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7035: ret  */
    goto Lret;
L_1E7036: ;
    /* 1E7036: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7038: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7039: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E703A: movzx eax, di */
    eax = LO16(edi);
    /* 1E703D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E703E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E703F: call 0x1dec30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001DEC30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E7044: mov esi, eax */
    esi = eax;
    /* 1E7046: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7049: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E704B: je 0x1e702d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1E702D; }
L_1E704D: ;
    /* 1E704D: mov ecx, dword ptr [0x759648] */
    ecx = U32(0x00759648u, 0);
    /* 1E7053: mov dl, byte ptr [esp + 0x37] */
    SET_LO8(edx, P_U8((esp + 0x37u), 0));
    /* 1E7057: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7058: lea ebx, [esi + ecx] */
    ebx = (esi + ecx);
    /* 1E705B: mov byte ptr [ebx + 0x11], dl */
    U8((ebx + 0x11u), 0) = (uint8_t)(LO8(edx));
    /* 1E705E: mov al, byte ptr [esp + 0x30] */
    SET_LO8(eax, P_U8((esp + 0x30u), 0));
    /* 1E7062: mov byte ptr [ebx + 0x12], al */
    U8((ebx + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 1E7065: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1E7069: test ah, 0x40 */
    (void)lf_logic(&fl, HI8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 1E706C: je 0x1e70a2 */
    if (CC_E(fl)) goto L_1E70A2;
    /* 1E706E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E7070: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7071: call 0x1deb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DEB40)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E7076: mov ebp, dword ptr [esp + 0x94] */
    ebp = P_U32((esp + 0x94u), 0);
    /* 1E707D: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1E7082: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7083: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7084: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E7089: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E708C: cmp eax, 0x80 */
    (void)lf_sub(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7091: jne 0x1e71e6 */
    if (CC_NE(fl)) goto L_1E71E6;
    /* 1E7097: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7098: call 0x1deab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAB0)(P_U32(esp, 0));
    /* 1E709D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E70A0: jmp 0x1e70e0 */
    goto L_1E70E0;
L_1E70A2: ;
    /* 1E70A2: test ah, 0x20 */
    (void)lf_logic(&fl, HI8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 1E70A5: je 0x1e70d9 */
    if (CC_E(fl)) goto L_1E70D9;
    /* 1E70A7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E70A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E70AA: call 0x1deb40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DEB40)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E70AF: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
    /* 1E70B6: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 1E70BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E70BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E70BD: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E70C2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E70C5: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E70CA: jne 0x1e71e6 */
    if (CC_NE(fl)) goto L_1E71E6;
    /* 1E70D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E70D1: call 0x1deab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAB0)(P_U32(esp, 0));
    /* 1E70D6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E70D9: ;
    /* 1E70D9: mov ebp, dword ptr [esp + 0x8c] */
    ebp = P_U32((esp + 0x8Cu), 0);
L_1E70E0: ;
    /* 1E70E0: mov al, byte ptr [ebx + 0x14] */
    SET_LO8(eax, U8((ebx + 0x14u), 0));
    /* 1E70E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E70E5: je 0x1e7153 */
    if (CC_E(fl)) goto L_1E7153;
    /* 1E70E7: mov byte ptr [ebx + 0x15], 0 */
    U8((ebx + 0x15u), 0) = (uint8_t)(0x0u);
    /* 1E70EB: jmp 0x1e70f0 */
    goto L_1E70F0;
L_1E70F0: ;
    /* 1E70F0: mov al, byte ptr [esp + 0x39] */
    SET_LO8(eax, P_U8((esp + 0x39u), 0));
    /* 1E70F4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E70F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E70F8: jbe 0x1e713f */
    if (CC_BE(fl)) goto L_1E713F;
    /* 1E70FA: lea ebx, [ebx] */
    ebx = (ebx);
L_1E7100: ;
    /* 1E7100: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7101: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7102: call 0x1dd290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DD290)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E7107: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1E7109: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E710A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E710B: mov ebp, eax */
    ebp = eax;
    /* 1E710D: call 0x1decc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001DECC0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 1E7112: mov edx, dword ptr [esp + 0xa0] */
    edx = P_U32((esp + 0xA0u), 0);
    /* 1E7119: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E711A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E711B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E711C: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E7121: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7124: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7126: je 0x1e71e6 */
    if (CC_E(fl)) goto L_1E71E6;
    /* 1E712C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E712D: call 0x1dea90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEA90)(P_U32(esp, 0));
    /* 1E7132: movzx eax, byte ptr [esp + 0x3d] */
    eax = P_U8((esp + 0x3Du), 0);
    /* 1E7137: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E713A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E713B: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E713D: jl 0x1e7100 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E7100; }
L_1E713F: ;
    /* 1E713F: mov cl, byte ptr [ebx + 0x15] */
    SET_LO8(ecx, U8((ebx + 0x15u), 0));
    /* 1E7142: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1E7144: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 1E7146: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 1E7148: mov byte ptr [ebx + 0x15], cl */
    U8((ebx + 0x15u), 0) = (uint8_t)(LO8(ecx));
    /* 1E714B: jb 0x1e70f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E70F0; }
    /* 1E714D: mov byte ptr [ebx + 0x15], 0 */
    U8((ebx + 0x15u), 0) = (uint8_t)(0x0u);
    /* 1E7151: jmp 0x1e71ce */
    goto L_1E71CE;
L_1E7153: ;
    /* 1E7153: cmp dword ptr [esp + 0x10], 0x34001 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x34001u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E715B: jae 0x1e71ac */
    if (CC_AE(fl)) goto L_1E71AC;
    /* 1E715D: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1E715F: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1E7162: mov al, byte ptr [esp + 0x39] */
    SET_LO8(eax, P_U8((esp + 0x39u), 0));
    /* 1E7166: or edi, 0x80000000 */
    edi = lf_logic(&fl, edi | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E716C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E716E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E7170: jbe 0x1e71ce */
    if (CC_BE(fl)) goto L_1E71CE;
L_1E7172: ;
    /* 1E7172: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1E7174: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1E7178: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7179: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E717A: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E717F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7182: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7185: jne 0x1e71e6 */
    if (CC_NE(fl)) goto L_1E71E6;
    /* 1E7187: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E718B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E718C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E718D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E718E: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E7193: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1E7197: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E719A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E719C: jne 0x1e71e6 */
    if (CC_NE(fl)) goto L_1E71E6;
    /* 1E719E: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71A0: movzx ecx, byte ptr [esp + 0x39] */
    ecx = P_U8((esp + 0x39u), 0);
    /* 1E71A5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E71A6: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71A8: jb 0x1e7172 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E7172; }
    /* 1E71AA: jmp 0x1e71ce */
    goto L_1E71CE;
L_1E71AC: ;
    /* 1E71AC: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1E71AE: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 1E71B2: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1E71B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E71B6: or ecx, 0x80000000 */
    ecx = lf_logic(&fl, ecx | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E71BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E71BE: call 0x1dee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_001DEE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 1E71C3: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 1E71C7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71CA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71CC: jne 0x1e71e6 */
    if (CC_NE(fl)) goto L_1E71E6;
L_1E71CE: ;
    /* 1E71CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E71CF: call 0x1e30f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E30F0)(P_U32(esp, 0));
    /* 1E71D4: mov edi, eax */
    edi = eax;
    /* 1E71D6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71D9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71DB: jne 0x1e71f0 */
    if (CC_NE(fl)) goto L_1E71F0;
    /* 1E71DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E71DE: call 0x1dead0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DEAD0)(P_U32(esp, 0));
    /* 1E71E3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E71E6: ;
    /* 1E71E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E71E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E71E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E71E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E71EC: add esp, 0x78 */
    esp = lf_add(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E71EF: ret  */
    goto Lret;
L_1E71F0: ;
    /* 1E71F0: mov dl, byte ptr [esp + 0x44] */
    SET_LO8(edx, P_U8((esp + 0x44u), 0));
    /* 1E71F4: mov byte ptr [edi + 0x50], dl */
    U8((edi + 0x50u), 0) = (uint8_t)(LO8(edx));
    /* 1E71F7: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 1E71FB: mov ebp, dword ptr [edi + 0x50] */
    ebp = U32((edi + 0x50u), 0);
    /* 1E71FE: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7201: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7204: xor eax, ebp */
    eax = lf_logic(&fl, eax ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7206: and eax, 0xf00 */
    eax = lf_logic(&fl, eax & 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E720B: mov esi, ebp */
    esi = ebp;
    /* 1E720D: xor esi, eax */
    esi = lf_logic(&fl, esi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E720F: mov dword ptr [edi + 0x50], esi */
    U32((edi + 0x50u), 0) = (uint32_t)(esi);
    /* 1E7212: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 1E7216: sar ecx, 0xc */
    ecx = lf_sar(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7219: shl ecx, 0xc */
    ecx = lf_shl(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E721C: mov eax, esi */
    eax = esi;
    /* 1E721E: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7220: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 1E7224: and ecx, 0xf000 */
    ecx = lf_logic(&fl, ecx & 0xF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E722A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E722B: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E722D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E722E: mov dword ptr [edi + 0x50], ecx */
    U32((edi + 0x50u), 0) = (uint32_t)(ecx);
    /* 1E7231: call 0x1e3170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E3170)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E7236: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 1E723A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E723B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E723C: call 0x1e31e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E31E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E7241: mov ecx, dword ptr [esp + 0xa0] */
    ecx = P_U32((esp + 0xA0u), 0);
    /* 1E7248: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E724B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E724C: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 1E724E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E724F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E7250: mov eax, 1 */
    eax = 0x1u;
    /* 1E7255: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E7256: add esp, 0x78 */
    esp = lf_add(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7259: ret  */
    goto Lret;
L_1E725A: ;
    /* 1E725A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E725C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E725D: add esp, 0x78 */
    esp = lf_add(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7260: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
