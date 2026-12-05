/* 0x00190220 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00190220(uint32_t esi, uint32_t edi, uint32_t a_s0)
{
    XB_COV(3664);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_190220: ;
    /* 190220: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 190225: mulss xmm0, dword ptr [0x3b1acc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ACCu, 0);
    /* 19022D: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 190231: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 190233: fld dword ptr [edi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x8u), 0)));
    /* 190236: fmul dword ptr [0x3b1ac8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 19023C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19023D: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 190242: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 190244: shl bl, 5 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x5u, 0xFFu, 0x80u));
    /* 190247: mov byte ptr [esi + 1], bl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 19024A: fld dword ptr [edi + 0x18] */
    fp[0] = x87_ld(xb_u2f(U32((edi + 0x18u), 0)));
    /* 19024D: fmul dword ptr [0x3b1ac4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AC4u, 0))));
    /* 190253: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 190258: sub bl, al */
    SET_LO8(ebx, lf_sub(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u));
    /* 19025A: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 19025E: shl al, 5 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 190261: mov byte ptr [esi + 2], al */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(eax));
    /* 190264: mov byte ptr [esi + 1], bl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 190267: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 190269: and cl, 0x1f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1Fu, 0xFFu, 0x80u));
    /* 19026C: add cl, al */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 19026E: mov byte ptr [esi + 2], cl */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 190271: mov edx, dword ptr [edi + 0x14] */
    edx = U32((edi + 0x14u), 0);
    /* 190274: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 190277: movss xmm0, dword ptr [edi + 0x10] */
    xm0.u[0] = U32((edi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19027C: mulss xmm0, dword ptr [0x3b1acc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ACCu, 0);
    /* 190284: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 190288: mov byte ptr [esi + 3], al */
    U8((esi + 0x3u), 0) = (uint8_t)(LO8(eax));
    /* 19028B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19028C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
