/* 0x00022E30 — elevado automáticamente de 436 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_00018CA0(void);
extern void fn_001B48C0(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00022E30(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1286);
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
L_22E30: ;
    /* 22E30: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22E34: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22E37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22E38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22E39: mov esi, ecx */
    esi = ecx;
    /* 22E3B: je 0x22fbf */
    if (CC_E(fl)) goto L_22FBF;
    /* 22E41: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22E42: je 0x22f8e */
    if (CC_E(fl)) goto L_22F8E;
    /* 22E48: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22E49: jne 0x22fdf */
    if (CC_NE(fl)) goto L_22FDF;
    /* 22E4F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 22E53: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22E55: je 0x22eaa */
    if (CC_E(fl)) goto L_22EAA;
    /* 22E57: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22E5A: jne 0x22fdf */
    if (CC_NE(fl)) goto L_22FDF;
    /* 22E60: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 22E66: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22E68: je 0x22e7b */
    if (CC_E(fl)) goto L_22E7B;
    /* 22E6A: mov edx, dword ptr [0x567538] */
    edx = U32(0x00567538u, 0);
    /* 22E70: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 22E72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22E74: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 22E76: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22E77: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 22E79: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_22E7B: ;
    /* 22E7B: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22E80: push 0x889d607f */
    esp -= 4;
    P_U32(esp, 0) = 0x889D607Fu;
    /* 22E85: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22E8A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22E8C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22E91: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 22E96: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 22E9B: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 22EA0: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22EA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22EA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22EA7: ret 0x10 */
    goto Lret;
L_22EAA: ;
    /* 22EAA: mov eax, dword ptr [0x4d2390] */
    eax = U32(0x004D2390u, 0);
    /* 22EAF: cmp eax, dword ptr [0x44ced4] */
    (void)lf_sub(&fl, eax, U32(0x0044CED4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 22EB5: jl 0x22f16 */
    if (CC_L(fl)) goto L_22F16;
    /* 22EB7: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22EBC: push 0x889d607f */
    esp -= 4;
    P_U32(esp, 0) = 0x889D607Fu;
    /* 22EC1: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22EC6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22EC8: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22ECD: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 22ED2: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 22ED7: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 22EDC: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22EE1: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 22EE7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22EE9: je 0x22fdf */
    if (CC_E(fl)) goto L_22FDF;
    /* 22EEF: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 22EF1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22EF2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22EF3: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22EFB: mov dword ptr [esp + 0xc], 0x2e */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x2Eu);
    /* 22F03: mov eax, dword ptr [0x567538] */
    eax = U32(0x00567538u, 0);
    /* 22F08: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22F0C: mov dword ptr [esp + 4], 5 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x5u);
    /* 22F14: jmp dword ptr [edx] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22F16: ;
    /* 22F16: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22F18: mov ecx, 0x4d1780 */
    ecx = 0x4D1780u;
    /* 22F1D: call 0x1b48c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B48C0)(eax, ecx);
    /* 22F22: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22F27: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22F29: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22F2C: push 0x889d607f */
    esp -= 4;
    P_U32(esp, 0) = 0x889D607Fu;
    /* 22F31: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22F36: jl 0x22f62 */
    if (CC_L(fl)) goto L_22F62;
    /* 22F38: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22F3D: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 22F42: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 22F47: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 22F4C: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22F51: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 22F53: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22F55: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22F5A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22F5D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22F5E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22F5F: ret 0x10 */
    goto Lret;
L_22F62: ;
    /* 22F62: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22F67: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 22F6C: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 22F71: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 22F76: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22F78: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22F7D: push 0x2f */
    esp -= 4;
    P_U32(esp, 0) = 0x2Fu;
    /* 22F7F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22F81: call 0x18ca0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00018CA0)(P_U32(esp, 0), edx);
    /* 22F86: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22F89: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22F8A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22F8B: ret 0x10 */
    goto Lret;
L_22F8E: ;
    /* 22F8E: mov ecx, dword ptr [0x3f9e04] */
    ecx = U32(0x003F9E04u, 0);
    /* 22F94: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22F96: je 0x22fdf */
    if (CC_E(fl)) goto L_22FDF;
    /* 22F98: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 22F9A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22F9B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22F9C: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22FA4: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 22FAC: mov eax, dword ptr [0x3f9e08] */
    eax = U32(0x003F9E08u, 0);
    /* 22FB1: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22FB5: mov dword ptr [esp + 4], 4 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x4u);
    /* 22FBD: jmp dword ptr [edx] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt6, U32((edx), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_22FBF: ;
    /* 22FBF: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 22FC4: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 22FC9: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 22FCE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22FD0: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 22FD5: mov dword ptr [esi + 0x18], 1 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1u);
    /* 22FDC: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
L_22FDF: ;
    /* 22FDF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22FE0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22FE1: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
