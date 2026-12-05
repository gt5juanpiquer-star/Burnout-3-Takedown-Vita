/* 0x00223260 — elevado automáticamente de 131 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00226D20(void);
extern void fn_00226E80(void);
extern void fn_002435C0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00223260(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5980);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_223260: ;
    /* 223260: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223261: mov eax, dword ptr [0x41d510] */
    eax = U32(0x0041D510u, 0);
    /* 223266: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223268: jne 0x223274 */
    if (CC_NE(fl)) goto L_223274;
    /* 22326A: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 22326F: mov dword ptr [0x41d510], eax */
    U32(0x0041D510u, 0) = (uint32_t)(eax);
L_223274: ;
    /* 223274: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 223279: mov ecx, dword ptr [0x41d514] */
    ecx = U32(0x0041D514u, 0);
    /* 22327F: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223281: inc dword ptr [0x41d518] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041D518u, 0) = (uint32_t)(lf_inc(&fl, U32(0x0041D518u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 223287: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223289: mov dword ptr [0x41d514], ecx */
    U32(0x0041D514u, 0) = (uint32_t)(ecx);
    /* 22328F: mov ecx, dword ptr [0x41d51c] */
    ecx = U32(0x0041D51Cu, 0);
    /* 223295: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 223298: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223299: lea esp, [esp] */
    esp = (esp);
L_2232A0: ;
    /* 2232A0: add ecx, dword ptr [esp + eax*4 + 4] */
    ecx = lf_add(&fl, ecx, U32((esp + eax * 4 + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2232A4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2232A5: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2232A8: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 2232AC: jl 0x2232a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2232A0; }
    /* 2232AE: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 2232B2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2232B4: mov dword ptr [0x41d51c], ecx */
    U32(0x0041D51Cu, 0) = (uint32_t)(ecx);
    /* 2232BA: je 0x2232e0 */
    if (CC_E(fl)) goto L_2232E0;
    /* 2232BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232BD: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 2232C1: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2232C3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2232C5: push 0x41d510 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D510u;
    /* 2232CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232CB: call 0x226d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00226D20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2232D0: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 2232D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232D5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232D6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2232D7: call 0x226e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226E80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2232DC: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2232DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_2232E0: ;
    /* 2232E0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2232E1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2232E2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
