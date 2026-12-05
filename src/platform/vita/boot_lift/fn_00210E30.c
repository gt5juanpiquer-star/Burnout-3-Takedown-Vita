/* 0x00210E30 — elevado automáticamente de 291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00210AC0(void);
extern void fn_00213860(void);
extern void fn_00214150(void);
extern void fn_002143F0(void);
extern void fn_00215760(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00210E30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5627);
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_210E30: ;
    /* 210E30: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 210E34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E35: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 210E39: cmp eax, dword ptr [esi + 0x17a8] */
    (void)lf_sub(&fl, eax, U32((esi + 0x17A8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 210E3F: je 0x210e46 */
    if (CC_E(fl)) goto L_210E46;
    /* 210E41: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 210E44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210E45: ret  */
    goto Lret;
L_210E46: ;
    /* 210E46: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 210E49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E4A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E4B: jne 0x210ea4 */
    if (CC_NE(fl)) goto L_210EA4;
    /* 210E4D: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 210E51: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 210E53: push 0x3b16dc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16DCu;
    /* 210E58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E59: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210E5E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210E61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E62: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210E67: mov edi, eax */
    edi = eax;
    /* 210E69: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210E6C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 210E6E: je 0x210f4d */
    if (CC_E(fl)) goto L_210F4D;
    /* 210E74: push 0x36fbb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x36FBB0u;
    /* 210E79: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 210E7B: lea eax, [esi + 0x1790] */
    eax = (esi + 0x1790u);
    /* 210E81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E82: push 0x3b16c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16C8u;
    /* 210E87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E88: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210E8D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210E90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210E91: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 210E96: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 210E99: call 0x210ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210AC0)(esi, edi);
    /* 210E9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210E9F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210EA0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210EA2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210EA3: ret  */
    goto Lret;
L_210EA4: ;
    /* 210EA4: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 210EA7: jne 0x210f4d */
    if (CC_NE(fl)) goto L_210F4D;
    /* 210EAD: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 210EB1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 210EB3: push 0x3b16dc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16DCu;
    /* 210EB8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210EB9: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210EBE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210EC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210EC2: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210EC7: mov edi, eax */
    edi = eax;
    /* 210EC9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210ECC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 210ECE: je 0x210f4d */
    if (CC_E(fl)) goto L_210F4D;
    /* 210ED0: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 210ED5: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 210ED7: lea ecx, [edi + 0x44] */
    ecx = (edi + 0x44u);
    /* 210EDA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210EDB: push 0x3b16bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3B16BCu;
    /* 210EE0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210EE1: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210EE6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 210EE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210EEA: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002143F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 210EEF: lea edx, [esi + 0x1790] */
    edx = (esi + 0x1790u);
    /* 210EF5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210EF6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210EF7: call 0x215760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00215760)(P_U32(esp, 0), P_U32(esp, 4));
    /* 210EFC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 210EFF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210F01: jle 0x210f1d */
    if (CC_LE(fl)) goto L_210F1D;
    /* 210F03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210F04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210F05: mov dword ptr [esi + 0x17ac], 2 */
    U32((esi + 0x17ACu), 0) = (uint32_t)(0x2u);
    /* 210F0F: mov dword ptr [esi + 0x17a4], 3 */
    U32((esi + 0x17A4u), 0) = (uint32_t)(0x3u);
    /* 210F19: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210F1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210F1C: ret  */
    goto Lret;
L_210F1D: ;
    /* 210F1D: mov dword ptr [esi + 0x17ac], 3 */
    U32((esi + 0x17ACu), 0) = (uint32_t)(0x3u);
    /* 210F27: jne 0x210f39 */
    if (CC_NE(fl)) goto L_210F39;
    /* 210F29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210F2A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210F2B: mov dword ptr [esi + 0x17b8], 0x2d70696e */
    U32((esi + 0x17B8u), 0) = (uint32_t)(0x2D70696Eu);
    /* 210F35: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210F37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210F38: ret  */
    goto Lret;
L_210F39: ;
    /* 210F39: mov dword ptr [esi + 0x17b8], 0x2d737663 */
    U32((esi + 0x17B8u), 0) = (uint32_t)(0x2D737663u);
    /* 210F43: mov dword ptr [esi + 0x17b0], 0 */
    U32((esi + 0x17B0u), 0) = (uint32_t)(0x0u);
L_210F4D: ;
    /* 210F4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 210F4E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 210F4F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210F51: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 210F52: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
