/* 0x002540AA — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002540AA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6863);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2540AA: ;
    /* 2540AA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2540AB: mov ebp, esp */
    ebp = esp;
    /* 2540AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2540AE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2540AF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2540B2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2540B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2540B5: je 0x254195 */
    if (CC_E(fl)) goto L_254195;
    /* 2540BB: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2540BF: je 0x254195 */
    if (CC_E(fl)) goto L_254195;
    /* 2540C5: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 2540C8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2540CA: je 0x254195 */
    if (CC_E(fl)) goto L_254195;
    /* 2540D0: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2540D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2540D4: movzx ebx, word ptr [esi + 8] */
    ebx = U16((esi + 0x8u), 0);
    /* 2540D8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2540DA: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2540DC: mov ecx, dword ptr [esi + 0x26c] */
    ecx = U32((esi + 0x26Cu), 0);
    /* 2540E2: sub ecx, dword ptr [esi + 0x270] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x270u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2540E8: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 2540EB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2540ED: jl 0x2540f2 */
    if (CC_L(fl)) goto L_2540F2;
    /* 2540EF: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_2540F2: ;
    /* 2540F2: movsx ecx, word ptr [ebp + 8] */
    ecx = SX16(U16((ebp + 0x8u), 0));
    /* 2540F6: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 2540F8: add edi, dword ptr [ebp + 0xc] */
    edi = lf_add(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2540FB: mov eax, dword ptr [esi + 0x270] */
    eax = U32((esi + 0x270u), 0);
    /* 254101: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 254103: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254105: jle 0x25415e */
    if (CC_LE(fl)) goto L_25415E;
    /* 254107: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25410A: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_25410D: ;
    /* 25410D: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 254113: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 254116: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254118: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 25411A: fcomp dword ptr [0x3b1c08] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1C08u, 0))));
    /* 254120: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 254122: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 254125: jne 0x25412f */
    if (CC_NE(fl)) goto L_25412F;
    /* 254127: mov word ptr [edi + ebx*2], 0x7fff */
    U16((edi + ebx * 2), 0) = (uint16_t)(0x7FFFu);
    /* 25412D: jmp 0x254151 */
    goto L_254151;
L_25412F: ;
    /* 25412F: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 254131: fcomp dword ptr [0x376f60] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00376F60u, 0))));
    /* 254137: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 254139: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 25413C: jp 0x254146 */
    if (CC_P(fl)) goto L_254146;
    /* 25413E: mov word ptr [edi + ebx*2], 0x8000 */
    U16((edi + ebx * 2), 0) = (uint16_t)(0x8000u);
    /* 254144: jmp 0x254151 */
    goto L_254151;
L_254146: ;
    /* 254146: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 254148: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 25414D: mov word ptr [edi + ebx*2], ax */
    U16((edi + ebx * 2), 0) = (uint16_t)(LO16(eax));
L_254151: ;
    /* 254151: movsx eax, word ptr [ebp + 8] */
    eax = SX16(U16((ebp + 0x8u), 0));
    /* 254155: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 254159: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25415A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25415C: jl 0x25410d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25410D; }
L_25415E: ;
    /* 25415E: movzx ecx, word ptr [esi + 8] */
    ecx = U16((esi + 0x8u), 0);
    /* 254162: imul ecx, dword ptr [ebp + 8] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp + 0x8u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 254166: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 254169: add dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 25416B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 25416E: add dword ptr [esi + 0x270], eax */
    U32((esi + 0x270u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x270u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 254174: mov eax, dword ptr [esi + 0x270] */
    eax = U32((esi + 0x270u), 0);
    /* 25417A: cmp dword ptr [esi + 0x26c], eax */
    (void)lf_sub(&fl, U32((esi + 0x26Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254180: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 254181: jne 0x254191 */
    if (CC_NE(fl)) goto L_254191;
    /* 254183: and dword ptr [esi + 0x270], 0 */
    U32((esi + 0x270u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x270u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25418A: and dword ptr [esi + 0x26c], 0 */
    U32((esi + 0x26Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x26Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_254191: ;
    /* 254191: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254193: jmp 0x25419a */
    goto L_25419A;
L_254195: ;
    /* 254195: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_25419A: ;
    /* 25419A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25419B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25419C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25419D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
