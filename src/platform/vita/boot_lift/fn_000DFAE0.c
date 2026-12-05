/* 0x000DFAE0 — elevado automáticamente de 634 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000DFAE0(uint32_t ecx)
{
    XB_COV(2763);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000DFAE0 ecx=%X #%u HSM=%X 550C44=%X", ecx, nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_DFAE0: ;
    /* DFAE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFAE1: mov ebp, esp */
    ebp = esp;
    /* DFAE3: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DFAE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFAE7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFAE8: movsx esi, word ptr [ecx + 8] */
    esi = SX16(U16((ecx + 0x8u), 0));
    /* DFAEC: lea eax, [esi + 2] */
    eax = (esi + 0x2u);
    /* DFAEF: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* DFAF2: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* DFAF8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFAFA: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFAFC: lea edx, [esi + 0xa] */
    edx = (esi + 0xAu);
    /* DFAFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DFB00: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* DFB03: je 0xdfb63 */
    if (CC_E(fl)) goto L_DFB63;
    /* DFB05: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DFB0A: mov edx, esi */
    edx = esi;
    /* DFB0C: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DFB0F: mov dword ptr [edx + eax], ebx */
    U32((edx + eax), 0) = (uint32_t)(ebx);
    /* DFB12: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* DFB18: mov edi, dword ptr [0x557e0c] */
    edi = U32(0x00557E0Cu, 0);
    /* DFB1E: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DFB21: lea edi, [edx + edi + 4] */
    edi = (edx + edi + 0x4u);
    /* DFB25: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFB27: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFB29: je 0xdfb33 */
    if (CC_E(fl)) goto L_DFB33;
    /* DFB2B: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* DFB2E: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* DFB31: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_DFB33: ;
    /* DFB33: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DFB36: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFB38: je 0xdfb45 */
    if (CC_E(fl)) goto L_DFB45;
    /* DFB3A: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DFB3C: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* DFB3E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFB40: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DFB43: jmp 0xdfb4a */
    goto L_DFB4A;
L_DFB45: ;
    /* DFB45: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFB47: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
L_DFB4A: ;
    /* DFB4A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* DFB4C: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DFB4F: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFB51: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DFB53: je 0xdfb58 */
    if (CC_E(fl)) goto L_DFB58;
    /* DFB55: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DFB58: ;
    /* DFB58: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* DFB5A: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DFB5D: mov dword ptr [ecx + 0x204], ebx */
    U32((ecx + 0x204u), 0) = (uint32_t)(ebx);
L_DFB63: ;
    /* DFB63: cmp dword ptr [ecx + 0x208], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x208u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFB69: je 0xdfbc4 */
    if (CC_E(fl)) goto L_DFBC4;
    /* DFB6B: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DFB70: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DFB73: mov dword ptr [esi + eax + 0x10], ebx */
    U32((esi + eax + 0x10u), 0) = (uint32_t)(ebx);
    /* DFB77: mov eax, dword ptr [ecx + 0x208] */
    eax = U32((ecx + 0x208u), 0);
    /* DFB7D: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DFB83: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DFB86: lea esi, [esi + edx + 0x14] */
    esi = (esi + edx + 0x14u);
    /* DFB8A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFB8C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFB8E: je 0xdfb96 */
    if (CC_E(fl)) goto L_DFB96;
    /* DFB90: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DFB93: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_DFB96: ;
    /* DFB96: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DFB99: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFB9B: je 0xdfba6 */
    if (CC_E(fl)) goto L_DFBA6;
    /* DFB9D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DFB9F: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* DFBA1: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DFBA4: jmp 0xdfbab */
    goto L_DFBAB;
L_DFBA6: ;
    /* DFBA6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFBA8: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_DFBAB: ;
    /* DFBAB: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFBAD: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DFBB0: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFBB2: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DFBB4: je 0xdfbb9 */
    if (CC_E(fl)) goto L_DFBB9;
    /* DFBB6: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DFBB9: ;
    /* DFBB9: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFBBB: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DFBBE: mov dword ptr [ecx + 0x208], ebx */
    U32((ecx + 0x208u), 0) = (uint32_t)(ebx);
L_DFBC4: ;
    /* DFBC4: cmp dword ptr [ecx + 0x20c], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x20Cu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFBCA: je 0xdfc27 */
    if (CC_E(fl)) goto L_DFC27;
    /* DFBCC: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* DFBCF: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DFBD4: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DFBD7: mov dword ptr [edx + eax], ebx */
    U32((edx + eax), 0) = (uint32_t)(ebx);
    /* DFBDA: mov eax, dword ptr [ecx + 0x20c] */
    eax = U32((ecx + 0x20Cu), 0);
    /* DFBE0: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* DFBE6: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DFBE9: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* DFBED: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFBEF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFBF1: je 0xdfbf9 */
    if (CC_E(fl)) goto L_DFBF9;
    /* DFBF3: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DFBF6: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_DFBF9: ;
    /* DFBF9: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DFBFC: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFBFE: je 0xdfc09 */
    if (CC_E(fl)) goto L_DFC09;
    /* DFC00: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DFC02: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* DFC04: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DFC07: jmp 0xdfc0e */
    goto L_DFC0E;
L_DFC09: ;
    /* DFC09: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFC0B: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_DFC0E: ;
    /* DFC0E: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFC10: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DFC13: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFC15: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DFC17: je 0xdfc1c */
    if (CC_E(fl)) goto L_DFC1C;
    /* DFC19: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DFC1C: ;
    /* DFC1C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFC1E: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DFC21: mov dword ptr [ecx + 0x20c], ebx */
    U32((ecx + 0x20Cu), 0) = (uint32_t)(ebx);
L_DFC27: ;
    /* DFC27: cmp dword ptr [ecx + 0x210], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x210u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFC2D: je 0xdfc8b */
    if (CC_E(fl)) goto L_DFC8B;
    /* DFC2F: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* DFC32: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DFC37: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DFC3A: mov dword ptr [edx + eax + 0x10], ebx */
    U32((edx + eax + 0x10u), 0) = (uint32_t)(ebx);
    /* DFC3E: mov eax, dword ptr [ecx + 0x210] */
    eax = U32((ecx + 0x210u), 0);
    /* DFC44: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* DFC4A: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DFC4D: lea esi, [edx + esi + 0x14] */
    esi = (edx + esi + 0x14u);
    /* DFC51: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFC53: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFC55: je 0xdfc5d */
    if (CC_E(fl)) goto L_DFC5D;
    /* DFC57: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DFC5A: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_DFC5D: ;
    /* DFC5D: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DFC60: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFC62: je 0xdfc6d */
    if (CC_E(fl)) goto L_DFC6D;
    /* DFC64: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DFC66: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* DFC68: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DFC6B: jmp 0xdfc72 */
    goto L_DFC72;
L_DFC6D: ;
    /* DFC6D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFC6F: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_DFC72: ;
    /* DFC72: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFC74: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DFC77: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFC79: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DFC7B: je 0xdfc80 */
    if (CC_E(fl)) goto L_DFC80;
    /* DFC7D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DFC80: ;
    /* DFC80: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFC82: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DFC85: mov dword ptr [ecx + 0x210], ebx */
    U32((ecx + 0x210u), 0) = (uint32_t)(ebx);
L_DFC8B: ;
    /* DFC8B: mov eax, dword ptr [ecx + 0x218] */
    eax = U32((ecx + 0x218u), 0);
    /* DFC91: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFC93: je 0xdfce2 */
    if (CC_E(fl)) goto L_DFCE2;
    /* DFC95: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* DFC98: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DFC9E: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DFCA1: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DFCA4: lea esi, [esi + edx + 4] */
    esi = (esi + edx + 0x4u);
    /* DFCA8: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFCAA: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFCAC: je 0xdfcb4 */
    if (CC_E(fl)) goto L_DFCB4;
    /* DFCAE: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DFCB1: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
L_DFCB4: ;
    /* DFCB4: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* DFCB7: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFCB9: je 0xdfcc4 */
    if (CC_E(fl)) goto L_DFCC4;
    /* DFCBB: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DFCBD: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* DFCBF: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DFCC2: jmp 0xdfcc9 */
    goto L_DFCC9;
L_DFCC4: ;
    /* DFCC4: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* DFCC6: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_DFCC9: ;
    /* DFCC9: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFCCB: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* DFCCE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFCD0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* DFCD2: je 0xdfcd7 */
    if (CC_E(fl)) goto L_DFCD7;
    /* DFCD4: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DFCD7: ;
    /* DFCD7: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* DFCD9: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DFCDC: mov dword ptr [ecx + 0x218], ebx */
    U32((ecx + 0x218u), 0) = (uint32_t)(ebx);
L_DFCE2: ;
    /* DFCE2: mov eax, dword ptr [ecx + 0x254] */
    eax = U32((ecx + 0x254u), 0);
    /* DFCE8: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DFCEA: mov edx, dword ptr [ecx + 0x27c] */
    edx = U32((ecx + 0x27Cu), 0);
    /* DFCF0: je 0xdfd06 */
    if (CC_E(fl)) goto L_DFD06;
    /* DFCF2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFCF3: je 0xdfcff */
    if (CC_E(fl)) goto L_DFCFF;
    /* DFCF5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DFCF6: jne 0xdfd06 */
    if (CC_NE(fl)) goto L_DFD06;
    /* DFCF8: mov eax, 0x15 */
    eax = 0x15u;
    /* DFCFD: jmp 0xdfd08 */
    goto L_DFD08;
L_DFCFF: ;
    /* DFCFF: mov eax, 9 */
    eax = 0x9u;
    /* DFD04: jmp 0xdfd08 */
    goto L_DFD08;
L_DFD06: ;
    /* DFD06: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_DFD08: ;
    /* DFD08: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DFD0A: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* DFD0D: movsx edx, word ptr [eax + 0x39fc20] */
    edx = SX16(U16((eax + 0x39FC20u), 0));
    /* DFD14: movsx eax, word ptr [eax + 0x39fc22] */
    eax = SX16(U16((eax + 0x39FC22u), 0));
    /* DFD1B: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* DFD1F: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* DFD24: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* DFD27: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* DFD2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DFD2C: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* DFD31: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* DFD34: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DFD37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DFD38: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* DFD3B: mov dword ptr [ecx + 0x2c], eax */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(eax);
    /* DFD3E: mov byte ptr [ecx + 0x8e4], 2 */
    U8((ecx + 0x8E4u), 0) = (uint8_t)(0x2u);
    /* DFD45: movss dword ptr [ecx + 0x704], xmm0 */
    U32((ecx + 0x704u), 0) = xm0.u[0];
    /* DFD4D: movss dword ptr [ecx + 0x9b0], xmm0 */
    U32((ecx + 0x9B0u), 0) = xm0.u[0];
    /* DFD55: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DFD56: mov esp, ebp */
    esp = ebp;
    /* DFD58: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DFD59: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
