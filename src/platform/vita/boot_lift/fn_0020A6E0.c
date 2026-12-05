/* 0x0020A6E0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F58A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0020A6E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5472);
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
    esp = lf_base + 128 - 40;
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
L_20A6E0: ;
    /* 20A6E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A6E1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 20A6E5: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 20A6E8: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 20A6EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A6ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A6EE: call 0x2f58a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F58A0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20A6F3: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 20A6F7: mov eax, ecx */
    eax = ecx;
    /* 20A6F9: and eax, 0xffff */
    eax = lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20A6FE: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A701: je 0x20a73d */
    if (CC_E(fl)) goto L_20A73D;
    /* 20A703: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A704: je 0x20a72e */
    if (CC_E(fl)) goto L_20A72E;
    /* 20A706: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20A707: je 0x20a715 */
    if (CC_E(fl)) goto L_20A715;
    /* 20A709: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 20A70D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A70F: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 20A711: mov eax, esi */
    eax = esi;
    /* 20A713: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20A714: ret  */
    goto Lret;
L_20A715: ;
    /* 20A715: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20A719: and ecx, 0x10000 */
    ecx = lf_logic(&fl, ecx & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A71F: or ecx, 0x40000 */
    ecx = lf_logic(&fl, ecx | 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A725: shr ecx, 0x10 */
    ecx = lf_shr(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A728: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 20A72A: mov eax, esi */
    eax = esi;
    /* 20A72C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20A72D: ret  */
    goto Lret;
L_20A72E: ;
    /* 20A72E: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 20A732: mov eax, 2 */
    eax = 0x2u;
    /* 20A737: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 20A739: mov eax, esi */
    eax = esi;
    /* 20A73B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20A73C: ret  */
    goto Lret;
L_20A73D: ;
    /* 20A73D: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 20A741: mov eax, 1 */
    eax = 0x1u;
    /* 20A746: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 20A748: mov eax, esi */
    eax = esi;
    /* 20A74A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20A74B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
