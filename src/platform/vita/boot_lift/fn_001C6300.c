/* 0x001C6300 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6230(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C6300(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4080);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 304 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1C6300: ;
    /* 1C6300: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C6301: mov ebp, esp */
    ebp = esp;
    /* 1C6303: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6306: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6309: movss xmm1, dword ptr [0x3b1a84] */
    xm1.u[0] = U32(0x003B1A84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C6311: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 1C6314: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1C631A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1C631E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6322: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1C6325: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C6329: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 1C632C: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1C6332: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 1C6335: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1C6339: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C633D: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 1C6342: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1C6346: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C634A: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1C634D: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 1C6352: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C6357: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1C635B: mov byte ptr [esp + 0xc], al */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 1C635F: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C6364: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1C6368: mov byte ptr [esp + 0xd], al */
    P_U8((esp + 0xDu), 0) = (uint8_t)(LO8(eax));
    /* 1C636C: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C6371: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 1C6375: mov byte ptr [esp + 0xe], al */
    P_U8((esp + 0xEu), 0) = (uint8_t)(LO8(eax));
    /* 1C6379: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C637E: fld dword ptr [esp + 0x20] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 1C6382: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 1C6386: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C638B: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 1C638F: mov byte ptr [esp + 8], al */
    P_U8((esp + 0x8u), 0) = (uint8_t)(LO8(eax));
    /* 1C6393: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C6398: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1C639C: mov byte ptr [esp + 9], al */
    P_U8((esp + 0x9u), 0) = (uint8_t)(LO8(eax));
    /* 1C63A0: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C63A5: fld dword ptr [esp + 0x2c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 1C63A9: mov byte ptr [esp + 0xa], al */
    P_U8((esp + 0xAu), 0) = (uint8_t)(LO8(eax));
    /* 1C63AD: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1C63B2: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1C63B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C63B6: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C63B9: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 1C63BD: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1C63C1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1C63C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C63C6: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1C63C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C63CA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C63CB: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1C63CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C63CF: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1C63D2: call 0x1c6230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C6230)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1C63D7: mov esp, ebp */
    esp = ebp;
    /* 1C63D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C63DA: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
