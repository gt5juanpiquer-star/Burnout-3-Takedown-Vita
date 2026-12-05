/* 0x000D4AF0 — elevado automáticamente de 1405 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbGetRasterFormat [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D4320(void);
extern void fn_000D4470(void);
extern void fn_000D4570(void);
extern void fn_000D46D0(void);
extern void fn_000D47C0(void);
extern void fn_000D48C0(void);
extern void fn_000D49D0(void);
extern void fn_000D5070(void);
extern void fn_001BE8A0(void);
extern void fn_001BE8F0(void);
extern void fn_001BE940(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000D4AF0(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2722);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000D4AF0 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 288 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_D4AF0: ;
    /* D4AF0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* D4AF4: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* D4AF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4AF9: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* D4AFD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4AFE: mov byte ptr [ebx + 0xa], 1 */
    U8((ebx + 0xAu), 0) = (uint8_t)(0x1u);
    /* D4B02: mov byte ptr [ebx + 0xb], 0 */
    U8((ebx + 0xBu), 0) = (uint8_t)(0x0u);
    /* D4B06: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* D4B09: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* D4B0C: mov dword ptr [ebx + 0x18], edx */
    U32((ebx + 0x18u), 0) = (uint32_t)(edx);
    /* D4B0F: mov byte ptr [ebx + 0xac], 0 */
    U8((ebx + 0xACu), 0) = (uint8_t)(0x0u);
    /* D4B16: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* D4B1C: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D4B1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4B20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4B21: jl 0xd4b49 */
    if (CC_L(fl)) goto L_D4B49;
    /* D4B23: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D4B26: jle 0xd4b37 */
    if (CC_LE(fl)) goto L_D4B37;
    /* D4B28: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* D4B2B: jne 0xd4b49 */
    if (CC_NE(fl)) goto L_D4B49;
    /* D4B2D: movss xmm0, dword ptr [0x3b1aa8] */
    xm0.u[0] = U32(0x003B1AA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4B35: jmp 0xd4b4c */
    goto L_D4B4C;
L_D4B37: ;
    /* D4B37: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D4B3F: mulss xmm0, dword ptr [0x3b1aa8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA8u, 0);
    /* D4B47: jmp 0xd4b4c */
    goto L_D4B4C;
L_D4B49: ;
    /* D4B49: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_D4B4C: ;
    /* D4B4C: movss xmm7, dword ptr [0x3b1a80] */
    xm7.u[0] = U32(0x003B1A80u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* D4B54: mov ecx, eax */
    ecx = eax;
    /* D4B56: and ecx, 0x419e9003 */
    ecx = lf_logic(&fl, ecx & 0x419E9003u, 0xFFFFFFFFu, 0x80000000u);
    /* D4B5C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4B5E: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4B60: movss dword ptr [ebx + 0xa8], xmm0 */
    U32((ebx + 0xA8u), 0) = xm0.u[0];
    /* D4B68: je 0xd4cdc */
    if (CC_E(fl)) goto L_D4CDC;
    /* D4B6E: mov ecx, eax */
    ecx = eax;
    /* D4B70: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D4B73: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4B75: je 0xd4b8c */
    if (CC_E(fl)) goto L_D4B8C;
    /* D4B77: mov ebp, 0x13d */
    ebp = 0x13Du;
    /* D4B7C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4B7D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4B7F: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4B82: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4B87: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4B8C: ;
    /* D4B8C: mov ecx, eax */
    ecx = eax;
    /* D4B8E: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D4B91: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4B93: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4B95: je 0xd4bac */
    if (CC_E(fl)) goto L_D4BAC;
    /* D4B97: mov ebp, 0x13e */
    ebp = 0x13Eu;
    /* D4B9C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4B9D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4B9F: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4BA2: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4BA7: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4BAC: ;
    /* D4BAC: mov ecx, eax */
    ecx = eax;
    /* D4BAE: and ecx, 0x1000 */
    ecx = lf_logic(&fl, ecx & 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4BB4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4BB6: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4BB8: je 0xd4bcf */
    if (CC_E(fl)) goto L_D4BCF;
    /* D4BBA: mov ebp, 0x1ac */
    ebp = 0x1ACu;
    /* D4BBF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4BC0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4BC2: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4BC5: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4BCA: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4BCF: ;
    /* D4BCF: mov ecx, eax */
    ecx = eax;
    /* D4BD1: and ecx, 0x8000 */
    ecx = lf_logic(&fl, ecx & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4BD7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4BD9: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4BDB: je 0xd4bf2 */
    if (CC_E(fl)) goto L_D4BF2;
    /* D4BDD: mov ebp, 0x1ad */
    ebp = 0x1ADu;
    /* D4BE2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4BE3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4BE5: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4BE8: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4BED: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4BF2: ;
    /* D4BF2: mov ecx, eax */
    ecx = eax;
    /* D4BF4: and ecx, 0x20000 */
    ecx = lf_logic(&fl, ecx & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4BFA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4BFC: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4BFE: je 0xd4c15 */
    if (CC_E(fl)) goto L_D4C15;
    /* D4C00: mov ebp, 0x148 */
    ebp = 0x148u;
    /* D4C05: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4C06: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4C08: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4C0B: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4C10: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4C15: ;
    /* D4C15: mov ecx, eax */
    ecx = eax;
    /* D4C17: and ecx, 0x800000 */
    ecx = lf_logic(&fl, ecx & 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4C1D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C1F: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C21: je 0xd4c38 */
    if (CC_E(fl)) goto L_D4C38;
    /* D4C23: mov ebp, 0x2f2 */
    ebp = 0x2F2u;
    /* D4C28: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4C29: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4C2B: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4C2E: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4C33: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4C38: ;
    /* D4C38: mov ecx, eax */
    ecx = eax;
    /* D4C3A: and ecx, 0x40000 */
    ecx = lf_logic(&fl, ecx & 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4C40: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C42: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C44: je 0xd4c5b */
    if (CC_E(fl)) goto L_D4C5B;
    /* D4C46: mov ebp, 0x2ed */
    ebp = 0x2EDu;
    /* D4C4B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4C4C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4C4E: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4C51: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4C56: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4C5B: ;
    /* D4C5B: mov ecx, eax */
    ecx = eax;
    /* D4C5D: and ecx, 0x80000 */
    ecx = lf_logic(&fl, ecx & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4C63: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C65: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C67: je 0xd4c7b */
    if (CC_E(fl)) goto L_D4C7B;
    /* D4C69: mov ebp, 0x258 */
    ebp = 0x258u;
    /* D4C6E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4C6F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4C71: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4C74: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4C79: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4C7B: ;
    /* D4C7B: mov ecx, eax */
    ecx = eax;
    /* D4C7D: and ecx, 0x100000 */
    ecx = lf_logic(&fl, ecx & 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4C83: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C85: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4C87: je 0xd4c9b */
    if (CC_E(fl)) goto L_D4C9B;
    /* D4C89: mov ebp, 0x146 */
    ebp = 0x146u;
    /* D4C8E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4C8F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4C91: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4C94: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4C99: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4C9B: ;
    /* D4C9B: mov ecx, eax */
    ecx = eax;
    /* D4C9D: and ecx, 0x1000000 */
    ecx = lf_logic(&fl, ecx & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4CA3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4CA5: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4CA7: je 0xd4cbb */
    if (CC_E(fl)) goto L_D4CBB;
    /* D4CA9: mov ebp, 0x82 */
    ebp = 0x82u;
    /* D4CAE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4CAF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4CB1: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4CB4: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4CB9: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4CBB: ;
    /* D4CBB: and eax, 0x40000000 */
    eax = lf_logic(&fl, eax & 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4CC0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4CC2: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4CC4: mov ebp, 0xbfc */
    ebp = 0xBFCu;
    /* D4CC9: jne 0xd4ccf */
    if (CC_NE(fl)) goto L_D4CCF;
    /* D4CCB: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_D4CCF: ;
    /* D4CCF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4CD0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D4CD2: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4CD5: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* D4CDA: jmp 0xd4ce0 */
    goto L_D4CE0;
L_D4CDC: ;
    /* D4CDC: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_D4CE0: ;
    /* D4CE0: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* D4CE3: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* D4CE6: mov eax, ecx */
    eax = ecx;
    /* D4CE8: mov edx, esi */
    edx = esi;
    /* D4CEA: and eax, 0x20681c */
    eax = lf_logic(&fl, eax & 0x20681Cu, 0xFFFFFFFFu, 0x80000000u);
    /* D4CEF: and edx, 0x1c0 */
    edx = lf_logic(&fl, edx & 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* D4CF5: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4CF7: je 0xd4dd1 */
    if (CC_E(fl)) goto L_D4DD1;
    /* D4CFD: mov eax, ecx */
    eax = ecx;
    /* D4CFF: and eax, 4 */
    eax = lf_logic(&fl, eax & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D02: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D04: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D06: je 0xd4d12 */
    if (CC_E(fl)) goto L_D4D12;
    /* D4D08: mov ebp, 0x13f */
    ebp = 0x13Fu;
    /* D4D0D: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D12: ;
    /* D4D12: mov eax, ecx */
    eax = ecx;
    /* D4D14: and eax, 8 */
    eax = lf_logic(&fl, eax & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D17: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D19: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D1B: je 0xd4d27 */
    if (CC_E(fl)) goto L_D4D27;
    /* D4D1D: mov ebp, 0x140 */
    ebp = 0x140u;
    /* D4D22: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D27: ;
    /* D4D27: mov eax, ecx */
    eax = ecx;
    /* D4D29: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D2C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D2E: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D30: je 0xd4d3c */
    if (CC_E(fl)) goto L_D4D3C;
    /* D4D32: mov ebp, 0x144 */
    ebp = 0x144u;
    /* D4D37: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D3C: ;
    /* D4D3C: mov eax, ecx */
    eax = ecx;
    /* D4D3E: and eax, 0x800 */
    eax = lf_logic(&fl, eax & 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D43: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D45: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D47: je 0xd4d50 */
    if (CC_E(fl)) goto L_D4D50;
    /* D4D49: mov ebp, 0x1ab */
    ebp = 0x1ABu;
    /* D4D4E: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D50: ;
    /* D4D50: mov eax, ecx */
    eax = ecx;
    /* D4D52: and eax, 0x4000 */
    eax = lf_logic(&fl, eax & 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D57: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D59: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D5B: je 0xd4d64 */
    if (CC_E(fl)) goto L_D4D64;
    /* D4D5D: mov ebp, 0x1a9 */
    ebp = 0x1A9u;
    /* D4D62: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D64: ;
    /* D4D64: mov eax, ecx */
    eax = ecx;
    /* D4D66: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D6B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D6D: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D6F: je 0xd4d78 */
    if (CC_E(fl)) goto L_D4D78;
    /* D4D71: mov ebp, 0x1ad */
    ebp = 0x1ADu;
    /* D4D76: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D78: ;
    /* D4D78: and ecx, 0x200000 */
    ecx = lf_logic(&fl, ecx & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D7E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4D80: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4D82: je 0xd4d8b */
    if (CC_E(fl)) goto L_D4D8B;
    /* D4D84: mov ebp, 0x2f1 */
    ebp = 0x2F1u;
    /* D4D89: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D8B: ;
    /* D4D8B: mov ecx, esi */
    ecx = esi;
    /* D4D8D: and ecx, 0x40 */
    ecx = lf_logic(&fl, ecx & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* D4D90: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4D92: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4D94: je 0xd4d9d */
    if (CC_E(fl)) goto L_D4D9D;
    /* D4D96: mov ebp, 0xc3e */
    ebp = 0xC3Eu;
    /* D4D9B: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4D9D: ;
    /* D4D9D: mov ecx, esi */
    ecx = esi;
    /* D4D9F: and ecx, 0x80 */
    ecx = lf_logic(&fl, ecx & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D4DA5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4DA7: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4DA9: je 0xd4db2 */
    if (CC_E(fl)) goto L_D4DB2;
    /* D4DAB: mov ebp, 0xbf7 */
    ebp = 0xBF7u;
    /* D4DB0: jmp 0xd4dc3 */
    goto L_D4DC3;
L_D4DB2: ;
    /* D4DB2: and esi, 0x100 */
    esi = lf_logic(&fl, esi & 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* D4DB8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4DBA: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* D4DBC: je 0xd4dc3 */
    if (CC_E(fl)) goto L_D4DC3;
    /* D4DBE: mov ebp, 0xc4e */
    ebp = 0xC4Eu;
L_D4DC3: ;
    /* D4DC3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4DC4: mov edi, 1 */
    edi = 0x1u;
    /* D4DC9: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4DCC: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4DD1: ;
    /* D4DD1: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* D4DD4: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* D4DD7: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D4DDB: mov eax, ecx */
    eax = ecx;
    /* D4DDD: and eax, 0x480 */
    eax = lf_logic(&fl, eax & 0x480u, 0xFFFFFFFFu, 0x80000000u);
    /* D4DE2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4DE4: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4DE6: je 0xd4e21 */
    if (CC_E(fl)) goto L_D4E21;
    /* D4DE8: mov eax, ecx */
    eax = ecx;
    /* D4DEA: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* D4DEF: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4DF1: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4DF4: je 0xd4dfd */
    if (CC_E(fl)) goto L_D4DFD;
    /* D4DF6: mov ebp, 0x396 */
    ebp = 0x396u;
    /* D4DFB: jmp 0xd4e16 */
    goto L_D4E16;
L_D4DFD: ;
    /* D4DFD: and ecx, 0x80 */
    ecx = lf_logic(&fl, ecx & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D4E03: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4E05: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4E07: je 0xd4e16 */
    if (CC_E(fl)) goto L_D4E16;
    /* D4E09: movss xmm1, dword ptr [0x3b1e34] */
    xm1.u[0] = U32(0x003B1E34u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D4E11: mov ebp, 0x145 */
    ebp = 0x145u;
L_D4E16: ;
    /* D4E16: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4E17: mov edi, 2 */
    edi = 0x2u;
    /* D4E1C: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4E21: ;
    /* D4E21: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4E24: and eax, 0x4000000 */
    eax = lf_logic(&fl, eax & 0x4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4E29: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E2B: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E2D: je 0xd4e41 */
    if (CC_E(fl)) goto L_D4E41;
    /* D4E2F: push 0x986 */
    esp -= 4;
    P_U32(esp, 0) = 0x986u;
    /* D4E34: mov edi, 6 */
    edi = 0x6u;
    /* D4E39: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4E3C: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4E41: ;
    /* D4E41: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4E44: and eax, 0x200 */
    eax = lf_logic(&fl, eax & 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* D4E49: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E4B: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E4D: je 0xd4e57 */
    if (CC_E(fl)) goto L_D4E57;
    /* D4E4F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4E50: mov edi, ebx */
    edi = ebx;
    /* D4E52: call 0xd4570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D4570)(edi, P_U32(esp, 0));
    esp += 4;
L_D4E57: ;
    /* D4E57: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4E5A: and eax, 0x400000 */
    eax = lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4E5F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E61: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E63: je 0xd4e6e */
    if (CC_E(fl)) goto L_D4E6E;
    /* D4E65: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* D4E67: mov edi, ebx */
    edi = ebx;
    /* D4E69: call 0xd4570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D4570)(edi, P_U32(esp, 0));
    esp += 4;
L_D4E6E: ;
    /* D4E6E: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4E71: and eax, 0x2000000 */
    eax = lf_logic(&fl, eax & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4E76: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E78: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E7A: je 0xd4e83 */
    if (CC_E(fl)) goto L_D4E83;
    /* D4E7C: mov edi, ebx */
    edi = ebx;
    /* D4E7E: call 0xd46d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D46D0)(edi);
L_D4E83: ;
    /* D4E83: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* D4E86: and ecx, 0x20 */
    ecx = lf_logic(&fl, ecx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D4E89: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4E8B: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4E8D: je 0xd4e96 */
    if (CC_E(fl)) goto L_D4E96;
    /* D4E8F: mov edi, ebx */
    edi = ebx;
    /* D4E91: call 0xd4470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D4470)(edi);
L_D4E96: ;
    /* D4E96: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4E99: and eax, 0x20000000 */
    eax = lf_logic(&fl, eax & 0x20000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4E9E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4EA0: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4EA2: je 0xd4eab */
    if (CC_E(fl)) goto L_D4EAB;
    /* D4EA4: mov edi, ebx */
    edi = ebx;
    /* D4EA6: call 0xd47c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D47C0)(edi);
L_D4EAB: ;
    /* D4EAB: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* D4EAE: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* D4EB1: mov eax, ecx */
    eax = ecx;
    /* D4EB3: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D4EB7: and eax, 0x18000000 */
    eax = lf_logic(&fl, eax & 0x18000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4EBC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4EBE: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4EC0: je 0xd4ee1 */
    if (CC_E(fl)) goto L_D4EE1;
    /* D4EC2: and ecx, 0x10000000 */
    ecx = lf_logic(&fl, ecx & 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4EC8: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* D4ECC: mov eax, edx */
    eax = edx;
    /* D4ECE: je 0xd4ed8 */
    if (CC_E(fl)) goto L_D4ED8;
    /* D4ED0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4ED2: jne 0xd4ed8 */
    if (CC_NE(fl)) goto L_D4ED8;
    /* D4ED4: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D4ED6: jmp 0xd4eda */
    goto L_D4EDA;
L_D4ED8: ;
    /* D4ED8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_D4EDA: ;
    /* D4EDA: mov edi, ebx */
    edi = ebx;
    /* D4EDC: call 0xd48c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D48C0)(eax, edi);
L_D4EE1: ;
    /* D4EE1: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4EE4: and eax, 0x20 */
    eax = lf_logic(&fl, eax & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* D4EE7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4EE9: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4EEB: je 0xd4f00 */
    if (CC_E(fl)) goto L_D4F00;
    /* D4EED: mov ebp, 0x143 */
    ebp = 0x143u;
    /* D4EF2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4EF3: mov edi, 3 */
    edi = 0x3u;
    /* D4EF8: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4EFB: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4F00: ;
    /* D4F00: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* D4F03: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* D4F06: mov eax, ecx */
    eax = ecx;
    /* D4F08: mov edx, esi */
    edx = esi;
    /* D4F0A: and eax, 0x40 */
    eax = lf_logic(&fl, eax & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F0D: and edx, 0x10 */
    edx = lf_logic(&fl, edx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F10: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4F12: je 0xd4f40 */
    if (CC_E(fl)) goto L_D4F40;
    /* D4F14: and ecx, 0x40 */
    ecx = lf_logic(&fl, ecx & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F17: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4F19: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4F1B: je 0xd4f24 */
    if (CC_E(fl)) goto L_D4F24;
    /* D4F1D: mov ebp, 0x13 */
    ebp = 0x13u;
    /* D4F22: jmp 0xd4f32 */
    goto L_D4F32;
L_D4F24: ;
    /* D4F24: and esi, 0x10 */
    esi = lf_logic(&fl, esi & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F27: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4F29: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* D4F2B: je 0xd4f32 */
    if (CC_E(fl)) goto L_D4F32;
    /* D4F2D: mov ebp, 0xbf1 */
    ebp = 0xBF1u;
L_D4F32: ;
    /* D4F32: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D4F33: mov edi, 4 */
    edi = 0x4u;
    /* D4F38: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4F3B: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4F40: ;
    /* D4F40: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4F43: and eax, 0x10000 */
    eax = lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F48: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4F4A: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4F4C: je 0xd4f60 */
    if (CC_E(fl)) goto L_D4F60;
    /* D4F4E: push 0x411 */
    esp -= 4;
    P_U32(esp, 0) = 0x411u;
    /* D4F53: mov edi, 4 */
    edi = 0x4u;
    /* D4F58: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4F5B: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4F60: ;
    /* D4F60: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* D4F63: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* D4F66: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* D4F6A: mov eax, ecx */
    eax = ecx;
    /* D4F6C: and eax, 0x100 */
    eax = lf_logic(&fl, eax & 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F71: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4F73: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* D4F75: je 0xd4f93 */
    if (CC_E(fl)) goto L_D4F93;
    /* D4F77: and ecx, 0x80000000 */
    ecx = lf_logic(&fl, ecx & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F7D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4F7F: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4F81: je 0xd4f87 */
    if (CC_E(fl)) goto L_D4F87;
    /* D4F83: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* D4F85: jmp 0xd4f89 */
    goto L_D4F89;
L_D4F87: ;
    /* D4F87: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_D4F89: ;
    /* D4F89: push 0x141 */
    esp -= 4;
    P_U32(esp, 0) = 0x141u;
    /* D4F8E: call 0xd49d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D49D0)(ecx, ebx, P_U32(esp, 0));
    esp += 4;
L_D4F93: ;
    /* D4F93: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* D4F96: and eax, 0x80000000 */
    eax = lf_logic(&fl, eax & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* D4F9B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4F9D: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4F9F: je 0xd4fb3 */
    if (CC_E(fl)) goto L_D4FB3;
    /* D4FA1: push 0x9cf */
    esp -= 4;
    P_U32(esp, 0) = 0x9CFu;
    /* D4FA6: mov edi, 7 */
    edi = 0x7u;
    /* D4FAB: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4FAE: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4FB3: ;
    /* D4FB3: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* D4FB6: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D4FB9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4FBB: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4FBD: je 0xd4fce */
    if (CC_E(fl)) goto L_D4FCE;
    /* D4FBF: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* D4FC1: mov edi, 9 */
    edi = 0x9u;
    /* D4FC6: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4FC9: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4FCE: ;
    /* D4FCE: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* D4FD1: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D4FD4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4FD6: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4FD8: je 0xd4fe9 */
    if (CC_E(fl)) goto L_D4FE9;
    /* D4FDA: push 0x29 */
    esp -= 4;
    P_U32(esp, 0) = 0x29u;
    /* D4FDC: mov edi, 9 */
    edi = 0x9u;
    /* D4FE1: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4FE4: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D4FE9: ;
    /* D4FE9: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* D4FEC: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D4FEF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D4FF1: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D4FF3: je 0xd5004 */
    if (CC_E(fl)) goto L_D5004;
    /* D4FF5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* D4FF7: mov edi, 0xa */
    edi = 0xAu;
    /* D4FFC: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D4FFF: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D5004: ;
    /* D5004: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* D5007: and ecx, 8 */
    ecx = lf_logic(&fl, ecx & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D500A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* D500C: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D500E: je 0xd5022 */
    if (CC_E(fl)) goto L_D5022;
    /* D5010: push 0xbe3 */
    esp -= 4;
    P_U32(esp, 0) = 0xBE3u;
    /* D5015: mov edi, 9 */
    edi = 0x9u;
    /* D501A: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* D501D: call 0xd4320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000D4320)(ebx, edi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
L_D5022: ;
    /* D5022: mov edi, 0x57c57c */
    edi = 0x57C57Cu;
    /* D5027: call 0x1be8a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BE8A0)(edi);
    /* D502C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D502E: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* D5031: mov byte ptr [ebx + 0xb0], cl */
    U8((ebx + 0xB0u), 0) = (uint8_t)(LO8(ecx));
    /* D5037: call 0x1be940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BE940)(edi);
    /* D503C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D503E: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* D5041: mov byte ptr [ebx + 0xb1], dl */
    U8((ebx + 0xB1u), 0) = (uint8_t)(LO8(edx));
    /* D5047: call 0x1be8f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BE8F0)(edi);
    /* D504C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D504E: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* D5051: mov ecx, ebx */
    ecx = ebx;
    /* D5053: mov byte ptr [ebx + 0xb2], al */
    U8((ebx + 0xB2u), 0) = (uint8_t)(LO8(eax));
    /* D5059: call 0xd5070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000D5070)(ecx);
    /* D505E: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* D5060: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* D5062: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* D5064: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D5065: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D5066: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D5067: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* D5069: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D506A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
