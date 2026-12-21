/* 0x0005CC10 — elevado automáticamente de 4907 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C7D20(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005CC10(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1681);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1408), esp;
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
    esp = lf_base + 1408 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_5CC10: ;
    /* 5CC10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CC11: mov ebp, esp */
    ebp = esp;
    /* 5CC13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 5CC16: sub esp, 0x454 */
    esp = lf_sub(&fl, esp, 0x454u, 0xFFFFFFFFu, 0x80000000u);
    /* 5CC1C: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5CC20: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5CC25: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CC29: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* 5CC2E: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 5CC31: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5CC39: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 5CC3D: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 5CC41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CC42: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 5CC45: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 5CC48: subss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x4u), 0);
    /* 5CC4D: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 5CC50: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5CC51: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 5CC54: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 5CC58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CC59: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 5CC5C: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 5CC60: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 5CC64: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5CC65: movss dword ptr [esp + 0x218], xmm2 */
    P_U32((esp + 0x218u), 0) = xm2.u[0];
    /* 5CC6E: movss dword ptr [esp + 0x21c], xmm3 */
    P_U32((esp + 0x21Cu), 0) = xm3.u[0];
    /* 5CC77: je 0x5ccdd */
    if (CC_E(fl)) goto L_5CCDD;
    /* 5CC79: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5CC7A: je 0x5ccb0 */
    if (CC_E(fl)) goto L_5CCB0;
    /* 5CC7C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5CC7D: jne 0x5cd0d */
    if (CC_NE(fl)) goto L_5CD0D;
    /* 5CC83: movaps xmm0, xmmword ptr [0x3ffed0] */
    lf_load_ps(&xm0, 0x003FFED0u);
    /* 5CC8A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 5CC8F: movaps xmm0, xmmword ptr [0x3ffee0] */
    lf_load_ps(&xm0, 0x003FFEE0u);
    /* 5CC96: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 5CC9B: movaps xmm0, xmmword ptr [0x3ffef0] */
    lf_load_ps(&xm0, 0x003FFEF0u);
    /* 5CCA2: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 5CCA7: movaps xmm0, xmmword ptr [0x3fff00] */
    lf_load_ps(&xm0, 0x003FFF00u);
    /* 5CCAE: jmp 0x5cd08 */
    goto L_5CD08;
L_5CCB0: ;
    /* 5CCB0: movaps xmm0, xmmword ptr [0x3ffe90] */
    lf_load_ps(&xm0, 0x003FFE90u);
    /* 5CCB7: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 5CCBC: movaps xmm0, xmmword ptr [0x3ffea0] */
    lf_load_ps(&xm0, 0x003FFEA0u);
    /* 5CCC3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 5CCC8: movaps xmm0, xmmword ptr [0x3ffeb0] */
    lf_load_ps(&xm0, 0x003FFEB0u);
    /* 5CCCF: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 5CCD4: movaps xmm0, xmmword ptr [0x3ffec0] */
    lf_load_ps(&xm0, 0x003FFEC0u);
    /* 5CCDB: jmp 0x5cd08 */
    goto L_5CD08;
L_5CCDD: ;
    /* 5CCDD: movaps xmm0, xmmword ptr [0x3ffe50] */
    lf_load_ps(&xm0, 0x003FFE50u);
    /* 5CCE4: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 5CCE9: movaps xmm0, xmmword ptr [0x3ffe60] */
    lf_load_ps(&xm0, 0x003FFE60u);
    /* 5CCF0: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 5CCF5: movaps xmm0, xmmword ptr [0x3ffe70] */
    lf_load_ps(&xm0, 0x003FFE70u);
    /* 5CCFC: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 5CD01: movaps xmm0, xmmword ptr [0x3ffe80] */
    lf_load_ps(&xm0, 0x003FFE80u);
L_5CD08: ;
    /* 5CD08: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
L_5CD0D: ;
    /* 5CD0D: movss xmm6, dword ptr [ebp + 0x1c] */
    xm6.u[0] = U32((ebp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5CD12: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 5CD16: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 5CD1C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5CD20: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 5CD24: mov edi, 0x3fff10 */
    edi = 0x3FFF10u;
    /* 5CD29: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5CD2C: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5CD2F: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CD35: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5CD39: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5CD3C: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5CD3F: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 5CD44: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 5CD47: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 5CD4C: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 5CD50: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5CD53: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 5CD58: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 5CD5E: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 5CD62: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 5CD66: mov edi, 0x3fff10 */
    edi = 0x3FFF10u;
    /* 5CD6B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5CD6E: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5CD71: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CD77: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5CD7B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5CD7E: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5CD81: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 5CD86: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 5CD89: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 5CD8E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 5CD92: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5CD95: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 5CD9A: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 5CDA0: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5CDA4: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 5CDA8: mov edi, 0x3fff10 */
    edi = 0x3FFF10u;
    /* 5CDAD: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5CDB0: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5CDB3: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CDB9: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5CDBD: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5CDC0: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5CDC3: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 5CDC8: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 5CDCB: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 5CDD0: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 5CDD4: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5CDD7: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 5CDDC: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 5CDE2: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 5CDE6: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 5CDEA: mov edi, 0x3fff10 */
    edi = 0x3FFF10u;
    /* 5CDEF: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5CDF2: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5CDF5: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CDFB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5CDFF: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5CE02: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5CE05: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 5CE0A: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 5CE0D: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5CE10: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 5CE13: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 5CE18: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 5CE1B: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 5CE20: jl 0x5df34 */
    if (CC_L(fl)) goto L_5DF34;
    /* 5CE26: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 5CE29: lea ecx, [eax + 4] */
    ecx = (eax + 0x4u);
    /* 5CE2C: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5CE2E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 5CE32: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5CE35: lea ebx, [edx + 0xc] */
    ebx = (edx + 0xCu);
    /* 5CE38: mov eax, 0xaaaaaaab */
    eax = 0xAAAAAAABu;
    /* 5CE3D: mul esi */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)esi; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 5CE3F: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5CE42: movss dword ptr [esp + 0x290], xmm4 */
    P_U32((esp + 0x290u), 0) = xm4.u[0];
    /* 5CE4B: movss dword ptr [esp + 0x1bc], xmm5 */
    P_U32((esp + 0x1BCu), 0) = xm5.u[0];
    /* 5CE54: mov dword ptr [esp + 0x68], ecx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(ecx);
    /* 5CE58: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 5CE5C: jmp 0x5ce74 */
    goto L_5CE74;
L_5CE5E: ;
    /* 5CE5E: movss xmm3, dword ptr [esp + 0x21c] */
    xm3.u[0] = P_U32((esp + 0x21Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5CE67: movss xmm2, dword ptr [esp + 0x218] */
    xm2.u[0] = P_U32((esp + 0x218u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5CE70: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
L_5CE74: ;
    /* 5CE74: movss xmm1, dword ptr [ecx - 4] */
    xm1.u[0] = U32((ecx + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CE79: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 5CE7C: mulss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] * F32((ecx), 0);
    /* 5CE80: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 5CE84: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 5CE88: movss dword ptr [esp + 0x2a4], xmm0 */
    P_U32((esp + 0x2A4u), 0) = xm0.u[0];
    /* 5CE91: movss xmm0, dword ptr [esp + 0x2a4] */
    xm0.u[0] = P_U32((esp + 0x2A4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CE9A: maxss xmm0, dword ptr [esp + 0x290] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x290u), 0));
    /* 5CEA3: movss dword ptr [esp + 0x274], xmm0 */
    P_U32((esp + 0x274u), 0) = xm0.u[0];
    /* 5CEAC: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CEB1: mulss xmm3, dword ptr [ecx + 0x10] */
    xm3.f[0] = xm3.f[0] * F32((ecx + 0x10u), 0);
    /* 5CEB6: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 5CEBA: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 5CEBE: movss dword ptr [esp + 0x264], xmm3 */
    P_U32((esp + 0x264u), 0) = xm3.u[0];
    /* 5CEC7: movss xmm0, dword ptr [esp + 0x264] */
    xm0.u[0] = P_U32((esp + 0x264u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5CED0: minss xmm0, dword ptr [esp + 0x1bc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1BCu), 0));
    /* 5CED9: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 5CEDF: movss xmm2, dword ptr [esp + 0x274] */
    xm2.u[0] = P_U32((esp + 0x274u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5CEE8: movss xmm4, dword ptr [0x3b1da4] */
    xm4.u[0] = U32(0x003B1DA4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5CEF0: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* 5CEF3: jbe 0x5d874 */
    if (CC_BE(fl)) goto L_5D874;
    /* 5CEF9: movss xmm3, dword ptr [0x3b238c] */
    xm3.u[0] = U32(0x003B238Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5CF01: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 5CF04: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 5CF08: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 5CF0C: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 5CF10: movss dword ptr [esp + 0x284], xmm0 */
    P_U32((esp + 0x284u), 0) = xm0.u[0];
    /* 5CF19: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5CF1D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5CF21: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 5CF25: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 5CF29: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5CF2C: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5CF2F: movss xmm1, dword ptr [esp + 0x284] */
    xm1.u[0] = P_U32((esp + 0x284u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CF38: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5CF3C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5CF3F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5CF42: movaps xmmword ptr [esp + 0x2f0], xmm0 */
    lf_store_ps_p((esp + 0x2F0u), &xm0);
    /* 5CF4A: mov edx, dword ptr [esp + 0x2f0] */
    edx = P_U32((esp + 0x2F0u), 0);
    /* 5CF51: mov eax, dword ptr [esp + 0x2f4] */
    eax = P_U32((esp + 0x2F4u), 0);
    /* 5CF58: movss xmm1, dword ptr [esp + 0x6c] */
    xm1.u[0] = P_U32((esp + 0x6Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CF5E: comiss xmm4, xmm1 */
    lf_comiss(&fl, xm4.f[0], xm1.f[0]);
    /* 5CF61: movaps xmm0, xmmword ptr [esp + 0x2f0] */
    lf_load_ps_p(&xm0, (esp + 0x2F0u));
    /* 5CF69: mov dword ptr [esp + 0x360], edx */
    P_U32((esp + 0x360u), 0) = (uint32_t)(edx);
    /* 5CF70: mov edx, dword ptr [esp + 0x2f8] */
    edx = P_U32((esp + 0x2F8u), 0);
    /* 5CF77: mov dword ptr [esp + 0x364], eax */
    P_U32((esp + 0x364u), 0) = (uint32_t)(eax);
    /* 5CF7E: mov eax, dword ptr [esp + 0x2fc] */
    eax = P_U32((esp + 0x2FCu), 0);
    /* 5CF85: mov dword ptr [esp + 0x368], edx */
    P_U32((esp + 0x368u), 0) = (uint32_t)(edx);
    /* 5CF8C: mov dword ptr [esp + 0x36c], eax */
    P_U32((esp + 0x36Cu), 0) = (uint32_t)(eax);
    /* 5CF93: movaps xmmword ptr [esp + 0x370], xmm0 */
    lf_store_ps_p((esp + 0x370u), &xm0);
    /* 5CF9B: jbe 0x5d02c */
    if (CC_BE(fl)) goto L_5D02C;
    /* 5CFA1: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 5CFA5: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 5CFA9: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 5CFAD: movss dword ptr [esp + 0x1ec], xmm1 */
    P_U32((esp + 0x1ECu), 0) = xm1.u[0];
    /* 5CFB6: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 5CFBA: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 5CFBE: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 5CFC2: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5CFC6: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5CFC9: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5CFCC: movss xmm1, dword ptr [esp + 0x1ec] */
    xm1.u[0] = P_U32((esp + 0x1ECu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5CFD5: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5CFD9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5CFDC: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5CFDF: movaps xmmword ptr [esp + 0x320], xmm0 */
    lf_store_ps_p((esp + 0x320u), &xm0);
    /* 5CFE7: mov edx, dword ptr [esp + 0x320] */
    edx = P_U32((esp + 0x320u), 0);
    /* 5CFEE: mov eax, dword ptr [esp + 0x324] */
    eax = P_U32((esp + 0x324u), 0);
    /* 5CFF5: movaps xmm0, xmmword ptr [esp + 0x320] */
    lf_load_ps_p(&xm0, (esp + 0x320u));
    /* 5CFFD: mov dword ptr [esp + 0x380], edx */
    P_U32((esp + 0x380u), 0) = (uint32_t)(edx);
    /* 5D004: mov edx, dword ptr [esp + 0x328] */
    edx = P_U32((esp + 0x328u), 0);
    /* 5D00B: mov dword ptr [esp + 0x384], eax */
    P_U32((esp + 0x384u), 0) = (uint32_t)(eax);
    /* 5D012: mov eax, dword ptr [esp + 0x32c] */
    eax = P_U32((esp + 0x32Cu), 0);
    /* 5D019: mov dword ptr [esp + 0x388], edx */
    P_U32((esp + 0x388u), 0) = (uint32_t)(edx);
    /* 5D020: mov dword ptr [esp + 0x38c], eax */
    P_U32((esp + 0x38Cu), 0) = (uint32_t)(eax);
    /* 5D027: jmp 0x5de48 */
    goto L_5DE48;
L_5D02C: ;
    /* 5D02C: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 5D031: movss xmm5, dword ptr [ecx + 0x10] */
    xm5.u[0] = U32((ecx + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5D036: subss xmm5, dword ptr [ecx] */
    xm5.f[0] = xm5.f[0] - F32((ecx), 0);
    /* 5D03A: movss xmm7, dword ptr [ecx + 0x18] */
    xm7.u[0] = U32((ecx + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D03F: movaps xmmword ptr [esp + 0x380], xmm0 */
    lf_store_ps_p((esp + 0x380u), &xm0);
    /* 5D047: movaps xmmword ptr [esp + 0x390], xmm0 */
    lf_store_ps_p((esp + 0x390u), &xm0);
    /* 5D04F: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 5D052: movss xmm4, dword ptr [ecx + 0xc] */
    xm4.u[0] = U32((ecx + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5D057: subss xmm4, dword ptr [ecx - 4] */
    xm4.f[0] = xm4.f[0] - F32((ecx + 0xFFFFFFFCu), 0);
    /* 5D05C: movss dword ptr [esp + 0xf8], xmm4 */
    P_U32((esp + 0xF8u), 0) = xm4.u[0];
    /* 5D065: mov edx, dword ptr [esp + 0xf8] */
    edx = P_U32((esp + 0xF8u), 0);
    /* 5D06C: mov dword ptr [esp + 0x2e0], edx */
    P_U32((esp + 0x2E0u), 0) = (uint32_t)(edx);
    /* 5D073: movss xmm6, dword ptr [esp + 0x2e0] */
    xm6.u[0] = P_U32((esp + 0x2E0u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5D07C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 5D07F: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 5D083: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 5D087: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 5D08B: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 5D08F: movss dword ptr [esp + 0x108], xmm6 */
    P_U32((esp + 0x108u), 0) = xm6.u[0];
    /* 5D098: mov edx, dword ptr [esp + 0x108] */
    edx = P_U32((esp + 0x108u), 0);
    /* 5D09F: mov dword ptr [esp + 0x228], edx */
    P_U32((esp + 0x228u), 0) = (uint32_t)(edx);
    /* 5D0A6: movss dword ptr [esp + 0xfc], xmm5 */
    P_U32((esp + 0xFCu), 0) = xm5.u[0];
    /* 5D0AF: mov eax, dword ptr [esp + 0xfc] */
    eax = P_U32((esp + 0xFCu), 0);
    /* 5D0B6: mov dword ptr [esp + 0x2e4], eax */
    P_U32((esp + 0x2E4u), 0) = (uint32_t)(eax);
    /* 5D0BD: movss xmm6, dword ptr [esp + 0x2e4] */
    xm6.u[0] = P_U32((esp + 0x2E4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5D0C6: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 5D0CA: movss dword ptr [esp + 0x10c], xmm6 */
    P_U32((esp + 0x10Cu), 0) = xm6.u[0];
    /* 5D0D3: mov eax, dword ptr [esp + 0x10c] */
    eax = P_U32((esp + 0x10Cu), 0);
    /* 5D0DA: movss xmm6, dword ptr [ecx - 4] */
    xm6.u[0] = U32((ecx + 0xFFFFFFFCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5D0DF: addss xmm6, dword ptr [esp + 0x228] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x228u), 0);
    /* 5D0E8: movss dword ptr [esp + 0x118], xmm6 */
    P_U32((esp + 0x118u), 0) = xm6.u[0];
    /* 5D0F1: mov edx, dword ptr [esp + 0x118] */
    edx = P_U32((esp + 0x118u), 0);
    /* 5D0F8: mov dword ptr [esp + 0x22c], eax */
    P_U32((esp + 0x22Cu), 0) = (uint32_t)(eax);
    /* 5D0FF: movss xmm6, dword ptr [esp + 0x22c] */
    xm6.u[0] = P_U32((esp + 0x22Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5D108: addss xmm6, dword ptr [ecx] */
    xm6.f[0] = xm6.f[0] + F32((ecx), 0);
    /* 5D10C: mov dword ptr [esp + 0x430], edx */
    P_U32((esp + 0x430u), 0) = (uint32_t)(edx);
    /* 5D113: movss dword ptr [esp + 0x11c], xmm6 */
    P_U32((esp + 0x11Cu), 0) = xm6.u[0];
    /* 5D11C: mov eax, dword ptr [esp + 0x11c] */
    eax = P_U32((esp + 0x11Cu), 0);
    /* 5D123: movss xmm6, dword ptr [ecx + 0x14] */
    xm6.u[0] = U32((ecx + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 5D128: subss xmm6, dword ptr [ecx + 4] */
    xm6.f[0] = xm6.f[0] - F32((ecx + 0x4u), 0);
    /* 5D12D: mov dword ptr [esp + 0x434], eax */
    P_U32((esp + 0x434u), 0) = (uint32_t)(eax);
    /* 5D134: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5D138: subss xmm7, dword ptr [eax + ebx] */
    xm7.f[0] = xm7.f[0] - F32((eax + ebx), 0);
    /* 5D13D: movss dword ptr [esp + 0x2b4], xmm7 */
    P_U32((esp + 0x2B4u), 0) = xm7.u[0];
    /* 5D146: movss dword ptr [esp + 0x294], xmm7 */
    P_U32((esp + 0x294u), 0) = xm7.u[0];
    /* 5D14F: movss dword ptr [esp + 0x2b0], xmm6 */
    P_U32((esp + 0x2B0u), 0) = xm6.u[0];
    /* 5D158: mov edx, dword ptr [esp + 0x2b0] */
    edx = P_U32((esp + 0x2B0u), 0);
    /* 5D15F: mov dword ptr [esp + 0x128], edx */
    P_U32((esp + 0x128u), 0) = (uint32_t)(edx);
    /* 5D166: mov edx, dword ptr [esp + 0x2b4] */
    edx = P_U32((esp + 0x2B4u), 0);
    /* 5D16D: movss xmm7, dword ptr [esp + 0x128] */
    xm7.u[0] = P_U32((esp + 0x128u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D176: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 5D17A: movss dword ptr [esp + 0x238], xmm7 */
    P_U32((esp + 0x238u), 0) = xm7.u[0];
    /* 5D183: mov dword ptr [esp + 0x12c], edx */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(edx);
    /* 5D18A: mov edx, dword ptr [esp + 0x238] */
    edx = P_U32((esp + 0x238u), 0);
    /* 5D191: movss xmm7, dword ptr [esp + 0x12c] */
    xm7.u[0] = P_U32((esp + 0x12Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D19A: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 5D19E: movss dword ptr [esp + 0x23c], xmm7 */
    P_U32((esp + 0x23Cu), 0) = xm7.u[0];
    /* 5D1A7: mov dword ptr [esp + 0x138], edx */
    P_U32((esp + 0x138u), 0) = (uint32_t)(edx);
    /* 5D1AE: mov edx, dword ptr [esp + 0x23c] */
    edx = P_U32((esp + 0x23Cu), 0);
    /* 5D1B5: movss xmm7, dword ptr [esp + 0x138] */
    xm7.u[0] = P_U32((esp + 0x138u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D1BE: addss xmm7, dword ptr [ecx + 4] */
    xm7.f[0] = xm7.f[0] + F32((ecx + 0x4u), 0);
    /* 5D1C3: movss dword ptr [esp + 0x2d0], xmm7 */
    P_U32((esp + 0x2D0u), 0) = xm7.u[0];
    /* 5D1CC: mov dword ptr [esp + 0x13c], edx */
    P_U32((esp + 0x13Cu), 0) = (uint32_t)(edx);
    /* 5D1D3: mov edx, dword ptr [esp + 0x2d0] */
    edx = P_U32((esp + 0x2D0u), 0);
    /* 5D1DA: movss xmm7, dword ptr [esp + 0x13c] */
    xm7.u[0] = P_U32((esp + 0x13Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D1E3: addss xmm7, dword ptr [eax + ebx] */
    xm7.f[0] = xm7.f[0] + F32((eax + ebx), 0);
    /* 5D1E8: movss dword ptr [esp + 0x2d4], xmm7 */
    P_U32((esp + 0x2D4u), 0) = xm7.u[0];
    /* 5D1F1: movss xmm7, dword ptr [ebx + 4] */
    xm7.u[0] = U32((ebx + 0x4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D1F6: subss xmm7, dword ptr [ebx - 0xc] */
    xm7.f[0] = xm7.f[0] - F32((ebx + 0xFFFFFFF4u), 0);
    /* 5D1FB: mov dword ptr [esp + 0x438], edx */
    P_U32((esp + 0x438u), 0) = (uint32_t)(edx);
    /* 5D202: mov edx, dword ptr [esp + 0x2d4] */
    edx = P_U32((esp + 0x2D4u), 0);
    /* 5D209: movss dword ptr [esp + 0x148], xmm7 */
    P_U32((esp + 0x148u), 0) = xm7.u[0];
    /* 5D212: mov dword ptr [esp + 0x43c], edx */
    P_U32((esp + 0x43Cu), 0) = (uint32_t)(edx);
    /* 5D219: mov edx, dword ptr [esp + 0x148] */
    edx = P_U32((esp + 0x148u), 0);
    /* 5D220: movss dword ptr [esp + 0xac], xmm7 */
    P_U32((esp + 0xACu), 0) = xm7.u[0];
    /* 5D229: movss xmm7, dword ptr [ebx + 8] */
    xm7.u[0] = U32((ebx + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D22E: subss xmm7, dword ptr [ebx - 8] */
    xm7.f[0] = xm7.f[0] - F32((ebx + 0xFFFFFFF8u), 0);
    /* 5D233: movss dword ptr [esp + 0x14c], xmm7 */
    P_U32((esp + 0x14Cu), 0) = xm7.u[0];
    /* 5D23C: mov dword ptr [esp + 0x248], edx */
    P_U32((esp + 0x248u), 0) = (uint32_t)(edx);
    /* 5D243: mov edx, dword ptr [esp + 0x14c] */
    edx = P_U32((esp + 0x14Cu), 0);
    /* 5D24A: movss dword ptr [esp + 0x1fc], xmm7 */
    P_U32((esp + 0x1FCu), 0) = xm7.u[0];
    /* 5D253: movss xmm7, dword ptr [esp + 0x248] */
    xm7.u[0] = P_U32((esp + 0x248u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D25C: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 5D260: movss dword ptr [esp + 0x158], xmm7 */
    P_U32((esp + 0x158u), 0) = xm7.u[0];
    /* 5D269: mov dword ptr [esp + 0x24c], edx */
    P_U32((esp + 0x24Cu), 0) = (uint32_t)(edx);
    /* 5D270: mov edx, dword ptr [esp + 0x158] */
    edx = P_U32((esp + 0x158u), 0);
    /* 5D277: movss xmm7, dword ptr [esp + 0x24c] */
    xm7.u[0] = P_U32((esp + 0x24Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D280: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 5D284: movss dword ptr [esp + 0x15c], xmm7 */
    P_U32((esp + 0x15Cu), 0) = xm7.u[0];
    /* 5D28D: mov dword ptr [esp + 0x2c0], edx */
    P_U32((esp + 0x2C0u), 0) = (uint32_t)(edx);
    /* 5D294: mov edx, dword ptr [esp + 0x15c] */
    edx = P_U32((esp + 0x15Cu), 0);
    /* 5D29B: movss xmm7, dword ptr [esp + 0x2c0] */
    xm7.u[0] = P_U32((esp + 0x2C0u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D2A4: addss xmm7, dword ptr [ebx - 0xc] */
    xm7.f[0] = xm7.f[0] + F32((ebx + 0xFFFFFFF4u), 0);
    /* 5D2A9: movss dword ptr [esp + 0x168], xmm7 */
    P_U32((esp + 0x168u), 0) = xm7.u[0];
    /* 5D2B2: mov dword ptr [esp + 0x2c4], edx */
    P_U32((esp + 0x2C4u), 0) = (uint32_t)(edx);
    /* 5D2B9: mov edx, dword ptr [esp + 0x168] */
    edx = P_U32((esp + 0x168u), 0);
    /* 5D2C0: movss xmm7, dword ptr [esp + 0x2c4] */
    xm7.u[0] = P_U32((esp + 0x2C4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D2C9: addss xmm7, dword ptr [ebx - 8] */
    xm7.f[0] = xm7.f[0] + F32((ebx + 0xFFFFFFF8u), 0);
    /* 5D2CE: movss dword ptr [esp + 0x16c], xmm7 */
    P_U32((esp + 0x16Cu), 0) = xm7.u[0];
    /* 5D2D7: movss xmm7, dword ptr [ebx + 0xc] */
    xm7.u[0] = U32((ebx + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D2DC: subss xmm7, dword ptr [ebx - 4] */
    xm7.f[0] = xm7.f[0] - F32((ebx + 0xFFFFFFFCu), 0);
    /* 5D2E1: mov dword ptr [esp + 0x3f0], edx */
    P_U32((esp + 0x3F0u), 0) = (uint32_t)(edx);
    /* 5D2E8: mov edx, dword ptr [esp + 0x16c] */
    edx = P_U32((esp + 0x16Cu), 0);
    /* 5D2EF: movss dword ptr [esp + 0x258], xmm7 */
    P_U32((esp + 0x258u), 0) = xm7.u[0];
    /* 5D2F8: mov dword ptr [esp + 0x3f4], edx */
    P_U32((esp + 0x3F4u), 0) = (uint32_t)(edx);
    /* 5D2FF: mov edx, dword ptr [esp + 0x258] */
    edx = P_U32((esp + 0x258u), 0);
    /* 5D306: movss dword ptr [esp + 0xbc], xmm7 */
    P_U32((esp + 0xBCu), 0) = xm7.u[0];
    /* 5D30F: movss xmm7, dword ptr [ebx + 0x10] */
    xm7.u[0] = U32((ebx + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D314: subss xmm7, dword ptr [ebx] */
    xm7.f[0] = xm7.f[0] - F32((ebx), 0);
    /* 5D318: mov dword ptr [esp + 0x178], edx */
    P_U32((esp + 0x178u), 0) = (uint32_t)(edx);
    /* 5D31F: movss dword ptr [esp + 0x25c], xmm7 */
    P_U32((esp + 0x25Cu), 0) = xm7.u[0];
    /* 5D328: mov edx, dword ptr [esp + 0x25c] */
    edx = P_U32((esp + 0x25Cu), 0);
    /* 5D32F: movss dword ptr [esp + 0x2dc], xmm7 */
    P_U32((esp + 0x2DCu), 0) = xm7.u[0];
    /* 5D338: movss xmm7, dword ptr [esp + 0x178] */
    xm7.u[0] = P_U32((esp + 0x178u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D341: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 5D345: mov dword ptr [esp + 0x17c], edx */
    P_U32((esp + 0x17Cu), 0) = (uint32_t)(edx);
    /* 5D34C: movss dword ptr [esp + 0x298], xmm7 */
    P_U32((esp + 0x298u), 0) = xm7.u[0];
    /* 5D355: mov edx, dword ptr [esp + 0x298] */
    edx = P_U32((esp + 0x298u), 0);
    /* 5D35C: movss xmm7, dword ptr [esp + 0x17c] */
    xm7.u[0] = P_U32((esp + 0x17Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D365: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 5D369: movss xmm0, dword ptr [ebx - 4] */
    xm0.u[0] = U32((ebx + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5D36E: mov dword ptr [esp + 0x188], edx */
    P_U32((esp + 0x188u), 0) = (uint32_t)(edx);
    /* 5D375: addss xmm0, dword ptr [esp + 0x188] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x188u), 0);
    /* 5D37E: movss dword ptr [esp + 0x29c], xmm7 */
    P_U32((esp + 0x29Cu), 0) = xm7.u[0];
    /* 5D387: mov edx, dword ptr [esp + 0x29c] */
    edx = P_U32((esp + 0x29Cu), 0);
    /* 5D38E: movss dword ptr [esp + 0x268], xmm0 */
    P_U32((esp + 0x268u), 0) = xm0.u[0];
    /* 5D397: mov dword ptr [esp + 0x18c], edx */
    P_U32((esp + 0x18Cu), 0) = (uint32_t)(edx);
    /* 5D39E: mov edx, dword ptr [esp + 0x268] */
    edx = P_U32((esp + 0x268u), 0);
    /* 5D3A5: movss xmm0, dword ptr [esp + 0x18c] */
    xm0.u[0] = P_U32((esp + 0x18Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5D3AE: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 5D3B2: movss dword ptr [esp + 0x26c], xmm0 */
    P_U32((esp + 0x26Cu), 0) = xm0.u[0];
    /* 5D3BB: movss xmm0, dword ptr [0x3b1da4] */
    xm0.u[0] = U32(0x003B1DA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5D3C3: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 5D3C6: mov dword ptr [esp + 0x3f8], edx */
    P_U32((esp + 0x3F8u), 0) = (uint32_t)(edx);
    /* 5D3CD: mov edx, dword ptr [esp + 0x26c] */
    edx = P_U32((esp + 0x26Cu), 0);
    /* 5D3D4: mov dword ptr [esp + 0x3fc], edx */
    P_U32((esp + 0x3FCu), 0) = (uint32_t)(edx);
    /* 5D3DB: jbe 0x5d481 */
    if (CC_BE(fl)) goto L_5D481;
    /* 5D3E1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 5D3E5: mulss xmm1, dword ptr [0x3b2388] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2388u, 0);
    /* 5D3ED: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 5D3F1: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 5D3F5: movss dword ptr [esp + 0x9c], xmm1 */
    P_U32((esp + 0x9Cu), 0) = xm1.u[0];
    /* 5D3FE: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5D402: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5D406: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 5D40A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5D40E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5D411: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5D414: movss xmm1, dword ptr [esp + 0x9c] */
    xm1.u[0] = P_U32((esp + 0x9Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5D41D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5D421: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5D424: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5D427: movaps xmmword ptr [esp + 0x310], xmm0 */
    lf_store_ps_p((esp + 0x310u), &xm0);
    /* 5D42F: mov eax, dword ptr [esp + 0x310] */
    eax = P_U32((esp + 0x310u), 0);
    /* 5D436: mov edx, dword ptr [esp + 0x314] */
    edx = P_U32((esp + 0x314u), 0);
    /* 5D43D: movaps xmm0, xmmword ptr [esp + 0x310] */
    lf_load_ps_p(&xm0, (esp + 0x310u));
    /* 5D445: mov dword ptr [esp + 0x3a0], eax */
    P_U32((esp + 0x3A0u), 0) = (uint32_t)(eax);
    /* 5D44C: mov eax, dword ptr [esp + 0x318] */
    eax = P_U32((esp + 0x318u), 0);
    /* 5D453: mov dword ptr [esp + 0x3a4], edx */
    P_U32((esp + 0x3A4u), 0) = (uint32_t)(edx);
    /* 5D45A: mov edx, dword ptr [esp + 0x31c] */
    edx = P_U32((esp + 0x31Cu), 0);
    /* 5D461: mov dword ptr [esp + 0x3a8], eax */
    P_U32((esp + 0x3A8u), 0) = (uint32_t)(eax);
    /* 5D468: mov dword ptr [esp + 0x3ac], edx */
    P_U32((esp + 0x3ACu), 0) = (uint32_t)(edx);
    /* 5D46F: movaps xmmword ptr [esp + 0x3b0], xmm0 */
    lf_store_ps_p((esp + 0x3B0u), &xm0);
    /* 5D477: mov eax, 6 */
    eax = 0x6u;
    /* 5D47C: jmp 0x5de55 */
    goto L_5DE55;
L_5D481: ;
    /* 5D481: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 5D486: movss xmm7, dword ptr [0x38a190] */
    xm7.u[0] = U32(0x0038A190u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 5D48E: movaps xmmword ptr [esp + 0x3a0], xmm0 */
    lf_store_ps_p((esp + 0x3A0u), &xm0);
    /* 5D496: movaps xmmword ptr [esp + 0x3b0], xmm0 */
    lf_store_ps_p((esp + 0x3B0u), &xm0);
    /* 5D49E: movss dword ptr [esp + 0x198], xmm4 */
    P_U32((esp + 0x198u), 0) = xm4.u[0];
    /* 5D4A7: mov edx, dword ptr [esp + 0x198] */
    edx = P_U32((esp + 0x198u), 0);
    /* 5D4AE: mov dword ptr [esp + 0x2a8], edx */
    P_U32((esp + 0x2A8u), 0) = (uint32_t)(edx);
    /* 5D4B5: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 5D4B8: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 5D4BC: movss xmm2, dword ptr [esp + 0x2a8] */
    xm2.u[0] = P_U32((esp + 0x2A8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D4C5: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 5D4C9: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D4CD: movss dword ptr [esp + 0x1a8], xmm2 */
    P_U32((esp + 0x1A8u), 0) = xm2.u[0];
    /* 5D4D6: movss dword ptr [esp + 0x19c], xmm5 */
    P_U32((esp + 0x19Cu), 0) = xm5.u[0];
    /* 5D4DF: mov edx, dword ptr [esp + 0x19c] */
    edx = P_U32((esp + 0x19Cu), 0);
    /* 5D4E6: mov dword ptr [esp + 0x2ac], edx */
    P_U32((esp + 0x2ACu), 0) = (uint32_t)(edx);
    /* 5D4ED: mov edx, dword ptr [esp + 0x1a8] */
    edx = P_U32((esp + 0x1A8u), 0);
    /* 5D4F4: movss xmm2, dword ptr [esp + 0x2ac] */
    xm2.u[0] = P_U32((esp + 0x2ACu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D4FD: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D501: movss dword ptr [esp + 0x1ac], xmm2 */
    P_U32((esp + 0x1ACu), 0) = xm2.u[0];
    /* 5D50A: movss xmm2, dword ptr [ecx - 4] */
    xm2.u[0] = U32((ecx + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D50F: mov dword ptr [esp + 0x278], edx */
    P_U32((esp + 0x278u), 0) = (uint32_t)(edx);
    /* 5D516: addss xmm2, dword ptr [esp + 0x278] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x278u), 0);
    /* 5D51F: mov edx, dword ptr [esp + 0x1ac] */
    edx = P_U32((esp + 0x1ACu), 0);
    /* 5D526: movss dword ptr [esp + 0x80], xmm2 */
    P_U32((esp + 0x80u), 0) = xm2.u[0];
    /* 5D52F: mov dword ptr [esp + 0x27c], edx */
    P_U32((esp + 0x27Cu), 0) = (uint32_t)(edx);
    /* 5D536: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* 5D53D: movss xmm2, dword ptr [esp + 0x27c] */
    xm2.u[0] = P_U32((esp + 0x27Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D546: addss xmm2, dword ptr [ecx] */
    xm2.f[0] = xm2.f[0] + F32((ecx), 0);
    /* 5D54A: movss dword ptr [esp + 0x84], xmm2 */
    P_U32((esp + 0x84u), 0) = xm2.u[0];
    /* 5D553: movss xmm2, dword ptr [esp + 0x294] */
    xm2.u[0] = P_U32((esp + 0x294u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D55C: movss dword ptr [esp + 0x2bc], xmm2 */
    P_U32((esp + 0x2BCu), 0) = xm2.u[0];
    /* 5D565: mov dword ptr [esp + 0x440], edx */
    P_U32((esp + 0x440u), 0) = (uint32_t)(edx);
    /* 5D56C: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 5D573: mov dword ptr [esp + 0x444], edx */
    P_U32((esp + 0x444u), 0) = (uint32_t)(edx);
    /* 5D57A: movss dword ptr [esp + 0x2b8], xmm6 */
    P_U32((esp + 0x2B8u), 0) = xm6.u[0];
    /* 5D583: mov edx, dword ptr [esp + 0x2b8] */
    edx = P_U32((esp + 0x2B8u), 0);
    /* 5D58A: mov dword ptr [esp + 0x1c8], edx */
    P_U32((esp + 0x1C8u), 0) = (uint32_t)(edx);
    /* 5D591: mov edx, dword ptr [esp + 0x2bc] */
    edx = P_U32((esp + 0x2BCu), 0);
    /* 5D598: movss xmm2, dword ptr [esp + 0x1c8] */
    xm2.u[0] = P_U32((esp + 0x1C8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D5A1: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D5A5: movss dword ptr [esp + 0x288], xmm2 */
    P_U32((esp + 0x288u), 0) = xm2.u[0];
    /* 5D5AE: mov dword ptr [esp + 0x1cc], edx */
    P_U32((esp + 0x1CCu), 0) = (uint32_t)(edx);
    /* 5D5B5: mov edx, dword ptr [esp + 0x288] */
    edx = P_U32((esp + 0x288u), 0);
    /* 5D5BC: movss xmm2, dword ptr [esp + 0x1cc] */
    xm2.u[0] = P_U32((esp + 0x1CCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D5C5: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D5C9: movss dword ptr [esp + 0x28c], xmm2 */
    P_U32((esp + 0x28Cu), 0) = xm2.u[0];
    /* 5D5D2: mov dword ptr [esp + 0x1d8], edx */
    P_U32((esp + 0x1D8u), 0) = (uint32_t)(edx);
    /* 5D5D9: mov edx, dword ptr [esp + 0x28c] */
    edx = P_U32((esp + 0x28Cu), 0);
    /* 5D5E0: movss xmm2, dword ptr [esp + 0x1d8] */
    xm2.u[0] = P_U32((esp + 0x1D8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D5E9: addss xmm2, dword ptr [ecx + 4] */
    xm2.f[0] = xm2.f[0] + F32((ecx + 0x4u), 0);
    /* 5D5EE: movss dword ptr [esp + 0x2c8], xmm2 */
    P_U32((esp + 0x2C8u), 0) = xm2.u[0];
    /* 5D5F7: mov dword ptr [esp + 0x1dc], edx */
    P_U32((esp + 0x1DCu), 0) = (uint32_t)(edx);
    /* 5D5FE: movss xmm2, dword ptr [esp + 0x1dc] */
    xm2.u[0] = P_U32((esp + 0x1DCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D607: addss xmm2, dword ptr [eax + ebx] */
    xm2.f[0] = xm2.f[0] + F32((eax + ebx), 0);
    /* 5D60C: mov eax, dword ptr [esp + 0x2c8] */
    eax = P_U32((esp + 0x2C8u), 0);
    /* 5D613: movss dword ptr [esp + 0x2cc], xmm2 */
    P_U32((esp + 0x2CCu), 0) = xm2.u[0];
    /* 5D61C: movss xmm2, dword ptr [esp + 0xac] */
    xm2.u[0] = P_U32((esp + 0xACu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D625: mov edx, dword ptr [esp + 0x2cc] */
    edx = P_U32((esp + 0x2CCu), 0);
    /* 5D62C: movss dword ptr [esp + 0x88], xmm2 */
    P_U32((esp + 0x88u), 0) = xm2.u[0];
    /* 5D635: movss xmm2, dword ptr [esp + 0x1fc] */
    xm2.u[0] = P_U32((esp + 0x1FCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D63E: movss dword ptr [esp + 0x8c], xmm2 */
    P_U32((esp + 0x8Cu), 0) = xm2.u[0];
    /* 5D647: mov dword ptr [esp + 0x448], eax */
    P_U32((esp + 0x448u), 0) = (uint32_t)(eax);
    /* 5D64E: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 5D655: mov dword ptr [esp + 0x44c], edx */
    P_U32((esp + 0x44Cu), 0) = (uint32_t)(edx);
    /* 5D65C: mov edx, dword ptr [esp + 0x8c] */
    edx = P_U32((esp + 0x8Cu), 0);
    /* 5D663: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 5D66A: movss xmm2, dword ptr [esp + 0x90] */
    xm2.u[0] = P_U32((esp + 0x90u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D673: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D677: movss dword ptr [esp + 0xa0], xmm2 */
    P_U32((esp + 0xA0u), 0) = xm2.u[0];
    /* 5D680: mov eax, dword ptr [esp + 0xa0] */
    eax = P_U32((esp + 0xA0u), 0);
    /* 5D687: mov dword ptr [esp + 0x94], edx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(edx);
    /* 5D68E: movss xmm2, dword ptr [esp + 0x94] */
    xm2.u[0] = P_U32((esp + 0x94u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D697: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D69B: movss dword ptr [esp + 0xa4], xmm2 */
    P_U32((esp + 0xA4u), 0) = xm2.u[0];
    /* 5D6A4: mov edx, dword ptr [esp + 0xa4] */
    edx = P_U32((esp + 0xA4u), 0);
    /* 5D6AB: mov dword ptr [esp + 0xb0], eax */
    P_U32((esp + 0xB0u), 0) = (uint32_t)(eax);
    /* 5D6B2: movss xmm2, dword ptr [esp + 0xb0] */
    xm2.u[0] = P_U32((esp + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D6BB: addss xmm2, dword ptr [ebx - 0xc] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0xFFFFFFF4u), 0);
    /* 5D6C0: mov dword ptr [esp + 0xb4], edx */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(edx);
    /* 5D6C7: movss dword ptr [esp + 0xc0], xmm2 */
    P_U32((esp + 0xC0u), 0) = xm2.u[0];
    /* 5D6D0: movss xmm2, dword ptr [esp + 0xb4] */
    xm2.u[0] = P_U32((esp + 0xB4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D6D9: addss xmm2, dword ptr [ebx - 8] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0xFFFFFFF8u), 0);
    /* 5D6DE: mov eax, dword ptr [esp + 0xc0] */
    eax = P_U32((esp + 0xC0u), 0);
    /* 5D6E5: movss dword ptr [esp + 0xc4], xmm2 */
    P_U32((esp + 0xC4u), 0) = xm2.u[0];
    /* 5D6EE: movss xmm2, dword ptr [esp + 0xbc] */
    xm2.u[0] = P_U32((esp + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D6F7: mov edx, dword ptr [esp + 0xc4] */
    edx = P_U32((esp + 0xC4u), 0);
    /* 5D6FE: movss dword ptr [esp + 0xd0], xmm2 */
    P_U32((esp + 0xD0u), 0) = xm2.u[0];
    /* 5D707: movss xmm2, dword ptr [esp + 0x2dc] */
    xm2.u[0] = P_U32((esp + 0x2DCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D710: mov dword ptr [esp + 0x400], eax */
    P_U32((esp + 0x400u), 0) = (uint32_t)(eax);
    /* 5D717: mov eax, dword ptr [esp + 0xd0] */
    eax = P_U32((esp + 0xD0u), 0);
    /* 5D71E: movss dword ptr [esp + 0xd4], xmm2 */
    P_U32((esp + 0xD4u), 0) = xm2.u[0];
    /* 5D727: mov dword ptr [esp + 0x404], edx */
    P_U32((esp + 0x404u), 0) = (uint32_t)(edx);
    /* 5D72E: mov edx, dword ptr [esp + 0xd4] */
    edx = P_U32((esp + 0xD4u), 0);
    /* 5D735: mov dword ptr [esp + 0xe0], eax */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(eax);
    /* 5D73C: movss xmm2, dword ptr [esp + 0xe0] */
    xm2.u[0] = P_U32((esp + 0xE0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D745: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D749: mov dword ptr [esp + 0xe4], edx */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(edx);
    /* 5D750: movss dword ptr [esp + 0xf0], xmm2 */
    P_U32((esp + 0xF0u), 0) = xm2.u[0];
    /* 5D759: movss xmm2, dword ptr [esp + 0xe4] */
    xm2.u[0] = P_U32((esp + 0xE4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5D762: mov eax, dword ptr [esp + 0xf0] */
    eax = P_U32((esp + 0xF0u), 0);
    /* 5D769: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 5D76D: movss xmm0, dword ptr [ebx - 4] */
    xm0.u[0] = U32((ebx + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5D772: mov dword ptr [esp + 0x100], eax */
    P_U32((esp + 0x100u), 0) = (uint32_t)(eax);
    /* 5D779: addss xmm0, dword ptr [esp + 0x100] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x100u), 0);
    /* 5D782: movss dword ptr [esp + 0xf4], xmm2 */
    P_U32((esp + 0xF4u), 0) = xm2.u[0];
    /* 5D78B: mov edx, dword ptr [esp + 0xf4] */
    edx = P_U32((esp + 0xF4u), 0);
    /* 5D792: mov dword ptr [esp + 0x104], edx */
    P_U32((esp + 0x104u), 0) = (uint32_t)(edx);
    /* 5D799: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 5D7A2: movss xmm0, dword ptr [esp + 0x104] */
    xm0.u[0] = P_U32((esp + 0x104u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5D7AB: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 5D7AF: mov eax, dword ptr [esp + 0x110] */
    eax = P_U32((esp + 0x110u), 0);
    /* 5D7B6: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 5D7BF: mov edx, dword ptr [esp + 0x114] */
    edx = P_U32((esp + 0x114u), 0);
    /* 5D7C6: mov dword ptr [esp + 0x408], eax */
    P_U32((esp + 0x408u), 0) = (uint32_t)(eax);
    /* 5D7CD: mov dword ptr [esp + 0x40c], edx */
    P_U32((esp + 0x40Cu), 0) = (uint32_t)(edx);
    /* 5D7D4: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* 5D7D8: mulss xmm1, dword ptr [0x3b2384] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2384u, 0);
    /* 5D7E0: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 5D7E4: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 5D7E8: movss dword ptr [esp + 0xcc], xmm1 */
    P_U32((esp + 0xCCu), 0) = xm1.u[0];
    /* 5D7F1: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5D7F5: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5D7F9: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 5D7FD: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5D801: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5D804: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5D807: movss xmm1, dword ptr [esp + 0xcc] */
    xm1.u[0] = P_U32((esp + 0xCCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5D810: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5D814: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5D817: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5D81A: movaps xmmword ptr [esp + 0x350], xmm0 */
    lf_store_ps_p((esp + 0x350u), &xm0);
    /* 5D822: mov eax, dword ptr [esp + 0x350] */
    eax = P_U32((esp + 0x350u), 0);
    /* 5D829: mov edx, dword ptr [esp + 0x354] */
    edx = P_U32((esp + 0x354u), 0);
    /* 5D830: movaps xmm0, xmmword ptr [esp + 0x350] */
    lf_load_ps_p(&xm0, (esp + 0x350u));
    /* 5D838: mov dword ptr [esp + 0x3c0], eax */
    P_U32((esp + 0x3C0u), 0) = (uint32_t)(eax);
    /* 5D83F: mov eax, dword ptr [esp + 0x358] */
    eax = P_U32((esp + 0x358u), 0);
    /* 5D846: mov dword ptr [esp + 0x3c4], edx */
    P_U32((esp + 0x3C4u), 0) = (uint32_t)(edx);
    /* 5D84D: mov edx, dword ptr [esp + 0x35c] */
    edx = P_U32((esp + 0x35Cu), 0);
    /* 5D854: mov dword ptr [esp + 0x3c8], eax */
    P_U32((esp + 0x3C8u), 0) = (uint32_t)(eax);
    /* 5D85B: mov dword ptr [esp + 0x3cc], edx */
    P_U32((esp + 0x3CCu), 0) = (uint32_t)(edx);
    /* 5D862: movaps xmmword ptr [esp + 0x3d0], xmm0 */
    lf_store_ps_p((esp + 0x3D0u), &xm0);
    /* 5D86A: mov eax, 8 */
    eax = 0x8u;
    /* 5D86F: jmp 0x5de55 */
    goto L_5DE55;
L_5D874: ;
    /* 5D874: movss xmm3, dword ptr [0x38a190] */
    xm3.u[0] = U32(0x0038A190u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 5D87C: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 5D87F: jbe 0x5dd30 */
    if (CC_BE(fl)) goto L_5DD30;
    /* 5D885: movss xmm5, dword ptr [0x3b2388] */
    xm5.u[0] = U32(0x003B2388u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5D88D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 5D890: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 5D894: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 5D898: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 5D89C: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 5D8A0: movss dword ptr [esp + 0x20c], xmm0 */
    P_U32((esp + 0x20Cu), 0) = xm0.u[0];
    /* 5D8A9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5D8AD: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5D8B1: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 5D8B5: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5D8B9: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5D8BC: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5D8BF: movss xmm1, dword ptr [esp + 0x20c] */
    xm1.u[0] = P_U32((esp + 0x20Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5D8C8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5D8CC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5D8CF: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5D8D2: movaps xmmword ptr [esp + 0x330], xmm0 */
    lf_store_ps_p((esp + 0x330u), &xm0);
    /* 5D8DA: mov eax, dword ptr [esp + 0x330] */
    eax = P_U32((esp + 0x330u), 0);
    /* 5D8E1: mov edx, dword ptr [esp + 0x334] */
    edx = P_U32((esp + 0x334u), 0);
    /* 5D8E8: movaps xmm0, xmmword ptr [esp + 0x330] */
    lf_load_ps_p(&xm0, (esp + 0x330u));
    /* 5D8F0: mov dword ptr [esp + 0x360], eax */
    P_U32((esp + 0x360u), 0) = (uint32_t)(eax);
    /* 5D8F7: mov eax, dword ptr [esp + 0x338] */
    eax = P_U32((esp + 0x338u), 0);
    /* 5D8FE: mov dword ptr [esp + 0x364], edx */
    P_U32((esp + 0x364u), 0) = (uint32_t)(edx);
    /* 5D905: mov edx, dword ptr [esp + 0x33c] */
    edx = P_U32((esp + 0x33Cu), 0);
    /* 5D90C: movaps xmmword ptr [esp + 0x370], xmm0 */
    lf_store_ps_p((esp + 0x370u), &xm0);
    /* 5D914: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5D91A: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 5D91D: mov dword ptr [esp + 0x368], eax */
    P_U32((esp + 0x368u), 0) = (uint32_t)(eax);
    /* 5D924: mov dword ptr [esp + 0x36c], edx */
    P_U32((esp + 0x36Cu), 0) = (uint32_t)(edx);
    /* 5D92B: jbe 0x5d9b2 */
    if (CC_BE(fl)) goto L_5D9B2;
    /* 5D931: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 5D935: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 5D939: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 5D93D: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 5D941: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 5D94A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5D94E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5D952: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 5D956: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5D95A: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5D95D: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5D960: movss xmm1, dword ptr [esp + 0xdc] */
    xm1.u[0] = P_U32((esp + 0xDCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5D969: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5D96D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5D970: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5D973: movaps xmmword ptr [esp + 0x340], xmm0 */
    lf_store_ps_p((esp + 0x340u), &xm0);
    /* 5D97B: mov eax, dword ptr [esp + 0x340] */
    eax = P_U32((esp + 0x340u), 0);
    /* 5D982: mov edx, dword ptr [esp + 0x344] */
    edx = P_U32((esp + 0x344u), 0);
    /* 5D989: movaps xmm0, xmmword ptr [esp + 0x340] */
    lf_load_ps_p(&xm0, (esp + 0x340u));
    /* 5D991: mov dword ptr [esp + 0x380], eax */
    P_U32((esp + 0x380u), 0) = (uint32_t)(eax);
    /* 5D998: mov eax, dword ptr [esp + 0x348] */
    eax = P_U32((esp + 0x348u), 0);
    /* 5D99F: mov dword ptr [esp + 0x384], edx */
    P_U32((esp + 0x384u), 0) = (uint32_t)(edx);
    /* 5D9A6: mov edx, dword ptr [esp + 0x34c] */
    edx = P_U32((esp + 0x34Cu), 0);
    /* 5D9AD: jmp 0x5de3a */
    goto L_5DE3A;
L_5D9B2: ;
    /* 5D9B2: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 5D9B7: movaps xmmword ptr [esp + 0x380], xmm1 */
    lf_store_ps_p((esp + 0x380u), &xm1);
    /* 5D9BF: movaps xmmword ptr [esp + 0x390], xmm1 */
    lf_store_ps_p((esp + 0x390u), &xm1);
    /* 5D9C7: movss xmm1, dword ptr [ecx + 0xc] */
    xm1.u[0] = U32((ecx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5D9CC: subss xmm1, dword ptr [ecx - 4] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0xFFFFFFFCu), 0);
    /* 5D9D1: movss dword ptr [esp + 0x120], xmm1 */
    P_U32((esp + 0x120u), 0) = xm1.u[0];
    /* 5D9DA: mov eax, dword ptr [esp + 0x120] */
    eax = P_U32((esp + 0x120u), 0);
    /* 5D9E1: movss xmm1, dword ptr [ecx + 0x10] */
    xm1.u[0] = U32((ecx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5D9E6: subss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] - F32((ecx), 0);
    /* 5D9EA: movss dword ptr [esp + 0x124], xmm1 */
    P_U32((esp + 0x124u), 0) = xm1.u[0];
    /* 5D9F3: mov edx, dword ptr [esp + 0x124] */
    edx = P_U32((esp + 0x124u), 0);
    /* 5D9FA: mov dword ptr [esp + 0x130], eax */
    P_U32((esp + 0x130u), 0) = (uint32_t)(eax);
    /* 5DA01: movss xmm1, dword ptr [esp + 0x130] */
    xm1.u[0] = P_U32((esp + 0x130u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DA0A: mov dword ptr [esp + 0x134], edx */
    P_U32((esp + 0x134u), 0) = (uint32_t)(edx);
    /* 5DA11: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 5DA15: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 5DA19: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* 5DA1D: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 5DA20: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DA24: movss dword ptr [esp + 0x140], xmm1 */
    P_U32((esp + 0x140u), 0) = xm1.u[0];
    /* 5DA2D: mov eax, dword ptr [esp + 0x140] */
    eax = P_U32((esp + 0x140u), 0);
    /* 5DA34: movss xmm1, dword ptr [esp + 0x134] */
    xm1.u[0] = P_U32((esp + 0x134u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DA3D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DA41: movss dword ptr [esp + 0x144], xmm1 */
    P_U32((esp + 0x144u), 0) = xm1.u[0];
    /* 5DA4A: mov edx, dword ptr [esp + 0x144] */
    edx = P_U32((esp + 0x144u), 0);
    /* 5DA51: mov dword ptr [esp + 0x150], eax */
    P_U32((esp + 0x150u), 0) = (uint32_t)(eax);
    /* 5DA58: movss xmm1, dword ptr [esp + 0x150] */
    xm1.u[0] = P_U32((esp + 0x150u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DA61: addss xmm1, dword ptr [ecx - 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0xFFFFFFFCu), 0);
    /* 5DA66: movss dword ptr [esp + 0x160], xmm1 */
    P_U32((esp + 0x160u), 0) = xm1.u[0];
    /* 5DA6F: mov eax, dword ptr [esp + 0x160] */
    eax = P_U32((esp + 0x160u), 0);
    /* 5DA76: mov dword ptr [esp + 0x154], edx */
    P_U32((esp + 0x154u), 0) = (uint32_t)(edx);
    /* 5DA7D: movss xmm1, dword ptr [esp + 0x154] */
    xm1.u[0] = P_U32((esp + 0x154u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DA86: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* 5DA8A: movss dword ptr [esp + 0x164], xmm1 */
    P_U32((esp + 0x164u), 0) = xm1.u[0];
    /* 5DA93: mov edx, dword ptr [esp + 0x164] */
    edx = P_U32((esp + 0x164u), 0);
    /* 5DA9A: movss xmm1, dword ptr [ecx + 0x14] */
    xm1.u[0] = U32((ecx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DA9F: subss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x4u), 0);
    /* 5DAA4: movss dword ptr [esp + 0x170], xmm1 */
    P_U32((esp + 0x170u), 0) = xm1.u[0];
    /* 5DAAD: movss xmm1, dword ptr [ecx + 0x18] */
    xm1.u[0] = U32((ecx + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DAB2: mov dword ptr [esp + 0x434], edx */
    P_U32((esp + 0x434u), 0) = (uint32_t)(edx);
    /* 5DAB9: mov edx, dword ptr [esp + 0x170] */
    edx = P_U32((esp + 0x170u), 0);
    /* 5DAC0: mov dword ptr [esp + 0x430], eax */
    P_U32((esp + 0x430u), 0) = (uint32_t)(eax);
    /* 5DAC7: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5DACB: subss xmm1, dword ptr [eax + ebx] */
    xm1.f[0] = xm1.f[0] - F32((eax + ebx), 0);
    /* 5DAD0: movss dword ptr [esp + 0x174], xmm1 */
    P_U32((esp + 0x174u), 0) = xm1.u[0];
    /* 5DAD9: mov dword ptr [esp + 0x180], edx */
    P_U32((esp + 0x180u), 0) = (uint32_t)(edx);
    /* 5DAE0: mov edx, dword ptr [esp + 0x174] */
    edx = P_U32((esp + 0x174u), 0);
    /* 5DAE7: movss xmm1, dword ptr [esp + 0x180] */
    xm1.u[0] = P_U32((esp + 0x180u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DAF0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DAF4: movss dword ptr [esp + 0x190], xmm1 */
    P_U32((esp + 0x190u), 0) = xm1.u[0];
    /* 5DAFD: mov dword ptr [esp + 0x184], edx */
    P_U32((esp + 0x184u), 0) = (uint32_t)(edx);
    /* 5DB04: mov edx, dword ptr [esp + 0x190] */
    edx = P_U32((esp + 0x190u), 0);
    /* 5DB0B: movss xmm1, dword ptr [esp + 0x184] */
    xm1.u[0] = P_U32((esp + 0x184u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DB14: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DB18: movss dword ptr [esp + 0x194], xmm1 */
    P_U32((esp + 0x194u), 0) = xm1.u[0];
    /* 5DB21: mov dword ptr [esp + 0x1a0], edx */
    P_U32((esp + 0x1A0u), 0) = (uint32_t)(edx);
    /* 5DB28: mov edx, dword ptr [esp + 0x194] */
    edx = P_U32((esp + 0x194u), 0);
    /* 5DB2F: movss xmm1, dword ptr [esp + 0x1a0] */
    xm1.u[0] = P_U32((esp + 0x1A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DB38: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* 5DB3D: movss dword ptr [esp + 0x1b0], xmm1 */
    P_U32((esp + 0x1B0u), 0) = xm1.u[0];
    /* 5DB46: mov dword ptr [esp + 0x1a4], edx */
    P_U32((esp + 0x1A4u), 0) = (uint32_t)(edx);
    /* 5DB4D: movss xmm1, dword ptr [esp + 0x1a4] */
    xm1.u[0] = P_U32((esp + 0x1A4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DB56: addss xmm1, dword ptr [eax + ebx] */
    xm1.f[0] = xm1.f[0] + F32((eax + ebx), 0);
    /* 5DB5B: mov eax, dword ptr [esp + 0x1b0] */
    eax = P_U32((esp + 0x1B0u), 0);
    /* 5DB62: movss dword ptr [esp + 0x1b4], xmm1 */
    P_U32((esp + 0x1B4u), 0) = xm1.u[0];
    /* 5DB6B: movss xmm1, dword ptr [ebx + 4] */
    xm1.u[0] = U32((ebx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DB70: subss xmm1, dword ptr [ebx - 0xc] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0xFFFFFFF4u), 0);
    /* 5DB75: mov edx, dword ptr [esp + 0x1b4] */
    edx = P_U32((esp + 0x1B4u), 0);
    /* 5DB7C: movss dword ptr [esp + 0x1c0], xmm1 */
    P_U32((esp + 0x1C0u), 0) = xm1.u[0];
    /* 5DB85: movss xmm1, dword ptr [ebx + 8] */
    xm1.u[0] = U32((ebx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DB8A: subss xmm1, dword ptr [ebx - 8] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0xFFFFFFF8u), 0);
    /* 5DB8F: mov dword ptr [esp + 0x438], eax */
    P_U32((esp + 0x438u), 0) = (uint32_t)(eax);
    /* 5DB96: mov eax, dword ptr [esp + 0x1c0] */
    eax = P_U32((esp + 0x1C0u), 0);
    /* 5DB9D: movss dword ptr [esp + 0x1c4], xmm1 */
    P_U32((esp + 0x1C4u), 0) = xm1.u[0];
    /* 5DBA6: mov dword ptr [esp + 0x43c], edx */
    P_U32((esp + 0x43Cu), 0) = (uint32_t)(edx);
    /* 5DBAD: mov edx, dword ptr [esp + 0x1c4] */
    edx = P_U32((esp + 0x1C4u), 0);
    /* 5DBB4: mov dword ptr [esp + 0x1d0], eax */
    P_U32((esp + 0x1D0u), 0) = (uint32_t)(eax);
    /* 5DBBB: movss xmm1, dword ptr [esp + 0x1d0] */
    xm1.u[0] = P_U32((esp + 0x1D0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DBC4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DBC8: mov dword ptr [esp + 0x1d4], edx */
    P_U32((esp + 0x1D4u), 0) = (uint32_t)(edx);
    /* 5DBCF: movss dword ptr [esp + 0x1e0], xmm1 */
    P_U32((esp + 0x1E0u), 0) = xm1.u[0];
    /* 5DBD8: mov eax, dword ptr [esp + 0x1e0] */
    eax = P_U32((esp + 0x1E0u), 0);
    /* 5DBDF: movss xmm1, dword ptr [esp + 0x1d4] */
    xm1.u[0] = P_U32((esp + 0x1D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DBE8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DBEC: movss dword ptr [esp + 0x1e4], xmm1 */
    P_U32((esp + 0x1E4u), 0) = xm1.u[0];
    /* 5DBF5: mov edx, dword ptr [esp + 0x1e4] */
    edx = P_U32((esp + 0x1E4u), 0);
    /* 5DBFC: mov dword ptr [esp + 0x1f0], eax */
    P_U32((esp + 0x1F0u), 0) = (uint32_t)(eax);
    /* 5DC03: movss xmm1, dword ptr [esp + 0x1f0] */
    xm1.u[0] = P_U32((esp + 0x1F0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DC0C: addss xmm1, dword ptr [ebx - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0xFFFFFFF4u), 0);
    /* 5DC11: movss dword ptr [esp + 0x200], xmm1 */
    P_U32((esp + 0x200u), 0) = xm1.u[0];
    /* 5DC1A: mov eax, dword ptr [esp + 0x200] */
    eax = P_U32((esp + 0x200u), 0);
    /* 5DC21: mov dword ptr [esp + 0x1f4], edx */
    P_U32((esp + 0x1F4u), 0) = (uint32_t)(edx);
    /* 5DC28: movss xmm1, dword ptr [esp + 0x1f4] */
    xm1.u[0] = P_U32((esp + 0x1F4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DC31: addss xmm1, dword ptr [ebx - 8] */
    xm1.f[0] = xm1.f[0] + F32((ebx + 0xFFFFFFF8u), 0);
    /* 5DC36: movss dword ptr [esp + 0x204], xmm1 */
    P_U32((esp + 0x204u), 0) = xm1.u[0];
    /* 5DC3F: movss xmm1, dword ptr [ebx + 0xc] */
    xm1.u[0] = U32((ebx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DC44: subss xmm1, dword ptr [ebx - 4] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0xFFFFFFFCu), 0);
    /* 5DC49: mov edx, dword ptr [esp + 0x204] */
    edx = P_U32((esp + 0x204u), 0);
    /* 5DC50: movss dword ptr [esp + 0x210], xmm1 */
    P_U32((esp + 0x210u), 0) = xm1.u[0];
    /* 5DC59: movss xmm1, dword ptr [ebx + 0x10] */
    xm1.u[0] = U32((ebx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DC5E: subss xmm1, dword ptr [ebx] */
    xm1.f[0] = xm1.f[0] - F32((ebx), 0);
    /* 5DC62: mov dword ptr [esp + 0x3f0], eax */
    P_U32((esp + 0x3F0u), 0) = (uint32_t)(eax);
    /* 5DC69: mov eax, dword ptr [esp + 0x210] */
    eax = P_U32((esp + 0x210u), 0);
    /* 5DC70: movss dword ptr [esp + 0x214], xmm1 */
    P_U32((esp + 0x214u), 0) = xm1.u[0];
    /* 5DC79: mov dword ptr [esp + 0x220], eax */
    P_U32((esp + 0x220u), 0) = (uint32_t)(eax);
    /* 5DC80: movss xmm1, dword ptr [esp + 0x220] */
    xm1.u[0] = P_U32((esp + 0x220u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DC89: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DC8D: mov dword ptr [esp + 0x3f4], edx */
    P_U32((esp + 0x3F4u), 0) = (uint32_t)(edx);
    /* 5DC94: mov edx, dword ptr [esp + 0x214] */
    edx = P_U32((esp + 0x214u), 0);
    /* 5DC9B: mov dword ptr [esp + 0x224], edx */
    P_U32((esp + 0x224u), 0) = (uint32_t)(edx);
    /* 5DCA2: movss dword ptr [esp + 0x230], xmm1 */
    P_U32((esp + 0x230u), 0) = xm1.u[0];
    /* 5DCAB: mov eax, dword ptr [esp + 0x230] */
    eax = P_U32((esp + 0x230u), 0);
    /* 5DCB2: movss xmm1, dword ptr [esp + 0x224] */
    xm1.u[0] = P_U32((esp + 0x224u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DCBB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 5DCBF: mov dword ptr [esp + 0x240], eax */
    P_U32((esp + 0x240u), 0) = (uint32_t)(eax);
    /* 5DCC6: movss xmm0, dword ptr [esp + 0x240] */
    xm0.u[0] = P_U32((esp + 0x240u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5DCCF: addss xmm0, dword ptr [ebx - 4] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0xFFFFFFFCu), 0);
    /* 5DCD4: movss dword ptr [esp + 0x234], xmm1 */
    P_U32((esp + 0x234u), 0) = xm1.u[0];
    /* 5DCDD: mov edx, dword ptr [esp + 0x234] */
    edx = P_U32((esp + 0x234u), 0);
    /* 5DCE4: movss dword ptr [esp + 0x250], xmm0 */
    P_U32((esp + 0x250u), 0) = xm0.u[0];
    /* 5DCED: mov eax, dword ptr [esp + 0x250] */
    eax = P_U32((esp + 0x250u), 0);
    /* 5DCF4: mov dword ptr [esp + 0x244], edx */
    P_U32((esp + 0x244u), 0) = (uint32_t)(edx);
    /* 5DCFB: movss xmm0, dword ptr [esp + 0x244] */
    xm0.u[0] = P_U32((esp + 0x244u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5DD04: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 5DD08: movss dword ptr [esp + 0x254], xmm0 */
    P_U32((esp + 0x254u), 0) = xm0.u[0];
    /* 5DD11: mov edx, dword ptr [esp + 0x254] */
    edx = P_U32((esp + 0x254u), 0);
    /* 5DD18: mov dword ptr [esp + 0x3f8], eax */
    P_U32((esp + 0x3F8u), 0) = (uint32_t)(eax);
    /* 5DD1F: mov dword ptr [esp + 0x3fc], edx */
    P_U32((esp + 0x3FCu), 0) = (uint32_t)(edx);
    /* 5DD26: mov eax, 6 */
    eax = 0x6u;
    /* 5DD2B: jmp 0x5de55 */
    goto L_5DE55;
L_5DD30: ;
    /* 5DD30: movss xmm4, dword ptr [0x3b2384] */
    xm4.u[0] = U32(0x003B2384u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 5DD38: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 5DD3C: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 5DD40: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 5DD44: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 5DD48: movss dword ptr [esp + 0x2ec], xmm2 */
    P_U32((esp + 0x2ECu), 0) = xm2.u[0];
    /* 5DD51: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5DD55: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5DD59: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 5DD5D: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5DD61: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5DD64: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5DD67: movss xmm1, dword ptr [esp + 0x2ec] */
    xm1.u[0] = P_U32((esp + 0x2ECu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DD70: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5DD74: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5DD77: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5DD7A: movaps xmmword ptr [esp + 0x300], xmm0 */
    lf_store_ps_p((esp + 0x300u), &xm0);
    /* 5DD82: mov eax, dword ptr [esp + 0x300] */
    eax = P_U32((esp + 0x300u), 0);
    /* 5DD89: mov edx, dword ptr [esp + 0x304] */
    edx = P_U32((esp + 0x304u), 0);
    /* 5DD90: movaps xmm0, xmmword ptr [esp + 0x300] */
    lf_load_ps_p(&xm0, (esp + 0x300u));
    /* 5DD98: mov dword ptr [esp + 0x360], eax */
    P_U32((esp + 0x360u), 0) = (uint32_t)(eax);
    /* 5DD9F: mov eax, dword ptr [esp + 0x308] */
    eax = P_U32((esp + 0x308u), 0);
    /* 5DDA6: mov dword ptr [esp + 0x364], edx */
    P_U32((esp + 0x364u), 0) = (uint32_t)(edx);
    /* 5DDAD: mov edx, dword ptr [esp + 0x30c] */
    edx = P_U32((esp + 0x30Cu), 0);
    /* 5DDB4: movaps xmmword ptr [esp + 0x370], xmm0 */
    lf_store_ps_p((esp + 0x370u), &xm0);
    /* 5DDBC: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = P_U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5DDC2: mov dword ptr [esp + 0x368], eax */
    P_U32((esp + 0x368u), 0) = (uint32_t)(eax);
    /* 5DDC9: mov dword ptr [esp + 0x36c], edx */
    P_U32((esp + 0x36Cu), 0) = (uint32_t)(edx);
    /* 5DDD0: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 5DDD4: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 5DDD8: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 5DDDC: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 5DDE0: movss dword ptr [esp + 0xec], xmm0 */
    P_U32((esp + 0xECu), 0) = xm0.u[0];
    /* 5DDE9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5DDED: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5DDF1: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 5DDF5: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 5DDF9: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 5DDFC: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 5DDFF: movss xmm1, dword ptr [esp + 0xec] */
    xm1.u[0] = P_U32((esp + 0xECu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5DE08: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 5DE0C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 5DE0F: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 5DE12: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 5DE17: mov eax, dword ptr [esp + 0x70] */
    eax = P_U32((esp + 0x70u), 0);
    /* 5DE1B: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 5DE1F: movaps xmm0, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm0, (esp + 0x70u));
    /* 5DE24: mov dword ptr [esp + 0x380], eax */
    P_U32((esp + 0x380u), 0) = (uint32_t)(eax);
    /* 5DE2B: mov eax, dword ptr [esp + 0x78] */
    eax = P_U32((esp + 0x78u), 0);
    /* 5DE2F: mov dword ptr [esp + 0x384], edx */
    P_U32((esp + 0x384u), 0) = (uint32_t)(edx);
    /* 5DE36: mov edx, dword ptr [esp + 0x7c] */
    edx = P_U32((esp + 0x7Cu), 0);
L_5DE3A: ;
    /* 5DE3A: mov dword ptr [esp + 0x388], eax */
    P_U32((esp + 0x388u), 0) = (uint32_t)(eax);
    /* 5DE41: mov dword ptr [esp + 0x38c], edx */
    P_U32((esp + 0x38Cu), 0) = (uint32_t)(edx);
L_5DE48: ;
    /* 5DE48: movaps xmmword ptr [esp + 0x390], xmm0 */
    lf_store_ps_p((esp + 0x390u), &xm0);
    /* 5DE50: mov eax, 4 */
    eax = 0x4u;
L_5DE55: ;
    /* 5DE55: mov edx, dword ptr [ecx - 4] */
    edx = U32((ecx + 0xFFFFFFFCu), 0);
    /* 5DE58: mov dword ptr [esp + 0x420], edx */
    P_U32((esp + 0x420u), 0) = (uint32_t)(edx);
    /* 5DE5F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 5DE61: mov dword ptr [esp + 0x424], edx */
    P_U32((esp + 0x424u), 0) = (uint32_t)(edx);
    /* 5DE68: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 5DE6B: mov dword ptr [esp + 0x428], edx */
    P_U32((esp + 0x428u), 0) = (uint32_t)(edx);
    /* 5DE72: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 5DE75: mov dword ptr [esp + 0x42c], edx */
    P_U32((esp + 0x42Cu), 0) = (uint32_t)(edx);
    /* 5DE7C: mov edx, dword ptr [ebx - 0xc] */
    edx = U32((ebx + 0xFFFFFFF4u), 0);
    /* 5DE7F: mov dword ptr [esp + 0x3e0], edx */
    P_U32((esp + 0x3E0u), 0) = (uint32_t)(edx);
    /* 5DE86: mov edx, dword ptr [ebx - 8] */
    edx = U32((ebx + 0xFFFFFFF8u), 0);
    /* 5DE89: mov dword ptr [esp + 0x3e4], edx */
    P_U32((esp + 0x3E4u), 0) = (uint32_t)(edx);
    /* 5DE90: mov edx, dword ptr [ebx - 4] */
    edx = U32((ebx + 0xFFFFFFFCu), 0);
    /* 5DE93: mov dword ptr [esp + 0x3e8], edx */
    P_U32((esp + 0x3E8u), 0) = (uint32_t)(edx);
    /* 5DE9A: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 5DE9C: mov dword ptr [esp + 0x3ec], edx */
    P_U32((esp + 0x3ECu), 0) = (uint32_t)(edx);
    /* 5DEA3: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 5DEA6: mov dword ptr [esp + eax*8 + 0x410], edx */
    U32((esp + eax * 8 + 0x410u), 0) = (uint32_t)(edx);
    /* 5DEAD: mov edx, dword ptr [ecx + 0x10] */
    edx = U32((ecx + 0x10u), 0);
    /* 5DEB0: mov dword ptr [esp + eax*8 + 0x414], edx */
    U32((esp + eax * 8 + 0x414u), 0) = (uint32_t)(edx);
    /* 5DEB7: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 5DEBA: mov ecx, dword ptr [ecx + 0x18] */
    ecx = U32((ecx + 0x18u), 0);
    /* 5DEBD: mov dword ptr [esp + eax*8 + 0x418], edx */
    U32((esp + eax * 8 + 0x418u), 0) = (uint32_t)(edx);
    /* 5DEC4: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 5DEC7: mov dword ptr [esp + eax*8 + 0x41c], ecx */
    U32((esp + eax * 8 + 0x41Cu), 0) = (uint32_t)(ecx);
    /* 5DECE: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 5DED1: mov dword ptr [esp + eax*8 + 0x3d0], edx */
    U32((esp + eax * 8 + 0x3D0u), 0) = (uint32_t)(edx);
    /* 5DED8: mov edx, dword ptr [ebx + 0xc] */
    edx = U32((ebx + 0xCu), 0);
    /* 5DEDB: mov dword ptr [esp + eax*8 + 0x3d4], ecx */
    U32((esp + eax * 8 + 0x3D4u), 0) = (uint32_t)(ecx);
    /* 5DEE2: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 5DEE5: mov dword ptr [esp + eax*8 + 0x3d8], edx */
    U32((esp + eax * 8 + 0x3D8u), 0) = (uint32_t)(edx);
    /* 5DEEC: mov dword ptr [esp + eax*8 + 0x3dc], ecx */
    U32((esp + eax * 8 + 0x3DCu), 0) = (uint32_t)(ecx);
    /* 5DEF3: lea edx, [esp + 0x360] */
    edx = (esp + 0x360u);
    /* 5DEFA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5DEFB: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 5DEFE: lea ecx, [esp + 0x3e4] */
    ecx = (esp + 0x3E4u);
    /* 5DF05: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5DF06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5DF07: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5DF08: lea eax, [esp + 0x430] */
    eax = (esp + 0x430u);
    /* 5DF0F: call 0x1c7d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7D20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 5DF14: mov edx, dword ptr [esp + 0x78] */
    edx = P_U32((esp + 0x78u), 0);
    /* 5DF18: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 5DF1C: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 5DF1F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5DF22: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 5DF25: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5DF26: mov dword ptr [esp + 0x68], edx */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edx);
    /* 5DF2A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 5DF2E: jne 0x5ce5e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5CE5E; }
L_5DF34: ;
    /* 5DF34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5DF35: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5DF36: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5DF37: mov esp, ebp */
    esp = ebp;
    /* 5DF39: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5DF3A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
