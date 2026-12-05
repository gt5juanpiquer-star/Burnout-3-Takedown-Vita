// @difftest args=s0:u32,s1:ptr,s2:u32 ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00325EF8 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00325EF8(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7759);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_325EF8: ;
    /* 325EF8: cmp dword ptr [esp + 4], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 325EFD: jne 0x325f58 */
    if (CC_NE(fl)) goto L_325F58;
    /* 325EFF: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 325F03: mov ecx, dword ptr [eax + 0xa8] */
    ecx = U32((eax + 0xA8u), 0);
    /* 325F09: mov edx, dword ptr [eax + 0xb4] */
    edx = U32((eax + 0xB4u), 0);
    /* 325F0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325F10: mov ebx, dword ptr [eax + 0xf0] */
    ebx = U32((eax + 0xF0u), 0);
    /* 325F16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325F17: mov esi, dword ptr [eax + 0x4c] */
    esi = U32((eax + 0x4Cu), 0);
    /* 325F1A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 325F1B: mov edi, dword ptr [eax + 0xac] */
    edi = U32((eax + 0xACu), 0);
    /* 325F21: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 325F23: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 325F25: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 325F28: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 325F2A: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 325F2C: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 325F2E: jae 0x325f32 */
    if (CC_AE(fl)) goto L_325F32;
    /* 325F30: mov edx, ecx */
    edx = ecx;
L_325F32: ;
    /* 325F32: mov ecx, edx */
    ecx = edx;
    /* 325F34: mov ebx, ecx */
    ebx = ecx;
    /* 325F36: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 325F39: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 325F3B: mov ecx, ebx */
    ecx = ebx;
    /* 325F3D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 325F40: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 325F42: add dword ptr [eax + 0xf0], edx */
    U32((eax + 0xF0u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0xF0u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 325F48: add dword ptr [eax + 0xa8], edx */
    U32((eax + 0xA8u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0xA8u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 325F4E: and dword ptr [eax + 0x14c], 0 */
    U32((eax + 0x14Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x14Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 325F55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 325F56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 325F57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_325F58: ;
    /* 325F58: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 325F5A: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
