/* 0x00029E50 — elevado automáticamente de 177 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00197BE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00029E50(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1410);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_29E50: ;
    /* 29E50: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 29E54: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 29E5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29E5B: mov esi, dword ptr [eax + 0x1920] */
    esi = U32((eax + 0x1920u), 0);
    /* 29E61: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 29E63: jne 0x29e7f */
    if (CC_NE(fl)) goto L_29E7F;
    /* 29E65: mov eax, dword ptr [eax + 0x27d0] */
    eax = U32((eax + 0x27D0u), 0);
    /* 29E6B: movss xmm0, dword ptr [0x3b1a50] */
    xm0.u[0] = U32(0x003B1A50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29E73: movss dword ptr [ecx + eax*4 + 0x10], xmm0 */
    U32((ecx + eax * 4 + 0x10u), 0) = xm0.u[0];
    /* 29E79: movss dword ptr [ecx + eax*4 + 0x18], xmm0 */
    U32((ecx + eax * 4 + 0x18u), 0) = xm0.u[0];
L_29E7F: ;
    /* 29E7F: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 29E85: add eax, 0x119c */
    eax = lf_add(&fl, eax, 0x119Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 29E8A: mov byte ptr [eax + 0x50], 0 */
    U8((eax + 0x50u), 0) = (uint8_t)(0x0u);
    /* 29E8E: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 29E94: mov ecx, dword ptr [eax + 0x11cc] */
    ecx = U32((eax + 0x11CCu), 0);
    /* 29E9A: add eax, 0x119c */
    eax = lf_add(&fl, eax, 0x119Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 29E9F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 29EA1: jle 0x29eec */
    if (CC_LE(fl)) goto L_29EEC;
    /* 29EA3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 29EA4: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 29EA7: mov esi, dword ptr [ecx*4 + 0x3f76b4] */
    esi = U32((ecx * 4 + 0x3F76B4u), 0);
    /* 29EAE: mov dword ptr [eax + 0x34], esi */
    U32((eax + 0x34u), 0) = (uint32_t)(esi);
    /* 29EB1: mov esi, dword ptr [ecx*4 + 0x3f76d4] */
    esi = U32((ecx * 4 + 0x3F76D4u), 0);
    /* 29EB8: mov dword ptr [eax + 0x40], esi */
    U32((eax + 0x40u), 0) = (uint32_t)(esi);
    /* 29EBB: mov ecx, dword ptr [ecx*4 + 0x3f76c4] */
    ecx = U32((ecx * 4 + 0x3F76C4u), 0);
    /* 29EC2: movss xmm0, dword ptr [eax + 0x40] */
    xm0.u[0] = U32((eax + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29EC7: mov dword ptr [eax + 0x48], ecx */
    U32((eax + 0x48u), 0) = (uint32_t)(ecx);
    /* 29ECA: mulss xmm0, dword ptr [0x3f76ac] */
    xm0.f[0] = xm0.f[0] * F32(0x003F76ACu, 0);
    /* 29ED2: movss dword ptr [eax + 0x44], xmm0 */
    U32((eax + 0x44u), 0) = xm0.u[0];
    /* 29ED7: movss xmm0, dword ptr [eax + 0x38] */
    xm0.u[0] = U32((eax + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29EDC: comiss xmm0, dword ptr [eax + 0x34] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x34u), 0));
    /* 29EE0: jbe 0x29ee8 */
    if (CC_BE(fl)) goto L_29EE8;
    /* 29EE2: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* 29EE5: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
L_29EE8: ;
    /* 29EE8: mov byte ptr [eax + 0x50], 0 */
    U8((eax + 0x50u), 0) = (uint8_t)(0x0u);
L_29EEC: ;
    /* 29EEC: mov esi, dword ptr [edx + 0x13f4] */
    esi = U32((edx + 0x13F4u), 0);
    /* 29EF2: add esi, 0x10d0 */
    esi = lf_add(&fl, esi, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 29EF8: call 0x197be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00197BE0)(esi);
    /* 29EFD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29EFE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
