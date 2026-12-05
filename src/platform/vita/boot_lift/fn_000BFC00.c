/* 0x000BFC00 — elevado automáticamente de 628 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1B00(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000BFC00(uint32_t ecx)
{
    XB_COV(2550);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_BFC00: ;
    /* BFC00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BFC01: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BFC02: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BFC03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BFC04: mov ebp, ecx */
    ebp = ecx;
    /* BFC06: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC08: mov byte ptr [ebp + 0xa], bl */
    U8((ebp + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* BFC0B: lea esi, [ebp + 0xc] */
    esi = (ebp + 0xCu);
    /* BFC0E: mov dword ptr [esp + 0xc], 2 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x2u);
    /* BFC16: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_BFC17: ;
    /* BFC17: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* BFC1A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC1C: je 0xbfc69 */
    if (CC_E(fl)) goto L_BFC69;
    /* BFC1E: movsx ecx, word ptr [ebp + 8] */
    ecx = SX16(U16((ebp + 0x8u), 0));
    /* BFC22: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BFC28: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFC2B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BFC2E: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* BFC32: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFC34: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC36: je 0xbfc3e */
    if (CC_E(fl)) goto L_BFC3E;
    /* BFC38: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BFC3B: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BFC3E: ;
    /* BFC3E: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BFC41: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC43: je 0xbfc4e */
    if (CC_E(fl)) goto L_BFC4E;
    /* BFC45: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BFC47: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BFC49: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BFC4C: jmp 0xbfc53 */
    goto L_BFC53;
L_BFC4E: ;
    /* BFC4E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFC50: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BFC53: ;
    /* BFC53: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BFC55: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BFC58: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC5A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFC5C: je 0xbfc61 */
    if (CC_E(fl)) goto L_BFC61;
    /* BFC5E: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BFC61: ;
    /* BFC61: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BFC63: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BFC66: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
L_BFC69: ;
    /* BFC69: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* BFC6B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC6D: je 0xbfcb9 */
    if (CC_E(fl)) goto L_BFCB9;
    /* BFC6F: movsx ecx, word ptr [ebp + 8] */
    ecx = SX16(U16((ebp + 0x8u), 0));
    /* BFC73: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BFC79: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFC7C: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BFC7F: lea edx, [ecx + edx + 0x14] */
    edx = (ecx + edx + 0x14u);
    /* BFC83: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFC85: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC87: je 0xbfc8f */
    if (CC_E(fl)) goto L_BFC8F;
    /* BFC89: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BFC8C: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BFC8F: ;
    /* BFC8F: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BFC92: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFC94: je 0xbfc9f */
    if (CC_E(fl)) goto L_BFC9F;
    /* BFC96: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BFC98: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BFC9A: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BFC9D: jmp 0xbfca4 */
    goto L_BFCA4;
L_BFC9F: ;
    /* BFC9F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFCA1: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BFCA4: ;
    /* BFCA4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BFCA6: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BFCA9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFCAB: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFCAD: je 0xbfcb2 */
    if (CC_E(fl)) goto L_BFCB2;
    /* BFCAF: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BFCB2: ;
    /* BFCB2: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BFCB4: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BFCB7: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_BFCB9: ;
    /* BFCB9: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* BFCBC: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFCBE: je 0xbfd0b */
    if (CC_E(fl)) goto L_BFD0B;
    /* BFCC0: movsx ecx, word ptr [ebp + 8] */
    ecx = SX16(U16((ebp + 0x8u), 0));
    /* BFCC4: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BFCCA: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFCCD: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BFCD0: lea edx, [ecx + edx + 0x24] */
    edx = (ecx + edx + 0x24u);
    /* BFCD4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFCD6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFCD8: je 0xbfce0 */
    if (CC_E(fl)) goto L_BFCE0;
    /* BFCDA: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* BFCDD: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_BFCE0: ;
    /* BFCE0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BFCE3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFCE5: je 0xbfcf0 */
    if (CC_E(fl)) goto L_BFCF0;
    /* BFCE7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* BFCE9: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* BFCEB: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BFCEE: jmp 0xbfcf5 */
    goto L_BFCF5;
L_BFCF0: ;
    /* BFCF0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFCF2: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_BFCF5: ;
    /* BFCF5: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* BFCF7: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BFCFA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFCFC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFCFE: je 0xbfd03 */
    if (CC_E(fl)) goto L_BFD03;
    /* BFD00: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BFD03: ;
    /* BFD03: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* BFD05: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BFD08: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
L_BFD0B: ;
    /* BFD0B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* BFD0F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFD12: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BFD13: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* BFD17: jne 0xbfc17 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BFC17; }
    /* BFD1D: movsx eax, word ptr [ebp + 8] */
    eax = SX16(U16((ebp + 0x8u), 0));
    /* BFD21: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* BFD27: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFD2A: mov dword ptr [eax + ecx + 0xc], ebx */
    U32((eax + ecx + 0xCu), 0) = (uint32_t)(ebx);
    /* BFD2E: movsx edx, word ptr [ebp + 8] */
    edx = SX16(U16((ebp + 0x8u), 0));
    /* BFD32: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* BFD37: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFD3A: mov dword ptr [edx + eax + 0x1c], ebx */
    U32((edx + eax + 0x1Cu), 0) = (uint32_t)(ebx);
    /* BFD3E: movsx ecx, word ptr [ebp + 8] */
    ecx = SX16(U16((ebp + 0x8u), 0));
    /* BFD42: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* BFD48: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BFD4B: mov dword ptr [ecx + edx + 0x2c], ebx */
    U32((ecx + edx + 0x2Cu), 0) = (uint32_t)(ebx);
    /* BFD4F: mov esi, dword ptr [ebp + 0x38] */
    esi = U32((ebp + 0x38u), 0);
    /* BFD52: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* BFD55: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFD57: je 0xbfd6e */
    if (CC_E(fl)) goto L_BFD6E;
    /* BFD59: lea esp, [esp] */
    esp = (esp);
L_BFD60: ;
    /* BFD60: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* BFD63: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* BFD68: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* BFD6A: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFD6C: jne 0xbfd60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BFD60; }
L_BFD6E: ;
    /* BFD6E: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* BFD71: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFD73: je 0xbfd9e */
    if (CC_E(fl)) goto L_BFD9E;
    /* BFD75: cmp dword ptr [edx], ebx */
    (void)lf_sub(&fl, U32((edx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFD77: mov eax, edx */
    eax = edx;
    /* BFD79: je 0xbfd86 */
    if (CC_E(fl)) goto L_BFD86;
    /* BFD7B: jmp 0xbfd80 */
    goto L_BFD80;
L_BFD80: ;
    /* BFD80: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* BFD82: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFD84: jne 0xbfd80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BFD80; }
L_BFD86: ;
    /* BFD86: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* BFD89: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BFD8C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFD8E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFD90: je 0xbfd95 */
    if (CC_E(fl)) goto L_BFD95;
    /* BFD92: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BFD95: ;
    /* BFD95: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* BFD98: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* BFD9B: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
L_BFD9E: ;
    /* BFD9E: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* BFDA1: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* BFDA4: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* BFDA7: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* BFDAA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFDAC: je 0xbfdb4 */
    if (CC_E(fl)) goto L_BFDB4;
    /* BFDAE: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* BFDB1: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_BFDB4: ;
    /* BFDB4: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BFDB7: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFDB9: je 0xbfdc4 */
    if (CC_E(fl)) goto L_BFDC4;
    /* BFDBB: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BFDBD: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* BFDBF: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BFDC2: jmp 0xbfdc9 */
    goto L_BFDC9;
L_BFDC4: ;
    /* BFDC4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFDC6: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_BFDC9: ;
    /* BFDC9: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* BFDCB: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BFDCE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFDD0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFDD2: je 0xbfdd7 */
    if (CC_E(fl)) goto L_BFDD7;
    /* BFDD4: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BFDD7: ;
    /* BFDD7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* BFDD9: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BFDDC: mov esi, dword ptr [ebp + 0x34] */
    esi = U32((ebp + 0x34u), 0);
    /* BFDDF: mov dword ptr [ebp + 0x38], ebx */
    U32((ebp + 0x38u), 0) = (uint32_t)(ebx);
    /* BFDE2: mov edi, dword ptr [esi + 0x44] */
    edi = U32((esi + 0x44u), 0);
    /* BFDE5: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFDE7: je 0xbfdfe */
    if (CC_E(fl)) goto L_BFDFE;
    /* BFDE9: lea esp, [esp] */
    esp = (esp);
L_BFDF0: ;
    /* BFDF0: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* BFDF3: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* BFDF8: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* BFDFA: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFDFC: jne 0xbfdf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BFDF0; }
L_BFDFE: ;
    /* BFDFE: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* BFE01: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFE03: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BFE04: je 0xbfe2e */
    if (CC_E(fl)) goto L_BFE2E;
    /* BFE06: cmp dword ptr [edx], ebx */
    (void)lf_sub(&fl, U32((edx), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFE08: mov eax, edx */
    eax = edx;
    /* BFE0A: je 0xbfe16 */
    if (CC_E(fl)) goto L_BFE16;
    /* BFE0C: lea esp, [esp] */
    esp = (esp);
L_BFE10: ;
    /* BFE10: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* BFE12: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFE14: jne 0xbfe10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_BFE10; }
L_BFE16: ;
    /* BFE16: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* BFE19: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BFE1C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFE1E: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFE20: je 0xbfe25 */
    if (CC_E(fl)) goto L_BFE25;
    /* BFE22: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BFE25: ;
    /* BFE25: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* BFE28: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* BFE2B: mov dword ptr [esi + 0x44], ebx */
    U32((esi + 0x44u), 0) = (uint32_t)(ebx);
L_BFE2E: ;
    /* BFE2E: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* BFE31: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* BFE34: mov esi, dword ptr [esi + 0x48] */
    esi = U32((esi + 0x48u), 0);
    /* BFE37: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* BFE3A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFE3C: je 0xbfe44 */
    if (CC_E(fl)) goto L_BFE44;
    /* BFE3E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* BFE41: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_BFE44: ;
    /* BFE44: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* BFE47: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFE49: je 0xbfe54 */
    if (CC_E(fl)) goto L_BFE54;
    /* BFE4B: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* BFE4D: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* BFE4F: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* BFE52: jmp 0xbfe59 */
    goto L_BFE59;
L_BFE54: ;
    /* BFE54: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* BFE56: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
L_BFE59: ;
    /* BFE59: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* BFE5B: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* BFE5E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* BFE60: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* BFE62: je 0xbfe67 */
    if (CC_E(fl)) goto L_BFE67;
    /* BFE64: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_BFE67: ;
    /* BFE67: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* BFE69: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BFE6A: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* BFE6D: mov dword ptr [ebp + 0x34], ebx */
    U32((ebp + 0x34u), 0) = (uint32_t)(ebx);
    /* BFE70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BFE71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BFE72: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* BFE73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
