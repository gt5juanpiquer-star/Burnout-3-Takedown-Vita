/* 0x000182D0 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00017CC0(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000182D0(uint32_t edx)
{
    XB_COV(1182);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_182D0: ;
    /* 182D0: movss xmm0, dword ptr [0x3b1cbc] */
    xm0.u[0] = U32(0x003B1CBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 182D8: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 182DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 182DC: lea edi, [esp + 4] */
    edi = (esp + 0x4u);
    /* 182E0: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 182E5: movss xmm2, dword ptr [0x4ae5c0] */
    xm2.u[0] = U32(0x004AE5C0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 182ED: mov eax, edi */
    eax = edi;
    /* 182EF: mov edx, 4 */
    edx = 0x4u;
    /* 182F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_182F5: ;
    /* 182F5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 182F7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 182F9: je 0x1830e */
    if (CC_E(fl)) goto L_1830E;
    /* 182FB: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 182FE: subss xmm1, dword ptr [ecx + 0x184] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x184u), 0);
    /* 18306: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 18309: jbe 0x1830e */
    if (CC_BE(fl)) goto L_1830E;
    /* 1830B: movaps xmm0, xmm1 */
    xm0 = xm1;
L_1830E: ;
    /* 1830E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18311: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18312: jne 0x182f5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_182F5; }
    /* 18314: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 18317: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
