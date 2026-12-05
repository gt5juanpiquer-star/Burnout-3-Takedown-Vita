/* 0x00022C30 — elevado automáticamente de 436 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_00018CA0(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00022C30(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1285);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_22C30: ;
    /* 22C30: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22C34: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C39: mov esi, ecx */
    esi = ecx;
    /* 22C3B: je 0x22dc6 */
    if (CC_E(fl)) goto L_22DC6;
    /* 22C41: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C42: je 0x22d94 */
    if (CC_E(fl)) goto L_22D94;
    /* 22C48: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C49: jne 0x22ddf */
    if (CC_NE(fl)) goto L_22DDF;
    /* 22C4F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 22C53: cmp eax, 0x12 */
    (void)lf_sub(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C56: ja 0x22ddf */
    if (CC_A(fl)) goto L_22DDF;
    /* 22C5C: jmp dword ptr [eax*4 + 0x22de4] */
    switch (eax) {
    case 0: goto L_22C63;
    case 1: goto L_22C95;
    case 2: goto L_22CAD;
    case 3: goto L_22DDF;
    case 4: goto L_22CBE;
    case 5: goto L_22CCF;
    case 6: goto L_22CCF;
    case 7: goto L_22D11;
    case 8: goto L_22CEA;
    case 9: goto L_22D38;
    case 10: goto L_22DDF;
    case 11: goto L_22DDF;
    case 12: goto L_22DDF;
    case 13: goto L_22DDF;
    case 14: goto L_22DDF;
    case 15: goto L_22D8D;
    case 16: goto L_22D5F;
    case 17: goto L_22D71;
    case 18: goto L_22D86;
    default: goto Lret;
    }
L_22C63: ;
    /* 22C63: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 22C65: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C67: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22C6C: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 22C6F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C72: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C74: jne 0x22ddf */
    if (CC_NE(fl)) goto L_22DDF;
    /* 22C7A: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22C7F: push 0x73392a6f */
    esp -= 4;
    P_U32(esp, 0) = 0x73392A6Fu;
    /* 22C84: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22C89: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C8B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22C90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22C91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22C92: ret 0x10 */
    goto Lret;
L_22C95: ;
    /* 22C95: push 0x31 */
    esp -= 4;
    P_U32(esp, 0) = 0x31u;
    /* 22C97: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C99: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22C9E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CA1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22CA2: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 22CA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22CAA: ret 0x10 */
    goto Lret;
L_22CAD: ;
    /* 22CAD: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 22CAF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22CB1: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22CB6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CB9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22CBA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22CBB: ret 0x10 */
    goto Lret;
L_22CBE: ;
    /* 22CBE: push 0x33 */
    esp -= 4;
    P_U32(esp, 0) = 0x33u;
    /* 22CC0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22CC2: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22CC7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CCA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22CCB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22CCC: ret 0x10 */
    goto Lret;
L_22CCF: ;
    /* 22CCF: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22CD4: push 0x9c8fca23 */
    esp -= 4;
    P_U32(esp, 0) = 0x9C8FCA23u;
    /* 22CD9: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22CDE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22CE0: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22CE5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22CE6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22CE7: ret 0x10 */
    goto Lret;
L_22CEA: ;
    /* 22CEA: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
L_22CEC: ;
    /* 22CEC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22CEE: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
L_22CF3: ;
    /* 22CF3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CF6: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22CFB: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22D00: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22D05: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D07: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22D0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D0E: ret 0x10 */
    goto Lret;
L_22D11: ;
    /* 22D11: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 22D13: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D15: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22D1A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D1D: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22D22: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22D27: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22D2C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D2E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22D33: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D34: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D35: ret 0x10 */
    goto Lret;
L_22D38: ;
    /* 22D38: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 22D3A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D3C: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22D41: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D44: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22D49: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22D4E: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22D53: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22D55: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22D5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D5C: ret 0x10 */
    goto Lret;
L_22D5F: ;
    /* 22D5F: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 22D61: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D63: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22D68: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 22D6F: jmp 0x22cf3 */
    XB_PUNTO();
    goto L_22CF3;
L_22D71: ;
    /* 22D71: push 0x39 */
    esp -= 4;
    P_U32(esp, 0) = 0x39u;
    /* 22D73: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D75: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22D7A: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 22D81: jmp 0x22cf3 */
    XB_PUNTO();
    goto L_22CF3;
L_22D86: ;
    /* 22D86: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 22D88: jmp 0x22cec */
    XB_PUNTO();
    goto L_22CEC;
L_22D8D: ;
    /* 22D8D: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 22D8F: jmp 0x22cec */
    XB_PUNTO();
    goto L_22CEC;
L_22D94: ;
    /* 22D94: mov ecx, dword ptr [0x3f9e04] */
    ecx = U32(0x003F9E04u, 0);
    /* 22D9A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22D9C: je 0x22ddf */
    if (CC_E(fl)) goto L_22DDF;
    /* 22D9E: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22DA0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22DA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22DA2: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22DAA: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 22DB2: mov edx, dword ptr [0x3f9e08] */
    edx = U32(0x003F9E08u, 0);
    /* 22DB8: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 22DBC: mov dword ptr [esp + 4], 4 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x4u);
    /* 22DC4: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22DC6: ;
    /* 22DC6: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22DCB: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22DD0: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22DD5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22DD7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22DDC: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
L_22DDF: ;
    /* 22DDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22DE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22DE1: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
