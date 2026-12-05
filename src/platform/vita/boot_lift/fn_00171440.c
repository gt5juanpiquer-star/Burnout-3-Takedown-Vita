/* 0x00171440 — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00171440(uint32_t ecx)
{
    XB_COV(3482);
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
L_171440: ;
    /* 171440: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 171445: or eax, dword ptr [0x73a544] */
    eax = lf_logic(&fl, eax | U32(0x0073A544u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17144B: jne 0x171450 */
    if (CC_NE(fl)) goto L_171450;
    /* 17144D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17144F: ret  */
    goto Lret;
L_171450: ;
    /* 171450: mov eax, dword ptr [ecx + 0x1924] */
    eax = U32((ecx + 0x1924u), 0);
    /* 171456: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 171458: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 171459: jne 0x171499 */
    if (CC_NE(fl)) goto L_171499;
    /* 17145B: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 171460: cmp eax, 0x4d4650 */
    (void)lf_sub(&fl, eax, 0x4D4650u, 0xFFFFFFFFu, 0x80000000u);
    /* 171465: je 0x171491 */
    if (CC_E(fl)) goto L_171491;
    /* 171467: cmp eax, 0x4d43c8 */
    (void)lf_sub(&fl, eax, 0x4D43C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17146C: je 0x171491 */
    if (CC_E(fl)) goto L_171491;
    /* 17146E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 171470: mov esi, 0x40eb15 */
    esi = 0x40EB15u;
    /* 171475: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_171477: ;
    /* 171477: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 17147A: je 0x1714c3 */
    if (CC_E(fl)) goto L_1714C3;
    /* 17147C: add edx, 0x168 */
    edx = lf_add(&fl, edx, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 171482: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 171483: add esi, 0x168 */
    esi = lf_add(&fl, esi, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 171489: cmp edx, 0x708 */
    (void)lf_sub(&fl, edx, 0x708u, 0xFFFFFFFFu, 0x80000000u);
    /* 17148F: jb 0x171477 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_171477; }
L_171491: ;
    /* 171491: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_171493: ;
    /* 171493: mov dword ptr [ecx + 0x1924], eax */
    U32((ecx + 0x1924u), 0) = (uint32_t)(eax);
L_171499: ;
    /* 171499: mov eax, dword ptr [ecx + 0x1924] */
    eax = U32((ecx + 0x1924u), 0);
    /* 17149F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1714A1: je 0x1714dd */
    if (CC_E(fl)) goto L_1714DD;
    /* 1714A3: mov edx, dword ptr [ecx + 0x1970] */
    edx = U32((ecx + 0x1970u), 0);
    /* 1714A9: mov esi, dword ptr [ecx + 0x1974] */
    esi = U32((ecx + 0x1974u), 0);
    /* 1714AF: movsx ecx, byte ptr [ecx + 0x19bc] */
    ecx = SX8(U8((ecx + 0x19BCu), 0));
    /* 1714B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1714B7: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1714B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1714BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1714BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1714BC: mov ecx, eax */
    ecx = eax;
    /* 1714BE: call dword ptr [edi] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((edi), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1714C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1714C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1714C2: ret  */
    goto Lret;
L_1714C3: ;
    /* 1714C3: imul eax, eax, 0x168 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x168u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1714C9: lea eax, [eax + 0x40e500] */
    eax = (eax + 0x40E500u);
    /* 1714CF: mov byte ptr [eax + 0x615], 1 */
    U8((eax + 0x615u), 0) = (uint8_t)(0x1u);
    /* 1714D6: add eax, 0x550 */
    eax = lf_add(&fl, eax, 0x550u, 0xFFFFFFFFu, 0x80000000u);
    /* 1714DB: jmp 0x171493 */
    XB_PUNTO();
    goto L_171493;
L_1714DD: ;
    /* 1714DD: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1714DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1714E0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
