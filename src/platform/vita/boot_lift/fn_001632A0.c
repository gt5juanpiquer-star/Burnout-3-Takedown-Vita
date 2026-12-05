/* 0x001632A0 — elevado automáticamente de 215 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
#include "decomp/lift_ext.h"
extern void fn_00011640(void);
extern void fn_001630B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001632A0(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3373);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1632A0: ;
    /* 1632A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1632A1: mov ebp, esp */
    ebp = esp;
    /* 1632A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1632A6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1632A9: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 1632B0: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 1632B3: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 1632BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1632BB: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1632BE: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1632C2: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 1632C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1632CA: lea edi, [esi + 0x20] */
    edi = (esi + 0x20u);
    /* 1632CD: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 1632D0: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 1632D7: lea eax, [esi + 0x30] */
    eax = (esi + 0x30u);
    /* 1632DA: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 1632DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1632DE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1632E1: call 0x1630b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001630B0)(eax, P_U32(esp, 0));
    /* 1632E6: movaps xmm0, xmmword ptr [0x414eb0] */
    lf_load_ps(&xm0, 0x00414EB0u);
    /* 1632ED: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 1632F1: movss xmm0, dword ptr [ebx + 4] */
    xm0.u[0] = U32((ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1632F6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1632F9: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1632FF: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 163303: fabs  */
    fp[0] = fabs(fp[0]);
    /* 163305: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 163309: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16330F: comiss xmm0, dword ptr [0x3a6d80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D80u, 0));
    /* 163316: jbe 0x163333 */
    if (CC_BE(fl)) goto L_163333;
    /* 163318: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16331B: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 16331F: movss dword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0];
    /* 163324: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16332C: movss dword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[0];
    /* 163331: jmp 0x163348 */
    goto L_163348;
L_163333: ;
    /* 163333: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 163336: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 163339: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16333C: mov eax, edi */
    eax = edi;
    /* 16333E: movss dword ptr [esi + 0x24], xmm0 */
    U32((esi + 0x24u), 0) = xm0.u[0];
    /* 163343: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
L_163348: ;
    /* 163348: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 16334B: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 16334F: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 163353: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 163357: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16335A: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 16335E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 163361: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 163365: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 163368: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16336B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16336C: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 16336F: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 163372: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 163373: mov esp, ebp */
    esp = ebp;
    /* 163375: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163376: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
