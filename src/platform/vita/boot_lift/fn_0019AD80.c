/* 0x0019AD80 — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_0019A9E0` receives a wrapper pointing to the authored volume and */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B08A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0019AD80(uint32_t eax, uint32_t ecx)
{
    XB_COV(3730);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 4;
    P_U32(esp, 0) = 0;
L_19AD80: ;
    /* 19AD80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19AD81: mov ebp, esp */
    ebp = esp;
    /* 19AD83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 19AD86: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 19AD89: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 19AD8D: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 19AD90: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 19AD93: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 19AD96: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 19AD99: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 19AD9C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 19ADA0: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 19ADA3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 19ADA7: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 19ADAB: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 19ADAF: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 19ADB3: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 19ADB7: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19ADBF: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 19ADC4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19ADC5: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 19ADC7: movaps xmmword ptr [esp + 0x10], xmm2 */
    lf_store_ps_p((esp + 0x10u), &xm2);
    /* 19ADCC: jbe 0x19ae16 */
    if (CC_BE(fl)) goto L_19AE16;
    /* 19ADCE: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 19ADD1: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 19ADD4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 19ADD7: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 19ADDA: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 19ADDD: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 19ADE1: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 19ADE5: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 19ADE8: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 19ADEC: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 19ADF0: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 19ADF4: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 19ADF8: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19ADFD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 19AE00: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 19AE04: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19AE0A: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 19AE0D: jbe 0x19ae29 */
    if (CC_BE(fl)) goto L_19AE29;
L_19AE0F: ;
    /* 19AE0F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 19AE11: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19AE12: mov esp, ebp */
    esp = ebp;
    /* 19AE14: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19AE15: ret  */
    goto Lret;
L_19AE16: ;
    /* 19AE16: mov eax, esi */
    eax = esi;
    /* 19AE18: call 0x1b08a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B08A0)(eax, ecx);
    /* 19AE1D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19AE1F: je 0x19ae0f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_19AE0F; }
    /* 19AE21: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 19AE24: subps xmm0, xmmword ptr [esp + 0x10] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x10u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
L_19AE29: ;
    /* 19AE29: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 19AE2D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 19AE30: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 19AE33: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 19AE37: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 19AE3A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 19AE3E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 19AE42: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 19AE46: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 19AE4A: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 19AE4E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 19AE51: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 19AE56: jbe 0x19ae0f */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_19AE0F; }
    /* 19AE58: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 19AE5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19AE5B: mov esp, ebp */
    esp = ebp;
    /* 19AE5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19AE5E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
