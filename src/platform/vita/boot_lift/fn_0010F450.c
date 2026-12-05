/* 0x0010F450 — elevado automáticamente de 127 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000116E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0010F450(uint32_t eax)
{
    XB_COV(3051);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_10F450: ;
    /* 10F450: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F451: mov ebp, esp */
    ebp = esp;
    /* 10F453: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F456: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F459: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F45A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F45B: mov edi, eax */
    edi = eax;
    /* 10F45D: mov eax, dword ptr [edi + 0x1550] */
    eax = U32((edi + 0x1550u), 0);
    /* 10F463: mov cl, byte ptr [eax + 0x1aa0] */
    SET_LO8(ecx, U8((eax + 0x1AA0u), 0));
    /* 10F469: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10F46B: je 0x10f4bd */
    if (CC_E(fl)) goto L_10F4BD;
    /* 10F46D: mov esi, dword ptr [edi + 0x204] */
    esi = U32((edi + 0x204u), 0);
    /* 10F473: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 10F477: add eax, 0x1a50 */
    eax = lf_add(&fl, eax, 0x1A50u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F47C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F47D: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 10F481: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F482: mov ecx, esi */
    ecx = esi;
    /* 10F484: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps((esp + 0x18u), &xm0);
    /* 10F489: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 10F48E: mov ecx, dword ptr [edi + 0x1550] */
    ecx = U32((edi + 0x1550u), 0);
    /* 10F494: movaps xmm4, xmmword ptr [ecx + 0x1a30] */
    lf_load_ps(&xm4, (ecx + 0x1A30u));
    /* 10F49B: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 10F49E: movaps xmm2, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm2, (eax + 0x10u));
    /* 10F4A2: movaps xmm3, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm3, (eax + 0x20u));
    /* 10F4A6: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 10F4AB: movaps xmmword ptr [esi], xmm1 */
    lf_store_ps((esi), &xm1);
    /* 10F4AE: movaps xmmword ptr [esi + 0x10], xmm2 */
    lf_store_ps((esi + 0x10u), &xm2);
    /* 10F4B2: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 10F4B5: movaps xmmword ptr [esi + 0x20], xmm3 */
    lf_store_ps((esi + 0x20u), &xm3);
    /* 10F4B9: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
L_10F4BD: ;
    /* 10F4BD: mov edi, dword ptr [edi + 0x1550] */
    edi = U32((edi + 0x1550u), 0);
    /* 10F4C3: dec dword ptr [edi + 0x1a90] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x1A90u), 0) = (uint32_t)(lf_dec(&fl, U32((edi + 0x1A90u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 10F4C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F4CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10F4CB: mov esp, ebp */
    esp = ebp;
    /* 10F4CD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F4CE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
