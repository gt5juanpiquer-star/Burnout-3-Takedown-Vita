/* 0x001F4510 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034DEE0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001F4510(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4884);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1F4510: ;
    /* 1F4510: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1F4514: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4516: mov eax, dword ptr [0x41b7ac] */
    eax = U32(0x0041B7ACu, 0);
    /* 1F451B: je 0x1f4585 */
    if (CC_E(fl)) goto L_1F4585;
    /* 1F451D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F451E: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1F4522: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4524: jle 0x1f453d */
    if (CC_LE(fl)) goto L_1F453D;
L_1F4526: ;
    /* 1F4526: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1F4528: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4529: call 0x34dee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034DEE0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F452E: mov eax, dword ptr [0x41b7ac] */
    eax = U32(0x0041B7ACu, 0);
    /* 1F4533: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4534: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4536: mov dword ptr [0x41b7ac], eax */
    U32(0x0041B7ACu, 0) = (uint32_t)(eax);
    /* 1F453B: jg 0x1f4526 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1F4526; }
L_1F453D: ;
    /* 1F453D: jge 0x1f4557 */
    if (CC_GE(fl)) goto L_1F4557;
    /* 1F453F: nop  */
L_1F4540: ;
    /* 1F4540: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4541: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F4543: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4544: mov dword ptr [0x41b7ac], eax */
    U32(0x0041B7ACu, 0) = (uint32_t)(eax);
    /* 1F4549: call 0x34dee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034DEE0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F454E: mov eax, dword ptr [0x41b7ac] */
    eax = U32(0x0041B7ACu, 0);
    /* 1F4553: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4555: jl 0x1f4540 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1F4540; }
L_1F4557: ;
    /* 1F4557: cmp dword ptr [0x75d9f8], 1 */
    (void)lf_sub(&fl, U32(0x0075D9F8u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F455E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F455F: je 0x1f45d3 */
    if (CC_E(fl)) goto L_1F45D3;
    /* 1F4561: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F4566: or eax, 0x1200 */
    eax = lf_logic(&fl, eax | 0x1200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F456B: mov dword ptr [0x75d9f8], 1 */
    U32(0x0075D9F8u, 0) = (uint32_t)(0x1u);
    /* 1F4575: mov dword ptr [0x360090], 1 */
    U32(0x00360090u, 0) = (uint32_t)(0x1u);
    /* 1F457F: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
    /* 1F4584: ret  */
    goto Lret;
L_1F4585: ;
    /* 1F4585: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4587: jle 0x1f45a7 */
    if (CC_LE(fl)) goto L_1F45A7;
    /* 1F4589: lea esp, [esp] */
    esp = (esp);
L_1F4590: ;
    /* 1F4590: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4591: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1F4593: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4594: mov dword ptr [0x41b7ac], eax */
    U32(0x0041B7ACu, 0) = (uint32_t)(eax);
    /* 1F4599: call 0x34dee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034DEE0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1F459E: mov eax, dword ptr [0x41b7ac] */
    eax = U32(0x0041B7ACu, 0);
    /* 1F45A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F45A5: jg 0x1f4590 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1F4590; }
L_1F45A7: ;
    /* 1F45A7: mov eax, dword ptr [0x75d9f8] */
    eax = U32(0x0075D9F8u, 0);
    /* 1F45AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F45AE: je 0x1f45d3 */
    if (CC_E(fl)) goto L_1F45D3;
    /* 1F45B0: mov eax, dword ptr [0x35fef0] */
    eax = U32(0x0035FEF0u, 0);
    /* 1F45B5: or eax, 0x1200 */
    eax = lf_logic(&fl, eax | 0x1200u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F45BA: mov dword ptr [0x75d9f8], 0 */
    U32(0x0075D9F8u, 0) = (uint32_t)(0x0u);
    /* 1F45C4: mov dword ptr [0x360090], 0 */
    U32(0x00360090u, 0) = (uint32_t)(0x0u);
    /* 1F45CE: mov dword ptr [0x35fef0], eax */
    U32(0x0035FEF0u, 0) = (uint32_t)(eax);
L_1F45D3: ;
    /* 1F45D3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
