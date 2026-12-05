/* 0x001224F0 — elevado automáticamente de 370 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001224F0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3126);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1224F0: ;
    /* 1224F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1224F1: mov ebp, esp */
    ebp = esp;
    /* 1224F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1224F6: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1224F9: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1224FC: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1224FF: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 122502: mov edx, dword ptr [eax + 0xb8] */
    edx = U32((eax + 0xB8u), 0);
    /* 122508: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 12250B: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 12250E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 122511: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 122515: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 122519: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 12251C: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 122520: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 122524: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 122528: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 12252C: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 122530: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 122533: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 122536: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 122539: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 12253C: shufps xmm0, xmm2, 0xc9 */
    lf_shufps(&xm0, &xm2, 0xC9);
    /* 122540: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 122543: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 122547: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 12254A: shufps xmm3, xmm1, 0xd2 */
    lf_shufps(&xm3, &xm1, 0xD2);
    /* 12254E: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 122551: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 122554: shufps xmm4, xmm3, 0xd2 */
    lf_shufps(&xm4, &xm3, 0xD2);
    /* 122558: movaps xmm3, xmmword ptr [eax + 0x50] */
    lf_load_ps(&xm3, (eax + 0x50u));
    /* 12255C: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 12255F: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 122562: movaps xmm4, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm4, (eax + 0x40u));
    /* 122566: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 12256B: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122571: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 122577: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12257D: movaps xmm5, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm5, (eax + 0x30u));
    /* 122581: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 122587: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12258D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 122592: lea edx, [esp] */
    edx = (esp);
    /* 122595: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 122599: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12259D: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 1225A0: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 1225A4: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1225A8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1225AC: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 1225AF: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1225B3: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1225B7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1225BB: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 1225BE: shufps xmm2, xmm2, 0xd2 */
    lf_shufps(&xm2, &xm2, 0xD2);
    /* 1225C2: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 1225C5: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 1225C8: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 1225CB: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1225CF: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 1225D2: shufps xmm4, xmm0, 0xc9 */
    lf_shufps(&xm4, &xm0, 0xC9);
    /* 1225D6: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1225D9: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1225DC: shufps xmm3, xmm2, 0xd2 */
    lf_shufps(&xm3, &xm2, 0xD2);
    /* 1225E0: mulps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    xm4.f[1] = xm4.f[1] * xm3.f[1];
    xm4.f[2] = xm4.f[2] * xm3.f[2];
    xm4.f[3] = xm4.f[3] * xm3.f[3];
    /* 1225E3: subps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    xm0.f[1] = xm0.f[1] - xm4.f[1];
    xm0.f[2] = xm0.f[2] - xm4.f[2];
    xm0.f[3] = xm0.f[3] - xm4.f[3];
    /* 1225E6: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1225E9: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1225EC: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 1225F0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1225F4: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1225F7: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1225FB: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 122603: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 122607: movss xmm3, dword ptr [ebp + 0x10] */
    xm3.u[0] = U32((ebp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 12260C: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 122610: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 122614: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 122617: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 12261B: mulss xmm3, dword ptr [esp + 0xc] */
    xm3.f[0] = xm3.f[0] * P_F32((esp + 0xCu), 0);
    /* 122621: divss xmm2, dword ptr [eax + 0xb4] */
    xm2.f[0] = xm2.f[0] / F32((eax + 0xB4u), 0);
    /* 122629: addss xmm2, dword ptr [esp + 8] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x8u), 0);
    /* 12262F: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 122633: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 122637: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 12263A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 122640: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 122644: fabs  */
    fp[0] = fabs(fp[0]);
    /* 122646: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 12264A: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 12264E: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 122652: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 122656: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 122659: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 12265C: mov esp, ebp */
    esp = ebp;
    /* 12265E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12265F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
