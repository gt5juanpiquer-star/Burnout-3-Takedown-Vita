/* 0x000DD650 — elevado automáticamente de 985 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D7120(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000DD650(uint32_t a_s0)
{
    XB_COV(2756);
    { extern void boot_log(const char *, ...); static unsigned kn; if (U32(0x567534u, 0) == 0x5678C8u && kn++ < 3) boot_log("KBD entra fn_000DD650 #%u", kn); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_DD650: ;
    /* DD650: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD651: mov ebp, esp */
    ebp = esp;
    /* DD653: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DD656: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* DD659: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD65C: movsx eax, word ptr [ecx + 8] */
    eax = SX16(U16((ecx + 0x8u), 0));
    /* DD660: lea edx, [eax + 0x13] */
    edx = (eax + 0x13u);
    /* DD663: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* DD666: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD667: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DD66B: movzx eax, word ptr [ecx + 0x250] */
    eax = U16((ecx + 0x250u), 0);
    /* DD672: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD674: cmp word ptr [ecx + 0x252], bx */
    (void)lf_sub(&fl, U16((ecx + 0x252u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* DD67B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD67C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD67D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* DD681: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DD685: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* DD689: jbe 0xdd7ad */
    if (CC_BE(fl)) goto L_DD7AD;
    /* DD68F: lea esi, [ecx + 0xac] */
    esi = (ecx + 0xACu);
L_DD695: ;
    /* DD695: mov eax, dword ptr [esi - 8] */
    eax = U32((esi + 0xFFFFFFF8u), 0);
    /* DD698: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD69A: je 0xdd6ea */
    if (CC_E(fl)) goto L_DD6EA;
    /* DD69C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DD6A0: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD6A6: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD6A9: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD6AC: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DD6B0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD6B2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD6B4: je 0xdd6bc */
    if (CC_E(fl)) goto L_DD6BC;
    /* DD6B6: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DD6B9: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DD6BC: ;
    /* DD6BC: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DD6BF: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD6C1: je 0xdd6cc */
    if (CC_E(fl)) goto L_DD6CC;
    /* DD6C3: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DD6C5: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DD6C7: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DD6CA: jmp 0xdd6d1 */
    goto L_DD6D1;
L_DD6CC: ;
    /* DD6CC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD6CE: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DD6D1: ;
    /* DD6D1: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD6D3: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DD6D6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD6D8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD6DA: je 0xdd6df */
    if (CC_E(fl)) goto L_DD6DF;
    /* DD6DC: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD6DF: ;
    /* DD6DF: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DD6E1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD6E4: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DD6E7: mov dword ptr [esi - 8], ebx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_DD6EA: ;
    /* DD6EA: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* DD6ED: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD6EF: je 0xdd73f */
    if (CC_E(fl)) goto L_DD73F;
    /* DD6F1: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DD6F5: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD6FB: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD6FE: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD701: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DD705: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD707: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD709: je 0xdd711 */
    if (CC_E(fl)) goto L_DD711;
    /* DD70B: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DD70E: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DD711: ;
    /* DD711: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DD714: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD716: je 0xdd721 */
    if (CC_E(fl)) goto L_DD721;
    /* DD718: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DD71A: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DD71C: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DD71F: jmp 0xdd726 */
    goto L_DD726;
L_DD721: ;
    /* DD721: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD723: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DD726: ;
    /* DD726: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD728: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DD72B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD72D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD72F: je 0xdd734 */
    if (CC_E(fl)) goto L_DD734;
    /* DD731: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD734: ;
    /* DD734: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DD736: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD739: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DD73C: mov dword ptr [esi - 4], ebx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_DD73F: ;
    /* DD73F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DD741: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD743: je 0xdd792 */
    if (CC_E(fl)) goto L_DD792;
    /* DD745: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* DD749: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD74F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD752: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD755: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DD759: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD75B: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD75D: je 0xdd765 */
    if (CC_E(fl)) goto L_DD765;
    /* DD75F: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DD762: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DD765: ;
    /* DD765: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DD768: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD76A: je 0xdd775 */
    if (CC_E(fl)) goto L_DD775;
    /* DD76C: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DD76E: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DD770: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DD773: jmp 0xdd77a */
    goto L_DD77A;
L_DD775: ;
    /* DD775: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD777: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DD77A: ;
    /* DD77A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD77C: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DD77F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD781: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD783: je 0xdd788 */
    if (CC_E(fl)) goto L_DD788;
    /* DD785: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD788: ;
    /* DD788: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DD78A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD78D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DD790: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_DD792: ;
    /* DD792: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* DD796: movzx edx, word ptr [ecx + 0x252] */
    edx = U16((ecx + 0x252u), 0);
    /* DD79D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DD79E: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DD7A1: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DD7A3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DD7A7: jl 0xdd695 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DD695; }
L_DD7AD: ;
    /* DD7AD: mov eax, dword ptr [ecx + 0x254] */
    eax = U32((ecx + 0x254u), 0);
    /* DD7B3: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD7B5: je 0xdd7bb */
    if (CC_E(fl)) goto L_DD7BB;
    /* DD7B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DD7B8: je 0xdd7bb */
    if (CC_E(fl)) goto L_DD7BB;
    /* DD7BA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_DD7BB: ;
    /* DD7BB: mov word ptr [ecx + 0x250], bx */
    U16((ecx + 0x250u), 0) = (uint16_t)(LO16(ebx));
    /* DD7C2: mov word ptr [ecx + 0x252], 0xc */
    U16((ecx + 0x252u), 0) = (uint16_t)(0xCu);
    /* DD7CB: cmp word ptr [ecx + 0x252], bx */
    (void)lf_sub(&fl, U16((ecx + 0x252u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* DD7D2: mov byte ptr [ecx + 0x8e5], 0xff */
    U8((ecx + 0x8E5u), 0) = (uint8_t)(0xFFu);
    /* DD7D9: mov byte ptr [ecx + 0x8e7], bl */
    U8((ecx + 0x8E7u), 0) = (uint8_t)(LO8(ebx));
    /* DD7DF: mov dword ptr [ecx + 0x8dc], ebx */
    U32((ecx + 0x8DCu), 0) = (uint32_t)(ebx);
    /* DD7E5: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* DD7E9: jbe 0xdd8c7 */
    if (CC_BE(fl)) goto L_DD8C7;
    /* DD7EF: lea edi, [ecx + 0xa4] */
    edi = (ecx + 0xA4u);
L_DD7F5: ;
    /* DD7F5: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD7F7: jne 0xdd84b */
    if (CC_NE(fl)) goto L_DD84B;
    /* DD7F9: mov esi, dword ptr [ecx + 0x24c] */
    esi = U32((ecx + 0x24Cu), 0);
    /* DD7FF: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* DD803: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* DD809: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD80C: lea edx, [eax + ecx + 4] */
    edx = (eax + ecx + 0x4u);
    /* DD810: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD812: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD815: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD817: jne 0xdd81d */
    if (CC_NE(fl)) goto L_DD81D;
    /* DD819: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD81B: jmp 0xdd840 */
    goto L_DD840;
L_DD81D: ;
    /* DD81D: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DD81F: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DD822: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD824: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD826: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD828: je 0xdd82d */
    if (CC_E(fl)) goto L_DD82D;
    /* DD82A: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD82D: ;
    /* DD82D: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD830: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD832: jne 0xdd838 */
    if (CC_NE(fl)) goto L_DD838;
    /* DD834: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD836: jmp 0xdd83d */
    goto L_DD83D;
L_DD838: ;
    /* DD838: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD83A: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD83D: ;
    /* DD83D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD840: ;
    /* DD840: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD843: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD846: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD849: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
L_DD84B: ;
    /* DD84B: cmp dword ptr [edi + 4], ebx */
    (void)lf_sub(&fl, U32((edi + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD84E: jne 0xdd8a1 */
    if (CC_NE(fl)) goto L_DD8A1;
    /* DD850: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* DD854: mov eax, dword ptr [0x557e0c] */
    eax = U32(0x00557E0Cu, 0);
    /* DD859: mov esi, dword ptr [ecx + 0x24c] */
    esi = U32((ecx + 0x24Cu), 0);
    /* DD85F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD862: mov ecx, dword ptr [edx + eax + 4] */
    ecx = U32((edx + eax + 0x4u), 0);
    /* DD866: lea edx, [edx + eax + 4] */
    edx = (edx + eax + 0x4u);
    /* DD86A: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* DD86D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD86F: jne 0xdd875 */
    if (CC_NE(fl)) goto L_DD875;
    /* DD871: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* DD873: jmp 0xdd898 */
    goto L_DD898;
L_DD875: ;
    /* DD875: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* DD877: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* DD87A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD87C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD87E: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD880: je 0xdd885 */
    if (CC_E(fl)) goto L_DD885;
    /* DD882: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
L_DD885: ;
    /* DD885: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* DD888: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD88A: jne 0xdd890 */
    if (CC_NE(fl)) goto L_DD890;
    /* DD88C: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* DD88E: jmp 0xdd895 */
    goto L_DD895;
L_DD890: ;
    /* DD890: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD892: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD895: ;
    /* DD895: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_DD898: ;
    /* DD898: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD89B: mov dword ptr [eax + 0x38], esi */
    U32((eax + 0x38u), 0) = (uint32_t)(esi);
    /* DD89E: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_DD8A1: ;
    /* DD8A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD8A2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD8A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DD8A4: call 0xd7120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D7120)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* DD8A9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD8AC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* DD8B0: movzx edx, word ptr [ecx + 0x252] */
    edx = U16((ecx + 0x252u), 0);
    /* DD8B7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DD8B8: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DD8BB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DD8BD: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DD8C1: jl 0xdd7f5 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DD7F5; }
L_DD8C7: ;
    /* DD8C7: mov eax, 6 */
    eax = 0x6u;
    /* DD8CC: cmp word ptr [ecx + 0x252], ax */
    (void)lf_sub(&fl, U16((ecx + 0x252u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* DD8D3: mov byte ptr [ecx + 0x8e7], 1 */
    U8((ecx + 0x8E7u), 0) = (uint8_t)(0x1u);
    /* DD8DA: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DD8DE: jbe 0xdda0d */
    if (CC_BE(fl)) goto L_DDA0D;
    /* DD8E4: lea esi, [ecx + 0x10c] */
    esi = (ecx + 0x10Cu);
    /* DD8EA: lea ebx, [ebx] */
    ebx = (ebx);
L_DD8F0: ;
    /* DD8F0: mov eax, dword ptr [esi - 8] */
    eax = U32((esi + 0xFFFFFFF8u), 0);
    /* DD8F3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD8F5: je 0xdd945 */
    if (CC_E(fl)) goto L_DD945;
    /* DD8F7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DD8FB: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD901: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD904: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD907: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DD90B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD90D: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD90F: je 0xdd917 */
    if (CC_E(fl)) goto L_DD917;
    /* DD911: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DD914: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DD917: ;
    /* DD917: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DD91A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD91C: je 0xdd927 */
    if (CC_E(fl)) goto L_DD927;
    /* DD91E: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DD920: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DD922: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DD925: jmp 0xdd92c */
    goto L_DD92C;
L_DD927: ;
    /* DD927: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD929: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DD92C: ;
    /* DD92C: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD92E: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DD931: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD933: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD935: je 0xdd93a */
    if (CC_E(fl)) goto L_DD93A;
    /* DD937: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD93A: ;
    /* DD93A: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DD93C: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD93F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DD942: mov dword ptr [esi - 8], ebx */
    U32((esi + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_DD945: ;
    /* DD945: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* DD948: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD94A: je 0xdd99a */
    if (CC_E(fl)) goto L_DD99A;
    /* DD94C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DD950: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD956: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD959: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD95C: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DD960: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD962: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD964: je 0xdd96c */
    if (CC_E(fl)) goto L_DD96C;
    /* DD966: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DD969: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DD96C: ;
    /* DD96C: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DD96F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD971: je 0xdd97c */
    if (CC_E(fl)) goto L_DD97C;
    /* DD973: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DD975: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DD977: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DD97A: jmp 0xdd981 */
    goto L_DD981;
L_DD97C: ;
    /* DD97C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD97E: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DD981: ;
    /* DD981: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD983: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DD986: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD988: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD98A: je 0xdd98f */
    if (CC_E(fl)) goto L_DD98F;
    /* DD98C: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD98F: ;
    /* DD98F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DD991: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD994: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DD997: mov dword ptr [esi - 4], ebx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_DD99A: ;
    /* DD99A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* DD99C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD99E: je 0xdd9ed */
    if (CC_E(fl)) goto L_DD9ED;
    /* DD9A0: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* DD9A4: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* DD9AA: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* DD9AD: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* DD9B0: lea edx, [ecx + edx + 4] */
    edx = (ecx + edx + 0x4u);
    /* DD9B4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD9B6: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD9B8: je 0xdd9c0 */
    if (CC_E(fl)) goto L_DD9C0;
    /* DD9BA: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* DD9BD: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
L_DD9C0: ;
    /* DD9C0: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* DD9C3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD9C5: je 0xdd9d0 */
    if (CC_E(fl)) goto L_DD9D0;
    /* DD9C7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* DD9C9: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* DD9CB: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* DD9CE: jmp 0xdd9d5 */
    goto L_DD9D5;
L_DD9D0: ;
    /* DD9D0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* DD9D2: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_DD9D5: ;
    /* DD9D5: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* DD9D7: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* DD9DA: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* DD9DC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* DD9DE: je 0xdd9e3 */
    if (CC_E(fl)) goto L_DD9E3;
    /* DD9E0: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_DD9E3: ;
    /* DD9E3: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* DD9E5: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* DD9E8: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* DD9EB: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_DD9ED: ;
    /* DD9ED: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* DD9F1: movzx edx, word ptr [ecx + 0x252] */
    edx = U16((ecx + 0x252u), 0);
    /* DD9F8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* DD9F9: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* DD9FC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* DD9FE: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DDA02: jl 0xdd8f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_DD8F0; }
    /* DDA08: mov eax, 6 */
    eax = 0x6u;
L_DDA0D: ;
    /* DDA0D: mov dx, word ptr [esp + 0x1c] */
    SET_LO16(edx, P_U16((esp + 0x1Cu), 0));
    /* DDA12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DDA13: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* DDA14: mov word ptr [ecx + 0x250], dx */
    U16((ecx + 0x250u), 0) = (uint16_t)(LO16(edx));
    /* DDA1B: mov word ptr [ecx + 0x252], ax */
    U16((ecx + 0x252u), 0) = (uint16_t)(LO16(eax));
    /* DDA22: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DDA23: mov esp, ebp */
    esp = ebp;
    /* DDA25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DDA26: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
