/* 0x00038BF0 — elevado automáticamente de 468 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00038BF0(void)
{
    XB_COV(1516);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_38BF0: ;
    /* 38BF0: mov eax, dword ptr [0x75de20] */
    eax = U32(0x0075DE20u, 0);
    /* 38BF5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38BF7: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38BF9: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 38BFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 38BFF: mov ecx, 1 */
    ecx = 0x1u;
    /* 38C04: jne 0x38c21 */
    if (CC_NE(fl)) goto L_38C21;
    /* 38C06: mov esi, eax */
    esi = eax;
    /* 38C08: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38C0B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38C0C: mov dword ptr [0x75de20], ecx */
    U32(0x0075DE20u, 0) = (uint32_t)(ecx);
    /* 38C12: mov dword ptr [esi + 0x75d660], 0x10 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 38C1C: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38C21: ;
    /* 38C21: cmp dword ptr [0x75ddd0], edx */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38C27: mov dword ptr [0x75dc00], ecx */
    U32(0x0075DC00u, 0) = (uint32_t)(ecx);
    /* 38C2D: jne 0x38c4a */
    if (CC_NE(fl)) goto L_38C4A;
    /* 38C2F: mov esi, eax */
    esi = eax;
    /* 38C31: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38C34: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38C35: mov dword ptr [0x75ddd0], ecx */
    U32(0x0075DDD0u, 0) = (uint32_t)(ecx);
    /* 38C3B: mov dword ptr [esi + 0x75d660], 0xb */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 38C45: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38C4A: ;
    /* 38C4A: cmp dword ptr [0x75dde0], edx */
    (void)lf_sub(&fl, U32(0x0075DDE0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38C50: mov dword ptr [0x75dbb0], edx */
    U32(0x0075DBB0u, 0) = (uint32_t)(edx);
    /* 38C56: jne 0x38c73 */
    if (CC_NE(fl)) goto L_38C73;
    /* 38C58: mov esi, eax */
    esi = eax;
    /* 38C5A: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38C5D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38C5E: mov dword ptr [0x75dde0], ecx */
    U32(0x0075DDE0u, 0) = (uint32_t)(ecx);
    /* 38C64: mov dword ptr [esi + 0x75d660], 0xc */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 38C6E: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38C73: ;
    /* 38C73: cmp dword ptr [0x75dd20], edx */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38C79: mov dword ptr [0x75dbc0], ecx */
    U32(0x0075DBC0u, 0) = (uint32_t)(ecx);
    /* 38C7F: jne 0x38c98 */
    if (CC_NE(fl)) goto L_38C98;
    /* 38C81: mov esi, eax */
    esi = eax;
    /* 38C83: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38C86: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38C87: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 38C8D: mov dword ptr [esi + 0x75d660], edx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 38C93: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38C98: ;
    /* 38C98: cmp dword ptr [0x75dd30], edx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38C9E: mov dword ptr [0x75db00], ecx */
    U32(0x0075DB00u, 0) = (uint32_t)(ecx);
    /* 38CA4: jne 0x38cbd */
    if (CC_NE(fl)) goto L_38CBD;
    /* 38CA6: mov esi, eax */
    esi = eax;
    /* 38CA8: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 38CAB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38CAC: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 38CB2: mov dword ptr [esi + 0x75d660], ecx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 38CB8: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_38CBD: ;
    /* 38CBD: cmp dword ptr [0x75e024], edx */
    (void)lf_sub(&fl, U32(0x0075E024u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38CC3: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 38CC8: mov dword ptr [0x75db10], ecx */
    U32(0x0075DB10u, 0) = (uint32_t)(ecx);
    /* 38CCE: jne 0x38ce7 */
    if (CC_NE(fl)) goto L_38CE7;
    /* 38CD0: mov dword ptr [eax*4 + 0x75e1e0], 0x39 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 38CDB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38CDC: mov dword ptr [0x75e024], ecx */
    U32(0x0075E024u, 0) = (uint32_t)(ecx);
    /* 38CE2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38CE7: ;
    /* 38CE7: cmp dword ptr [0x75e038], edx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38CED: mov dword ptr [0x75d944], 0x203 */
    U32(0x0075D944u, 0) = (uint32_t)(0x203u);
    /* 38CF7: jne 0x38d10 */
    if (CC_NE(fl)) goto L_38D10;
    /* 38CF9: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 38D04: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38D05: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 38D0B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38D10: ;
    /* 38D10: cmp dword ptr [0x75e03c], edx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38D16: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 38D20: jne 0x38d39 */
    if (CC_NE(fl)) goto L_38D39;
    /* 38D22: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 38D2D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38D2E: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 38D34: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38D39: ;
    /* 38D39: cmp dword ptr [0x75e068], edx */
    (void)lf_sub(&fl, U32(0x0075E068u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38D3F: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 38D49: jne 0x38d62 */
    if (CC_NE(fl)) goto L_38D62;
    /* 38D4B: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 38D56: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38D57: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 38D5D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38D62: ;
    /* 38D62: cmp dword ptr [0x75e118], edx */
    (void)lf_sub(&fl, U32(0x0075E118u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38D68: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 38D72: jne 0x38d8b */
    if (CC_NE(fl)) goto L_38D8B;
    /* 38D74: mov dword ptr [eax*4 + 0x75e1e0], 0x76 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x76u);
    /* 38D7F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38D80: mov dword ptr [0x75e118], ecx */
    U32(0x0075E118u, 0) = (uint32_t)(ecx);
    /* 38D86: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38D8B: ;
    /* 38D8B: cmp dword ptr [0x75e11c], edx */
    (void)lf_sub(&fl, U32(0x0075E11Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 38D91: mov dword ptr [0x75da38], edx */
    U32(0x0075DA38u, 0) = (uint32_t)(edx);
    /* 38D97: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 38D98: jne 0x38db1 */
    if (CC_NE(fl)) goto L_38DB1;
    /* 38D9A: mov dword ptr [eax*4 + 0x75e1e0], 0x77 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x77u);
    /* 38DA5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 38DA6: mov dword ptr [0x75e11c], ecx */
    U32(0x0075E11Cu, 0) = (uint32_t)(ecx);
    /* 38DAC: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_38DB1: ;
    /* 38DB1: mov dword ptr [0x75da3c], edx */
    U32(0x0075DA3Cu, 0) = (uint32_t)(edx);
    /* 38DB7: mov dword ptr [0x75df30], edx */
    U32(0x0075DF30u, 0) = (uint32_t)(edx);
    /* 38DBD: mov dword ptr [0x75df3c], edx */
    U32(0x0075DF3Cu, 0) = (uint32_t)(edx);
    /* 38DC3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
