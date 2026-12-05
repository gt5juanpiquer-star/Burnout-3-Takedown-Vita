/* 0x00044C30 — elevado automáticamente de 462 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00044C30(void)
{
    XB_COV(1577);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_44C30: ;
    /* 44C30: mov eax, dword ptr [0x75de2c] */
    eax = U32(0x0075DE2Cu, 0);
    /* 44C35: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44C37: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44C39: mov eax, dword ptr [0x75dd0c] */
    eax = U32(0x0075DD0Cu, 0);
    /* 44C3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 44C3F: mov ecx, 1 */
    ecx = 0x1u;
    /* 44C44: jne 0x44c61 */
    if (CC_NE(fl)) goto L_44C61;
    /* 44C46: mov esi, eax */
    esi = eax;
    /* 44C48: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44C4B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44C4C: mov dword ptr [0x75de2c], ecx */
    U32(0x0075DE2Cu, 0) = (uint32_t)(ecx);
    /* 44C52: mov dword ptr [esi + 0x75d66c], 0x10 */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(0x10u);
    /* 44C5C: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44C61: ;
    /* 44C61: cmp dword ptr [0x75dddc], edx */
    (void)lf_sub(&fl, U32(0x0075DDDCu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44C67: mov dword ptr [0x75dc0c], ecx */
    U32(0x0075DC0Cu, 0) = (uint32_t)(ecx);
    /* 44C6D: jne 0x44c8a */
    if (CC_NE(fl)) goto L_44C8A;
    /* 44C6F: mov esi, eax */
    esi = eax;
    /* 44C71: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44C74: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44C75: mov dword ptr [0x75dddc], ecx */
    U32(0x0075DDDCu, 0) = (uint32_t)(ecx);
    /* 44C7B: mov dword ptr [esi + 0x75d66c], 0xb */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(0xBu);
    /* 44C85: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44C8A: ;
    /* 44C8A: cmp dword ptr [0x75ddec], edx */
    (void)lf_sub(&fl, U32(0x0075DDECu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44C90: mov dword ptr [0x75dbbc], edx */
    U32(0x0075DBBCu, 0) = (uint32_t)(edx);
    /* 44C96: jne 0x44cb3 */
    if (CC_NE(fl)) goto L_44CB3;
    /* 44C98: mov esi, eax */
    esi = eax;
    /* 44C9A: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44C9D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44C9E: mov dword ptr [0x75ddec], ecx */
    U32(0x0075DDECu, 0) = (uint32_t)(ecx);
    /* 44CA4: mov dword ptr [esi + 0x75d66c], 0xc */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(0xCu);
    /* 44CAE: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44CB3: ;
    /* 44CB3: cmp dword ptr [0x75dd2c], edx */
    (void)lf_sub(&fl, U32(0x0075DD2Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44CB9: mov dword ptr [0x75dbcc], ecx */
    U32(0x0075DBCCu, 0) = (uint32_t)(ecx);
    /* 44CBF: jne 0x44cd8 */
    if (CC_NE(fl)) goto L_44CD8;
    /* 44CC1: mov esi, eax */
    esi = eax;
    /* 44CC3: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44CC6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44CC7: mov dword ptr [0x75dd2c], ecx */
    U32(0x0075DD2Cu, 0) = (uint32_t)(ecx);
    /* 44CCD: mov dword ptr [esi + 0x75d66c], edx */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(edx);
    /* 44CD3: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44CD8: ;
    /* 44CD8: cmp dword ptr [0x75dd3c], edx */
    (void)lf_sub(&fl, U32(0x0075DD3Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44CDE: mov dword ptr [0x75db0c], ecx */
    U32(0x0075DB0Cu, 0) = (uint32_t)(ecx);
    /* 44CE4: jne 0x44cfd */
    if (CC_NE(fl)) goto L_44CFD;
    /* 44CE6: mov esi, eax */
    esi = eax;
    /* 44CE8: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 44CEB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44CEC: mov dword ptr [0x75dd3c], ecx */
    U32(0x0075DD3Cu, 0) = (uint32_t)(ecx);
    /* 44CF2: mov dword ptr [esi + 0x75d66c], ecx */
    U32((esi + 0x75D66Cu), 0) = (uint32_t)(ecx);
    /* 44CF8: mov dword ptr [0x75dd0c], eax */
    U32(0x0075DD0Cu, 0) = (uint32_t)(eax);
L_44CFD: ;
    /* 44CFD: cmp dword ptr [0x75e024], edx */
    (void)lf_sub(&fl, U32(0x0075E024u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44D03: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 44D08: mov dword ptr [0x75db1c], ecx */
    U32(0x0075DB1Cu, 0) = (uint32_t)(ecx);
    /* 44D0E: jne 0x44d27 */
    if (CC_NE(fl)) goto L_44D27;
    /* 44D10: mov dword ptr [eax*4 + 0x75e1e0], 0x39 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 44D1B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44D1C: mov dword ptr [0x75e024], ecx */
    U32(0x0075E024u, 0) = (uint32_t)(ecx);
    /* 44D22: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44D27: ;
    /* 44D27: cmp dword ptr [0x75e038], edx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44D2D: mov dword ptr [0x75d944], 0x203 */
    U32(0x0075D944u, 0) = (uint32_t)(0x203u);
    /* 44D37: jne 0x44d50 */
    if (CC_NE(fl)) goto L_44D50;
    /* 44D39: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 44D44: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44D45: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 44D4B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44D50: ;
    /* 44D50: cmp dword ptr [0x75e03c], edx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44D56: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 44D60: jne 0x44d79 */
    if (CC_NE(fl)) goto L_44D79;
    /* 44D62: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 44D6D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44D6E: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 44D74: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44D79: ;
    /* 44D79: cmp dword ptr [0x75e068], edx */
    (void)lf_sub(&fl, U32(0x0075E068u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44D7F: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 44D89: jne 0x44da2 */
    if (CC_NE(fl)) goto L_44DA2;
    /* 44D8B: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 44D96: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44D97: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 44D9D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44DA2: ;
    /* 44DA2: cmp dword ptr [0x75e118], edx */
    (void)lf_sub(&fl, U32(0x0075E118u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44DA8: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 44DB2: jne 0x44dcb */
    if (CC_NE(fl)) goto L_44DCB;
    /* 44DB4: mov dword ptr [eax*4 + 0x75e1e0], 0x76 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x76u);
    /* 44DBF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44DC0: mov dword ptr [0x75e118], ecx */
    U32(0x0075E118u, 0) = (uint32_t)(ecx);
    /* 44DC6: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44DCB: ;
    /* 44DCB: cmp dword ptr [0x75e11c], edx */
    (void)lf_sub(&fl, U32(0x0075E11Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 44DD1: mov dword ptr [0x75da38], edx */
    U32(0x0075DA38u, 0) = (uint32_t)(edx);
    /* 44DD7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 44DD8: mov dword ptr [0x75df3c], edx */
    U32(0x0075DF3Cu, 0) = (uint32_t)(edx);
    /* 44DDE: mov dword ptr [0x75da3c], edx */
    U32(0x0075DA3Cu, 0) = (uint32_t)(edx);
    /* 44DE4: jne 0x44dfd */
    if (CC_NE(fl)) goto L_44DFD;
    /* 44DE6: mov dword ptr [eax*4 + 0x75e1e0], 0x77 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x77u);
    /* 44DF1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 44DF2: mov dword ptr [0x75e11c], ecx */
    U32(0x0075E11Cu, 0) = (uint32_t)(ecx);
    /* 44DF8: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_44DFD: ;
    /* 44DFD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
