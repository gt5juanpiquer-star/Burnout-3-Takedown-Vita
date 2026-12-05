/* 0x000EAA40 — elevado automáticamente de 772 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1B00(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000EAA40(uint32_t ecx)
{
    XB_COV(2852);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_EAA40: ;
    /* EAA40: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EAA43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EAA44: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EAA45: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EAA46: mov esi, ecx */
    esi = ecx;
    /* EAA48: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* EAA4B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAA4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* EAA4E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* EAA50: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAA52: mov byte ptr [esi + 0xa], bl */
    U8((esi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* EAA55: jle 0xeab47 */
    if (CC_LE(fl)) goto L_EAB47;
    /* EAA5B: jmp 0xeaa60 */
    goto L_EAA60;
L_EAA60: ;
    /* EAA60: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EAA64: mov eax, dword ptr [esi + edi*4 + 0x34] */
    eax = U32((esi + edi * 4 + 0x34u), 0);
    /* EAA68: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EAA6E: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EAA71: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EAA74: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* EAA78: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAA7A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAA7C: je 0xeaa84 */
    if (CC_E(fl)) goto L_EAA84;
    /* EAA7E: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* EAA81: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_EAA84: ;
    /* EAA84: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EAA87: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAA89: je 0xeaa94 */
    if (CC_E(fl)) goto L_EAA94;
    /* EAA8B: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* EAA8D: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* EAA8F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EAA92: jmp 0xeaa99 */
    goto L_EAA99;
L_EAA94: ;
    /* EAA94: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAA96: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EAA99: ;
    /* EAA99: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EAA9B: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EAA9E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAAA0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EAAA2: je 0xeaaa7 */
    if (CC_E(fl)) goto L_EAAA7;
    /* EAAA4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EAAA7: ;
    /* EAAA7: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EAAA9: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EAAAC: mov dword ptr [esi + edi*4 + 0x34], ebx */
    U32((esi + edi * 4 + 0x34u), 0) = (uint32_t)(ebx);
    /* EAAB0: cmp edi, dword ptr [esi + 0x58] */
    (void)lf_sub(&fl, edi, U32((esi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* EAAB3: jge 0xeaacf */
    if (CC_GE(fl)) goto L_EAACF;
    /* EAAB5: mov eax, dword ptr [esi + edi*4 + 0x4c] */
    eax = U32((esi + edi * 4 + 0x4Cu), 0);
    /* EAAB9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAABB: je 0xeaacf */
    if (CC_E(fl)) goto L_EAACF;
    /* EAABD: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EAAC1: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EAAC6: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EAACB: mov dword ptr [esi + edi*4 + 0x4c], ebx */
    U32((esi + edi * 4 + 0x4Cu), 0) = (uint32_t)(ebx);
L_EAACF: ;
    /* EAACF: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAAD1: jne 0xeaaeb */
    if (CC_NE(fl)) goto L_EAAEB;
    /* EAAD3: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* EAAD6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAAD8: je 0xeaaeb */
    if (CC_E(fl)) goto L_EAAEB;
    /* EAADA: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EAADE: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* EAAE3: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* EAAE8: mov dword ptr [esi + 0x54], ebx */
    U32((esi + 0x54u), 0) = (uint32_t)(ebx);
L_EAAEB: ;
    /* EAAEB: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EAAEF: mov eax, dword ptr [esi + edi*4 + 0x68] */
    eax = U32((esi + edi * 4 + 0x68u), 0);
    /* EAAF3: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EAAF9: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EAAFC: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EAAFF: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* EAB03: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAB05: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAB07: je 0xeab0f */
    if (CC_E(fl)) goto L_EAB0F;
    /* EAB09: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* EAB0C: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_EAB0F: ;
    /* EAB0F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EAB12: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAB14: je 0xeab1f */
    if (CC_E(fl)) goto L_EAB1F;
    /* EAB16: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* EAB18: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* EAB1A: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EAB1D: jmp 0xeab24 */
    goto L_EAB24;
L_EAB1F: ;
    /* EAB1F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAB21: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EAB24: ;
    /* EAB24: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EAB26: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EAB29: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAB2B: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EAB2D: je 0xeab32 */
    if (CC_E(fl)) goto L_EAB32;
    /* EAB2F: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EAB32: ;
    /* EAB32: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EAB34: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EAB37: mov dword ptr [esi + edi*4 + 0x68], ebx */
    U32((esi + edi * 4 + 0x68u), 0) = (uint32_t)(ebx);
    /* EAB3B: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* EAB3E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EAB3F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* EAB41: jl 0xeaa60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_EAA60; }
L_EAB47: ;
    /* EAB47: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
    /* EAB4D: mov dword ptr [esp + 0x14], 6 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x6u);
    /* EAB55: jmp 0xeab60 */
    goto L_EAB60;
L_EAB60: ;
    /* EAB60: mov edi, eax */
    edi = eax;
    /* EAB62: mov dword ptr [esp + 0x10], 3 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3u);
    /* EAB6A: lea ebx, [ebx] */
    ebx = (ebx);
L_EAB70: ;
    /* EAB70: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* EAB72: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAB74: je 0xeabc0 */
    if (CC_E(fl)) goto L_EABC0;
    /* EAB76: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EAB7A: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EAB80: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EAB83: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EAB86: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* EAB8A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAB8C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAB8E: je 0xeab96 */
    if (CC_E(fl)) goto L_EAB96;
    /* EAB90: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* EAB93: mov dword ptr [ecx + 4], ebp */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebp);
L_EAB96: ;
    /* EAB96: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EAB99: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAB9B: je 0xeaba6 */
    if (CC_E(fl)) goto L_EABA6;
    /* EAB9D: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* EAB9F: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* EABA1: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EABA4: jmp 0xeabab */
    goto L_EABAB;
L_EABA6: ;
    /* EABA6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EABA8: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EABAB: ;
    /* EABAB: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EABAD: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EABB0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EABB2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EABB4: je 0xeabb9 */
    if (CC_E(fl)) goto L_EABB9;
    /* EABB6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EABB9: ;
    /* EABB9: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EABBB: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EABBE: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_EABC0: ;
    /* EABC0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* EABC4: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EABC7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EABC8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* EABCC: jne 0xeab70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EAB70; }
    /* EABCE: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* EABD2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* EABD3: mov eax, edi */
    eax = edi;
    /* EABD5: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* EABD9: jne 0xeab60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EAB60; }
    /* EABDB: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EABDF: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* EABE2: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EABE8: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EABEB: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EABEE: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* EABF2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EABF4: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EABF6: je 0xeabfe */
    if (CC_E(fl)) goto L_EABFE;
    /* EABF8: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EABFB: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_EABFE: ;
    /* EABFE: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EAC01: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC03: je 0xeac0e */
    if (CC_E(fl)) goto L_EAC0E;
    /* EAC05: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EAC07: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* EAC09: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EAC0C: jmp 0xeac13 */
    goto L_EAC13;
L_EAC0E: ;
    /* EAC0E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAC10: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EAC13: ;
    /* EAC13: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EAC15: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EAC18: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC1A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EAC1C: je 0xeac21 */
    if (CC_E(fl)) goto L_EAC21;
    /* EAC1E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EAC21: ;
    /* EAC21: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EAC23: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EAC26: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* EAC29: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC2B: mov dword ptr [esi + 0x30], ebx */
    U32((esi + 0x30u), 0) = (uint32_t)(ebx);
    /* EAC2E: je 0xeac7b */
    if (CC_E(fl)) goto L_EAC7B;
    /* EAC30: movsx ecx, word ptr [esi + 8] */
    ecx = SX16(U16((esi + 0x8u), 0));
    /* EAC34: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* EAC3A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* EAC3D: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* EAC40: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* EAC44: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAC46: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC48: je 0xeac50 */
    if (CC_E(fl)) goto L_EAC50;
    /* EAC4A: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* EAC4D: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_EAC50: ;
    /* EAC50: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EAC53: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC55: je 0xeac60 */
    if (CC_E(fl)) goto L_EAC60;
    /* EAC57: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* EAC59: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* EAC5B: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EAC5E: jmp 0xeac65 */
    goto L_EAC65;
L_EAC60: ;
    /* EAC60: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EAC62: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_EAC65: ;
    /* EAC65: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* EAC67: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EAC6A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC6C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EAC6E: je 0xeac73 */
    if (CC_E(fl)) goto L_EAC73;
    /* EAC70: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EAC73: ;
    /* EAC73: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* EAC75: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EAC78: mov dword ptr [esi + 0x5c], ebx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ebx);
L_EAC7B: ;
    /* EAC7B: mov edi, dword ptr [esi + 0xd0] */
    edi = U32((esi + 0xD0u), 0);
    /* EAC81: mov ebp, dword ptr [edi + 0x44] */
    ebp = U32((edi + 0x44u), 0);
    /* EAC84: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC86: je 0xeac97 */
    if (CC_E(fl)) goto L_EAC97;
L_EAC88: ;
    /* EAC88: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* EAC8B: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* EAC90: mov ebp, dword ptr [ebp] */
    ebp = U32((ebp), 0);
    /* EAC93: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC95: jne 0xeac88 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EAC88; }
L_EAC97: ;
    /* EAC97: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* EAC9A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EAC9C: je 0xeacc2 */
    if (CC_E(fl)) goto L_EACC2;
    /* EAC9E: cmp dword ptr [edx], ebx */
    (void)lf_sub(&fl, U32((edx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EACA0: mov eax, edx */
    eax = edx;
    /* EACA2: je 0xeacaa */
    if (CC_E(fl)) goto L_EACAA;
L_EACA4: ;
    /* EACA4: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* EACA6: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EACA8: jne 0xeaca4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_EACA4; }
L_EACAA: ;
    /* EACAA: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* EACAD: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EACB0: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EACB2: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EACB4: je 0xeacb9 */
    if (CC_E(fl)) goto L_EACB9;
    /* EACB6: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EACB9: ;
    /* EACB9: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* EACBC: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* EACBF: mov dword ptr [edi + 0x44], ebx */
    U32((edi + 0x44u), 0) = (uint32_t)(ebx);
L_EACC2: ;
    /* EACC2: mov ecx, dword ptr [edi - 8] */
    ecx = U32((edi + 0xFFFFFFF8u), 0);
    /* EACC5: lea eax, [edi - 8] */
    eax = (edi + 0xFFFFFFF8u);
    /* EACC8: mov edi, dword ptr [edi + 0x48] */
    edi = U32((edi + 0x48u), 0);
    /* EACCB: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* EACCE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EACD0: je 0xeacd8 */
    if (CC_E(fl)) goto L_EACD8;
    /* EACD2: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* EACD5: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_EACD8: ;
    /* EACD8: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* EACDB: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EACDD: je 0xeace8 */
    if (CC_E(fl)) goto L_EACE8;
    /* EACDF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* EACE1: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* EACE3: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* EACE6: jmp 0xeaced */
    goto L_EACED;
L_EACE8: ;
    /* EACE8: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* EACEA: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
L_EACED: ;
    /* EACED: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* EACEF: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* EACF2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* EACF4: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* EACF6: je 0xeacfb */
    if (CC_E(fl)) goto L_EACFB;
    /* EACF8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_EACFB: ;
    /* EACFB: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* EACFD: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* EAD00: mov dword ptr [esi + 0xd0], ebx */
    U32((esi + 0xD0u), 0) = (uint32_t)(ebx);
    /* EAD06: mov dword ptr [esi + 0xd4], ebx */
    U32((esi + 0xD4u), 0) = (uint32_t)(ebx);
    /* EAD0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* EAD0D: mov dword ptr [esi + 0xd8], ebx */
    U32((esi + 0xD8u), 0) = (uint32_t)(ebx);
    /* EAD13: mov dword ptr [esi + 0xec], ebx */
    U32((esi + 0xECu), 0) = (uint32_t)(ebx);
    /* EAD19: mov dword ptr [esi + 0xdc], ebx */
    U32((esi + 0xDCu), 0) = (uint32_t)(ebx);
    /* EAD1F: mov dword ptr [esi + 0xf0], ebx */
    U32((esi + 0xF0u), 0) = (uint32_t)(ebx);
    /* EAD25: mov dword ptr [esi + 0xe0], ebx */
    U32((esi + 0xE0u), 0) = (uint32_t)(ebx);
    /* EAD2B: mov dword ptr [esi + 0xf4], ebx */
    U32((esi + 0xF4u), 0) = (uint32_t)(ebx);
    /* EAD31: mov dword ptr [esi + 0xe4], ebx */
    U32((esi + 0xE4u), 0) = (uint32_t)(ebx);
    /* EAD37: mov dword ptr [esi + 0xf8], ebx */
    U32((esi + 0xF8u), 0) = (uint32_t)(ebx);
    /* EAD3D: mov dword ptr [esi + 0xe8], ebx */
    U32((esi + 0xE8u), 0) = (uint32_t)(ebx);
    /* EAD43: mov dword ptr [esi + 0xfc], ebx */
    U32((esi + 0xFCu), 0) = (uint32_t)(ebx);
    /* EAD49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* EAD4A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* EAD4B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* EAD4C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* EAD4F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
