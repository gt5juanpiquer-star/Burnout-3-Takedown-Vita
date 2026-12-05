/* 0x00216640 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00216640(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5773);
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
L_216640: ;
    /* 216640: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 216644: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 216646: lea ecx, [edx + 0x1108] */
    ecx = (edx + 0x1108u);
    /* 21664C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21664D: lea ecx, [ecx] */
    ecx = (ecx);
L_216650: ;
    /* 216650: cmp dword ptr [ecx], -1 */
    (void)lf_sub(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 216653: je 0x216663 */
    if (CC_E(fl)) goto L_216663;
    /* 216655: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 216656: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 216659: cmp eax, 0x20 */
    (void)lf_sub(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 21665C: jl 0x216650 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_216650; }
    /* 21665E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 216661: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 216662: ret  */
    goto Lret;
L_216663: ;
    /* 216663: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 216667: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 21666A: lea ecx, [edx + ecx*4] */
    ecx = (edx + ecx * 4);
    /* 21666D: mov dword ptr [ecx + 0x1108], esi */
    U32((ecx + 0x1108u), 0) = (uint32_t)(esi);
    /* 216673: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 216677: mov dword ptr [ecx + 0x110c], esi */
    U32((ecx + 0x110Cu), 0) = (uint32_t)(esi);
    /* 21667D: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 216681: lea ecx, [eax + eax*2 + 0x444] */
    ecx = (eax + eax * 2 + 0x444u);
    /* 216688: mov dword ptr [edx + ecx*4], esi */
    U32((edx + ecx * 4), 0) = (uint32_t)(esi);
    /* 21668B: or eax, 0x1000 */
    eax = lf_logic(&fl, eax | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 216690: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 216691: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
