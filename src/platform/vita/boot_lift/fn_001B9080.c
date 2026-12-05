/* 0x001B9080 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B7500(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001B9080(uint32_t ebx)
{
    XB_COV(3883);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1B9080: ;
    /* 1B9080: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9083: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1B9086: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 1B9089: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B908B: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B908D: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1B9091: jle 0x1b90fd */
    if (CC_LE(fl)) goto L_1B90FD;
    /* 1B9093: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9094: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9095: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9096: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1B909A: mov ebp, 8 */
    ebp = 0x8u;
    /* 1B909F: nop  */
L_1B90A0: ;
    /* 1B90A0: mov eax, dword ptr [eax + ebp] */
    eax = U32((eax + ebp), 0);
    /* 1B90A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90A5: je 0x1b90e4 */
    if (CC_E(fl)) goto L_1B90E4;
    /* 1B90A7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1B90AB: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1B90AD: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B90B3: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90B5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90B7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90B9: jle 0x1b90cd */
    if (CC_LE(fl)) goto L_1B90CD;
    /* 1B90BB: lea edi, [eax + 0x2c] */
    edi = (eax + 0x2Cu);
    /* 1B90BE: mov edi, edi */
    edi = edi;
L_1B90C0: ;
    /* 1B90C0: cmp dword ptr [edi], 1 */
    (void)lf_sub(&fl, U32((edi), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90C3: je 0x1b90df */
    if (CC_E(fl)) goto L_1B90DF;
    /* 1B90C5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B90C6: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90C9: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90CB: jl 0x1b90c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B90C0; }
L_1B90CD: ;
    /* 1B90CD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B90CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B90D1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B90D3: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1B90D5: lea edx, [ecx + 0x20] */
    edx = (ecx + 0x20u);
    /* 1B90D8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1B90DA: call 0x1b7500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B7500)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1B90DF: ;
    /* 1B90DF: add dword ptr [esp + 0xc], 0x50 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0xCu), 0), 0x50u, 0xFFFFFFFFu, 0x80000000u));
L_1B90E4: ;
    /* 1B90E4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1B90E8: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1B90EB: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 1B90EE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B90EF: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90F2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B90F4: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B90F8: jl 0x1b90a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B90A0; }
    /* 1B90FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B90FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B90FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1B90FD: ;
    /* 1B90FD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9100: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
