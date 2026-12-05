/* 0x000460F0 — elevado automáticamente de 726 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000460F0(void)
{
    XB_COV(1584);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 4;
    P_U32(esp, 0) = 0;
L_460F0: ;
    /* 460F0: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 460F5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 460F7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 460F9: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 460FE: mov ecx, 1 */
    ecx = 0x1u;
    /* 46103: jne 0x4611c */
    if (CC_NE(fl)) goto L_4611C;
    /* 46105: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 46110: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46111: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 46117: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4611C: ;
    /* 4611C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4611D: cmp dword ptr [0x75e030], edx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46123: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 46129: jne 0x46142 */
    if (CC_NE(fl)) goto L_46142;
    /* 4612B: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 46136: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46137: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 4613D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_46142: ;
    /* 46142: cmp dword ptr [0x75e040], edx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46148: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
    /* 4614E: jne 0x46167 */
    if (CC_NE(fl)) goto L_46167;
    /* 46150: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 4615B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4615C: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 46162: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_46167: ;
    /* 46167: cmp dword ptr [0x75e17c], edx */
    (void)lf_sub(&fl, U32(0x0075E17Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4616D: mov dword ptr [0x75d960], edx */
    U32(0x0075D960u, 0) = (uint32_t)(edx);
    /* 46173: jne 0x4618c */
    if (CC_NE(fl)) goto L_4618C;
    /* 46175: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 46180: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46181: mov dword ptr [0x75e17c], ecx */
    U32(0x0075E17Cu, 0) = (uint32_t)(ecx);
    /* 46187: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4618C: ;
    /* 4618C: cmp dword ptr [0x75e18c], edx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46192: mov dword ptr [0x75da9c], edx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(edx);
    /* 46198: jne 0x461b1 */
    if (CC_NE(fl)) goto L_461B1;
    /* 4619A: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 461A5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 461A6: mov dword ptr [0x75e18c], ecx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ecx);
    /* 461AC: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_461B1: ;
    /* 461B1: cmp dword ptr [0x75e068], edx */
    (void)lf_sub(&fl, U32(0x0075E068u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 461B7: mov dword ptr [0x75daac], edx */
    U32(0x0075DAACu, 0) = (uint32_t)(edx);
    /* 461BD: jne 0x461d6 */
    if (CC_NE(fl)) goto L_461D6;
    /* 461BF: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 461CA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 461CB: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 461D1: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_461D6: ;
    /* 461D6: cmp dword ptr [0x75e038], edx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 461DC: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 461E6: jne 0x461ff */
    if (CC_NE(fl)) goto L_461FF;
    /* 461E8: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 461F3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 461F4: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 461FA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_461FF: ;
    /* 461FF: cmp dword ptr [0x75e03c], edx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46205: mov dword ptr [0x75d958], ecx */
    U32(0x0075D958u, 0) = (uint32_t)(ecx);
    /* 4620B: jne 0x46224 */
    if (CC_NE(fl)) goto L_46224;
    /* 4620D: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 46218: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46219: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 4621F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_46224: ;
    /* 46224: cmp dword ptr [0x75e044], edx */
    (void)lf_sub(&fl, U32(0x0075E044u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4622A: mov dword ptr [0x75d95c], edx */
    U32(0x0075D95Cu, 0) = (uint32_t)(edx);
    /* 46230: jne 0x46249 */
    if (CC_NE(fl)) goto L_46249;
    /* 46232: mov dword ptr [eax*4 + 0x75e1e0], 0x41 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x41u);
    /* 4623D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4623E: mov dword ptr [0x75e044], ecx */
    U32(0x0075E044u, 0) = (uint32_t)(ecx);
    /* 46244: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_46249: ;
    /* 46249: cmp dword ptr [0x75dd20], edx */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4624F: mov dword ptr [0x75d964], ecx */
    U32(0x0075D964u, 0) = (uint32_t)(ecx);
    /* 46255: jne 0x46273 */
    if (CC_NE(fl)) goto L_46273;
    /* 46257: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 4625C: mov esi, eax */
    esi = eax;
    /* 4625E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 46261: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46262: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 46268: mov dword ptr [esi + 0x75d660], edx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 4626E: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_46273: ;
    /* 46273: cmp dword ptr [0x75dd30], edx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46279: mov eax, 3 */
    eax = 0x3u;
    /* 4627E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4627F: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 46284: jne 0x462a4 */
    if (CC_NE(fl)) goto L_462A4;
    /* 46286: mov esi, dword ptr [0x75dd00] */
    esi = U32(0x0075DD00u, 0);
    /* 4628C: mov edi, esi */
    edi = esi;
    /* 4628E: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 46291: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46292: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 46298: mov dword ptr [edi + 0x75d660], ecx */
    U32((edi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 4629E: mov dword ptr [0x75dd00], esi */
    U32(0x0075DD00u, 0) = (uint32_t)(esi);
L_462A4: ;
    /* 462A4: cmp dword ptr [0x75dd24], edx */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 462AA: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 462AF: jne 0x462cf */
    if (CC_NE(fl)) goto L_462CF;
    /* 462B1: mov esi, dword ptr [0x75dd04] */
    esi = U32(0x0075DD04u, 0);
    /* 462B7: mov edi, esi */
    edi = esi;
    /* 462B9: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 462BC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 462BD: mov dword ptr [0x75dd24], ecx */
    U32(0x0075DD24u, 0) = (uint32_t)(ecx);
    /* 462C3: mov dword ptr [edi + 0x75d664], edx */
    U32((edi + 0x75D664u), 0) = (uint32_t)(edx);
    /* 462C9: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
L_462CF: ;
    /* 462CF: cmp dword ptr [0x75dd34], edx */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 462D5: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 462DA: jne 0x462fa */
    if (CC_NE(fl)) goto L_462FA;
    /* 462DC: mov esi, dword ptr [0x75dd04] */
    esi = U32(0x0075DD04u, 0);
    /* 462E2: mov edi, esi */
    edi = esi;
    /* 462E4: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 462E7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 462E8: mov dword ptr [0x75dd34], ecx */
    U32(0x0075DD34u, 0) = (uint32_t)(ecx);
    /* 462EE: mov dword ptr [edi + 0x75d664], ecx */
    U32((edi + 0x75D664u), 0) = (uint32_t)(ecx);
    /* 462F4: mov dword ptr [0x75dd04], esi */
    U32(0x0075DD04u, 0) = (uint32_t)(esi);
L_462FA: ;
    /* 462FA: cmp dword ptr [0x75dd28], edx */
    (void)lf_sub(&fl, U32(0x0075DD28u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46300: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 46305: jne 0x46325 */
    if (CC_NE(fl)) goto L_46325;
    /* 46307: mov esi, dword ptr [0x75dd08] */
    esi = U32(0x0075DD08u, 0);
    /* 4630D: mov edi, esi */
    edi = esi;
    /* 4630F: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 46312: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46313: mov dword ptr [0x75dd28], ecx */
    U32(0x0075DD28u, 0) = (uint32_t)(ecx);
    /* 46319: mov dword ptr [edi + 0x75d668], edx */
    U32((edi + 0x75D668u), 0) = (uint32_t)(edx);
    /* 4631F: mov dword ptr [0x75dd08], esi */
    U32(0x0075DD08u, 0) = (uint32_t)(esi);
L_46325: ;
    /* 46325: cmp dword ptr [0x75dd38], edx */
    (void)lf_sub(&fl, U32(0x0075DD38u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4632B: mov dword ptr [0x75db08], eax */
    U32(0x0075DB08u, 0) = (uint32_t)(eax);
    /* 46330: jne 0x46350 */
    if (CC_NE(fl)) goto L_46350;
    /* 46332: mov esi, dword ptr [0x75dd08] */
    esi = U32(0x0075DD08u, 0);
    /* 46338: mov edi, esi */
    edi = esi;
    /* 4633A: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4633D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4633E: mov dword ptr [0x75dd38], ecx */
    U32(0x0075DD38u, 0) = (uint32_t)(ecx);
    /* 46344: mov dword ptr [edi + 0x75d668], ecx */
    U32((edi + 0x75D668u), 0) = (uint32_t)(ecx);
    /* 4634A: mov dword ptr [0x75dd08], esi */
    U32(0x0075DD08u, 0) = (uint32_t)(esi);
L_46350: ;
    /* 46350: cmp dword ptr [0x75dd2c], edx */
    (void)lf_sub(&fl, U32(0x0075DD2Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46356: mov dword ptr [0x75db18], eax */
    U32(0x0075DB18u, 0) = (uint32_t)(eax);
    /* 4635B: jne 0x4637b */
    if (CC_NE(fl)) goto L_4637B;
    /* 4635D: mov esi, dword ptr [0x75dd0c] */
    esi = U32(0x0075DD0Cu, 0);
    /* 46363: mov edi, esi */
    edi = esi;
    /* 46365: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 46368: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46369: mov dword ptr [0x75dd2c], ecx */
    U32(0x0075DD2Cu, 0) = (uint32_t)(ecx);
    /* 4636F: mov dword ptr [edi + 0x75d66c], edx */
    U32((edi + 0x75D66Cu), 0) = (uint32_t)(edx);
    /* 46375: mov dword ptr [0x75dd0c], esi */
    U32(0x0075DD0Cu, 0) = (uint32_t)(esi);
L_4637B: ;
    /* 4637B: cmp dword ptr [0x75dd3c], edx */
    (void)lf_sub(&fl, U32(0x0075DD3Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 46381: mov dword ptr [0x75db0c], eax */
    U32(0x0075DB0Cu, 0) = (uint32_t)(eax);
    /* 46386: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 46387: jne 0x463a7 */
    if (CC_NE(fl)) goto L_463A7;
    /* 46389: mov edx, dword ptr [0x75dd0c] */
    edx = U32(0x0075DD0Cu, 0);
    /* 4638F: mov esi, edx */
    esi = edx;
    /* 46391: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 46394: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 46395: mov dword ptr [0x75dd3c], ecx */
    U32(0x0075DD3Cu, 0) = (uint32_t)(ecx);
    /* 4639B: mov dword ptr [esi + 0x75d66c], ecx */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(ecx);
    /* 463A1: mov dword ptr [0x75dd0c], edx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(edx);
L_463A7: ;
    /* 463A7: push 0x444 */
    esp -= 4;
    P_U32(esp, 0) = 0x444u;
    /* 463AC: mov dword ptr [0x75db1c], eax */
    U32(0x0075DB1Cu, 0) = (uint32_t)(eax);
    /* 463B1: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 463B6: mov eax, dword ptr [0x4d69a4] */
    eax = U32(0x004D69A4u, 0);
    /* 463BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 463BC: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 463C1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 463C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 463C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
