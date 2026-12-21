/* 0x0015C050 — elevado automáticamente de 479 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00013D60(void);
extern void fn_00013F10(void);
extern void fn_00040CF0(void);
extern void fn_000BFF80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015C050(uint32_t edi, uint32_t a_s0)
{
    XB_COV(3337);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 512 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15C050: ;
    /* 15C050: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C051: mov ebp, esp */
    ebp = esp;
    /* 15C053: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C056: sub esp, 0xf8 */
    esp = lf_sub(&fl, esp, 0xF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C05C: mov eax, dword ptr [edi + 0x68] */
    eax = U32((edi + 0x68u), 0);
    /* 15C05F: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15C062: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C065: mov ecx, dword ptr [eax + 0x64b73c] */
    ecx = U32((eax + 0x64B73Cu), 0);
    /* 15C06B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 15C06E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C06F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C070: mov esi, dword ptr [ecx + 0x204] */
    esi = U32((ecx + 0x204u), 0);
    /* 15C076: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* 15C07D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C07E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C081: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15C086: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C089: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15C08E: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15C092: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15C097: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15C09B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15C0A0: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15C0A4: lea eax, [esp + 0xc0] */
    eax = (esp + 0xC0u);
    /* 15C0AB: push 0x414eb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x414EB0u;
    /* 15C0B0: lea ebx, [esi + 0x30] */
    ebx = (esi + 0x30u);
    /* 15C0B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C0B4: mov ecx, ebx */
    ecx = ebx;
    /* 15C0B6: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 15C0BA: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps_p((esp + 0x68u), &xm0);
    /* 15C0BF: call 0xbff80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BFF80)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 15C0C4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C0C7: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 15C0CC: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15C0D0: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps_p((esp + 0x48u), &xm0);
    /* 15C0D5: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15C0D9: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 15C0DE: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15C0E2: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps_p((esp + 0x68u), &xm0);
    /* 15C0E7: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 15C0EA: movaps xmmword ptr [esp + 0x88], xmm0 */
    lf_store_ps_p((esp + 0x88u), &xm0);
    /* 15C0F2: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 15C0F6: movaps xmmword ptr [esp + 0x98], xmm0 */
    lf_store_ps_p((esp + 0x98u), &xm0);
    /* 15C0FE: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 15C102: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C105: lea ecx, [esp + 0x80] */
    ecx = (esp + 0x80u);
    /* 15C10C: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 15C114: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 15C117: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C118: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 15C120: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 15C125: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 15C129: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C12A: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 15C131: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15C132: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* 15C136: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15C13B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15C13E: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 15C143: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 15C146: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15C149: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15C14D: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15C151: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15C154: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15C158: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15C15C: movaps xmmword ptr [esp + 0x78], xmm0 */
    lf_store_ps_p((esp + 0x78u), &xm0);
    /* 15C161: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15C165: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 15C16B: movaps xmm0, xmmword ptr [esp + 0x78] */
    lf_load_ps_p(&xm0, (esp + 0x78u));
    /* 15C170: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 15C174: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 15C178: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C17E: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C184: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 15C188: movss dword ptr [edi + 0x50], xmm1 */
    U32((edi + 0x50u), 0) = xm1.u[0];
    /* 15C18D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15C190: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15C196: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 15C19A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C1A2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15C1A6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15C1A9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15C1AF: sqrtss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x14u), 0));
    /* 15C1B5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15C1BB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C1C1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15C1C7: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15C1CB: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 15C1CF: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15C1D1: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C1D5: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C1DB: movss xmm1, dword ptr [0x396138] */
    xm1.u[0] = U32(0x00396138u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15C1E3: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15C1E7: movss dword ptr [edi + 0x5c], xmm0 */
    U32((edi + 0x5Cu), 0) = xm0.u[0];
    /* 15C1EC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15C1EF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 15C1F2: subss xmm2, dword ptr [esp + 0x28] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x28u), 0);
    /* 15C1F8: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* 15C1FE: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15C204: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15C20A: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 15C20E: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 15C212: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15C214: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15C218: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15C21E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15C21F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 15C223: movss dword ptr [edi + 0x54], xmm0 */
    U32((edi + 0x54u), 0) = xm0.u[0];
    /* 15C228: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15C229: mov esp, ebp */
    esp = ebp;
    /* 15C22B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15C22C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
