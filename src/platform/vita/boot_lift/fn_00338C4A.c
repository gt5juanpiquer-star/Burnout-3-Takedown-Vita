/* 0x00338C4A — elevado automáticamente de 501 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0031B88D(void);
extern void fn_00325D58(void);
extern void fn_00338BAD(void);
extern void fn_00339469(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00338C4A(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19)
{
    XB_COV(8004);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 84;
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
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
L_338C4A: ;
    /* 338C4A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338C4B: mov ebp, esp */
    ebp = esp;
    /* 338C4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338C4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338C4F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338C51: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338C53: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 338C56: jne 0x338c62 */
    if (CC_NE(fl)) goto L_338C62;
    /* 338C58: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 338C5D: jmp 0x338e3a */
    goto L_338E3A;
L_338C62: ;
    /* 338C62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338C63: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 338C66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338C67: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338C68: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 338C6D: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 338C70: or dword ptr [esi + 0x24], 0xffffffff */
    U32((esi + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x24u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 338C74: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 338C77: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 338C7A: mov dword ptr [esi + 0xb0], eax */
    U32((esi + 0xB0u), 0) = (uint32_t)(eax);
    /* 338C80: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 338C83: mov dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(eax);
    /* 338C89: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 338C8C: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 338C8F: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 338C92: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338C94: mov dword ptr [esi + 0x140], 0x325f5d */
    U32((esi + 0x140u), 0) = (uint32_t)(0x325F5Du);
    /* 338C9E: mov dword ptr [esi + 0x14c], ebx */
    U32((esi + 0x14Cu), 0) = (uint32_t)(ebx);
    /* 338CA4: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 338CA7: mov dword ptr [esi + 0xe0], ebx */
    U32((esi + 0xE0u), 0) = (uint32_t)(ebx);
    /* 338CAD: mov dword ptr [esi + 0xe4], ebx */
    U32((esi + 0xE4u), 0) = (uint32_t)(ebx);
    /* 338CB3: mov dword ptr [esi + 0xd8], ebx */
    U32((esi + 0xD8u), 0) = (uint32_t)(ebx);
    /* 338CB9: mov dword ptr [esi + 0xdc], ebx */
    U32((esi + 0xDCu), 0) = (uint32_t)(ebx);
    /* 338CBF: mov dword ptr [esi + 0xd0], ebx */
    U32((esi + 0xD0u), 0) = (uint32_t)(ebx);
    /* 338CC5: mov dword ptr [esi + 0xd4], ebx */
    U32((esi + 0xD4u), 0) = (uint32_t)(ebx);
    /* 338CCB: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 338CCE: jbe 0x338ce9 */
    if (CC_BE(fl)) goto L_338CE9;
    /* 338CD0: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 338CD3: or byte ptr [esi + 0x1a], 8 */
    U8((esi + 0x1Au), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1Au), 0) | 0x8u, 0xFFu, 0x80u));
    /* 338CD7: mov dword ptr [esi + 0xf8], ecx */
    U32((esi + 0xF8u), 0) = (uint32_t)(ecx);
    /* 338CDD: mov dword ptr [esi + 0xfc], ebx */
    U32((esi + 0xFCu), 0) = (uint32_t)(ebx);
    /* 338CE3: mov dword ptr [esi + 0x100], eax */
    U32((esi + 0x100u), 0) = (uint32_t)(eax);
L_338CE9: ;
    /* 338CE9: mov edi, dword ptr [ebp + 0x48] */
    edi = U32((ebp + 0x48u), 0);
    /* 338CEC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338CEF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338CF0: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 338CF5: mov eax, dword ptr [ebp + 0x44] */
    eax = U32((ebp + 0x44u), 0);
    /* 338CF8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338CFB: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 338CFE: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 338D01: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 338D03: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 338D06: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* 338D09: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 338D0C: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 338D0F: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 338D12: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 338D15: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 338D18: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 338D1B: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 338D1E: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* 338D21: lea eax, [esi + 0x140] */
    eax = (esi + 0x140u);
    /* 338D27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338D28: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 338D2B: mov dword ptr [edi + 0x14], esi */
    U32((edi + 0x14u), 0) = (uint32_t)(esi);
    /* 338D2E: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 338D33: mov edx, dword ptr [ebp + 0x44] */
    edx = U32((ebp + 0x44u), 0);
    /* 338D36: mov ecx, dword ptr [ebp + 0x54] */
    ecx = U32((ebp + 0x54u), 0);
    /* 338D39: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338D3B: lea eax, [esi + 0x140] */
    eax = (esi + 0x140u);
    /* 338D41: mov dword ptr [esi + 0x148], edx */
    U32((esi + 0x148u), 0) = (uint32_t)(edx);
    /* 338D47: mov dword ptr [eax], 0x325f5d */
    U32((eax), 0) = (uint32_t)(0x325F5Du);
    /* 338D4D: mov dword ptr [esi + 0x14c], ebx */
    U32((esi + 0x14Cu), 0) = (uint32_t)(ebx);
    /* 338D53: mov dword ptr [esi + 0x104], 0x325ec7 */
    U32((esi + 0x104u), 0) = (uint32_t)(0x325EC7u);
    /* 338D5D: jne 0x338d64 */
    if (CC_NE(fl)) goto L_338D64;
    /* 338D5F: mov ecx, 0x325ef3 */
    ecx = 0x325EF3u;
L_338D64: ;
    /* 338D64: mov dword ptr [esi + 0x118], eax */
    U32((esi + 0x118u), 0) = (uint32_t)(eax);
    /* 338D6A: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 338D6D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338D6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338D6F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 338D71: mov dword ptr [esi + 0x108], ecx */
    U32((esi + 0x108u), 0) = (uint32_t)(ecx);
    /* 338D77: mov ecx, dword ptr [ebp + 0x50] */
    ecx = U32((ebp + 0x50u), 0);
    /* 338D7A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338D7B: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338D7E: mov dword ptr [esi + 0x110], ecx */
    U32((esi + 0x110u), 0) = (uint32_t)(ecx);
    /* 338D84: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338D87: mov dword ptr [esi + 0x10c], 0x325ef8 */
    U32((esi + 0x10Cu), 0) = (uint32_t)(0x325EF8u);
    /* 338D91: mov dword ptr [esi + 0x114], edi */
    U32((esi + 0x114u), 0) = (uint32_t)(edi);
    /* 338D97: mov dword ptr [esi + 0x11c], ebx */
    U32((esi + 0x11Cu), 0) = (uint32_t)(ebx);
    /* 338D9D: call 0x339469 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00339469)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 338DA2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338DA4: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 338DA7: jl 0x338e15 */
    if (CC_L(fl)) goto L_338E15;
    /* 338DA9: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 338DAC: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 338DAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DB0: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DB3: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 338DB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DB7: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 338DBA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 338DBC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338DBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DC0: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DC3: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DC6: call 0x338bad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00338BAD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 338DCB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338DCD: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 338DD0: jl 0x338dda */
    if (CC_L(fl)) goto L_338DDA;
    /* 338DD2: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 338DD5: add ecx, dword ptr [ebp + 0x20] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 338DD8: jmp 0x338de4 */
    goto L_338DE4;
L_338DDA: ;
    /* 338DDA: cmp eax, 0x80152102 */
    (void)lf_sub(&fl, eax, 0x80152102u, 0xFFFFFFFFu, 0x80000000u);
    /* 338DDF: jne 0x338e15 */
    if (CC_NE(fl)) goto L_338E15;
    /* 338DE1: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
L_338DE4: ;
    /* 338DE4: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 338DE7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DE8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DE9: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DEC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338DEF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DF1: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338DF4: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 338DF7: mov eax, dword ptr [ebp + 0x38] */
    eax = U32((ebp + 0x38u), 0);
    /* 338DFA: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 338DFD: mov dword ptr [esi + 0xe8], eax */
    U32((esi + 0xE8u), 0) = (uint32_t)(eax);
    /* 338E03: mov dword ptr [esi + 0xec], ebx */
    U32((esi + 0xECu), 0) = (uint32_t)(ebx);
    /* 338E09: call 0x325d58 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00325D58)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 338E0E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338E10: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 338E13: jge 0x338e35 */
    if (CC_GE(fl)) goto L_338E35;
L_338E15: ;
    /* 338E15: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 338E18: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338E1A: je 0x338e25 */
    if (CC_E(fl)) goto L_338E25;
    /* 338E1C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338E1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338E20: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_338E25: ;
    /* 338E25: mov edi, dword ptr [edi + 0x10] */
    edi = U32((edi + 0x10u), 0);
    /* 338E28: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 338E2A: je 0x338e35 */
    if (CC_E(fl)) goto L_338E35;
    /* 338E2C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 338E2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 338E30: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_338E35: ;
    /* 338E35: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 338E38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 338E39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_338E3A: ;
    /* 338E3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 338E3B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 338E3C: ret 0x50 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
