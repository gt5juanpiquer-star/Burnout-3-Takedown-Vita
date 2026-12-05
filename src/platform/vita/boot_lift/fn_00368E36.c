/* 0x00368E36 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_00368E36(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(8766);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_368E36: ;
    /* 368E36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E39: mov esi, ecx */
    esi = ecx;
    /* 368E3B: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 368E3D: mov edi, edx */
    edi = edx;
    /* 368E3F: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 368E45: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 368E47: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 368E4D: mov edx, 0x1000 */
    edx = 0x1000u;
    /* 368E52: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 368E54: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 368E58: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 368E5A: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 368E5C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 368E5E: jbe 0x368e62 */
    if (CC_BE(fl)) goto L_368E62;
    /* 368E60: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
L_368E62: ;
    /* 368E62: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 368E64: sub dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(lf_sub(&fl, U32((edi), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 368E66: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 368E68: add dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 368E6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 368E6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 368E6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 368E6D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
