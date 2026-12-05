/* 0x000326B0 — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — Render state around the draw, from `FUN_000323D0` / `FUN_000324A0` */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000326B0(void)
{
    XB_COV(1498);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_326B0: ;
    /* 326B0: mov ecx, dword ptr [0x75e18c] */
    ecx = U32(0x0075E18Cu, 0);
    /* 326B6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 326B8: mov eax, 1 */
    eax = 0x1u;
    /* 326BD: jne 0x326dc */
    if (CC_NE(fl)) goto L_326DC;
    /* 326BF: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 326C5: mov dword ptr [ecx*4 + 0x75e1e0], 0x93 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 326D0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 326D1: mov dword ptr [0x75e18c], eax */
    U32(0x0075E18Cu, 0) = (uint32_t)(eax);
    /* 326D6: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_326DC: ;
    /* 326DC: mov ecx, dword ptr [0x75dde0] */
    ecx = U32(0x0075DDE0u, 0);
    /* 326E2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 326E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326E5: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
    /* 326EF: mov edx, 0xc */
    edx = 0xCu;
    /* 326F4: jne 0x32713 */
    if (CC_NE(fl)) goto L_32713;
    /* 326F6: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 326FC: mov edi, ecx */
    edi = ecx;
    /* 326FE: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32701: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32702: mov dword ptr [0x75dde0], eax */
    U32(0x0075DDE0u, 0) = (uint32_t)(eax);
    /* 32707: mov dword ptr [edi + 0x75d660], edx */
    U32((edi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 3270D: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_32713: ;
    /* 32713: mov ecx, dword ptr [0x75dde4] */
    ecx = U32(0x0075DDE4u, 0);
    /* 32719: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3271B: mov dword ptr [0x75dbc0], eax */
    U32(0x0075DBC0u, 0) = (uint32_t)(eax);
    /* 32720: jne 0x3273f */
    if (CC_NE(fl)) goto L_3273F;
    /* 32722: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 32728: mov edi, ecx */
    edi = ecx;
    /* 3272A: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3272D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3272E: mov dword ptr [0x75dde4], eax */
    U32(0x0075DDE4u, 0) = (uint32_t)(eax);
    /* 32733: mov dword ptr [edi + 0x75d664], edx */
    U32((edi + 0x75D664u), 0) = (uint32_t)(edx);
    /* 32739: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_3273F: ;
    /* 3273F: mov ecx, dword ptr [0x75dd34] */
    ecx = U32(0x0075DD34u, 0);
    /* 32745: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32747: mov dword ptr [0x75dbc4], eax */
    U32(0x0075DBC4u, 0) = (uint32_t)(eax);
    /* 3274C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3274D: jne 0x3276c */
    if (CC_NE(fl)) goto L_3276C;
    /* 3274F: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 32755: mov edx, ecx */
    edx = ecx;
    /* 32757: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3275A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3275B: mov dword ptr [0x75dd34], eax */
    U32(0x0075DD34u, 0) = (uint32_t)(eax);
    /* 32760: mov dword ptr [edx + 0x75d664], eax */
    U32((edx + 0x75D664u), 0) = (uint32_t)(eax);
    /* 32766: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_3276C: ;
    /* 3276C: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 32771: mov dword ptr [0x75df30], 0 */
    U32(0x0075DF30u, 0) = (uint32_t)(0x0u);
    /* 3277B: mov dword ptr [0x75df34], 0 */
    U32(0x0075DF34u, 0) = (uint32_t)(0x0u);
    /* 32785: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
