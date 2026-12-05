/* 0x00100AC0 — elevado automáticamente de 642 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00100840(void);
extern void fn_001010D0(void);
extern void fn_001B7500(void);
extern void fn_00243C30(void);
extern void fn_00243F3E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00100AC0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2982);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_100AC0: ;
    /* 100AC0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 100AC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100AC4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100AC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100AC6: mov esi, ecx */
    esi = ecx;
    /* 100AC8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100AC9: mov eax, esi */
    eax = esi;
    /* 100ACB: call 0x1010d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001010D0)(eax);
    /* 100AD0: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 100AD4: mov dword ptr [esi + 0x6f0], eax */
    U32((esi + 0x6F0u), 0) = (uint32_t)(eax);
    /* 100ADA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 100ADD: mov ecx, 5 */
    ecx = 0x5u;
    /* 100AE2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 100AE4: mov dword ptr [esi + 0x6f4], ebx */
    U32((esi + 0x6F4u), 0) = (uint32_t)(ebx);
    /* 100AEA: mov dword ptr [esi + 0x4f0], ebx */
    U32((esi + 0x4F0u), 0) = (uint32_t)(ebx);
    /* 100AF0: mov byte ptr [esi + 0x5d4], bl */
    U8((esi + 0x5D4u), 0) = (uint8_t)(LO8(ebx));
    /* 100AF6: mov dword ptr [esi + 0x500], eax */
    U32((esi + 0x500u), 0) = (uint32_t)(eax);
    /* 100AFC: mov dword ptr [esi + 0x540], eax */
    U32((esi + 0x540u), 0) = (uint32_t)(eax);
    /* 100B02: mov dword ptr [esi + 0x580], eax */
    U32((esi + 0x580u), 0) = (uint32_t)(eax);
    /* 100B08: mov dword ptr [esi + 0x520], ecx */
    U32((esi + 0x520u), 0) = (uint32_t)(ecx);
    /* 100B0E: mov dword ptr [esi + 0x560], ecx */
    U32((esi + 0x560u), 0) = (uint32_t)(ecx);
    /* 100B14: mov dword ptr [esi + 0x5a0], ecx */
    U32((esi + 0x5A0u), 0) = (uint32_t)(ecx);
    /* 100B1A: mov dword ptr [esi + 0x504], eax */
    U32((esi + 0x504u), 0) = (uint32_t)(eax);
    /* 100B20: mov dword ptr [esi + 0x544], eax */
    U32((esi + 0x544u), 0) = (uint32_t)(eax);
    /* 100B26: mov dword ptr [esi + 0x584], eax */
    U32((esi + 0x584u), 0) = (uint32_t)(eax);
    /* 100B2C: mov dword ptr [esi + 0x524], ecx */
    U32((esi + 0x524u), 0) = (uint32_t)(ecx);
    /* 100B32: mov dword ptr [esi + 0x564], ecx */
    U32((esi + 0x564u), 0) = (uint32_t)(ecx);
    /* 100B38: mov dword ptr [esi + 0x5a4], ecx */
    U32((esi + 0x5A4u), 0) = (uint32_t)(ecx);
    /* 100B3E: mov dword ptr [esi + 0x508], eax */
    U32((esi + 0x508u), 0) = (uint32_t)(eax);
    /* 100B44: mov dword ptr [esi + 0x548], eax */
    U32((esi + 0x548u), 0) = (uint32_t)(eax);
    /* 100B4A: mov dword ptr [esi + 0x588], eax */
    U32((esi + 0x588u), 0) = (uint32_t)(eax);
    /* 100B50: mov dword ptr [esi + 0x528], ecx */
    U32((esi + 0x528u), 0) = (uint32_t)(ecx);
    /* 100B56: mov dword ptr [esi + 0x568], ecx */
    U32((esi + 0x568u), 0) = (uint32_t)(ecx);
    /* 100B5C: mov dword ptr [esi + 0x5a8], ecx */
    U32((esi + 0x5A8u), 0) = (uint32_t)(ecx);
    /* 100B62: mov dword ptr [esi + 0x50c], eax */
    U32((esi + 0x50Cu), 0) = (uint32_t)(eax);
    /* 100B68: mov dword ptr [esi + 0x54c], eax */
    U32((esi + 0x54Cu), 0) = (uint32_t)(eax);
    /* 100B6E: mov dword ptr [esi + 0x58c], eax */
    U32((esi + 0x58Cu), 0) = (uint32_t)(eax);
    /* 100B74: mov dword ptr [esi + 0x52c], ecx */
    U32((esi + 0x52Cu), 0) = (uint32_t)(ecx);
    /* 100B7A: mov dword ptr [esi + 0x56c], ecx */
    U32((esi + 0x56Cu), 0) = (uint32_t)(ecx);
    /* 100B80: mov dword ptr [esi + 0x5ac], ecx */
    U32((esi + 0x5ACu), 0) = (uint32_t)(ecx);
    /* 100B86: mov dword ptr [esi + 0x510], eax */
    U32((esi + 0x510u), 0) = (uint32_t)(eax);
    /* 100B8C: mov dword ptr [esi + 0x550], eax */
    U32((esi + 0x550u), 0) = (uint32_t)(eax);
    /* 100B92: mov dword ptr [esi + 0x590], eax */
    U32((esi + 0x590u), 0) = (uint32_t)(eax);
    /* 100B98: mov dword ptr [esi + 0x530], ecx */
    U32((esi + 0x530u), 0) = (uint32_t)(ecx);
    /* 100B9E: mov dword ptr [esi + 0x570], ecx */
    U32((esi + 0x570u), 0) = (uint32_t)(ecx);
    /* 100BA4: mov dword ptr [esi + 0x5b0], ecx */
    U32((esi + 0x5B0u), 0) = (uint32_t)(ecx);
    /* 100BAA: mov dword ptr [esi + 0x514], eax */
    U32((esi + 0x514u), 0) = (uint32_t)(eax);
    /* 100BB0: mov dword ptr [esi + 0x554], eax */
    U32((esi + 0x554u), 0) = (uint32_t)(eax);
    /* 100BB6: mov dword ptr [esi + 0x594], eax */
    U32((esi + 0x594u), 0) = (uint32_t)(eax);
    /* 100BBC: mov dword ptr [esi + 0x534], ecx */
    U32((esi + 0x534u), 0) = (uint32_t)(ecx);
    /* 100BC2: mov dword ptr [esi + 0x574], ecx */
    U32((esi + 0x574u), 0) = (uint32_t)(ecx);
    /* 100BC8: mov dword ptr [esi + 0x5b4], ecx */
    U32((esi + 0x5B4u), 0) = (uint32_t)(ecx);
    /* 100BCE: mov dword ptr [esi + 0x518], eax */
    U32((esi + 0x518u), 0) = (uint32_t)(eax);
    /* 100BD4: mov dword ptr [esi + 0x558], eax */
    U32((esi + 0x558u), 0) = (uint32_t)(eax);
    /* 100BDA: mov dword ptr [esi + 0x598], eax */
    U32((esi + 0x598u), 0) = (uint32_t)(eax);
    /* 100BE0: mov dword ptr [esi + 0x538], ecx */
    U32((esi + 0x538u), 0) = (uint32_t)(ecx);
    /* 100BE6: mov dword ptr [esi + 0x578], ecx */
    U32((esi + 0x578u), 0) = (uint32_t)(ecx);
    /* 100BEC: mov dword ptr [esi + 0x5b8], ecx */
    U32((esi + 0x5B8u), 0) = (uint32_t)(ecx);
    /* 100BF2: mov dword ptr [esi + 0x51c], eax */
    U32((esi + 0x51Cu), 0) = (uint32_t)(eax);
    /* 100BF8: mov dword ptr [esi + 0x55c], eax */
    U32((esi + 0x55Cu), 0) = (uint32_t)(eax);
    /* 100BFE: mov dword ptr [esi + 0x59c], eax */
    U32((esi + 0x59Cu), 0) = (uint32_t)(eax);
    /* 100C04: mov dword ptr [esi + 0x53c], ecx */
    U32((esi + 0x53Cu), 0) = (uint32_t)(ecx);
    /* 100C0A: mov dword ptr [esi + 0x57c], ecx */
    U32((esi + 0x57Cu), 0) = (uint32_t)(ecx);
    /* 100C10: mov dword ptr [esi + 0x5bc], ecx */
    U32((esi + 0x5BCu), 0) = (uint32_t)(ecx);
    /* 100C16: mov byte ptr [esi + 0x4b8], bl */
    U8((esi + 0x4B8u), 0) = (uint8_t)(LO8(ebx));
    /* 100C1C: mov byte ptr [esi + 0x4c8], bl */
    U8((esi + 0x4C8u), 0) = (uint8_t)(LO8(ebx));
    /* 100C22: mov dword ptr [esi + 0x4d8], ebx */
    U32((esi + 0x4D8u), 0) = (uint32_t)(ebx);
    /* 100C28: mov dword ptr [esi + 0x4dc], ebx */
    U32((esi + 0x4DCu), 0) = (uint32_t)(ebx);
    /* 100C2E: mov dword ptr [esi + 0x4e0], ebx */
    U32((esi + 0x4E0u), 0) = (uint32_t)(ebx);
    /* 100C34: mov dword ptr [esi + 0x4e4], eax */
    U32((esi + 0x4E4u), 0) = (uint32_t)(eax);
    /* 100C3A: mov byte ptr [esi + 0x4e8], bl */
    U8((esi + 0x4E8u), 0) = (uint8_t)(LO8(ebx));
    /* 100C40: mov byte ptr [esi + 0x4e9], bl */
    U8((esi + 0x4E9u), 0) = (uint8_t)(LO8(ebx));
    /* 100C46: mov byte ptr [esi + 0x4ea], bl */
    U8((esi + 0x4EAu), 0) = (uint8_t)(LO8(ebx));
    /* 100C4C: call 0x100840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00100840)(esi);
    /* 100C51: mov ecx, dword ptr [0x57beec] */
    ecx = U32(0x0057BEECu, 0);
    /* 100C57: mov ebp, dword ptr [esp + 0x30] */
    ebp = P_U32((esp + 0x30u), 0);
    /* 100C5B: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 100C5E: mov dword ptr [ecx + 0x57bf04], ebp */
    U32((ecx + 0x57BF04u), 0) = (uint32_t)(ebp);
    /* 100C64: mov edx, dword ptr [0x57beec] */
    edx = U32(0x0057BEECu, 0);
    /* 100C6A: imul edx, edx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 100C6D: mov byte ptr [edx + 0x57bf08], bl */
    U8((edx + 0x57BF08u), 0) = (uint8_t)(LO8(ebx));
    /* 100C73: mov eax, dword ptr [0x57beec] */
    eax = U32(0x0057BEECu, 0);
    /* 100C78: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 100C7B: mov byte ptr [eax + 0x57bef4], bl */
    U8((eax + 0x57BEF4u), 0) = (uint8_t)(LO8(ebx));
    /* 100C81: inc dword ptr [0x57beec] */
    { uint32_t lf_c = fl.cf;
      U32(0x0057BEECu, 0) = (uint32_t)(lf_inc(&fl, U32(0x0057BEECu, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 100C87: mov ecx, dword ptr [esi + 0x4ac] */
    ecx = U32((esi + 0x4ACu), 0);
    /* 100C8D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 100C8F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 100C91: jle 0x100ca9 */
    if (CC_LE(fl)) goto L_100CA9;
    /* 100C93: lea ecx, [esi + 0x2c] */
    ecx = (esi + 0x2Cu);
L_100C96: ;
    /* 100C96: cmp dword ptr [ecx], 6 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 100C99: je 0x100ccb */
    if (CC_E(fl)) goto L_100CCB;
    /* 100C9B: mov edx, dword ptr [esi + 0x4ac] */
    edx = U32((esi + 0x4ACu), 0);
    /* 100CA1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 100CA2: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 100CA5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 100CA7: jl 0x100c96 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_100C96; }
L_100CA9: ;
    /* 100CA9: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 100CAE: push 0xfdbd0 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDBD0u;
    /* 100CB3: push 0x20dd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x20DD0u;
    /* 100CB8: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 100CBA: lea ecx, [esi + 0x5c0] */
    ecx = (esi + 0x5C0u);
    /* 100CC0: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 100CC2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 100CC4: mov eax, esi */
    eax = esi;
    /* 100CC6: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_100CCB: ;
    /* 100CCB: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 100CCF: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 100CD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100CD2: lea edi, [esi + 0x14] */
    edi = (esi + 0x14u);
    /* 100CD5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100CD6: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 100CDB: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 100CDF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100CE0: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 100CE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100CE5: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 100CE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100CEA: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 100CEE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100CEF: push 0x3acbc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3ACBC8u;
    /* 100CF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 100CF5: call 0x243f3e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00243F3E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 100CFA: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 100CFE: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 100D02: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 100D06: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 100D0A: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 100D0D: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 100D0F: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 100D13: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 100D16: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 100D18: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 100D1B: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 100D1E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 100D20: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 100D24: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 100D25: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 100D28: mov dword ptr [esi + 8], ebp */
    U32((esi + 0x8u), 0) = (uint32_t)(ebp);
    /* 100D2B: mov byte ptr [esi + 0x4b0], bl */
    U8((esi + 0x4B0u), 0) = (uint8_t)(LO8(ebx));
    /* 100D31: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 100D34: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 100D37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 100D38: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 100D39: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 100D3B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 100D3C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 100D3F: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
