/* 0x0030A246 — elevado automáticamente de 310 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0030A246(uint32_t a_s0)
{
    XB_COV(7559);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_30A246: ;
    /* 30A246: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A247: lea ebp, [esp - 0x74] */
    ebp = (esp + 0xFFFFFF8Cu);
    /* 30A24B: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A251: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 30A254: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30A256: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A258: cmp word ptr [eax + 0x58], dx */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 30A25C: mov dword ptr [ebp + 0x64], edx */
    U32((ebp + 0x64u), 0) = (uint32_t)(edx);
    /* 30A25F: jbe 0x30a375 */
    if (CC_BE(fl)) goto L_30A375;
    /* 30A265: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A266: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30A267: mov dword ptr [ebp + 0x6c], edx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 30A26A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_30A26B: ;
    /* 30A26B: mov edi, dword ptr [ebp + 0x6c] */
    edi = U32((ebp + 0x6Cu), 0);
    /* 30A26E: lea ecx, [eax + 0x3a0] */
    ecx = (eax + 0x3A0u);
    /* 30A274: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 30A276: cmp dword ptr [esi + edi + 0x24], edx */
    (void)lf_sub(&fl, U32((esi + edi + 0x24u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A27A: je 0x30a359 */
    if (CC_E(fl)) goto L_30A359;
    /* 30A280: mov ecx, esi */
    ecx = esi;
    /* 30A282: mov esi, edi */
    esi = edi;
    /* 30A284: mov edi, dword ptr [eax + 0x3c4] */
    edi = U32((eax + 0x3C4u), 0);
    /* 30A28A: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A28C: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 30A28F: mov dword ptr [ebp + 0x68], esi */
    U32((ebp + 0x68u), 0) = (uint32_t)(esi);
    /* 30A292: mov esi, dword ptr [ecx + 0x68] */
    esi = U32((ecx + 0x68u), 0);
    /* 30A295: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 30A298: mov byte ptr [ebp + 0x73], dl */
    U8((ebp + 0x73u), 0) = (uint8_t)(LO8(edx));
    /* 30A29B: mov edx, dword ptr [eax + 0x3c0] */
    edx = U32((eax + 0x3C0u), 0);
    /* 30A2A1: mov dword ptr [ebp + 0x58], edi */
    U32((ebp + 0x58u), 0) = (uint32_t)(edi);
    /* 30A2A4: mov edi, dword ptr [eax + 0x328] */
    edi = U32((eax + 0x328u), 0);
    /* 30A2AA: mov eax, dword ptr [eax + 0x354] */
    eax = U32((eax + 0x354u), 0);
    /* 30A2B0: lea ebx, [edx + ecx] */
    ebx = (edx + ecx);
    /* 30A2B3: mov dword ptr [ebp + 0x5c], ebx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 30A2B6: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
L_30A2B9: ;
    /* 30A2B9: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 30A2BB: cmp dword ptr [ebp + 0x58], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x58u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A2BE: jle 0x30a2c3 */
    if (CC_LE(fl)) goto L_30A2C3;
    /* 30A2C0: mov ebx, dword ptr [ebp + 0x58] */
    ebx = U32((ebp + 0x58u), 0);
L_30A2C3: ;
    /* 30A2C3: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A2C5: jge 0x30a31c */
    if (CC_GE(fl)) goto L_30A31C;
    /* 30A2C7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A2CA: mov dword ptr [ebp + 0x54], eax */
    U32((ebp + 0x54u), 0) = (uint32_t)(eax);
    /* 30A2CD: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30A2CF: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30A2D1: mov edx, edi */
    edx = edi;
    /* 30A2D3: jl 0x30a2d7 */
    if (CC_L(fl)) goto L_30A2D7;
    /* 30A2D5: mov edx, eax */
    edx = eax;
L_30A2D7: ;
    /* 30A2D7: mov eax, dword ptr [ebp + 0x5c] */
    eax = U32((ebp + 0x5Cu), 0);
    /* 30A2DA: cmp byte ptr [eax], 1 */
    (void)lf_sub(&fl, U8((eax), 0), 0x1u, 0xFFu, 0x80u);
    /* 30A2DD: jne 0x30a314 */
    if (CC_NE(fl)) goto L_30A314;
    /* 30A2DF: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A2E1: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30A2E3: mov dword ptr [ebp + 0x60], edx */
    U32((ebp + 0x60u), 0) = (uint32_t)(edx);
    /* 30A2E6: cmp dword ptr [ebp + 0x60], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A2EA: lea edx, [esi + ebx*4] */
    edx = (esi + ebx * 4);
    /* 30A2ED: jle 0x30a302 */
    if (CC_LE(fl)) goto L_30A302;
    /* 30A2EF: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
L_30A2F2: ;
    /* 30A2F2: fld dword ptr [edx] */
    fp[1] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 30A2F4: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A2F7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A2F8: fld st(0) */
    fp[2] = fp[1];
    /* 30A2FA: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 30A2FC: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 30A2FE: fstp st(0) */
    /* 30A300: jne 0x30a2f2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30A2F2; }
L_30A302: ;
    /* 30A302: fild dword ptr [ebp + 0x60] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0x60u), 0));
    /* 30A305: movzx eax, byte ptr [ebp + 0x73] */
    eax = U8((ebp + 0x73u), 0);
    /* 30A309: inc byte ptr [ebp + 0x73] */
    { uint32_t lf_c = fl.cf;
      U8((ebp + 0x73u), 0) = (uint8_t)(lf_inc(&fl, U8((ebp + 0x73u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 30A30C: fdivr st(1) */
    fp[1] = x87_div(fp[0], fp[1]);
    /* 30A30E: fstp dword ptr [ebp + eax*4 - 0x10] */
    U32((ebp + eax * 4 + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30A312: fstp st(0) */
L_30A314: ;
    /* 30A314: mov eax, dword ptr [ebp + 0x54] */
    eax = U32((ebp + 0x54u), 0);
    /* 30A317: inc dword ptr [ebp + 0x5c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x5Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30A31A: jmp 0x30a2b9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30A2B9; }
L_30A31C: ;
    /* 30A31C: mov bl, byte ptr [ebp + 0x73] */
    SET_LO8(ebx, U8((ebp + 0x73u), 0));
    /* 30A31F: movzx eax, bl */
    eax = LO8(ebx);
    /* 30A322: lea edi, [eax - 1] */
    edi = (eax + 0xFFFFFFFFu);
    /* 30A325: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30A327: jle 0x30a348 */
    if (CC_LE(fl)) goto L_30A348;
    /* 30A329: mov esi, dword ptr [ebp + 0x68] */
    esi = U32((ebp + 0x68u), 0);
    /* 30A32C: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30A32E: fdiv dword ptr [ebp + eax*4 - 0x14] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ebp + eax * 4 + 0xFFFFFFECu), 0))));
    /* 30A332: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* 30A335: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
L_30A337: ;
    /* 30A337: fld st(0) */
    fp[1] = fp[0];
    /* 30A339: fmul dword ptr [edx + esi] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + esi), 0))));
    /* 30A33C: fsqrt  */
    fp[1] = x87_r24(sqrt(fp[1]));
    /* 30A33E: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 30A340: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A343: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30A344: jne 0x30a337 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30A337; }
    /* 30A346: fstp st(0) */
L_30A348: ;
    /* 30A348: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A34A: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 30A34C: jbe 0x30a357 */
    if (CC_BE(fl)) goto L_30A357;
    /* 30A34E: mov esi, dword ptr [ebp + 0x68] */
    esi = U32((ebp + 0x68u), 0);
    /* 30A351: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30A353: fstp dword ptr [esi + eax*4 - 4] */
    U32((esi + eax * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_30A357: ;
    /* 30A357: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
L_30A359: ;
    /* 30A359: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 30A35C: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 30A35E: movzx ecx, word ptr [eax + 0x58] */
    ecx = U16((eax + 0x58u), 0);
    /* 30A362: inc dword ptr [ebp + 0x64] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x64u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x64u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30A365: add dword ptr [ebp + 0x6c], 0x70 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x6Cu), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 30A369: cmp dword ptr [ebp + 0x64], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 30A36C: jl 0x30a26b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30A26B; }
    /* 30A372: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30A373: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30A374: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_30A375: ;
    /* 30A375: add ebp, 0x74 */
    ebp = lf_add(&fl, ebp, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 30A378: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30A379: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
