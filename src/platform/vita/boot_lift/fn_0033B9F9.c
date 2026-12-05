/* 0x0033B9F9 — elevado automáticamente de 465 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033B4FC(void);
extern void fn_00341925(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033B9F9(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8099);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33B9F9: ;
    /* 33B9F9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9FA: mov ebp, esp */
    ebp = esp;
    /* 33B9FC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9FD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33B9FE: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 33BA01: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BA02: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BA03: mov edi, ebx */
    edi = ebx;
    /* 33BA05: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA07: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA09: and edi, 0x88 */
    edi = lf_logic(&fl, edi & 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA0F: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA12: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA14: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA16: and ebx, 0x29000000 */
    ebx = lf_logic(&fl, ebx & 0x29000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA1C: mov esi, ecx */
    esi = ecx;
    /* 33BA1E: add ebx, 0x3854454e */
    ebx = lf_add(&fl, ebx, 0x3854454Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA24: jmp 0x33ba8e */
    goto L_33BA8E;
L_33BA26: ;
    /* 33BA26: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33BA2A: lea ecx, [esi + 0xd38] */
    ecx = (esi + 0xD38u);
    /* 33BA30: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 33BA32: mov eax, edx */
    eax = edx;
    /* 33BA34: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA36: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA38: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA3A: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA3C: je 0x33ba9c */
    if (CC_E(fl)) goto L_33BA9C;
L_33BA3E: ;
    /* 33BA3E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 33BA41: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 33BA44: je 0x33ba66 */
    if (CC_E(fl)) goto L_33BA66;
    /* 33BA46: test ecx, 0x1000000 */
    (void)lf_logic(&fl, ecx & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA4C: je 0x33ba66 */
    if (CC_E(fl)) goto L_33BA66;
    /* 33BA4E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33BA51: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA53: je 0x33ba63 */
    if (CC_E(fl)) goto L_33BA63;
    /* 33BA55: mov edx, dword ptr [eax + 0x94] */
    edx = U32((eax + 0x94u), 0);
    /* 33BA5B: cmp edx, dword ptr [ecx + 0x94] */
    (void)lf_sub(&fl, edx, U32((ecx + 0x94u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33BA61: jae 0x33ba66 */
    if (CC_AE(fl)) goto L_33BA66;
L_33BA63: ;
    /* 33BA63: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_33BA66: ;
    /* 33BA66: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 33BA68: mov edx, eax */
    edx = eax;
    /* 33BA6A: lea ecx, [esi + 0xd38] */
    ecx = (esi + 0xD38u);
    /* 33BA70: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA72: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA74: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA76: and edx, eax */
    edx = lf_logic(&fl, edx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA78: mov eax, edx */
    eax = edx;
    /* 33BA7A: jne 0x33ba3e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33BA3E; }
    /* 33BA7C: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BA80: je 0x33ba9c */
    if (CC_E(fl)) goto L_33BA9C;
    /* 33BA82: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33BA84: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BA87: mov ecx, esi */
    ecx = esi;
    /* 33BA89: call 0x33b4fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033B4FC)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33BA8E: ;
    /* 33BA8E: movzx ax, byte ptr [esi + 0xa] */
    SET_LO16(eax, U8((esi + 0xAu), 0));
    /* 33BA93: cmp word ptr [esi + 0xd34], ax */
    (void)lf_sub(&fl, U16((esi + 0xD34u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 33BA9A: jae 0x33ba26 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_33BA26; }
L_33BA9C: ;
    /* 33BA9C: movzx ax, byte ptr [esi + 0xa] */
    SET_LO16(eax, U8((esi + 0xAu), 0));
    /* 33BAA1: cmp word ptr [esi + 0xd34], ax */
    (void)lf_sub(&fl, U16((esi + 0xD34u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 33BAA8: jb 0x33bab1 */
    if (CC_B(fl)) goto L_33BAB1;
    /* 33BAAA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAAC: jmp 0x33bbc3 */
    goto L_33BBC3;
L_33BAB1: ;
    /* 33BAB1: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BAB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33BAB7: je 0x33bac4 */
    if (CC_E(fl)) goto L_33BAC4;
    /* 33BAB9: mov ecx, esi */
    ecx = esi;
    /* 33BABB: call 0x341925 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341925)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33BAC0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAC2: jmp 0x33baeb */
    goto L_33BAEB;
L_33BAC4: ;
    /* 33BAC4: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33BACA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BACC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BACE: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33BAD1: je 0x33bae8 */
    if (CC_E(fl)) goto L_33BAE8;
    /* 33BAD3: mov ecx, edi */
    ecx = edi;
    /* 33BAD5: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33BAD8: mov ebx, ecx */
    ebx = ecx;
    /* 33BADA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BADD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33BADF: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33BAE1: mov ecx, ebx */
    ecx = ebx;
    /* 33BAE3: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAE6: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_33BAE8: ;
    /* 33BAE8: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_33BAEB: ;
    /* 33BAEB: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAED: je 0x33bbc3 */
    if (CC_E(fl)) goto L_33BBC3;
    /* 33BAF3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33BAF6: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAF8: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAFA: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAFD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BAFF: cmp dword ptr [ebp + 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BB02: mov dword ptr [eax + 8], 0x2b434f53 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x2B434F53u);
    /* 33BB09: setne bl */
    SET_LO8(ebx, (CC_NE(fl) ? 1u : 0u));
    /* 33BB0C: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BB0E: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 33BB11: movzx ecx, byte ptr [esi + 0xc] */
    ecx = U8((esi + 0xCu), 0);
    /* 33BB15: shl ecx, 0xa */
    ecx = lf_shl(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BB18: mov dword ptr [eax + 0x58], ecx */
    U32((eax + 0x58u), 0) = (uint32_t)(ecx);
    /* 33BB1B: movzx ecx, byte ptr [esi + 0xb] */
    ecx = U8((esi + 0xBu), 0);
    /* 33BB1F: shl ecx, 0xa */
    ecx = lf_shl(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 33BB22: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33BB25: mov dword ptr [eax + 0x5c], ecx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 33BB28: lea ecx, [eax + 0x24] */
    ecx = (eax + 0x24u);
    /* 33BB2B: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 33BB2E: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 33BB30: lea ecx, [eax + 0x34] */
    ecx = (eax + 0x34u);
    /* 33BB33: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 33BB36: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 33BB38: lea ecx, [eax + 0x18] */
    ecx = (eax + 0x18u);
    /* 33BB3B: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 33BB3E: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 33BB40: mov byte ptr [eax + 0x10], 0 */
    U8((eax + 0x10u), 0) = (uint8_t)(0x0u);
    /* 33BB44: mov byte ptr [eax + 0x12], 4 */
    U8((eax + 0x12u), 0) = (uint8_t)(0x4u);
    /* 33BB48: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 33BB4B: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 33BB4E: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 33BB50: je 0x33bbbc */
    if (CC_E(fl)) goto L_33BBBC;
    /* 33BB52: movzx cx, byte ptr [esi + 0x36] */
    SET_LO16(ecx, U8((esi + 0x36u), 0));
    /* 33BB57: mov word ptr [eax + 0x82], cx */
    U16((eax + 0x82u), 0) = (uint16_t)(LO16(ecx));
    /* 33BB5E: mov ecx, 0x200 */
    ecx = 0x200u;
    /* 33BB63: mov dword ptr [eax + 0xbc], ecx */
    U32((eax + 0xBCu), 0) = (uint32_t)(ecx);
    /* 33BB69: mov dword ptr [eax + 0xcc], ecx */
    U32((eax + 0xCCu), 0) = (uint32_t)(ecx);
    /* 33BB6F: mov ecx, 0xffff */
    ecx = 0xFFFFu;
    /* 33BB74: mov dword ptr [eax + 0xb4], ecx */
    U32((eax + 0xB4u), 0) = (uint32_t)(ecx);
    /* 33BB7A: mov dword ptr [eax + 0xb8], ecx */
    U32((eax + 0xB8u), 0) = (uint32_t)(ecx);
    /* 33BB80: mov word ptr [eax + 0x80], dx */
    U16((eax + 0x80u), 0) = (uint16_t)(LO16(edx));
    /* 33BB87: mov dword ptr [eax + 0x84], edx */
    U32((eax + 0x84u), 0) = (uint32_t)(edx);
    /* 33BB8D: mov dword ptr [eax + 0xd4], edx */
    U32((eax + 0xD4u), 0) = (uint32_t)(edx);
    /* 33BB93: movzx ecx, byte ptr [esi + 0x38] */
    ecx = U8((esi + 0x38u), 0);
    /* 33BB97: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 33BB9A: mov dword ptr [eax + 0xd8], ecx */
    U32((eax + 0xD8u), 0) = (uint32_t)(ecx);
    /* 33BBA0: mov dword ptr [eax + 0xdc], ecx */
    U32((eax + 0xDCu), 0) = (uint32_t)(ecx);
    /* 33BBA6: lea ecx, [eax + 0x64] */
    ecx = (eax + 0x64u);
    /* 33BBA9: mov dword ptr [eax + 0x68], ecx */
    U32((eax + 0x68u), 0) = (uint32_t)(ecx);
    /* 33BBAC: mov dword ptr [ecx], ecx */
    U32((ecx), 0) = (uint32_t)(ecx);
    /* 33BBAE: or dword ptr [eax + 0x74], 0xffffffff */
    U32((eax + 0x74u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x74u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 33BBB2: mov dword ptr [eax + 0x6c], edx */
    U32((eax + 0x6Cu), 0) = (uint32_t)(edx);
    /* 33BBB5: mov dword ptr [eax + 0x78], 0x34a3f7 */
    U32((eax + 0x78u), 0) = (uint32_t)(0x34A3F7u);
L_33BBBC: ;
    /* 33BBBC: inc word ptr [esi + 0xd34] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0xD34u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0xD34u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_33BBC3: ;
    /* 33BBC3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33BBC4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33BBC5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33BBC6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33BBC7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
