/* 0x002219E0 — elevado automáticamente de 1292 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D25F8(void);
extern void fn_00224510(void);
extern void fn_00224540(void);
extern void fn_00224560(void);
extern void fn_002245F0(void);
extern void fn_002247B0(void);
extern void fn_00224E70(void);
extern void fn_00224EF0(void);
extern void fn_00225000(void);
extern void fn_002266E0(void);
extern void fn_00226730(void);
extern void fn_00226760(void);
extern void fn_002267E0(void);
extern void fn_00244455(void);
extern void fn_0024454D(void);
extern void fn_0033A611(void);
extern void fn_0033A620(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002219E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5951);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 40;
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
L_2219E0: ;
    /* 2219E0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2219E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2219E4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2219E5: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 2219E9: cmp dword ptr [ebp + 0x5c], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2219ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2219EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2219EF: mov bl, 0xff */
    SET_LO8(ebx, 0xFFu);
    /* 2219F1: mov esi, 4 */
    esi = 0x4u;
    /* 2219F6: jne 0x221a52 */
    if (CC_NE(fl)) goto L_221A52;
    /* 2219F8: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2219FC: jne 0x221a52 */
    if (CC_NE(fl)) goto L_221A52;
    /* 2219FE: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 221A01: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221A03: je 0x221a0e */
    if (CC_E(fl)) goto L_221A0E;
    /* 221A05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221A06: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 221A0B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_221A0E: ;
    /* 221A0E: mov eax, 0xc */
    eax = 0xCu;
    /* 221A13: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 221A15: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 221A18: mov dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(eax);
    /* 221A1B: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 221A20: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 221A23: mov cl, 0xfe */
    SET_LO8(ecx, 0xFEu);
    /* 221A25: mov byte ptr [eax + 3], bl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 221A28: mov byte ptr [eax + 2], bl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 221A2B: mov byte ptr [eax + 1], bl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 221A2E: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 221A30: mov byte ptr [eax + 7], cl */
    U8((eax + 0x7u), 0) = (uint8_t)(LO8(ecx));
    /* 221A33: mov byte ptr [eax + 6], cl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ecx));
    /* 221A36: mov byte ptr [eax + 5], cl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ecx));
    /* 221A39: mov byte ptr [eax + 4], cl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* 221A3C: mov byte ptr [eax + 0xa], 0 */
    U8((eax + 0xAu), 0) = (uint8_t)(0x0u);
    /* 221A40: mov byte ptr [eax + 9], 0 */
    U8((eax + 0x9u), 0) = (uint8_t)(0x0u);
    /* 221A44: mov byte ptr [eax + 8], 0 */
    U8((eax + 0x8u), 0) = (uint8_t)(0x0u);
    /* 221A48: mov byte ptr [eax + 0xb], 0xc */
    U8((eax + 0xBu), 0) = (uint8_t)(0xCu);
    /* 221A4C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221A4F: mov dword ptr [ebp + 0x5c], esi */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(esi);
L_221A52: ;
    /* 221A52: cmp dword ptr [ebp + 0x5c], esi */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 221A55: mov edi, 2 */
    edi = 0x2u;
    /* 221A5A: jne 0x221a6d */
    if (CC_NE(fl)) goto L_221A6D;
    /* 221A5C: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 221A5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221A61: je 0x221a6d */
    if (CC_E(fl)) goto L_221A6D;
    /* 221A63: mov dword ptr [ebp + 0x5c], edi */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 221A66: mov dword ptr [ebp + 0x60], 0 */
    U32((ebp + 0x60u), 0) = (uint32_t)(0x0u);
L_221A6D: ;
    /* 221A6D: cmp dword ptr [ebp + 0x5c], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 221A71: jne 0x221b0f */
    if (CC_NE(fl)) goto L_221B0F;
    /* 221A77: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 221A7A: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 221A7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221A7F: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 221A83: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221A84: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 221A86: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221A87: mov dword ptr [esp + 0x34], 0x10 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x10u);
    /* 221A8F: call 0x224560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00224560)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 221A94: mov esi, eax */
    esi = eax;
    /* 221A96: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221A99: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 221A9B: je 0x221ee4 */
    if (CC_E(fl)) goto L_221EE4;
    /* 221AA1: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221AA4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221AA5: call 0x224540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224540)(P_U32(esp, 0));
    /* 221AAA: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 221AAD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221AB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221AB2: mov dword ptr [ebp], esi */
    U32((ebp), 0) = (uint32_t)(esi);
    /* 221AB5: mov dword ptr [ebp + 0x5c], 3 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(0x3u);
    /* 221ABC: mov dword ptr [ebp + 0x68], 0 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x0u);
    /* 221AC3: je 0x221ace */
    if (CC_E(fl)) goto L_221ACE;
    /* 221AC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221AC6: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 221ACB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_221ACE: ;
    /* 221ACE: mov esi, 0xc */
    esi = 0xCu;
    /* 221AD3: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 221AD5: mov dword ptr [ebp + 0x74], esi */
    U32((ebp + 0x74u), 0) = (uint32_t)(esi);
    /* 221AD8: mov dword ptr [ebp + 0x78], esi */
    U32((ebp + 0x78u), 0) = (uint32_t)(esi);
    /* 221ADB: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 221AE0: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 221AE3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221AE6: mov byte ptr [eax + 3], bl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 221AE9: mov byte ptr [eax + 2], bl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 221AEC: mov byte ptr [eax + 1], bl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 221AEF: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 221AF1: mov byte ptr [eax + 7], bl */
    U8((eax + 0x7u), 0) = (uint8_t)(LO8(ebx));
    /* 221AF4: mov byte ptr [eax + 6], bl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ebx));
    /* 221AF7: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 221AFA: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 221AFD: mov byte ptr [eax + 0xa], 0 */
    U8((eax + 0xAu), 0) = (uint8_t)(0x0u);
    /* 221B01: mov byte ptr [eax + 9], 0 */
    U8((eax + 0x9u), 0) = (uint8_t)(0x0u);
    /* 221B05: mov byte ptr [eax + 8], 0 */
    U8((eax + 0x8u), 0) = (uint8_t)(0x0u);
    /* 221B09: mov byte ptr [eax + 0xb], 0xc */
    U8((eax + 0xBu), 0) = (uint8_t)(0xCu);
    /* 221B0D: jmp 0x221b14 */
    goto L_221B14;
L_221B0F: ;
    /* 221B0F: mov esi, 0xc */
    esi = 0xCu;
L_221B14: ;
    /* 221B14: cmp dword ptr [ebp + 0x5c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x5Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 221B17: jne 0x221c81 */
    if (CC_NE(fl)) goto L_221C81;
    /* 221B1D: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 221B22: cmp eax, dword ptr [ebp + 0x60] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221B25: jbe 0x221ba4 */
    if (CC_BE(fl)) goto L_221BA4;
    /* 221B27: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221B2A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221B2C: je 0x221b37 */
    if (CC_E(fl)) goto L_221B37;
    /* 221B2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B2F: call 0x224540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224540)(P_U32(esp, 0));
    /* 221B34: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_221B37: ;
    /* 221B37: call 0x224510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00224510)();
    /* 221B3C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221B3E: mov dword ptr [ebp], eax */
    U32((ebp), 0) = (uint32_t)(eax);
    /* 221B41: je 0x221ee4 */
    if (CC_E(fl)) goto L_221EE4;
    /* 221B47: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221B49: mov cx, word ptr [ebp + 6] */
    SET_LO16(ecx, U16((ebp + 0x6u), 0));
    /* 221B4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B4E: call 0x33a611 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A611)(P_U32(esp, 0));
    esp += 4;
    /* 221B53: movzx edx, ax */
    edx = LO16(eax);
    /* 221B56: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 221B59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B5B: call 0x33a620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A620)(P_U32(esp, 0));
    esp += 4;
    /* 221B60: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221B62: cmp word ptr [ebp + 0x8c], dx */
    (void)lf_sub(&fl, U16((ebp + 0x8Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 221B69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B6A: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221B6D: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 221B70: lea ecx, [ebp + 0x1c] */
    ecx = (ebp + 0x1Cu);
    /* 221B73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B74: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B76: call 0x2245f0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_002245F0)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 221B7B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 221B7E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221B80: jl 0x221ee4 */
    if (CC_L(fl)) goto L_221EE4;
    /* 221B86: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 221B8B: lea ecx, [ebp + 0xe4] */
    ecx = (ebp + 0xE4u);
    /* 221B91: add eax, 0x7530 */
    eax = lf_add(&fl, eax, 0x7530u, 0xFFFFFFFFu, 0x80000000u);
    /* 221B96: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 221B98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221B99: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 221B9C: call 0x2266e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002266E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 221BA1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_221BA4: ;
    /* 221BA4: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221BA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221BA9: je 0x221ee4 */
    if (CC_E(fl)) goto L_221EE4;
    /* 221BAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221BB0: call 0x2247b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002247B0)(P_U32(esp, 0));
    /* 221BB5: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 221BB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 221BBA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 221BBC: push 0x73746174 */
    esp -= 4;
    P_U32(esp, 0) = 0x73746174u;
    /* 221BC1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221BC2: call 0x225000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 221BC7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 221BCA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221BCC: jle 0x221ee4 */
    if (CC_LE(fl)) goto L_221EE4;
    /* 221BD2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 221BD5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221BD7: jne 0x221bf0 */
    if (CC_NE(fl)) goto L_221BF0;
    /* 221BD9: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 221BDC: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 221BDE: lea eax, [ebp + 4] */
    eax = (ebp + 0x4u);
    /* 221BE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221BE2: push 0x70656572 */
    esp -= 4;
    P_U32(esp, 0) = 0x70656572u;
    /* 221BE7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221BE8: call 0x225000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 221BED: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_221BF0: ;
    /* 221BF0: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221BF3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 221BF5: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 221BF9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221BFA: push 0x62696e64 */
    esp -= 4;
    P_U32(esp, 0) = 0x62696E64u;
    /* 221BFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221C00: call 0x225000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00225000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 221C05: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221C08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221C0A: jne 0x221c29 */
    if (CC_NE(fl)) goto L_221C29;
    /* 221C0C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 221C10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221C11: call 0x33a620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A620)(P_U32(esp, 0));
    esp += 4;
    /* 221C16: mov edx, dword ptr [esp + 0x12] */
    edx = P_U32((esp + 0x12u), 0);
    /* 221C1A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221C1B: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 221C1E: call 0x33a611 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A611)(P_U32(esp, 0));
    esp += 4;
    /* 221C23: movzx eax, ax */
    eax = LO16(eax);
    /* 221C26: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
L_221C29: ;
    /* 221C29: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 221C2C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221C2E: mov dword ptr [ebp + 0x5c], 3 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(0x3u);
    /* 221C35: mov dword ptr [ebp + 0x68], 0 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x0u);
    /* 221C3C: je 0x221c47 */
    if (CC_E(fl)) goto L_221C47;
    /* 221C3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221C3F: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 221C44: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_221C47: ;
    /* 221C47: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 221C49: mov dword ptr [ebp + 0x74], esi */
    U32((ebp + 0x74u), 0) = (uint32_t)(esi);
    /* 221C4C: mov dword ptr [ebp + 0x78], esi */
    U32((ebp + 0x78u), 0) = (uint32_t)(esi);
    /* 221C4F: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 221C54: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 221C57: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221C5A: mov byte ptr [eax + 3], bl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 221C5D: mov byte ptr [eax + 2], bl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* 221C60: mov byte ptr [eax + 1], bl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 221C63: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
    /* 221C65: mov byte ptr [eax + 7], bl */
    U8((eax + 0x7u), 0) = (uint8_t)(LO8(ebx));
    /* 221C68: mov byte ptr [eax + 6], bl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(ebx));
    /* 221C6B: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 221C6E: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* 221C71: mov byte ptr [eax + 0xa], 0 */
    U8((eax + 0xAu), 0) = (uint8_t)(0x0u);
    /* 221C75: mov byte ptr [eax + 9], 0 */
    U8((eax + 0x9u), 0) = (uint8_t)(0x0u);
    /* 221C79: mov byte ptr [eax + 8], 0 */
    U8((eax + 0x8u), 0) = (uint8_t)(0x0u);
    /* 221C7D: mov byte ptr [eax + 0xb], 0xc */
    U8((eax + 0xBu), 0) = (uint8_t)(0xCu);
L_221C81: ;
    /* 221C81: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221C84: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221C86: je 0x221ee4 */
    if (CC_E(fl)) goto L_221EE4;
    /* 221C8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221C8D: call 0x2247b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002247B0)(P_U32(esp, 0));
    /* 221C92: mov edx, dword ptr [ebp + 0x70] */
    edx = U32((ebp + 0x70u), 0);
    /* 221C95: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 221C97: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221C9A: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 221C9C: je 0x221ce2 */
    if (CC_E(fl)) goto L_221CE2;
    /* 221C9E: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 221CA1: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 221CA4: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221CA6: je 0x221ce2 */
    if (CC_E(fl)) goto L_221CE2;
    /* 221CA8: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221CAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221CAB: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221CAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221CAE: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 221CB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221CB2: call 0x224e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224E70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221CB7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 221CBA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 221CBC: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 221CC0: jl 0x221e3f */
    if (CC_L(fl)) goto L_221E3F;
    /* 221CC6: jle 0x221ccb */
    if (CC_LE(fl)) goto L_221CCB;
    /* 221CC8: add dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x68u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_221CCB: ;
    /* 221CCB: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 221CCE: cmp eax, dword ptr [ebp + 0x64] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221CD1: jne 0x221ce2 */
    if (CC_NE(fl)) goto L_221CE2;
    /* 221CD3: mov ecx, dword ptr [ebp + 0x70] */
    ecx = U32((ebp + 0x70u), 0);
    /* 221CD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221CD7: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 221CDC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221CDF: mov dword ptr [ebp + 0x70], edi */
    U32((ebp + 0x70u), 0) = (uint32_t)(edi);
L_221CE2: ;
    /* 221CE2: cmp dword ptr [ebp + 0x7c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 221CE5: jne 0x221df1 */
    if (CC_NE(fl)) goto L_221DF1;
    /* 221CEB: mov edx, dword ptr [ebp + 0x74] */
    edx = U32((ebp + 0x74u), 0);
    /* 221CEE: cmp edx, dword ptr [ebp + 0x78] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221CF1: jne 0x221cf9 */
    if (CC_NE(fl)) goto L_221CF9;
    /* 221CF3: mov dword ptr [ebp + 0x74], esi */
    U32((ebp + 0x74u), 0) = (uint32_t)(esi);
    /* 221CF6: mov dword ptr [ebp + 0x78], edi */
    U32((ebp + 0x78u), 0) = (uint32_t)(edi);
L_221CF9: ;
    /* 221CF9: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 221CFC: mov ecx, dword ptr [ebp + 0x74] */
    ecx = U32((ebp + 0x74u), 0);
    /* 221CFF: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221D01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D02: lea edx, [eax + ebp + 0x80] */
    edx = (eax + ebp + 0x80u);
    /* 221D09: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221D0C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D0E: call 0x224ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221D13: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 221D16: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 221D18: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 221D1C: jge 0x221d35 */
    if (CC_GE(fl)) goto L_221D35;
    /* 221D1E: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 221D21: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D22: call 0x224540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224540)(P_U32(esp, 0));
    /* 221D27: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221D2A: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 221D2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 221D2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221D2F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 221D30: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 221D31: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221D34: ret  */
    goto Lret;
L_221D35: ;
    /* 221D35: jle 0x221d3a */
    if (CC_LE(fl)) goto L_221D3A;
    /* 221D37: add dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x78u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_221D3A: ;
    /* 221D3A: mov edx, dword ptr [ebp + 0x78] */
    edx = U32((ebp + 0x78u), 0);
    /* 221D3D: cmp edx, dword ptr [ebp + 0x74] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221D40: jne 0x221df1 */
    if (CC_NE(fl)) goto L_221DF1;
    /* 221D46: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 221D48: lea esi, [ebp + 0x80] */
    esi = (ebp + 0x80u);
    /* 221D4E: lea eax, [ebp + 0xe4] */
    eax = (ebp + 0xE4u);
    /* 221D54: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D56: call 0x226730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226730)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221D5B: movzx ecx, byte ptr [esi + 0xa] */
    ecx = U8((esi + 0xAu), 0);
    /* 221D5F: movzx edx, byte ptr [esi + 0xb] */
    edx = U8((esi + 0xBu), 0);
    /* 221D63: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221D65: mov ah, byte ptr [esi + 8] */
    SET_HI8(eax, U8((esi + 0x8u), 0));
    /* 221D68: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 221D6B: mov al, byte ptr [esi + 9] */
    SET_LO8(eax, U8((esi + 0x9u), 0));
    /* 221D6E: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221D71: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221D73: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221D76: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221D78: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 221D7B: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 221D7E: jl 0x221e3f */
    if (CC_L(fl)) goto L_221E3F;
    /* 221D84: cmp eax, 0x8000 */
    (void)lf_sub(&fl, eax, 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 221D89: jg 0x221e3f */
    if (CC_G(fl)) goto L_221E3F;
    /* 221D8F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 221D90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221D91: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 221D96: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221D99: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 221D9B: mov dword ptr [ebp + 0x7c], eax */
    U32((ebp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 221D9E: jne 0x221db7 */
    if (CC_NE(fl)) goto L_221DB7;
    /* 221DA0: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221DA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221DA4: call 0x224540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224540)(P_U32(esp, 0));
    /* 221DA9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221DAC: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 221DAF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 221DB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221DB1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 221DB2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 221DB3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221DB6: ret  */
    goto Lret;
L_221DB7: ;
    /* 221DB7: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 221DBA: mov edx, ecx */
    edx = ecx;
    /* 221DBC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 221DBF: mov edi, eax */
    edi = eax;
    /* 221DC1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 221DC3: mov ecx, edx */
    ecx = edx;
    /* 221DC5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 221DC8: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 221DCA: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 221DCD: cmp eax, dword ptr [ebp + 0x74] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221DD0: jne 0x221df1 */
    if (CC_NE(fl)) goto L_221DF1;
    /* 221DD2: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 221DD5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221DD7: je 0x221df1 */
    if (CC_E(fl)) goto L_221DF1;
    /* 221DD9: mov ecx, dword ptr [ebp + 0x68] */
    ecx = U32((ebp + 0x68u), 0);
    /* 221DDC: cmp ecx, dword ptr [ebp + 0x64] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221DDF: jne 0x221df1 */
    if (CC_NE(fl)) goto L_221DF1;
    /* 221DE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221DE2: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 221DE7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221DEA: mov dword ptr [ebp + 0x70], 0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(0x0u);
L_221DF1: ;
    /* 221DF1: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 221DF4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221DF6: je 0x221ee4 */
    if (CC_E(fl)) goto L_221EE4;
    /* 221DFC: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 221DFF: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 221E02: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221E04: jge 0x221ee4 */
    if (CC_GE(fl)) goto L_221EE4;
    /* 221E0A: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 221E0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E0D: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 221E10: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 221E12: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E14: call 0x224ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00224EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221E19: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 221E1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221E1E: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 221E22: jge 0x221e56 */
    if (CC_GE(fl)) goto L_221E56;
    /* 221E24: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 221E27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E28: call 0x224540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224540)(P_U32(esp, 0));
    /* 221E2D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221E30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 221E31: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221E32: mov dword ptr [ebp], 0 */
    U32((ebp), 0) = (uint32_t)(0x0u);
    /* 221E39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 221E3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 221E3B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221E3E: ret  */
    goto Lret;
L_221E3F: ;
    /* 221E3F: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 221E42: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E43: call 0x224540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224540)(P_U32(esp, 0));
    /* 221E48: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221E4B: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 221E4E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 221E4F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221E50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 221E51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 221E52: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221E55: ret  */
    goto Lret;
L_221E56: ;
    /* 221E56: jle 0x221e5b */
    if (CC_LE(fl)) goto L_221E5B;
    /* 221E58: add dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x78u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_221E5B: ;
    /* 221E5B: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 221E5E: cmp eax, dword ptr [ebp + 0x74] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221E61: jne 0x221ebd */
    if (CC_NE(fl)) goto L_221EBD;
    /* 221E63: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 221E66: add eax, -0xc */
    eax = lf_add(&fl, eax, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221E69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E6A: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 221E6D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E6E: lea esi, [ebp + 0xe4] */
    esi = (ebp + 0xE4u);
    /* 221E74: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E75: call 0x226730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226730)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221E7A: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 221E7D: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 221E80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E81: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E83: call 0x226760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 221E88: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 221E8B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221E8D: jge 0x221eaa */
    if (CC_GE(fl)) goto L_221EAA;
    /* 221E8F: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 221E92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221E93: call 0x224540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00224540)(P_U32(esp, 0));
    /* 221E98: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 221E9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 221E9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221E9D: mov dword ptr [ebp], 0 */
    U32((ebp), 0) = (uint32_t)(0x0u);
    /* 221EA4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 221EA5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 221EA6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221EA9: ret  */
    goto Lret;
L_221EAA: ;
    /* 221EAA: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 221EAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221EAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221EAF: call 0x2267e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002267E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 221EB4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 221EB7: mov dword ptr [ebp + 0x78], eax */
    U32((ebp + 0x78u), 0) = (uint32_t)(eax);
    /* 221EBA: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
L_221EBD: ;
    /* 221EBD: mov ecx, dword ptr [ebp + 0x78] */
    ecx = U32((ebp + 0x78u), 0);
    /* 221EC0: cmp ecx, dword ptr [ebp + 0x74] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221EC3: jne 0x221ee4 */
    if (CC_NE(fl)) goto L_221EE4;
    /* 221EC5: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 221EC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 221ECA: je 0x221ee4 */
    if (CC_E(fl)) goto L_221EE4;
    /* 221ECC: mov edx, dword ptr [ebp + 0x68] */
    edx = U32((ebp + 0x68u), 0);
    /* 221ECF: cmp edx, dword ptr [ebp + 0x64] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 221ED2: jne 0x221ee4 */
    if (CC_NE(fl)) goto L_221EE4;
    /* 221ED4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 221ED5: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 221EDA: mov dword ptr [ebp + 0x70], 0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(0x0u);
    /* 221EE1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_221EE4: ;
    /* 221EE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 221EE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 221EE6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 221EE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 221EE8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 221EEB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
