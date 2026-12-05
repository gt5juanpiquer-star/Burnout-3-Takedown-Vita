/* 0x000CF170 — elevado automáticamente de 833 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CF170(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2668);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000CF170 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_CF170: ;
    /* CF170: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CF173: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF174: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* CF178: cmp dword ptr [ebx + 0x3208], 0x282 */
    (void)lf_sub(&fl, U32((ebx + 0x3208u), 0), 0x282u, 0xFFFFFFFFu, 0x80000000u);
    /* CF182: mov dword ptr [esp + 8], 0x27e */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x27Eu);
    /* CF18A: jne 0xcf194 */
    if (CC_NE(fl)) goto L_CF194;
    /* CF18C: mov dword ptr [esp + 8], 0x27f */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x27Fu);
L_CF194: ;
    /* CF194: mov cl, byte ptr [esp + 0x20] */
    SET_LO8(ecx, P_U8((esp + 0x20u), 0));
    /* CF198: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CF19A: je 0xcf1a6 */
    if (CC_E(fl)) goto L_CF1A6;
    /* CF19C: mov dword ptr [esp + 4], 0x34 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x34u);
    /* CF1A4: jmp 0xcf1c5 */
    goto L_CF1C5;
L_CF1A6: ;
    /* CF1A6: mov cl, byte ptr [esp + 0x24] */
    SET_LO8(ecx, P_U8((esp + 0x24u), 0));
    /* CF1AA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* CF1AC: je 0xcf1ba */
    if (CC_E(fl)) goto L_CF1BA;
    /* CF1AE: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* CF1B0: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CF1B2: and eax, 0x1a */
    eax = lf_logic(&fl, eax & 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* CF1B5: add eax, 0x4e */
    eax = lf_add(&fl, eax, 0x4Eu, 0xFFFFFFFFu, 0x80000000u);
    /* CF1B8: jmp 0xcf1c1 */
    goto L_CF1C1;
L_CF1BA: ;
    /* CF1BA: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* CF1BC: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CF1BE: and eax, 0x1a */
    eax = lf_logic(&fl, eax & 0x1Au, 0xFFFFFFFFu, 0x80000000u);
L_CF1C1: ;
    /* CF1C1: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_CF1C5: ;
    /* CF1C5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CF1CD: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CF1D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF1D6: mov eax, 1 */
    eax = 0x1u;
    /* CF1DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CF1DC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* CF1E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_CF1E1: ;
    /* CF1E1: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* CF1E4: jne 0xcf1ed */
    if (CC_NE(fl)) goto L_CF1ED;
    /* CF1E6: mov ecx, 0xc */
    ecx = 0xCu;
    /* CF1EB: jmp 0xcf1f9 */
    goto L_CF1F9;
L_CF1ED: ;
    /* CF1ED: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* CF1EF: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF1F2: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* CF1F5: lea ecx, [ecx + ecx + 9] */
    ecx = (ecx + ecx + 0x9u);
L_CF1F9: ;
    /* CF1F9: mov esi, 2 */
    esi = 0x2u;
    /* CF1FE: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* CF200: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* CF204: jle 0xcf2c4 */
    if (CC_LE(fl)) goto L_CF2C4;
    /* CF20A: mov ecx, eax */
    ecx = eax;
    /* CF20C: imul ecx, ecx, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CF20F: lea edx, [ecx + ebx + 0x30e4] */
    edx = (ecx + ebx + 0x30E4u);
    /* CF216: mov ecx, eax */
    ecx = eax;
    /* CF218: imul ecx, ecx, 0x870 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x870u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CF21E: imul eax, eax, 0xf */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xFu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* CF221: lea eax, [eax + ebx + 0x3080] */
    eax = (eax + ebx + 0x3080u);
    /* CF228: lea edi, [ecx + ebx + 0x71c] */
    edi = (ecx + ebx + 0x71Cu);
    /* CF22F: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
L_CF233: ;
    /* CF233: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF239: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* CF23C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* CF240: mov eax, dword ptr [eax + ecx*4] */
    eax = U32((eax + ecx * 4), 0);
    /* CF243: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CF245: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* CF249: mov ax, word ptr [eax + ebp*2] */
    SET_LO16(eax, U16((eax + ebp * 2), 0));
    /* CF24D: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* CF250: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* CF252: mov word ptr [ecx + 2], 0 */
    U16((ecx + 0x2u), 0) = (uint16_t)(0x0u);
    /* CF258: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF25E: mov eax, dword ptr [ebx + 0x3208] */
    eax = U32((ebx + 0x3208u), 0);
    /* CF264: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* CF267: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* CF26A: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* CF26D: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* CF270: je 0xcf295 */
    if (CC_E(fl)) goto L_CF295;
    /* CF272: mov ebp, dword ptr [edx] */
    ebp = U32((edx), 0);
    /* CF274: mov bp, word ptr [ebp] */
    SET_LO16(ebp, U16((ebp), 0));
    /* CF278: jmp 0xcf280 */
    goto L_CF280;
L_CF280: ;
    /* CF280: cmp ax, bp */
    (void)lf_sub(&fl, LO16(eax), LO16(ebp), 0xFFFFu, 0x8000u);
    /* CF283: je 0xcf43e */
    if (CC_E(fl)) goto L_CF43E;
    /* CF289: mov ax, word ptr [ecx + 2] */
    SET_LO16(eax, U16((ecx + 0x2u), 0));
    /* CF28D: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF290: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* CF293: jne 0xcf280 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CF280; }
L_CF295: ;
    /* CF295: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CF299: mov byte ptr [ecx + esi], 0 */
    U8((ecx + esi), 0) = (uint8_t)(0x0u);
    /* CF29D: movss dword ptr [edi], xmm1 */
    U32((edi), 0) = xm1.u[0];
L_CF2A1: ;
    /* CF2A1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* CF2A5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* CF2A9: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF2AA: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF2AD: add edi, 0x90 */
    edi = lf_add(&fl, edi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* CF2B3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF2B4: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* CF2B6: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* CF2BA: jl 0xcf233 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CF233; }
    /* CF2C0: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
L_CF2C4: ;
    /* CF2C4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF2C5: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF2C8: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* CF2CC: jl 0xcf1e1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CF1E1; }
    /* CF2D2: lea edx, [ebx + 0x308f] */
    edx = (ebx + 0x308Fu);
    /* CF2D8: lea eax, [ebx + 0x152c] */
    eax = (ebx + 0x152Cu);
    /* CF2DE: lea ecx, [ebx + 0x3148] */
    ecx = (ebx + 0x3148u);
    /* CF2E4: mov ebp, 0x82 */
    ebp = 0x82u;
    /* CF2E9: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CF2ED: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* CF2F1: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* CF2F5: mov dword ptr [esp + 0x20], 3 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x3u);
    /* CF2FD: lea ecx, [ecx] */
    ecx = (ecx);
L_CF300: ;
    /* CF300: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* CF304: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* CF308: mov esi, 0xc */
    esi = 0xCu;
    /* CF30D: lea ecx, [ecx] */
    ecx = (ecx);
L_CF310: ;
    /* CF310: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* CF315: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* CF318: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CF31C: mov ecx, dword ptr [ecx + eax*4] */
    ecx = U32((ecx + eax * 4), 0);
    /* CF31F: mov cx, word ptr [ecx + ebp*2] */
    SET_LO16(ecx, U16((ecx + ebp * 2), 0));
    /* CF323: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* CF325: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* CF328: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* CF32A: mov word ptr [eax + 2], 0 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x0u);
    /* CF330: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* CF335: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* CF338: mov ecx, dword ptr [ebx + 0x3208] */
    ecx = U32((ebx + 0x3208u), 0);
    /* CF33E: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* CF341: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* CF344: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* CF347: je 0xcf369 */
    if (CC_E(fl)) goto L_CF369;
    /* CF349: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* CF34B: mov bx, word ptr [ebx] */
    SET_LO16(ebx, U16((ebx), 0));
    /* CF34E: mov edi, edi */
    edi = edi;
L_CF350: ;
    /* CF350: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* CF353: je 0xcf44f */
    if (CC_E(fl)) goto L_CF44F;
    /* CF359: mov ax, word ptr [ecx + 2] */
    SET_LO16(eax, U16((ecx + 0x2u), 0));
    /* CF35D: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF360: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* CF363: jne 0xcf350 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CF350; }
    /* CF365: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
L_CF369: ;
    /* CF369: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CF36D: mov byte ptr [eax + esi], 0 */
    U8((eax + esi), 0) = (uint8_t)(0x0u);
    /* CF371: movss dword ptr [edi], xmm1 */
    U32((edi), 0) = xm1.u[0];
L_CF375: ;
    /* CF375: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF376: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CF379: add edi, 0x90 */
    edi = lf_add(&fl, edi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* CF37F: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF380: cmp esi, 0xf */
    (void)lf_sub(&fl, esi, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* CF383: jl 0xcf310 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CF310; }
    /* CF385: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* CF389: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* CF38D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* CF391: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* CF395: add esi, 0x3c */
    esi = lf_add(&fl, esi, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* CF398: add edx, 0x870 */
    edx = lf_add(&fl, edx, 0x870u, 0xFFFFFFFFu, 0x80000000u);
    /* CF39E: add ecx, 0xf */
    ecx = lf_add(&fl, ecx, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* CF3A1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CF3A2: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* CF3A6: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* CF3AA: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* CF3AE: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* CF3B2: jne 0xcf300 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CF300; }
    /* CF3B8: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* CF3BE: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* CF3C1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* CF3C5: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* CF3C8: mov ax, word ptr [ecx + ebp*2] */
    SET_LO16(eax, U16((ecx + ebp * 2), 0));
    /* CF3CC: mov edx, dword ptr [ebx + 0x3200] */
    edx = U32((ebx + 0x3200u), 0);
    /* CF3D2: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* CF3D5: mov ecx, dword ptr [ebx + 0x3200] */
    ecx = U32((ebx + 0x3200u), 0);
    /* CF3DB: mov word ptr [ecx + 2], 0 */
    U16((ecx + 0x2u), 0) = (uint16_t)(0x0u);
    /* CF3E1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* CF3E6: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* CF3E9: mov edx, dword ptr [ebx + 0x3208] */
    edx = U32((ebx + 0x3208u), 0);
    /* CF3EF: mov ecx, dword ptr [ecx + edx*4] */
    ecx = U32((ecx + edx * 4), 0);
    /* CF3F2: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* CF3F5: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* CF3F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CF3F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CF3FA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CF3FB: je 0xcf417 */
    if (CC_E(fl)) goto L_CF417;
    /* CF3FD: mov edx, dword ptr [ebx + 0x3200] */
    edx = U32((ebx + 0x3200u), 0);
    /* CF403: mov dx, word ptr [edx] */
    SET_LO16(edx, U16((edx), 0));
L_CF406: ;
    /* CF406: cmp ax, dx */
    (void)lf_sub(&fl, LO16(eax), LO16(edx), 0xFFFFu, 0x8000u);
    /* CF409: je 0xcf464 */
    if (CC_E(fl)) goto L_CF464;
    /* CF40B: mov ax, word ptr [ecx + 2] */
    SET_LO16(eax, U16((ecx + 0x2u), 0));
    /* CF40F: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* CF412: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* CF415: jne 0xcf406 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CF406; }
L_CF417: ;
    /* CF417: mov byte ptr [ebx + 0x30c9], 0 */
    U8((ebx + 0x30C9u), 0) = (uint8_t)(0x0u);
    /* CF41E: movss dword ptr [ebx + 0x2f0c], xmm1 */
    U32((ebx + 0x2F0Cu), 0) = xm1.u[0];
L_CF426: ;
    /* CF426: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* CF42A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF42C: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* CF431: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* CF434: je 0xcf475 */
    if (CC_E(fl)) goto L_CF475;
    /* CF436: mov edx, dword ptr [ecx + 0x9d8] */
    edx = U32((ecx + 0x9D8u), 0);
    /* CF43C: jmp 0xcf47b */
    goto L_CF47B;
L_CF43E: ;
    /* CF43E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* CF442: mov byte ptr [eax + esi], 1 */
    U8((eax + esi), 0) = (uint8_t)(0x1u);
    /* CF446: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* CF44A: jmp 0xcf2a1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_CF2A1; }
L_CF44F: ;
    /* CF44F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* CF453: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* CF457: mov byte ptr [ecx + esi], 1 */
    U8((ecx + esi), 0) = (uint8_t)(0x1u);
    /* CF45B: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* CF45F: jmp 0xcf375 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_CF375; }
L_CF464: ;
    /* CF464: mov byte ptr [ebx + 0x30c9], 1 */
    U8((ebx + 0x30C9u), 0) = (uint8_t)(0x1u);
    /* CF46B: movss dword ptr [ebx + 0x2f0c], xmm0 */
    U32((ebx + 0x2F0Cu), 0) = xm0.u[0];
    /* CF473: jmp 0xcf426 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_CF426; }
L_CF475: ;
    /* CF475: mov edx, dword ptr [ecx + 0x9e0] */
    edx = U32((ecx + 0x9E0u), 0);
L_CF47B: ;
    /* CF47B: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* CF47F: mov dword ptr [ebx + 0x1ff8], edx */
    U32((ebx + 0x1FF8u), 0) = (uint32_t)(edx);
    /* CF485: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* CF487: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* CF48C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* CF48F: je 0xcf4a4 */
    if (CC_E(fl)) goto L_CF4A4;
    /* CF491: mov edx, dword ptr [ecx + 0x9d8] */
    edx = U32((ecx + 0x9D8u), 0);
    /* CF497: mov dword ptr [ebx + 0x2868], edx */
    U32((ebx + 0x2868u), 0) = (uint32_t)(edx);
    /* CF49D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CF49E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4A1: ret 0xc */
    goto Lret;
L_CF4A4: ;
    /* CF4A4: mov edx, dword ptr [ecx + 0x9dc] */
    edx = U32((ecx + 0x9DCu), 0);
    /* CF4AA: mov dword ptr [ebx + 0x2868], edx */
    U32((ebx + 0x2868u), 0) = (uint32_t)(edx);
    /* CF4B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CF4B1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* CF4B4: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
