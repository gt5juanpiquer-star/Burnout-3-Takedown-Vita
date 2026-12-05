/* 0x000A6C10 — elevado automáticamente de 1469 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_00090EB0(void);
extern void fn_000A7240(void);
extern void fn_000CC140(void);
extern void fn_000CC160(void);
extern void fn_000D0540(void);
extern void fn_000D07C0(void);
extern void fn_000D0830(void);
extern void fn_000D0950(void);
extern void fn_000D0A00(void);
extern void fn_000D0AA0(void);
extern void fn_000D0AC0(void);
extern void fn_000D61A0(void);
extern void fn_000F1560(void);
extern void fn_00104C00(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
extern void fn_001B3000(void);
extern void fn_001BDAB0(void);
extern void fn_001BDBF0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000A6C10(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(2349);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 52;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_A6C10: ;
    /* A6C10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6C11: mov ebp, esp */
    ebp = esp;
    /* A6C13: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* A6C16: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6C17: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6C18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6C19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6C1A: mov ebp, ecx */
    ebp = ecx;
    /* A6C1C: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A6C23: jne 0xa71c5 */
    if (CC_NE(fl)) goto L_A71C5;
    /* A6C29: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* A6C2C: mov edi, 3 */
    edi = 0x3u;
    /* A6C31: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* A6C33: ja 0xa71c5 */
    if (CC_A(fl)) goto L_A71C5;
    /* A6C39: jmp dword ptr [eax*4 + 0xa71d0] */
    switch (eax) {
    case 0: goto L_A6C40;
    case 1: goto L_A6E40;
    case 2: goto L_A700A;
    case 3: goto L_A7082;
    default: goto Lret;
    }
L_A6C40: ;
    /* A6C40: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6C42: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A6C47: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A6C4C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6C4E: je 0xa6cd7 */
    if (CC_E(fl)) goto L_A6CD7;
    /* A6C54: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A6C59: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* A6C5E: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A6C63: call 0xd0a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0A00)(eax);
    /* A6C68: mov ebx, 1 */
    ebx = 0x1u;
    /* A6C6D: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* A6C70: mov eax, dword ptr [0x550dc4] */
    eax = U32(0x00550DC4u, 0);
    /* A6C75: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A6C78: mov ebp, dword ptr [0x550e58] */
    ebp = U32(0x00550E58u, 0);
    /* A6C7E: movss xmm5, dword ptr [0x550e70] */
    xm5.u[0] = U32(0x00550E70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* A6C86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6C88: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* A6C8A: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A6C8D: push 0x550db4 */
    esp -= 4;
    P_U32(esp, 0) = 0x550DB4u;
    /* A6C92: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A6C97: mov ecx, dword ptr [0x550dc4] */
    ecx = U32(0x00550DC4u, 0);
    /* A6C9D: mov byte ptr [ecx + 0xc], bl */
    U8((ecx + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* A6CA0: mov eax, dword ptr [0x550e58] */
    eax = U32(0x00550E58u, 0);
    /* A6CA5: movss xmm5, dword ptr [0x550e70] */
    xm5.u[0] = U32(0x00550E70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* A6CAD: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A6CAF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6CB0: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A6CB3: push 0x550db4 */
    esp -= 4;
    P_U32(esp, 0) = 0x550DB4u;
    /* A6CB8: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A6CBD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6CBE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6CC0: push 0x141 */
    esp -= 4;
    P_U32(esp, 0) = 0x141u;
    /* A6CC5: mov esi, 0x551070 */
    esi = 0x551070u;
    /* A6CCA: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6CCF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6CD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6CD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6CD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6CD3: mov esp, ebp */
    esp = ebp;
    /* A6CD5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6CD6: ret  */
    goto Lret;
L_A6CD7: ;
    /* A6CD7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6CD9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6CDE: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A6CE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6CE5: je 0xa6cf2 */
    if (CC_E(fl)) goto L_A6CF2;
    /* A6CE7: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
    /* A6CED: jmp 0xa6ef5 */
    goto L_A6EF5;
L_A6CF2: ;
    /* A6CF2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6CF4: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6CF9: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A6CFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6D00: jne 0xa6eeb */
    if (CC_NE(fl)) goto L_A6EEB;
    /* A6D06: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6D0B: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A6D10: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6D12: je 0xa6da0 */
    if (CC_E(fl)) goto L_A6DA0;
    /* A6D18: lea ecx, [ebp + 0x14] */
    ecx = (ebp + 0x14u);
    /* A6D1B: call 0xcc140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC140)(ecx);
    /* A6D20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6D22: je 0xa6da0 */
    if (CC_E(fl)) goto L_A6DA0;
    /* A6D24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6D25: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6D27: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A6D29: mov esi, 0x551070 */
    esi = 0x551070u;
    /* A6D2E: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6D33: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* A6D38: call 0xd07c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D07C0)(ecx);
    /* A6D3D: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* A6D40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A6D42: je 0xa6d55 */
    if (CC_E(fl)) goto L_A6D55;
    /* A6D44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6D45: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* A6D4B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A6D4E: mov dword ptr [ebp + 0x20], 0 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x0u);
L_A6D55: ;
    /* A6D55: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A6D5B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A6D5E: mov ecx, dword ptr [eax + 0x2e0] */
    ecx = U32((eax + 0x2E0u), 0);
    /* A6D64: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* A6D66: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6D67: push 0x405b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x405B88u;
    /* A6D6C: mov ebx, 0x405b80 */
    ebx = 0x405B80u;
    /* A6D71: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* A6D76: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6D7B: mov eax, edi */
    eax = edi;
    /* A6D7D: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* A6D82: mov word ptr [ebp + 0x18], 0 */
    U16((ebp + 0x18u), 0) = (uint16_t)(0x0u);
    /* A6D88: mov word ptr [ebp + 0x1a], ax */
    U16((ebp + 0x1Au), 0) = (uint16_t)(LO16(eax));
    /* A6D8C: call 0xa7240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A7240)();
    /* A6D91: mov dword ptr [ebp + 0x28], 2 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x2u);
    /* A6D98: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6D99: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6D9A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6D9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6D9C: mov esp, ebp */
    esp = ebp;
    /* A6D9E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6D9F: ret  */
    goto Lret;
L_A6DA0: ;
    /* A6DA0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6DA2: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6DA7: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A6DAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6DAE: je 0xa71c5 */
    if (CC_E(fl)) goto L_A71C5;
    /* A6DB4: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* A6DB7: call 0xcc160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    /* A6DBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6DBE: je 0xa71c5 */
    if (CC_E(fl)) goto L_A71C5;
    /* A6DC4: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* A6DC9: call 0xd07c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D07C0)(ecx);
    /* A6DCE: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* A6DD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A6DD3: je 0xa6de6 */
    if (CC_E(fl)) goto L_A6DE6;
    /* A6DD5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6DD6: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* A6DDC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A6DDF: mov dword ptr [ebp + 0x20], 0 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x0u);
L_A6DE6: ;
    /* A6DE6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6DE7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6DE9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A6DEB: mov esi, 0x551070 */
    esi = 0x551070u;
    /* A6DF0: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6DF5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A6DFB: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A6DFE: mov ecx, dword ptr [eax + 0x2fe0] */
    ecx = U32((eax + 0x2FE0u), 0);
    /* A6E04: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* A6E06: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6E07: push 0x405b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x405B88u;
    /* A6E0C: mov ebx, 0x405b80 */
    ebx = 0x405B80u;
    /* A6E11: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* A6E16: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6E1B: mov eax, edi */
    eax = edi;
    /* A6E1D: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* A6E22: mov word ptr [ebp + 0x18], 0 */
    U16((ebp + 0x18u), 0) = (uint16_t)(0x0u);
    /* A6E28: mov word ptr [ebp + 0x1a], ax */
    U16((ebp + 0x1Au), 0) = (uint16_t)(LO16(eax));
    /* A6E2C: call 0x90eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00090EB0)();
    /* A6E31: mov dword ptr [ebp + 0x28], 3 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x3u);
    /* A6E38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6E39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6E3A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6E3B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6E3C: mov esp, ebp */
    esp = ebp;
    /* A6E3E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6E3F: ret  */
    goto Lret;
L_A6E40: ;
    /* A6E40: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6E42: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6E47: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A6E4C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6E4E: je 0xa6ed7 */
    if (CC_E(fl)) goto L_A6ED7;
    /* A6E54: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A6E59: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* A6E5E: mov esi, 0x554d60 */
    esi = 0x554D60u;
    /* A6E63: call 0xd0aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AA0)(esi);
    /* A6E68: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6E69: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A6E6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6E6C: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A6E71: mov esi, 0x551070 */
    esi = 0x551070u;
    /* A6E76: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* A6E79: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6E7E: mov edx, dword ptr [0x550dc4] */
    edx = U32(0x00550DC4u, 0);
    /* A6E84: mov byte ptr [edx + 4], bl */
    U8((edx + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A6E87: mov eax, dword ptr [0x550e58] */
    eax = U32(0x00550E58u, 0);
    /* A6E8C: movss xmm5, dword ptr [0x550e70] */
    xm5.u[0] = U32(0x00550E70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* A6E94: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A6E96: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6E97: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A6E9A: push 0x550db4 */
    esp -= 4;
    P_U32(esp, 0) = 0x550DB4u;
    /* A6E9F: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A6EA4: mov eax, dword ptr [0x550dc4] */
    eax = U32(0x00550DC4u, 0);
    /* A6EA9: mov byte ptr [eax + 0xc], bl */
    U8((eax + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* A6EAC: mov esi, dword ptr [0x550e58] */
    esi = U32(0x00550E58u, 0);
    /* A6EB2: movss xmm5, dword ptr [0x550e70] */
    xm5.u[0] = U32(0x00550E70u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* A6EBA: mov ebx, 1 */
    ebx = 0x1u;
    /* A6EBF: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A6EC1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6EC2: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A6EC5: push 0x550db4 */
    esp -= 4;
    P_U32(esp, 0) = 0x550DB4u;
    /* A6ECA: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A6ECF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6ED0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6ED1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6ED2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6ED3: mov esp, ebp */
    esp = ebp;
    /* A6ED5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6ED6: ret  */
    goto Lret;
L_A6ED7: ;
    /* A6ED7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6ED9: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6EDE: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A6EE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6EE5: je 0xa6f88 */
    if (CC_E(fl)) goto L_A6F88;
L_A6EEB: ;
    /* A6EEB: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
L_A6EF5: ;
    /* A6EF5: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* A6EFA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6EFC: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A6F04: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* A6F0B: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A6F13: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* A6F1D: jne 0xa71c5 */
    if (CC_NE(fl)) goto L_A71C5;
    /* A6F23: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A6F28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6F2A: mov ebx, 1 */
    ebx = 0x1u;
    /* A6F2F: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* A6F35: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6F37: je 0xa6f60 */
    if (CC_E(fl)) goto L_A6F60;
    /* A6F39: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A6F3E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6F3F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A6F44: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A6F49: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A6F4E: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A6F53: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A6F58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6F59: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6F5A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6F5B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6F5C: mov esp, ebp */
    esp = ebp;
    /* A6F5E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6F5F: ret  */
    goto Lret;
L_A6F60: ;
    /* A6F60: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A6F65: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6F67: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A6F6C: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A6F71: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A6F76: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A6F7B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A6F80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6F81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6F82: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6F83: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6F84: mov esp, ebp */
    esp = ebp;
    /* A6F86: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6F87: ret  */
    goto Lret;
L_A6F88: ;
    /* A6F88: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6F8A: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6F8F: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A6F94: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6F96: je 0xa6fc5 */
    if (CC_E(fl)) goto L_A6FC5;
    /* A6F98: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* A6F9D: call 0xd0950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0950)(ecx);
    /* A6FA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6FA4: je 0xa6fc5 */
    if (CC_E(fl)) goto L_A6FC5;
    /* A6FA6: movzx esi, word ptr [ebp + 0x18] */
    esi = U16((ebp + 0x18u), 0);
    /* A6FAA: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A6FAF: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* A6FB4: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6FB5: mov word ptr [ebp + 0x18], si */
    U16((ebp + 0x18u), 0) = (uint16_t)(LO16(esi));
    /* A6FB9: mov word ptr [ebp + 0x1a], ax */
    U16((ebp + 0x1Au), 0) = (uint16_t)(LO16(eax));
    /* A6FBD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6FBE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6FBF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6FC0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6FC1: mov esp, ebp */
    esp = ebp;
    /* A6FC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6FC4: ret  */
    goto Lret;
L_A6FC5: ;
    /* A6FC5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6FC7: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6FCC: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A6FD1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6FD3: je 0xa71c5 */
    if (CC_E(fl)) goto L_A71C5;
    /* A6FD9: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A6FDE: call 0xd0830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0830)(eax);
    /* A6FE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6FE5: je 0xa71c5 */
    if (CC_E(fl)) goto L_A71C5;
    /* A6FEB: movzx esi, word ptr [ebp + 0x18] */
    esi = U16((ebp + 0x18u), 0);
    /* A6FEF: mov eax, 0x554d60 */
    eax = 0x554D60u;
    /* A6FF4: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* A6FF9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6FFA: mov word ptr [ebp + 0x18], si */
    U16((ebp + 0x18u), 0) = (uint16_t)(LO16(esi));
    /* A6FFE: mov word ptr [ebp + 0x1a], ax */
    U16((ebp + 0x1Au), 0) = (uint16_t)(LO16(eax));
    /* A7002: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7003: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7004: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7005: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7006: mov esp, ebp */
    esp = ebp;
    /* A7008: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7009: ret  */
    goto Lret;
L_A700A: ;
    /* A700A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A700C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7011: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A7016: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7018: jne 0xa7096 */
    if (CC_NE(fl)) goto L_A7096;
    /* A701A: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A701F: call 0x1bdab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDAB0)(esi);
    /* A7024: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A7026: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A7028: je 0xa71c5 */
    if (CC_E(fl)) goto L_A71C5;
    /* A702E: jge 0xa7044 */
    if (CC_GE(fl)) goto L_A7044;
L_A7030: ;
    /* A7030: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A7036: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A7039: mov esi, dword ptr [edx + 0xf2c] */
    esi = U32((edx + 0xF2Cu), 0);
    /* A703F: jmp 0xa7173 */
    goto L_A7173;
L_A7044: ;
    /* A7044: mov ecx, dword ptr [0x57c574] */
    ecx = U32(0x0057C574u, 0);
    /* A704A: mov edx, ecx */
    edx = ecx;
    /* A704C: mov dword ptr [ebp + 0x1c], ecx */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* A704F: mov byte ptr [edx + eax - 1], bl */
    U8((edx + eax + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* A7053: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* A7056: cmp byte ptr [ecx], bl */
    (void)lf_sub(&fl, U8((ecx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* A7058: jne 0xa706e */
    if (CC_NE(fl)) goto L_A706E;
L_A705A: ;
    /* A705A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A7060: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A7063: mov esi, dword ptr [eax + 0xf2c] */
    esi = U32((eax + 0xF2Cu), 0);
    /* A7069: jmp 0xa7173 */
    goto L_A7173;
L_A706E: ;
    /* A706E: lea esi, [eax + eax + 2] */
    esi = (eax + eax + 0x2u);
    /* A7072: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7073: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7074: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* A707A: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* A707D: jmp 0xa7164 */
    goto L_A7164;
L_A7082: ;
    /* A7082: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A7084: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A7089: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A708E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A7090: je 0xa711a */
    if (CC_E(fl)) goto L_A711A;
L_A7096: ;
    /* A7096: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* A709B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A709D: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A70A5: mov dword ptr [0x557e28], edi */
    U32(0x00557E28u, 0) = (uint32_t)(edi);
    /* A70AB: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* A70B2: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A70BA: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* A70C4: jne 0xa71bb */
    if (CC_NE(fl)) goto L_A71BB;
    /* A70CA: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A70CF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A70D1: mov ebx, 1 */
    ebx = 0x1u;
    /* A70D6: mov byte ptr [0x411942], bl */
    U8(0x00411942u, 0) = (uint8_t)(LO8(ebx));
    /* A70DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A70DE: je 0xa70e8 */
    if (CC_E(fl)) goto L_A70E8;
    /* A70E0: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* A70E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A70E6: jmp 0xa70ef */
    goto L_A70EF;
L_A70E8: ;
    /* A70E8: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* A70ED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_A70EF: ;
    /* A70EF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A70F4: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* A70F9: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* A70FE: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* A7103: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A7108: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A710D: call 0x1bdbf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDBF0)(esi);
    /* A7112: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A7113: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A7114: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7115: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7116: mov esp, ebp */
    esp = ebp;
    /* A7118: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7119: ret  */
    goto Lret;
L_A711A: ;
    /* A711A: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A711F: call 0x1bdab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDAB0)(esi);
    /* A7124: mov esi, eax */
    esi = eax;
    /* A7126: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A7128: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A712A: je 0xa71c5 */
    if (CC_E(fl)) goto L_A71C5;
    /* A7130: jl 0xa7030 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_A7030; }
    /* A7136: mov eax, dword ptr [0x57c574] */
    eax = U32(0x0057C574u, 0);
    /* A713B: mov ecx, eax */
    ecx = eax;
    /* A713D: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* A7140: mov byte ptr [ecx + esi - 1], bl */
    U8((ecx + esi + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* A7144: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* A7147: cmp byte ptr [eax], bl */
    (void)lf_sub(&fl, U8((eax), 0), LO8(ebx), 0xFFu, 0x80u);
    /* A7149: je 0xa705a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A705A; }
    /* A714F: call 0x104c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C00)(eax);
    /* A7154: lea esi, [esi + esi + 2] */
    esi = (esi + esi + 0x2u);
    /* A7158: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7159: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A715A: mov edi, eax */
    edi = eax;
    /* A715C: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* A7162: mov edx, edi */
    edx = edi;
L_A7164: ;
    /* A7164: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7165: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* A7168: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A716D: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* A7170: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_A7173: ;
    /* A7173: mov ecx, 0x554d60 */
    ecx = 0x554D60u;
    /* A7178: mov dword ptr [ebp + 0x28], ebx */
    U32((ebp + 0x28u), 0) = (uint32_t)(ebx);
    /* A717B: call 0xd07c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D07C0)(ecx);
    /* A7180: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* A7182: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7183: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* A7188: mov ebx, 0x405b80 */
    ebx = 0x405B80u;
    /* A718D: push 0x405b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x405B88u;
    /* A7192: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A7197: mov eax, edi */
    eax = edi;
    /* A7199: call 0xd0ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D0AC0)(eax);
    /* A719E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A71A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A71A2: mov word ptr [ebp + 0x1a], ax */
    U16((ebp + 0x1Au), 0) = (uint16_t)(LO16(eax));
    /* A71A6: mov esi, 0x551070 */
    esi = 0x551070u;
    /* A71AB: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A71B0: mov word ptr [ebp + 0x18], 0 */
    U16((ebp + 0x18u), 0) = (uint16_t)(0x0u);
    /* A71B6: call 0xd61a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D61A0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_A71BB: ;
    /* A71BB: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A71C0: call 0x1bdbf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDBF0)(esi);
L_A71C5: ;
    /* A71C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A71C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A71C7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A71C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A71C9: mov esp, ebp */
    esp = ebp;
    /* A71CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A71CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
