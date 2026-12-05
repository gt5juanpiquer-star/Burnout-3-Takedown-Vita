/* 0x00170B60 — elevado automáticamente de 357 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > driver `FUN_00170820` is ported (`src/burnout3_ai.c`, section 16, transcribed || `FUN_00170820`, released by `FUN_0018CB60`). */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001208C0(void);
extern void fn_001714F0(void);
extern void fn_00171620(void);
extern void fn_00171800(void);
extern void fn_00171830(void);
extern void fn_00171BC0(void);
extern void fn_00171D50(void);
extern void fn_0018DB30(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00170B60(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3477);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_170B60: ;
    /* 170B60: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 170B63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170B64: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 170B65: mov esi, ecx */
    esi = ecx;
    /* 170B67: mov al, byte ptr [esi + 0x1bf0] */
    SET_LO8(eax, U8((esi + 0x1BF0u), 0));
    /* 170B6D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 170B6F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 170B71: je 0x170ba8 */
    if (CC_E(fl)) goto L_170BA8;
    /* 170B73: movss xmm0, dword ptr [esi + 0x1be8] */
    xm0.u[0] = U32((esi + 0x1BE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170B7B: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 170B83: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 170B86: movss dword ptr [esi + 0x1be8], xmm0 */
    U32((esi + 0x1BE8u), 0) = xm0.u[0];
    /* 170B8E: jbe 0x170bdc */
    if (CC_BE(fl)) goto L_170BDC;
    /* 170B90: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170B98: mov byte ptr [esi + 0x1bf0], bl */
    U8((esi + 0x1BF0u), 0) = (uint8_t)(LO8(ebx));
    /* 170B9E: movss dword ptr [esi + 0x1be4], xmm0 */
    U32((esi + 0x1BE4u), 0) = xm0.u[0];
    /* 170BA6: jmp 0x170bdc */
    goto L_170BDC;
L_170BA8: ;
    /* 170BA8: movss xmm0, dword ptr [esi + 0x1be4] */
    xm0.u[0] = U32((esi + 0x1BE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170BB0: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 170BB8: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 170BBB: movss dword ptr [esi + 0x1be4], xmm0 */
    U32((esi + 0x1BE4u), 0) = xm0.u[0];
    /* 170BC3: jbe 0x170bdc */
    if (CC_BE(fl)) goto L_170BDC;
    /* 170BC5: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170BCD: mov byte ptr [esi + 0x1bf0], 1 */
    U8((esi + 0x1BF0u), 0) = (uint8_t)(0x1u);
    /* 170BD4: movss dword ptr [esi + 0x1be8], xmm0 */
    U32((esi + 0x1BE8u), 0) = xm0.u[0];
L_170BDC: ;
    /* 170BDC: mov ecx, esi */
    ecx = esi;
    /* 170BDE: call 0x18db30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018DB30)(ecx);
    /* 170BE3: cmp dword ptr [esi + 0x18c4], ebx */
    (void)lf_sub(&fl, U32((esi + 0x18C4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 170BE9: je 0x170cc2 */
    if (CC_E(fl)) goto L_170CC2;
    /* 170BEF: cmp dword ptr [esi + 0x2440], ebx */
    (void)lf_sub(&fl, U32((esi + 0x2440u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 170BF5: je 0x170cc2 */
    if (CC_E(fl)) goto L_170CC2;
    /* 170BFB: cmp byte ptr [esi + 0x19a8], bl */
    (void)lf_sub(&fl, U8((esi + 0x19A8u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 170C01: je 0x170cc2 */
    if (CC_E(fl)) goto L_170CC2;
    /* 170C07: cmp byte ptr [esi + 0x245e], bl */
    (void)lf_sub(&fl, U8((esi + 0x245Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 170C0D: je 0x170c18 */
    if (CC_E(fl)) goto L_170C18;
    /* 170C0F: mov byte ptr [esi + 0x245e], bl */
    U8((esi + 0x245Eu), 0) = (uint8_t)(LO8(ebx));
    /* 170C15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170C16: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170C17: ret  */
    goto Lret;
L_170C18: ;
    /* 170C18: cmp dword ptr [esi + 0x16c8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x16C8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 170C1E: mov ecx, esi */
    ecx = esi;
    /* 170C20: jne 0x170c29 */
    if (CC_NE(fl)) goto L_170C29;
    /* 170C22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170C23: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170C24: jmp 0x171800 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00171800)(ecx);
    esp -= 4;
    goto Lret;
L_170C29: ;
    /* 170C29: call 0x1714f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001714F0)(ecx);
    /* 170C2E: cmp dword ptr [esi + 0x1904], 0xc8 */
    (void)lf_sub(&fl, U32((esi + 0x1904u), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170C38: jle 0x170c75 */
    if (CC_LE(fl)) goto L_170C75;
    /* 170C3A: movzx eax, word ptr [esi + 0x245a] */
    eax = U16((esi + 0x245Au), 0);
    /* 170C41: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 170C44: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 170C46: call 0x171830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00171830)(eax, ecx, esi);
    /* 170C4B: movss xmm0, dword ptr [0x47a510] */
    xm0.u[0] = U32(0x0047A510u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170C53: mov eax, dword ptr [esi + 0x2440] */
    eax = U32((esi + 0x2440u), 0);
    /* 170C59: mulss xmm0, dword ptr [0x3a5d18] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5D18u, 0);
    /* 170C61: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 170C66: mov dword ptr [esi + 0x1904], ebx */
    U32((esi + 0x1904u), 0) = (uint32_t)(ebx);
    /* 170C6C: mov dword ptr [esi + 0x2460], ebx */
    U32((esi + 0x2460u), 0) = (uint32_t)(ebx);
    /* 170C72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170C73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170C74: ret  */
    goto Lret;
L_170C75: ;
    /* 170C75: cmp byte ptr [esi + 0x18fa], bl */
    (void)lf_sub(&fl, U8((esi + 0x18FAu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 170C7B: jne 0x170ca3 */
    if (CC_NE(fl)) goto L_170CA3;
    /* 170C7D: lea eax, [esi + 0x1a00] */
    eax = (esi + 0x1A00u);
    /* 170C83: call 0x171d50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00171D50)(eax);
    /* 170C88: mov eax, esi */
    eax = esi;
    /* 170C8A: call 0x171620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00171620)(eax);
    /* 170C8F: mov eax, esi */
    eax = esi;
    /* 170C91: call 0x171bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00171BC0)(eax);
    /* 170C96: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 170C98: jne 0x170cc2 */
    if (CC_NE(fl)) goto L_170CC2;
    /* 170C9A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 170C9C: mov ecx, esi */
    ecx = esi;
    /* 170C9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170C9F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170CA0: jmp dword ptr [eax + 0x24] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((eax + 0x24u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_170CA3: ;
    /* 170CA3: mov cx, word ptr [esi + 0x18d0] */
    SET_LO16(ecx, U16((esi + 0x18D0u), 0));
    /* 170CAA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 170CAD: mov word ptr [esi + 0x245a], cx */
    U16((esi + 0x245Au), 0) = (uint16_t)(LO16(ecx));
    /* 170CB4: movss dword ptr [esi + 0x244c], xmm0 */
    U32((esi + 0x244Cu), 0) = xm0.u[0];
    /* 170CBC: mov dword ptr [esi + 0x2460], ebx */
    U32((esi + 0x2460u), 0) = (uint32_t)(ebx);
L_170CC2: ;
    /* 170CC2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170CC3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170CC4: ret  */
    goto Lret;
Lret:
    xk_cr(2, "00170B60", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
