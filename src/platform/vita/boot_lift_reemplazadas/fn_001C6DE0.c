#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001C6DE0 — elevado automáticamente de 207 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001C6DE0(uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1C6DE0: ;
    /* 1C6DE0: cmp esi, dword ptr [0x4a1e90] */
    (void)lf_sub(&fl, esi, U32(0x004A1E90u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C6DE6: je 0x1c6eae */
    if (CC_E(fl)) goto L_1C6EAE;
    /* 1C6DEC: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C6DF1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6DF3: jbe 0x1c6dfa */
    if (CC_BE(fl)) goto L_1C6DFA;
    /* 1C6DF5: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C6D80)();
L_1C6DFA: ;
    /* 1C6DFA: mov edx, dword ptr [0x75e048] */
    edx = U32(0x0075E048u, 0);
    /* 1C6E00: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* 1C6E03: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6E06: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6E08: mov ecx, dword ptr [eax + 0x3a7fec] */
    ecx = U32((eax + 0x3A7FECu), 0);
    /* 1C6E0E: jne 0x1c6e32 */
    if (CC_NE(fl)) goto L_1C6E32;
    /* 1C6E10: mov edx, dword ptr [0x75df20] */
    edx = U32(0x0075DF20u, 0);
    /* 1C6E16: mov dword ptr [edx*4 + 0x75e1e0], 0x42 */
    U32((edx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x42u);
    /* 1C6E21: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C6E22: mov dword ptr [0x75e048], 1 */
    U32(0x0075E048u, 0) = (uint32_t)(0x1u);
    /* 1C6E2C: mov dword ptr [0x75df20], edx */
    U32(0x0075DF20u, 0) = (uint32_t)(edx);
L_1C6E32: ;
    /* 1C6E32: mov eax, dword ptr [eax + 0x3a7ff0] */
    eax = U32((eax + 0x3A7FF0u), 0);
    /* 1C6E38: mov dword ptr [0x75d968], ecx */
    U32(0x0075D968u, 0) = (uint32_t)(ecx);
    /* 1C6E3E: mov ecx, dword ptr [0x75dde0] */
    ecx = U32(0x0075DDE0u, 0);
    /* 1C6E44: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6E46: jne 0x1c6e6e */
    if (CC_NE(fl)) goto L_1C6E6E;
    /* 1C6E48: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 1C6E4E: mov edx, ecx */
    edx = ecx;
    /* 1C6E50: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6E53: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C6E54: mov dword ptr [0x75dde0], 1 */
    U32(0x0075DDE0u, 0) = (uint32_t)(0x1u);
    /* 1C6E5E: mov dword ptr [edx + 0x75d660], 0xc */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 1C6E68: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1C6E6E: ;
    /* 1C6E6E: mov ecx, dword ptr [0x75de20] */
    ecx = U32(0x0075DE20u, 0);
    /* 1C6E74: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6E76: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 1C6E7B: jne 0x1c6ea3 */
    if (CC_NE(fl)) goto L_1C6EA3;
    /* 1C6E7D: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 1C6E83: mov edx, ecx */
    edx = ecx;
    /* 1C6E85: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6E88: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C6E89: mov dword ptr [0x75de20], 1 */
    U32(0x0075DE20u, 0) = (uint32_t)(0x1u);
    /* 1C6E93: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 1C6E9D: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_1C6EA3: ;
    /* 1C6EA3: mov dword ptr [0x75dc00], eax */
    U32(0x0075DC00u, 0) = (uint32_t)(eax);
    /* 1C6EA8: mov dword ptr [0x4a1e90], esi */
    U32(0x004A1E90u, 0) = (uint32_t)(esi);
L_1C6EAE: ;
    /* 1C6EAE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
