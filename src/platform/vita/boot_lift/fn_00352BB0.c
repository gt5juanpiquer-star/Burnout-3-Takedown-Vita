/* 0x00352BB0 — elevado automáticamente de 87 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00352BB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8534);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_352BB0: ;
    /* 352BB0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 352BB4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 352BB8: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 352BBC: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 352BC0: mulps xmm2, xmmword ptr [ecx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 352BC3: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 352BC8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 352BCC: mulps xmm1, xmmword ptr [ecx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 352BD0: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 352BD3: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 352BD8: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 352BDC: mulps xmm1, xmmword ptr [ecx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 352BE0: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 352BE3: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 352BE7: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 352BED: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 352BF1: mulps xmm1, xmmword ptr [ecx + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx + 0x30u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 352BF5: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 352BF8: movlps qword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0]; U32((eax), 4) = xm2.u[1];
    /* 352BFB: shufps xmm2, xmm2, 2 */
    lf_shufps(&xm2, &xm2, 0x2);
    /* 352BFF: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 352C04: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
