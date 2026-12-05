/* 0x00043560 — elevado automáticamente de 537 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0002DEF0(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00043560(void)
{
    XB_COV(1564);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_43560: ;
    /* 43560: mov eax, dword ptr [0x4d6968] */
    eax = U32(0x004D6968u, 0);
    /* 43565: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43566: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43567: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 4356C: mov ecx, dword ptr [0x4d696c] */
    ecx = U32(0x004D696Cu, 0);
    /* 43572: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43573: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 43578: mov esi, dword ptr [0x4d23a0] */
    esi = U32(0x004D23A0u, 0);
    /* 4357E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 43581: push 0x3ab3bc */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB3BCu;
    /* 43586: call 0x2def0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0002DEF0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 4358B: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 43590: mov eax, dword ptr [0x75e030] */
    eax = U32(0x0075E030u, 0);
    /* 43595: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43597: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43599: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 4359E: mov ecx, 1 */
    ecx = 0x1u;
    /* 435A3: jne 0x435bc */
    if (CC_NE(fl)) goto L_435BC;
    /* 435A5: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 435B0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 435B1: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 435B7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_435BC: ;
    /* 435BC: cmp dword ptr [0x75e02c], edx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 435C2: mov dword ptr [0x75d950], ecx */
    U32(0x0075D950u, 0) = (uint32_t)(ecx);
    /* 435C8: jne 0x435e1 */
    if (CC_NE(fl)) goto L_435E1;
    /* 435CA: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 435D5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 435D6: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 435DC: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_435E1: ;
    /* 435E1: cmp dword ptr [0x75e040], edx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 435E7: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 435ED: jne 0x43606 */
    if (CC_NE(fl)) goto L_43606;
    /* 435EF: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 435FA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 435FB: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 43601: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43606: ;
    /* 43606: cmp dword ptr [0x75e038], edx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4360C: mov dword ptr [0x75d960], edx */
    U32(0x0075D960u, 0) = (uint32_t)(edx);
    /* 43612: jne 0x4362b */
    if (CC_NE(fl)) goto L_4362B;
    /* 43614: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 4361F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43620: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 43626: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4362B: ;
    /* 4362B: cmp dword ptr [0x75e03c], edx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43631: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 4363B: jne 0x43654 */
    if (CC_NE(fl)) goto L_43654;
    /* 4363D: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 43648: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43649: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 4364F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43654: ;
    /* 43654: cmp dword ptr [0x75e18c], edx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4365A: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 43664: jne 0x4367d */
    if (CC_NE(fl)) goto L_4367D;
    /* 43666: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 43671: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43672: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 43678: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4367D: ;
    /* 4367D: cmp dword ptr [0x75dd20], edx */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 43683: mov dword ptr [0x75daac], edx */
    U32(0x0075DAACu, 0) = (uint32_t)(edx);
    /* 43689: jne 0x436a7 */
    if (CC_NE(fl)) goto L_436A7;
    /* 4368B: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 43690: mov esi, eax */
    esi = eax;
    /* 43692: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43695: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43696: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 4369C: mov dword ptr [esi + 0x75d660], edx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 436A2: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_436A7: ;
    /* 436A7: cmp dword ptr [0x75dd30], edx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 436AD: mov eax, 2 */
    eax = 0x2u;
    /* 436B2: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 436B7: jne 0x436d7 */
    if (CC_NE(fl)) goto L_436D7;
    /* 436B9: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 436BF: mov esi, edx */
    esi = edx;
    /* 436C1: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 436C4: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 436C5: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 436CB: mov dword ptr [esi + 0x75d660], ecx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 436D1: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
L_436D7: ;
    /* 436D7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 436DA: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 436E2: movss xmm2, dword ptr [0x3b1e80] */
    xm2.u[0] = U32(0x003B1E80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 436EA: movss dword ptr [0x54f450], xmm2 */
    U32(0x0054F450u, 0) = xm2.u[0];
    /* 436F2: movss dword ptr [0x54f464], xmm2 */
    U32(0x0054F464u, 0) = xm2.u[0];
    /* 436FA: movss xmm2, dword ptr [0x3b1e7c] */
    xm2.u[0] = U32(0x003B1E7Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 43702: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 43707: movss dword ptr [0x54f424], xmm0 */
    U32(0x0054F424u, 0) = xm0.u[0];
    /* 4370F: movss dword ptr [0x54f428], xmm0 */
    U32(0x0054F428u, 0) = xm0.u[0];
    /* 43717: movss dword ptr [0x54f438], xmm1 */
    U32(0x0054F438u, 0) = xm1.u[0];
    /* 4371F: movss dword ptr [0x54f43c], xmm0 */
    U32(0x0054F43Cu, 0) = xm0.u[0];
    /* 43727: movss dword ptr [0x54f44c], xmm0 */
    U32(0x0054F44Cu, 0) = xm0.u[0];
    /* 4372F: movss dword ptr [0x54f460], xmm1 */
    U32(0x0054F460u, 0) = xm1.u[0];
    /* 43737: movss dword ptr [0x54f474], xmm0 */
    U32(0x0054F474u, 0) = xm0.u[0];
    /* 4373F: movss dword ptr [0x54f478], xmm2 */
    U32(0x0054F478u, 0) = xm2.u[0];
    /* 43747: movss dword ptr [0x54f488], xmm1 */
    U32(0x0054F488u, 0) = xm1.u[0];
    /* 4374F: movss dword ptr [0x54f48c], xmm2 */
    U32(0x0054F48Cu, 0) = xm2.u[0];
    /* 43757: movss dword ptr [0x54f49c], xmm0 */
    U32(0x0054F49Cu, 0) = xm0.u[0];
    /* 4375F: movss dword ptr [0x54f4a0], xmm1 */
    U32(0x0054F4A0u, 0) = xm1.u[0];
    /* 43767: movss dword ptr [0x54f4b0], xmm1 */
    U32(0x0054F4B0u, 0) = xm1.u[0];
    /* 4376F: movss dword ptr [0x54f4b4], xmm1 */
    U32(0x0054F4B4u, 0) = xm1.u[0];
    /* 43777: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 43778: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
