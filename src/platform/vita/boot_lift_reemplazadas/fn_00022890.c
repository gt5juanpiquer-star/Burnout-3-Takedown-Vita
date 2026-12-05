/* 0x00022890 — elevado automáticamente de 508 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_00018CA0(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00022890(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1283);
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
L_22890: ;
    /* 22890: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22894: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22897: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22898: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22899: mov esi, ecx */
    esi = ecx;
    /* 2289B: je 0x22a67 */
    if (CC_E(fl)) goto L_22A67;
    /* 228A1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 228A2: je 0x22a35 */
    if (CC_E(fl)) goto L_22A35;
    /* 228A8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 228A9: jne 0x22a87 */
    if (CC_NE(fl)) goto L_22A87;
    /* 228AF: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 228B3: cmp eax, 0x12 */
    (void)lf_sub(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 228B6: ja 0x22a87 */
    if (CC_A(fl)) goto L_22A87;
    /* 228BC: jmp dword ptr [eax*4 + 0x22a8c] */
    switch (eax) {
    case 0: goto L_228C3;
    case 1: goto L_228F5;
    case 2: goto L_2290D;
    case 3: goto L_22A87;
    case 4: goto L_2291E;
    case 5: goto L_2292F;
    case 6: goto L_2294D;
    case 7: goto L_2295E;
    case 8: goto L_2294D;
    case 9: goto L_22985;
    case 10: goto L_22A87;
    case 11: goto L_22A87;
    case 12: goto L_22A87;
    case 13: goto L_22A87;
    case 14: goto L_22A87;
    case 15: goto L_22A24;
    case 16: goto L_229BA;
    case 17: goto L_229EF;
    case 18: goto L_22985;
    default: goto Lret;
    }
L_228C3: ;
    /* 228C3: push 0x30 */
    esp -= 4;
    P_U32(esp, 0) = 0x30u;
    /* 228C5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 228C7: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 228CC: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 228CF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 228D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228D4: jne 0x22a87 */
    if (CC_NE(fl)) goto L_22A87;
    /* 228DA: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 228DF: push 0x73392a6f */
    esp -= 4;
    P_U32(esp, 0) = 0x73392A6Fu;
    /* 228E4: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 228E9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 228EB: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 228F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228F2: ret 0x10 */
    goto Lret;
L_228F5: ;
    /* 228F5: push 0x31 */
    esp -= 4;
    P_U32(esp, 0) = 0x31u;
    /* 228F7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 228F9: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 228FE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22901: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22902: mov dword ptr [esi + 0x1c], 0 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 22909: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2290A: ret 0x10 */
    goto Lret;
L_2290D: ;
    /* 2290D: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 2290F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22911: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22916: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22919: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2291A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2291B: ret 0x10 */
    goto Lret;
L_2291E: ;
    /* 2291E: push 0x33 */
    esp -= 4;
    P_U32(esp, 0) = 0x33u;
    /* 22920: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22922: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22927: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2292A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2292B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2292C: ret 0x10 */
    goto Lret;
L_2292F: ;
    /* 2292F: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22934: push 0x9c8fca23 */
    esp -= 4;
    P_U32(esp, 0) = 0x9C8FCA23u;
    /* 22939: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 2293E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22940: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22945: mov dword ptr [esi + 0x18], edi */
    U32((esi + 0x18u), 0) = (uint32_t)(edi);
    /* 22948: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22949: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2294A: ret 0x10 */
    goto Lret;
L_2294D: ;
    /* 2294D: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 2294F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22951: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22956: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22959: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2295A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2295B: ret 0x10 */
    goto Lret;
L_2295E: ;
    /* 2295E: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 22960: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22962: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22967: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2296A: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 2296F: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22974: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22979: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2297B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22980: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22981: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22982: ret 0x10 */
    goto Lret;
L_22985: ;
    /* 22985: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 22987: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22989: mov dword ptr [esi + 0x1c], 1 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 22990: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 22997: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 2299C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2299F: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 229A4: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 229A9: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 229AE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229B0: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 229B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229B7: ret 0x10 */
    goto Lret;
L_229BA: ;
    /* 229BA: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 229BF: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 229C4: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 229C9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229CB: mov dword ptr [esi + 0x1c], 1 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 229D2: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 229D9: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 229DE: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 229E0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 229E2: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 229E7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 229EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229EC: ret 0x10 */
    goto Lret;
L_229EF: ;
    /* 229EF: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 229F4: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 229F9: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 229FE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A00: mov dword ptr [esi + 0x1c], 1 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 22A07: mov dword ptr [esi + 0x18], 0 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x0u);
    /* 22A0E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22A13: push 0x39 */
    esp -= 4;
    P_U32(esp, 0) = 0x39u;
    /* 22A15: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A17: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22A1C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A1F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A21: ret 0x10 */
    goto Lret;
L_22A24: ;
    /* 22A24: push 0x36 */
    esp -= 4;
    P_U32(esp, 0) = 0x36u;
    /* 22A26: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A28: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22A2D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A31: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A32: ret 0x10 */
    goto Lret;
L_22A35: ;
    /* 22A35: mov ecx, dword ptr [0x3f9e04] */
    ecx = U32(0x003F9E04u, 0);
    /* 22A3B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A3D: je 0x22a87 */
    if (CC_E(fl)) goto L_22A87;
    /* 22A3F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22A41: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A42: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A43: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22A4B: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 22A53: mov edx, dword ptr [0x3f9e08] */
    edx = U32(0x003F9E08u, 0);
    /* 22A59: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 22A5D: mov dword ptr [esp + 4], 4 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x4u);
    /* 22A65: jmp dword ptr [eax] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22A67: ;
    /* 22A67: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22A6C: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22A71: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22A76: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A78: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22A7D: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 22A84: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
L_22A87: ;
    /* 22A87: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A88: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A89: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
