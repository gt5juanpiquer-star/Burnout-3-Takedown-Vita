/* 0x00022AE0 — elevado automáticamente de 288 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_00018CA0(void);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00022AE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1284);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_22AE0: ;
    /* 22AE0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22AE4: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AE7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22AE8: je 0x22be4 */
    if (CC_E(fl)) goto L_22BE4;
    /* 22AEE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22AEF: je 0x22bb4 */
    if (CC_E(fl)) goto L_22BB4;
    /* 22AF5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22AF6: jne 0x22bfc */
    if (CC_NE(fl)) goto L_22BFC;
    /* 22AFC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 22B00: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22B01: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 22B04: ja 0x22bfc */
    if (CC_A(fl)) goto L_22BFC;
    /* 22B0A: movzx eax, byte ptr [eax + 0x22c20] */
    eax = U8((eax + 0x22C20u), 0);
    /* 22B11: jmp dword ptr [eax*4 + 0x22c00] */
    switch (eax) {
    case 0: goto L_22B94;
    case 1: goto L_22BA4;
    case 2: goto L_22B3E;
    case 3: goto L_22B18;
    case 4: goto L_22B4E;
    case 5: goto L_22B6E;
    case 6: goto L_22B5E;
    case 7: goto L_22BFC;
    default: goto Lret;
    }
L_22B18: ;
    /* 22B18: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 22B1A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B1C: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22B21: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B24: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22B29: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22B2E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22B30: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22B35: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22B3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B3B: ret 0x10 */
    goto Lret;
L_22B3E: ;
    /* 22B3E: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 22B40: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B42: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22B47: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B4B: ret 0x10 */
    goto Lret;
L_22B4E: ;
    /* 22B4E: push 0x35 */
    esp -= 4;
    P_U32(esp, 0) = 0x35u;
    /* 22B50: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B52: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22B57: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B5A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B5B: ret 0x10 */
    goto Lret;
L_22B5E: ;
    /* 22B5E: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 22B60: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B62: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22B67: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B6B: ret 0x10 */
    goto Lret;
L_22B6E: ;
    /* 22B6E: push 0x3b */
    esp -= 4;
    P_U32(esp, 0) = 0x3Bu;
    /* 22B70: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B72: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22B77: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B7A: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22B7F: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22B84: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22B86: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22B8B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22B90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22B91: ret 0x10 */
    goto Lret;
L_22B94: ;
    /* 22B94: push 0x31 */
    esp -= 4;
    P_U32(esp, 0) = 0x31u;
    /* 22B96: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22B98: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22B9D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22BA1: ret 0x10 */
    goto Lret;
L_22BA4: ;
    /* 22BA4: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 22BA6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA8: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22BAD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22BB1: ret 0x10 */
    goto Lret;
L_22BB4: ;
    /* 22BB4: mov ecx, dword ptr [0x3f9e04] */
    ecx = U32(0x003F9E04u, 0);
    /* 22BBA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22BBC: je 0x22bfc */
    if (CC_E(fl)) goto L_22BFC;
    /* 22BBE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 22BC0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22BC1: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22BC9: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 22BD1: mov eax, dword ptr [0x3f9e08] */
    eax = U32(0x003F9E08u, 0);
    /* 22BD6: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22BDA: mov dword ptr [esp + 4], 4 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x4u);
    /* 22BE2: jmp dword ptr [edx] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22BE4: ;
    /* 22BE4: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 22BE8: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22BED: push 0xc53b0b63 */
    esp -= 4;
    P_U32(esp, 0) = 0xC53B0B63u;
    /* 22BF2: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22BF7: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_22BFC: ;
    /* 22BFC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22BFD: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
