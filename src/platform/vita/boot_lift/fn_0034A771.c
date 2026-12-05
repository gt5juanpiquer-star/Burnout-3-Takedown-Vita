/* 0x0034A771 — elevado automáticamente de 415 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00339D1A(void);
extern void fn_00341AC1(void);
extern void fn_00341BF3(void);
extern void fn_00349926(void);
extern void fn_0034A35F(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0034A771(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8396);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34A771: ;
    /* 34A771: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A772: mov ebp, esp */
    ebp = esp;
    /* 34A774: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A777: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34A77B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A77C: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 34A77F: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* 34A782: mov edx, dword ptr [ebx + 0xbc] */
    edx = U32((ebx + 0xBCu), 0);
    /* 34A788: sub eax, dword ptr [ebx + 0x3c] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A78B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A78C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A78E: mov dword ptr [ebp - 0x1c], ecx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ecx);
    /* 34A791: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34A794: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* 34A797: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A798: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 34A79B: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 34A79E: mov dword ptr [ebp - 0x28], edx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edx);
    /* 34A7A1: ja 0x34a7a5 */
    if (CC_A(fl)) goto L_34A7A5;
    /* 34A7A3: mov eax, edx */
    eax = edx;
L_34A7A5: ;
    /* 34A7A5: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A7A7: jbe 0x34a7b1 */
    if (CC_BE(fl)) goto L_34A7B1;
    /* 34A7A9: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 34A7AC: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
    /* 34A7AF: mov esi, edx */
    esi = edx;
L_34A7B1: ;
    /* 34A7B1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A7B3: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 34A7B6: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 34A7B9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 34A7BB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 34A7BE: jbe 0x34a8f8 */
    if (CC_BE(fl)) goto L_34A8F8;
    /* 34A7C4: jmp 0x34a7c9 */
    goto L_34A7C9;
L_34A7C6: ;
    /* 34A7C6: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
L_34A7C9: ;
    /* 34A7C9: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A7CB: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 34A7CE: jb 0x34a7d3 */
    if (CC_B(fl)) goto L_34A7D3;
    /* 34A7D0: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
L_34A7D3: ;
    /* 34A7D3: push 0x349997 */
    esp -= 4;
    P_U32(esp, 0) = 0x349997u;
    /* 34A7D8: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 34A7DB: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 34A7DD: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A7E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A7E2: mov ax, word ptr [ebx + 0x48] */
    SET_LO16(eax, U16((ebx + 0x48u), 0));
    /* 34A7E6: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A7E9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A7EA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A7EC: mov ax, word ptr [ebx + 0x4a] */
    SET_LO16(eax, U16((ebx + 0x4Au), 0));
    /* 34A7F0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A7F1: push dword ptr [ebx + 0x44] */
    { uint32_t lf_v = U32((ebx + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A7F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A7F5: call 0x349926 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00349926)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 34A7FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A7FC: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 34A7FF: je 0x34a8d6 */
    if (CC_E(fl)) goto L_34A8D6;
    /* 34A805: sub esi, dword ptr [ebp - 8] */
    esi = lf_sub(&fl, esi, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A808: mov ecx, eax */
    ecx = eax;
    /* 34A80A: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 34A80D: call 0x341bf3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341BF3)(ecx);
    /* 34A812: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34A815: cmp ecx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34A818: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 34A81B: ja 0x34a838 */
    if (CC_A(fl)) goto L_34A838;
    /* 34A81D: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A820: mov edi, eax */
    edi = eax;
    /* 34A822: mov eax, ecx */
    eax = ecx;
    /* 34A824: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34A827: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A82A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34A82C: mov ecx, eax */
    ecx = eax;
    /* 34A82E: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A831: sub dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34A834: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34A836: jmp 0x34a88e */
    goto L_34A88E;
L_34A838: ;
    /* 34A838: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A83A: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 34A83D: je 0x34a894 */
    if (CC_E(fl)) goto L_34A894;
    /* 34A83F: jmp 0x34a844 */
    goto L_34A844;
L_34A841: ;
    /* 34A841: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
L_34A844: ;
    /* 34A844: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A848: jne 0x34a85f */
    if (CC_NE(fl)) goto L_34A85F;
L_34A84A: ;
    /* 34A84A: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 34A84D: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A850: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 34A853: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 34A855: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A857: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 34A85A: je 0x34a84a */
    if (CC_E(fl)) { XB_PUNTO(); goto L_34A84A; }
    /* 34A85C: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
L_34A85F: ;
    /* 34A85F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 34A862: cmp dword ptr [ebp - 0xc], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34A865: jae 0x34a86a */
    if (CC_AE(fl)) goto L_34A86A;
    /* 34A867: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_34A86A: ;
    /* 34A86A: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A86D: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 34A870: add dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 34A873: add dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 34A876: sub dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 34A879: mov ecx, edx */
    ecx = edx;
    /* 34A87B: mov eax, ecx */
    eax = ecx;
    /* 34A87D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A880: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34A882: mov ecx, eax */
    ecx = eax;
    /* 34A884: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A887: sub dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 34A88A: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34A88C: jne 0x34a841 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34A841; }
L_34A88E: ;
    /* 34A88E: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 34A891: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
L_34A894: ;
    /* 34A894: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34A89A: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 34A89D: mov byte ptr [ebp - 0x24], al */
    U8((ebp + 0xFFFFFFDCu), 0) = (uint8_t)(LO8(eax));
    /* 34A8A0: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 34A8A3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34A8A5: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 34A8A8: jl 0x34a8e7 */
    if (CC_L(fl)) goto L_34A8E7;
    /* 34A8AA: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A8AD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A8AF: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 34A8B2: lea eax, [eax*8 + 0x10] */
    eax = (eax * 8 + 0x10u);
    /* 34A8B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A8BA: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A8BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A8BE: call 0x34a35f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0034A35F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 34A8C3: mov cl, byte ptr [ebp - 0x24] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFDCu), 0));
    /* 34A8C6: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34A8CC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34A8CE: ja 0x34a7c6 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_34A7C6; }
    /* 34A8D4: jmp 0x34a8f8 */
    goto L_34A8F8;
L_34A8D6: ;
    /* 34A8D6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34A8D9: sub dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(lf_sub(&fl, U32((eax + 0x10u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34A8DC: jne 0x34a8f8 */
    if (CC_NE(fl)) goto L_34A8F8;
    /* 34A8DE: mov dword ptr [ebp - 0x18], 0x80072747 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x80072747u);
    /* 34A8E5: jmp 0x34a8f8 */
    goto L_34A8F8;
L_34A8E7: ;
    /* 34A8E7: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A8EA: call 0x341ac1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341AC1)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 34A8EF: mov cl, byte ptr [ebp - 0x24] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFDCu), 0));
    /* 34A8F2: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_34A8F8: ;
    /* 34A8F8: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 34A8FD: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34A8FF: mov ecx, ebx */
    ecx = ebx;
    /* 34A901: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34A906: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 34A909: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A90A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A90B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A90C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34A90D: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
