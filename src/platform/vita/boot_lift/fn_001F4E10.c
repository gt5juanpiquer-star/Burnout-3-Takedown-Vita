/* 0x001F4E10 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F4E10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4890);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1F4E10: ;
    /* 1F4E10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4E11: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 1F4E15: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4E17: je 0x1f4e48 */
    if (CC_E(fl)) goto L_1F4E48;
    /* 1F4E19: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F4E1A: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1F4E1E: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4E21: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1F4E23: ;
    /* 1F4E23: movzx eax, word ptr [esi] */
    eax = U16((esi), 0);
    /* 1F4E26: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4E28: cmovae ecx, eax */
    if (CC_AE(fl)) { ecx = eax; }
    /* 1F4E2B: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4E2D: cmovbe edx, eax */
    if (CC_BE(fl)) { edx = eax; }
    /* 1F4E30: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4E33: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4E34: jne 0x1f4e23 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F4E23; }
    /* 1F4E36: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F4E3A: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F4E3C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F4E3D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1F4E3F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1F4E43: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F4E44: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1F4E46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F4E47: ret  */
    goto Lret;
L_1F4E48: ;
    /* 1F4E48: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F4E4C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1F4E50: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 1F4E56: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 1F4E5C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F4E5D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
