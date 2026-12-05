/* 0x0032B628 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B878(void);
extern void fn_00329E29(void);
extern void fn_0032A335(void);
extern void fn_0032A937(void);
extern void fn_0032B2C9(void);
extern void fn_0032B328(void);
extern void fn_0032B402(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032B628(uint32_t ecx)
{
    XB_COV(7828);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_32B628: ;
    /* 32B628: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B629: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B62A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B62C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B62D: mov esi, ecx */
    esi = ecx;
    /* 32B62F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32B630: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B632: cmp dword ptr [esi + 0x14], ebx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B635: je 0x32b709 */
    if (CC_E(fl)) goto L_32B709;
    /* 32B63B: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B63E: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 32B641: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B646: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B648: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32B64B: je 0x32b6fd */
    if (CC_E(fl)) goto L_32B6FD;
    /* 32B651: jl 0x32b6fa */
    if (CC_L(fl)) goto L_32B6FA;
    /* 32B657: cmp dword ptr [esi + 0x14], 4 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B65B: jne 0x32b660 */
    if (CC_NE(fl)) goto L_32B660;
    /* 32B65D: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
L_32B660: ;
    /* 32B660: cmp dword ptr [esi + 0x14], 2 */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B664: jne 0x32b6b4 */
    if (CC_NE(fl)) goto L_32B6B4;
    /* 32B666: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 32B669: mov ecx, dword ptr [eax + 0x834] */
    ecx = U32((eax + 0x834u), 0);
    /* 32B66F: sub ecx, dword ptr [eax + 0x82c] */
    ecx = lf_sub(&fl, ecx, U32((eax + 0x82Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B675: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B678: jb 0x32b6b1 */
    if (CC_B(fl)) goto L_32B6B1;
    /* 32B67A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32B67C: mov ecx, esi */
    ecx = esi;
    /* 32B67E: call 0x32a937 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032A937)(ecx, P_U32(esp, 0)); esp += 4;
    /* 32B683: mov edi, eax */
    edi = eax;
    /* 32B685: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B687: jl 0x32b6d8 */
    if (CC_L(fl)) goto L_32B6D8;
    /* 32B689: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32B68C: lea eax, [ecx + 0x84c] */
    eax = (ecx + 0x84Cu);
    /* 32B692: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B693: push dword ptr [esi + 0x1c] */
    { uint32_t lf_v = U32((esi + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B696: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 32B699: call 0x32b2c9 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0032B2C9)(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 32B69E: mov edi, eax */
    edi = eax;
    /* 32B6A0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B6A2: jl 0x32b6d8 */
    if (CC_L(fl)) goto L_32B6D8;
    /* 32B6A4: and dword ptr [esi + 0x2c], 0 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x2Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32B6A8: mov dword ptr [esi + 0x14], 4 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x4u);
    /* 32B6AF: jmp 0x32b6b4 */
    goto L_32B6B4;
L_32B6B1: ;
    /* 32B6B1: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
L_32B6B4: ;
    /* 32B6B4: cmp dword ptr [esi + 0x14], ebx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B6B7: jne 0x32b6f3 */
    if (CC_NE(fl)) goto L_32B6F3;
    /* 32B6B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B6BA: mov ecx, esi */
    ecx = esi;
    /* 32B6BC: call 0x32a937 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032A937)(ecx, P_U32(esp, 0)); esp += 4;
    /* 32B6C1: mov edi, eax */
    edi = eax;
    /* 32B6C3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B6C5: jl 0x32b6d8 */
    if (CC_L(fl)) goto L_32B6D8;
    /* 32B6C7: push dword ptr [esi + 0x1c] */
    { uint32_t lf_v = U32((esi + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B6CA: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32B6CD: call 0x32a335 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032A335)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32)); esp += 4;
    /* 32B6D2: mov edi, eax */
    edi = eax;
    /* 32B6D4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B6D6: jge 0x32b6e2 */
    if (CC_GE(fl)) goto L_32B6E2;
L_32B6D8: ;
    /* 32B6D8: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32B6DB: call 0x32b402 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032B402)(ecx);
    /* 32B6E0: jmp 0x32b6f3 */
    goto L_32B6F3;
L_32B6E2: ;
    /* 32B6E2: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 32B6E5: push dword ptr [eax + 0x10] */
    { uint32_t lf_v = U32((eax + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B6E8: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32B6EB: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B6EE: call 0x32b328 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B328)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_32B6F3: ;
    /* 32B6F3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32B6F5: jge 0x32b6fd */
    if (CC_GE(fl)) goto L_32B6FD;
    /* 32B6F7: mov dword ptr [esi + 0x2c], edi */
    U32((esi + 0x2Cu), 0) = (uint32_t)(edi);
L_32B6FA: ;
    /* 32B6FA: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
L_32B6FD: ;
    /* 32B6FD: cmp dword ptr [esi + 0x14], ebx */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32B700: jne 0x32b709 */
    if (CC_NE(fl)) goto L_32B709;
    /* 32B702: mov ecx, esi */
    ecx = esi;
    /* 32B704: call 0x329e29 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E29)(ecx);
L_32B709: ;
    /* 32B709: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 32B70C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32B70D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32B70E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32B70F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
