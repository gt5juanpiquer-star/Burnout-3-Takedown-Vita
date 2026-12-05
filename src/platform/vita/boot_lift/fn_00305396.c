/* 0x00305396 — elevado automáticamente de 638 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_003068BF(void);
extern void fn_0030696A(void);
extern void fn_00306D41(void);
extern void fn_0030A37C(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00305396(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7512);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_305396: ;
    /* 305396: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305397: mov ebp, esp */
    ebp = esp;
    /* 305399: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30539A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30539B: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 30539E: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 3053A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3053A2: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 3053A4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3053A5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3053A7: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3053A9: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 3053AC: je 0x3053c1 */
    if (CC_E(fl)) goto L_3053C1;
    /* 3053AE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3053AF: je 0x3054a7 */
    if (CC_E(fl)) goto L_3054A7;
    /* 3053B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3053B6: je 0x3054ba */
    if (CC_E(fl)) goto L_3054BA;
    /* 3053BC: jmp 0x30560a */
    goto L_30560A;
L_3053C1: ;
    /* 3053C1: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3053C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3053C5: call 0x30a37c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0030A37C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3053CA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3053CC: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3053CF: jl 0x30560a */
    if (CC_L(fl)) goto L_30560A;
    /* 3053D5: push dword ptr [esi + 0x344] */
    { uint32_t lf_v = U32((esi + 0x344u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3053DB: call 0x3068bf */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_003068BF)(P_U32(esp, 0)));
    esp += 4;
    /* 3053E0: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3053E2: cmp dword ptr [ebx + 0x1c], 6 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3053E6: jne 0x30560a */
    if (CC_NE(fl)) goto L_30560A;
    /* 3053EC: cmp word ptr [esi + 0x58], di */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 3053F0: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 3053F3: jbe 0x30542e */
    if (CC_BE(fl)) goto L_30542E;
    /* 3053F5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_3053F7: ;
    /* 3053F7: mov ecx, dword ptr [esi + 0x328] */
    ecx = U32((esi + 0x328u), 0);
    /* 3053FD: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 305400: mov edi, dword ptr [esi + 0x3a0] */
    edi = U32((esi + 0x3A0u), 0);
    /* 305406: mov edi, dword ptr [edx + edi + 0x30] */
    edi = U32((edx + edi + 0x30u), 0);
    /* 30540A: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30540D: mov edx, ecx */
    edx = ecx;
    /* 30540F: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 305412: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305414: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 305416: mov ecx, edx */
    ecx = edx;
    /* 305418: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 30541B: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30541E: movsx edx, word ptr [ebp + 8] */
    edx = SX16(U16((ebp + 0x8u), 0));
    /* 305422: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 305424: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 305428: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30542A: jl 0x3053f7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3053F7; }
    /* 30542C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_30542E: ;
    /* 30542E: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 305430: mov dword ptr [ebx + 0x18], 1 */
    U32((ebx + 0x18u), 0) = (uint32_t)(0x1u);
    /* 305437: mov ax, word ptr [esi + 0x324] */
    SET_LO16(eax, U16((esi + 0x324u), 0));
    /* 30543E: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 305440: mov word ptr [ecx + 0x74], ax */
    U16((ecx + 0x74u), 0) = (uint16_t)(LO16(eax));
    /* 305444: mov word ptr [ebx + 0x24], di */
    U16((ebx + 0x24u), 0) = (uint16_t)(LO16(edi));
    /* 305448: mov dword ptr [ebx + 0x20], edi */
    U32((ebx + 0x20u), 0) = (uint32_t)(edi);
    /* 30544B: jmp 0x3054a7 */
    goto L_3054A7;
L_30544D: ;
    /* 30544D: movsx eax, word ptr [ebx + 0x24] */
    eax = SX16(U16((ebx + 0x24u), 0));
    /* 305451: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 305454: add eax, dword ptr [esi + 0x3a0] */
    eax = lf_add(&fl, eax, U32((esi + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30545A: cmp dword ptr [eax + 0x24], edi */
    (void)lf_sub(&fl, U32((eax + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30545D: je 0x305476 */
    if (CC_E(fl)) goto L_305476;
    /* 30545F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305462: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305463: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305464: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305466: call 0x30696a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0030696A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 30546B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30546D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 305470: jl 0x30560a */
    if (CC_L(fl)) goto L_30560A;
L_305476: ;
    /* 305476: cmp dword ptr [esi + 0x44], 1 */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30547A: jne 0x305494 */
    if (CC_NE(fl)) goto L_305494;
    /* 30547C: mov ecx, dword ptr [ebx + 0x54] */
    ecx = U32((ebx + 0x54u), 0);
    /* 30547F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 305482: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 305485: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 305487: mov eax, dword ptr [ebx + 0x54] */
    eax = U32((ebx + 0x54u), 0);
    /* 30548A: mov ecx, eax */
    ecx = eax;
    /* 30548C: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 30548F: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 305491: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
L_305494: ;
    /* 305494: mov ax, word ptr [esi + 0x324] */
    SET_LO16(eax, U16((esi + 0x324u), 0));
    /* 30549B: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 30549D: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 30549F: mov word ptr [ecx + 0x74], ax */
    U16((ecx + 0x74u), 0) = (uint16_t)(LO16(eax));
    /* 3054A3: inc word ptr [ebx + 0x24] */
    { uint32_t lf_c = fl.cf;
      U16((ebx + 0x24u), 0) = (uint16_t)(lf_inc(&fl, U16((ebx + 0x24u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_3054A7: ;
    /* 3054A7: movsx eax, word ptr [ebx + 0x24] */
    eax = SX16(U16((ebx + 0x24u), 0));
    /* 3054AB: movzx ecx, word ptr [esi + 0x58] */
    ecx = U16((esi + 0x58u), 0);
    /* 3054AF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3054B1: jl 0x30544d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30544D; }
    /* 3054B3: mov dword ptr [ebx + 0x18], 2 */
    U32((ebx + 0x18u), 0) = (uint32_t)(0x2u);
L_3054BA: ;
    /* 3054BA: cmp word ptr [esi + 0x58], di */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 3054BE: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 3054C1: jbe 0x30551c */
    if (CC_BE(fl)) goto L_30551C;
    /* 3054C3: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
L_3054C6: ;
    /* 3054C6: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 3054CC: add edx, dword ptr [ebp + 8] */
    edx = lf_add(&fl, edx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3054CF: cmp dword ptr [edx + 0x24], edi */
    (void)lf_sub(&fl, U32((edx + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3054D2: je 0x3054ed */
    if (CC_E(fl)) goto L_3054ED;
    /* 3054D4: mov dword ptr [edx + 0x28], edi */
    U32((edx + 0x28u), 0) = (uint32_t)(edi);
    /* 3054D7: cmp dword ptr [esi + 0x48], 3 */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3054DB: jne 0x30550c */
    if (CC_NE(fl)) goto L_30550C;
    /* 3054DD: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3054DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3054E0: push dword ptr [esi + 0x60] */
    { uint32_t lf_v = U32((esi + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3054E3: push dword ptr [edx + 0x30] */
    { uint32_t lf_v = U32((edx + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3054E6: call 0x306d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00306D41)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 3054EB: jmp 0x30550c */
    goto L_30550C;
L_3054ED: ;
    /* 3054ED: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* 3054F0: mov edi, dword ptr [edx + 0x60] */
    edi = U32((edx + 0x60u), 0);
    /* 3054F3: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3054F6: mov ebx, ecx */
    ebx = ecx;
    /* 3054F8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3054FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3054FD: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3054FF: mov ecx, ebx */
    ecx = ebx;
    /* 305501: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 305504: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 305506: and dword ptr [edx + 0x28], 0 */
    U32((edx + 0x28u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x28u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30550A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_30550C: ;
    /* 30550C: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 305510: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 305513: add dword ptr [ebp + 8], 0x70 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 305517: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30551A: jl 0x3054c6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3054C6; }
L_30551C: ;
    /* 30551C: cmp word ptr [esi + 0x58], 2 */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), 0x2u, 0xFFFFu, 0x8000u);
    /* 305521: jne 0x305587 */
    if (CC_NE(fl)) goto L_305587;
    /* 305523: cmp dword ptr [esi + 0x338], 1 */
    (void)lf_sub(&fl, U32((esi + 0x338u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30552A: jne 0x305587 */
    if (CC_NE(fl)) goto L_305587;
    /* 30552C: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 305532: cmp dword ptr [eax + 0x24], edi */
    (void)lf_sub(&fl, U32((eax + 0x24u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 305535: jne 0x30553f */
    if (CC_NE(fl)) goto L_30553F;
    /* 305537: cmp dword ptr [eax + 0x94], edi */
    (void)lf_sub(&fl, U32((eax + 0x94u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30553D: je 0x305587 */
    if (CC_E(fl)) goto L_305587;
L_30553F: ;
    /* 30553F: mov edx, dword ptr [esi + 0x328] */
    edx = U32((esi + 0x328u), 0);
    /* 305545: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 305547: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 30554A: mov eax, dword ptr [eax + 0xa0] */
    eax = U32((eax + 0xA0u), 0);
    /* 305550: jle 0x30556f */
    if (CC_LE(fl)) goto L_30556F;
L_305552: ;
    /* 305552: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 305554: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 305556: fld st(0) */
    fp[2] = fp[1];
    /* 305558: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 30555A: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 30555C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30555F: fld st(1) */
    fp[2] = fp[0];
    /* 305561: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 305563: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 305565: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 305568: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305569: fstp st(0) */
    /* 30556B: fstp st(0) */
    /* 30556D: jne 0x305552 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_305552; }
L_30556F: ;
    /* 30556F: mov ecx, dword ptr [esi + 0x3a0] */
    ecx = U32((esi + 0x3A0u), 0);
    /* 305575: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305577: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305578: mov dword ptr [ecx + 0x24], eax */
    U32((ecx + 0x24u), 0) = (uint32_t)(eax);
    /* 30557B: mov ecx, dword ptr [esi + 0x3a0] */
    ecx = U32((esi + 0x3A0u), 0);
    /* 305581: mov dword ptr [ecx + 0x94], eax */
    U32((ecx + 0x94u), 0) = (uint32_t)(eax);
L_305587: ;
    /* 305587: cmp dword ptr [esi + 0x44], 1 */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30558B: jne 0x305598 */
    if (CC_NE(fl)) goto L_305598;
    /* 30558D: mov eax, dword ptr [esi + 0x34c] */
    eax = U32((esi + 0x34Cu), 0);
    /* 305593: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 305596: jmp 0x3055a4 */
    goto L_3055A4;
L_305598: ;
    /* 305598: fild dword ptr [esi + 0x60] */
    fp[0] = x87_ild((int32_t)U32((esi + 0x60u), 0));
    /* 30559B: fdivr dword ptr [0x3b1a48] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A48u, 0))), fp[0]);
    /* 3055A1: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_3055A4: ;
    /* 3055A4: cmp word ptr [esi + 0x58], di */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 3055A8: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 3055AB: jbe 0x30560a */
    if (CC_BE(fl)) goto L_30560A;
L_3055AD: ;
    /* 3055AD: mov ebx, dword ptr [esi + 0x3a0] */
    ebx = U32((esi + 0x3A0u), 0);
    /* 3055B3: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3055B5: cmp dword ptr [ebx + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3055B9: je 0x3055ce */
    if (CC_E(fl)) goto L_3055CE;
    /* 3055BB: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 3055BE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3055C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3055C1: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3055C4: push dword ptr [ebx + 0x60] */
    { uint32_t lf_v = U32((ebx + 0x60u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3055C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3055C8: call dword ptr [esi + 0x3fc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((esi + 0x3FCu), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_3055CE: ;
    /* 3055CE: mov eax, dword ptr [esi + 0x358] */
    eax = U32((esi + 0x358u), 0);
    /* 3055D4: inc dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3055D7: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 3055DA: mov eax, dword ptr [esi + 0x35c] */
    eax = U32((esi + 0x35Cu), 0);
    /* 3055E0: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 3055E3: mov eax, dword ptr [esi + 0x360] */
    eax = U32((esi + 0x360u), 0);
    /* 3055E9: mov dword ptr [ebx + 0x54], eax */
    U32((ebx + 0x54u), 0) = (uint32_t)(eax);
    /* 3055EC: mov eax, dword ptr [esi + 0x364] */
    eax = U32((esi + 0x364u), 0);
    /* 3055F2: mov dword ptr [ebx + 0x58], eax */
    U32((ebx + 0x58u), 0) = (uint32_t)(eax);
    /* 3055F5: mov eax, dword ptr [esi + 0x368] */
    eax = U32((esi + 0x368u), 0);
    /* 3055FB: mov dword ptr [ebx + 0x5c], eax */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(eax);
    /* 3055FE: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 305602: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 305605: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305608: jl 0x3055ad */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3055AD; }
L_30560A: ;
    /* 30560A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 30560D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30560E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30560F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 305610: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 305611: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
