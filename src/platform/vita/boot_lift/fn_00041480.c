/* 0x00041480 — elevado automáticamente de 528 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00041480(void)
{
    XB_COV(1556);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(800), esp;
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
    esp = lf_base + 800 - 4;
    P_U32(esp, 0) = 0;
L_41480: ;
    /* 41480: mov ecx, dword ptr [0x75e17c] */
    ecx = U32(0x0075E17Cu, 0);
    /* 41486: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41488: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4148A: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 41490: mov eax, 1 */
    eax = 0x1u;
    /* 41495: jne 0x414ae */
    if (CC_NE(fl)) goto L_414AE;
    /* 41497: mov dword ptr [ecx*4 + 0x75e1e0], 0x8f */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 414A2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 414A3: mov dword ptr [0x75e17c], eax */
    U32(0x0075E17Cu, 0) = (uint32_t)(eax);
    /* 414A8: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_414AE: ;
    /* 414AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 414AF: cmp dword ptr [0x75e18c], edx */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 414B5: mov dword ptr [0x75da9c], eax */
    U32(0x0075DA9Cu, 0) = (uint32_t)(eax);
    /* 414BA: jne 0x414d3 */
    if (CC_NE(fl)) goto L_414D3;
    /* 414BC: mov dword ptr [ecx*4 + 0x75e1e0], 0x93 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 414C7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 414C8: mov dword ptr [0x75e18c], eax */
    U32(0x0075E18Cu, 0) = (uint32_t)(eax);
    /* 414CD: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_414D3: ;
    /* 414D3: cmp dword ptr [0x75e040], edx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 414D9: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
    /* 414E3: jne 0x414fc */
    if (CC_NE(fl)) goto L_414FC;
    /* 414E5: mov dword ptr [ecx*4 + 0x75e1e0], 0x40 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 414F0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 414F1: mov dword ptr [0x75e040], eax */
    U32(0x0075E040u, 0) = (uint32_t)(eax);
    /* 414F6: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_414FC: ;
    /* 414FC: cmp dword ptr [0x75e044], edx */
    (void)lf_sub(&fl, U32(0x0075E044u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41502: mov dword ptr [0x75d960], eax */
    U32(0x0075D960u, 0) = (uint32_t)(eax);
    /* 41507: jne 0x41520 */
    if (CC_NE(fl)) goto L_41520;
    /* 41509: mov dword ptr [ecx*4 + 0x75e1e0], 0x41 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x41u);
    /* 41514: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41515: mov dword ptr [0x75e044], eax */
    U32(0x0075E044u, 0) = (uint32_t)(eax);
    /* 4151A: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_41520: ;
    /* 41520: cmp dword ptr [0x75dd20], edx */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41526: mov dword ptr [0x75d964], edx */
    U32(0x0075D964u, 0) = (uint32_t)(edx);
    /* 4152C: mov dword ptr [0x75df30], edx */
    U32(0x0075DF30u, 0) = (uint32_t)(edx);
    /* 41532: mov dword ptr [0x75df34], edx */
    U32(0x0075DF34u, 0) = (uint32_t)(edx);
    /* 41538: mov dword ptr [0x75df38], edx */
    U32(0x0075DF38u, 0) = (uint32_t)(edx);
    /* 4153E: mov dword ptr [0x75df3c], edx */
    U32(0x0075DF3Cu, 0) = (uint32_t)(edx);
    /* 41544: jne 0x41563 */
    if (CC_NE(fl)) goto L_41563;
    /* 41546: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 4154C: mov esi, ecx */
    esi = ecx;
    /* 4154E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 41551: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41552: mov dword ptr [0x75dd20], eax */
    U32(0x0075DD20u, 0) = (uint32_t)(eax);
    /* 41557: mov dword ptr [esi + 0x75d660], edx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 4155D: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_41563: ;
    /* 41563: cmp dword ptr [0x75dd30], edx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41569: mov dword ptr [0x75db00], eax */
    U32(0x0075DB00u, 0) = (uint32_t)(eax);
    /* 4156E: jne 0x4158d */
    if (CC_NE(fl)) goto L_4158D;
    /* 41570: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 41576: mov esi, ecx */
    esi = ecx;
    /* 41578: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4157B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4157C: mov dword ptr [0x75dd30], eax */
    U32(0x0075DD30u, 0) = (uint32_t)(eax);
    /* 41581: mov dword ptr [esi + 0x75d660], eax */
    U32((esi + 0x75D660u), 0) = (uint32_t)(eax);
    /* 41587: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_4158D: ;
    /* 4158D: cmp dword ptr [0x75dd24], edx */
    (void)lf_sub(&fl, U32(0x0075DD24u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41593: mov dword ptr [0x75db10], eax */
    U32(0x0075DB10u, 0) = (uint32_t)(eax);
    /* 41598: jne 0x415b7 */
    if (CC_NE(fl)) goto L_415B7;
    /* 4159A: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 415A0: mov esi, ecx */
    esi = ecx;
    /* 415A2: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 415A5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 415A6: mov dword ptr [0x75dd24], eax */
    U32(0x0075DD24u, 0) = (uint32_t)(eax);
    /* 415AB: mov dword ptr [esi + 0x75d664], edx */
    U32((esi + 0x75D664u), 0) = (uint32_t)(edx);
    /* 415B1: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_415B7: ;
    /* 415B7: cmp dword ptr [0x75dd34], edx */
    (void)lf_sub(&fl, U32(0x0075DD34u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 415BD: mov dword ptr [0x75db04], eax */
    U32(0x0075DB04u, 0) = (uint32_t)(eax);
    /* 415C2: jne 0x415e1 */
    if (CC_NE(fl)) goto L_415E1;
    /* 415C4: mov ecx, dword ptr [0x75dd04] */
    ecx = U32(0x0075DD04u, 0);
    /* 415CA: mov esi, ecx */
    esi = ecx;
    /* 415CC: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 415CF: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 415D0: mov dword ptr [0x75dd34], eax */
    U32(0x0075DD34u, 0) = (uint32_t)(eax);
    /* 415D5: mov dword ptr [esi + 0x75d664], eax */
    U32((esi + 0x75D664u), 0) = (uint32_t)(eax);
    /* 415DB: mov dword ptr [0x75dd04], ecx */
    U32(0x0075DD04u, 0) = (uint32_t)(ecx);
L_415E1: ;
    /* 415E1: cmp dword ptr [0x75dd28], edx */
    (void)lf_sub(&fl, U32(0x0075DD28u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 415E7: mov dword ptr [0x75db14], eax */
    U32(0x0075DB14u, 0) = (uint32_t)(eax);
    /* 415EC: jne 0x4160b */
    if (CC_NE(fl)) goto L_4160B;
    /* 415EE: mov ecx, dword ptr [0x75dd08] */
    ecx = U32(0x0075DD08u, 0);
    /* 415F4: mov esi, ecx */
    esi = ecx;
    /* 415F6: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 415F9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 415FA: mov dword ptr [0x75dd28], eax */
    U32(0x0075DD28u, 0) = (uint32_t)(eax);
    /* 415FF: mov dword ptr [esi + 0x75d668], edx */
    U32((esi + 0x75D668u), 0) = (uint32_t)(edx);
    /* 41605: mov dword ptr [0x75dd08], ecx */
    U32(0x0075DD08u, 0) = (uint32_t)(ecx);
L_4160B: ;
    /* 4160B: cmp dword ptr [0x75dd38], edx */
    (void)lf_sub(&fl, U32(0x0075DD38u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41611: mov dword ptr [0x75db08], eax */
    U32(0x0075DB08u, 0) = (uint32_t)(eax);
    /* 41616: jne 0x41635 */
    if (CC_NE(fl)) goto L_41635;
    /* 41618: mov ecx, dword ptr [0x75dd08] */
    ecx = U32(0x0075DD08u, 0);
    /* 4161E: mov esi, ecx */
    esi = ecx;
    /* 41620: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 41623: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 41624: mov dword ptr [0x75dd38], eax */
    U32(0x0075DD38u, 0) = (uint32_t)(eax);
    /* 41629: mov dword ptr [esi + 0x75d668], eax */
    U32((esi + 0x75D668u), 0) = (uint32_t)(eax);
    /* 4162F: mov dword ptr [0x75dd08], ecx */
    U32(0x0075DD08u, 0) = (uint32_t)(ecx);
L_41635: ;
    /* 41635: cmp dword ptr [0x75dd2c], edx */
    (void)lf_sub(&fl, U32(0x0075DD2Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4163B: mov dword ptr [0x75db18], eax */
    U32(0x0075DB18u, 0) = (uint32_t)(eax);
    /* 41640: jne 0x4165f */
    if (CC_NE(fl)) goto L_4165F;
    /* 41642: mov ecx, dword ptr [0x75dd0c] */
    ecx = U32(0x0075DD0Cu, 0);
    /* 41648: mov esi, ecx */
    esi = ecx;
    /* 4164A: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4164D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4164E: mov dword ptr [0x75dd2c], eax */
    U32(0x0075DD2Cu, 0) = (uint32_t)(eax);
    /* 41653: mov dword ptr [esi + 0x75d66c], edx */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(edx);
    /* 41659: mov dword ptr [0x75dd0c], ecx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(ecx);
L_4165F: ;
    /* 4165F: cmp dword ptr [0x75dd3c], edx */
    (void)lf_sub(&fl, U32(0x0075DD3Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 41665: mov dword ptr [0x75db0c], eax */
    U32(0x0075DB0Cu, 0) = (uint32_t)(eax);
    /* 4166A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4166B: mov dword ptr [0x75db1c], eax */
    U32(0x0075DB1Cu, 0) = (uint32_t)(eax);
    /* 41670: jne 0x4168f */
    if (CC_NE(fl)) goto L_4168F;
    /* 41672: mov ecx, dword ptr [0x75dd0c] */
    ecx = U32(0x0075DD0Cu, 0);
    /* 41678: mov edx, ecx */
    edx = ecx;
    /* 4167A: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 4167D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4167E: mov dword ptr [0x75dd3c], eax */
    U32(0x0075DD3Cu, 0) = (uint32_t)(eax);
    /* 41683: mov dword ptr [edx + 0x75d66c], eax */
    U32((edx + 0x75D66Cu), 0) = (uint32_t)(eax);
    /* 41689: mov dword ptr [0x75dd0c], ecx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(ecx);
L_4168F: ;
    /* 4168F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
