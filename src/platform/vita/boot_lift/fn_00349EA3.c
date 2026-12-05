/* 0x00349EA3 — elevado automáticamente de 110 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_003499A9(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00349EA3(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8384);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_349EA3: ;
    /* 349EA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349EA4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349EA5: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 349EA9: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 349EAF: sub eax, dword ptr [esi + 0x9c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349EB5: mov ebx, ecx */
    ebx = ecx;
    /* 349EB7: mov ecx, dword ptr [esi + 0xbc] */
    ecx = U32((esi + 0xBCu), 0);
    /* 349EBD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349EBE: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 349EC0: lea edi, [ecx + ecx] */
    edi = (ecx + ecx);
    /* 349EC3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349EC5: lea edx, [esi + 0xb8] */
    edx = (esi + 0xB8u);
    /* 349ECB: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 349ECD: jae 0x349ed1 */
    if (CC_AE(fl)) goto L_349ED1;
    /* 349ECF: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
L_349ED1: ;
    /* 349ED1: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 349ED4: add eax, dword ptr [edx] */
    eax = lf_add(&fl, eax, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349ED6: push 0x400 */
    esp -= 4;
    P_U32(esp, 0) = 0x400u;
    /* 349EDB: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 349EDD: mov ecx, esi */
    ecx = esi;
    /* 349EDF: mov dword ptr [esi + 0xb4], eax */
    U32((esi + 0xB4u), 0) = (uint32_t)(eax);
    /* 349EE5: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349EEA: lea eax, [esi + 0x34] */
    eax = (esi + 0x34u);
    /* 349EED: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 349EEF: mov edx, ecx */
    edx = ecx;
    /* 349EF1: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349EF3: add ecx, -0x14 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 349EF6: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349EF8: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 349EFA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 349EFC: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 349EFE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349EFF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349F00: mov ecx, ebx */
    ecx = ebx;
    /* 349F02: mov byte ptr [esi + 0x7f], 0 */
    U8((esi + 0x7Fu), 0) = (uint8_t)(0x0u);
    /* 349F06: call 0x3499a9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_003499A9)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 349F0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349F0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349F0D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349F0E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
