/* 0x00306F5D — elevado automáticamente de 665 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00306C2A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00306F5D(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7536);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_306F5D: ;
    /* 306F5D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306F5E: mov ebp, esp */
    ebp = esp;
    /* 306F60: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 306F63: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306F64: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306F65: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 306F68: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306F69: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306F6B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 306F6D: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 306F71: jbe 0x306fa5 */
    if (CC_BE(fl)) goto L_306FA5;
    /* 306F73: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_306F75: ;
    /* 306F75: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 306F78: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306F7B: add ecx, dword ptr [esi + 0x3a0] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306F81: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 306F82: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 306F84: mov edx, dword ptr [ecx + 0x60] */
    edx = U32((ecx + 0x60u), 0);
    /* 306F87: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306F89: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 306F8C: mov dword ptr [ecx + 0x3c], eax */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 306F8F: mov eax, dword ptr [ecx + 0x40] */
    eax = U32((ecx + 0x40u), 0);
    /* 306F92: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 306F93: mov word ptr [ecx + 0x38], bx */
    U16((ecx + 0x38u), 0) = (uint16_t)(LO16(ebx));
    /* 306F97: mov dword ptr [ecx + 0x48], eax */
    U32((ecx + 0x48u), 0) = (uint32_t)(eax);
    /* 306F9A: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 306F9E: movsx ecx, di */
    ecx = SX16(LO16(edi));
    /* 306FA1: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306FA3: jl 0x306f75 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_306F75; }
L_306FA5: ;
    /* 306FA5: mov ax, word ptr [esi + 0x9c] */
    SET_LO16(eax, U16((esi + 0x9Cu), 0));
    /* 306FAC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 306FAF: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 306FB2: mov ecx, dword ptr [esi + 0x384] */
    ecx = U32((esi + 0x384u), 0);
    /* 306FB8: sub ecx, dword ptr [esi + 0x380] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0x380u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306FBE: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306FC0: jle 0x306ffa */
    if (CC_LE(fl)) goto L_306FFA;
    /* 306FC2: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 306FC4: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 306FC6: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 306FC9: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 306FCD: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 306FD0: jbe 0x306ffa */
    if (CC_BE(fl)) goto L_306FFA;
    /* 306FD2: mov edx, ecx */
    edx = ecx;
    /* 306FD4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 306FD6: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_306FD9: ;
    /* 306FD9: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 306FDC: add eax, dword ptr [esi + 0x3a0] */
    eax = lf_add(&fl, eax, U32((esi + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 306FE2: add dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x3Cu), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 306FE5: add word ptr [eax + 0x38], cx */
    U16((eax + 0x38u), 0) = (uint16_t)(lf_add(&fl, U16((eax + 0x38u), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 306FE9: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 306FEC: movsx eax, word ptr [ebp + 8] */
    eax = SX16(U16((ebp + 0x8u), 0));
    /* 306FF0: movzx ebx, word ptr [esi + 0x58] */
    ebx = U16((esi + 0x58u), 0);
    /* 306FF4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 306FF6: jl 0x306fd9 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_306FD9; }
    /* 306FF8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_306FFA: ;
    /* 306FFA: mov eax, dword ptr [esi + 0x384] */
    eax = U32((esi + 0x384u), 0);
    /* 307000: sub eax, dword ptr [esi + 0x388] */
    eax = lf_sub(&fl, eax, U32((esi + 0x388u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 307006: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307008: jle 0x30700f */
    if (CC_LE(fl)) goto L_30700F;
    /* 30700A: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30700C: add word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(lf_add(&fl, U16((edi), 0), LO16(eax), 0xFFFFu, 0x8000u));
L_30700F: ;
    /* 30700F: cmp dword ptr [esi + 0x48], 3 */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 307013: jne 0x30701d */
    if (CC_NE(fl)) goto L_30701D;
    /* 307015: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 307016: call 0x306c2a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00306C2A)(P_U32(esp, 0));
    esp += 4;
    /* 30701B: jmp 0x30702f */
    goto L_30702F;
L_30701D: ;
    /* 30701D: cmp dword ptr [esi + 0x50], 1 */
    (void)lf_sub(&fl, U32((esi + 0x50u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307021: jne 0x30702f */
    if (CC_NE(fl)) goto L_30702F;
    /* 307023: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 307029: mov dword ptr [esi + 0x3b8], eax */
    U32((esi + 0x3B8u), 0) = (uint32_t)(eax);
L_30702F: ;
    /* 30702F: mov ecx, dword ptr [esi + 0x3b8] */
    ecx = U32((esi + 0x3B8u), 0);
    /* 307035: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 307037: mov dword ptr [esi + 0x50], ebx */
    U32((esi + 0x50u), 0) = (uint32_t)(ebx);
    /* 30703A: je 0x3071ef */
    if (CC_E(fl)) goto L_3071EF;
    /* 307040: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307042: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 307045: movzx edx, ax */
    edx = LO16(eax);
    /* 307048: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30704A: jl 0x307057 */
    if (CC_L(fl)) goto L_307057;
    /* 30704C: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 30704F: mov word ptr [edi], bx */
    U16((edi), 0) = (uint16_t)(LO16(ebx));
    /* 307052: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 307055: jmp 0x30706f */
    goto L_30706F;
L_307057: ;
    /* 307057: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307059: mov cx, word ptr [esi + 0x3b8] */
    SET_LO16(ecx, U16((esi + 0x3B8u), 0));
    /* 307060: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 307067: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307069: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 30706C: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
L_30706F: ;
    /* 30706F: cmp word ptr [esi + 0x58], bx */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 307073: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 307076: jbe 0x3071a7 */
    if (CC_BE(fl)) goto L_3071A7;
    /* 30707C: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 30707F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 307081: fld dword ptr [ebp + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
L_307084: ;
    /* 307084: mov edi, dword ptr [esi + 0x390] */
    edi = U32((esi + 0x390u), 0);
    /* 30708A: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 30708D: add ecx, dword ptr [esi + 0x3a0] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x3A0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 307093: movzx edx, word ptr [ebp + 0xc] */
    edx = U16((ebp + 0xCu), 0);
    /* 307097: movsx eax, word ptr [ecx + 0x38] */
    eax = SX16(U16((ecx + 0x38u), 0));
    /* 30709B: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30709D: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30709F: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 3070A2: jl 0x3070a7 */
    if (CC_L(fl)) goto L_3070A7;
    /* 3070A4: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
L_3070A7: ;
    /* 3070A7: lea ebx, [edx + eax] */
    ebx = (edx + eax);
    /* 3070AA: mov edx, dword ptr [esi + 0xa0] */
    edx = U32((esi + 0xA0u), 0);
    /* 3070B0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3070B2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070B4: jge 0x3070c2 */
    if (CC_GE(fl)) goto L_3070C2;
    /* 3070B6: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070B8: jge 0x3070bc */
    if (CC_GE(fl)) goto L_3070BC;
    /* 3070BA: mov edx, ebx */
    edx = ebx;
L_3070BC: ;
    /* 3070BC: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3070BE: mov edi, edx */
    edi = edx;
    /* 3070C0: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
L_3070C2: ;
    /* 3070C2: mov edx, dword ptr [esi + 0x390] */
    edx = U32((esi + 0x390u), 0);
    /* 3070C8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070CA: jge 0x3070d8 */
    if (CC_GE(fl)) goto L_3070D8;
    /* 3070CC: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070CE: jge 0x3070d2 */
    if (CC_GE(fl)) goto L_3070D2;
    /* 3070D0: mov edx, ebx */
    edx = ebx;
L_3070D2: ;
    /* 3070D2: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3070D4: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070D6: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_3070D8: ;
    /* 3070D8: mov edx, dword ptr [esi + 0x394] */
    edx = U32((esi + 0x394u), 0);
    /* 3070DE: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070E0: jge 0x3070ec */
    if (CC_GE(fl)) goto L_3070EC;
    /* 3070E2: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070E4: jge 0x3070e8 */
    if (CC_GE(fl)) goto L_3070E8;
    /* 3070E6: mov edx, ebx */
    edx = ebx;
L_3070E8: ;
    /* 3070E8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3070EA: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_3070EC: ;
    /* 3070EC: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3070EF: mov eax, edi */
    eax = edi;
    /* 3070F1: movzx edi, word ptr [ebp - 8] */
    edi = U16((ebp + 0xFFFFFFF8u), 0);
    /* 3070F5: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3070F8: add dword ptr [ecx + 0x3c], eax */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0x3Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3070FB: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 3070FF: imul eax, edi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)edi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 307102: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 307104: add dword ptr [ecx + 0x48], eax */
    U32((ecx + 0x48u), 0) = (uint32_t)(lf_add(&fl, U32((ecx + 0x48u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 307107: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 307109: mov ax, word ptr [ecx + 0x38] */
    SET_LO16(eax, U16((ecx + 0x38u), 0));
    /* 30710D: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30710F: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 307113: mov word ptr [ecx + 0x38], ax */
    U16((ecx + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 307117: je 0x30718e */
    if (CC_E(fl)) goto L_30718E;
    /* 307119: mov eax, dword ptr [esi + 0x380] */
    eax = U32((esi + 0x380u), 0);
    /* 30711F: mov edx, dword ptr [esi + 0x384] */
    edx = U32((esi + 0x384u), 0);
    /* 307125: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 307127: jl 0x30712b */
    if (CC_L(fl)) goto L_30712B;
    /* 307129: mov eax, edx */
    eax = edx;
L_30712B: ;
    /* 30712B: mov edx, dword ptr [ecx + 0x4c] */
    edx = U32((ecx + 0x4Cu), 0);
    /* 30712E: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 307131: mov edx, dword ptr [ecx + 0x50] */
    edx = U32((ecx + 0x50u), 0);
    /* 307134: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 307137: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 307138: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 30713A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30713B: je 0x307152 */
    if (CC_E(fl)) goto L_307152;
    /* 30713D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30713E: jne 0x30715a */
    if (CC_NE(fl)) goto L_30715A;
    /* 307140: fstp st(0) */
    /* 307142: fstp st(0) */
    /* 307144: fld dword ptr [0x36c680] */
    fp[0] = x87_ld(xb_u2f(U32(0x0036C680u, 0)));
    /* 30714A: fld dword ptr [0x36c680] */
    fp[1] = x87_ld(xb_u2f(U32(0x0036C680u, 0)));
    /* 307150: jmp 0x30715a */
    goto L_30715A;
L_307152: ;
    /* 307152: fstp st(0) */
    /* 307154: fstp st(0) */
    /* 307156: fld1  */
    fp[0] = x87_r24(1.0);
    /* 307158: fldz  */
    fp[1] = x87_r24(0.0);
L_30715A: ;
    /* 30715A: fld st(1) */
    fp[2] = fp[0];
    /* 30715C: fmul dword ptr [ebp - 0xc] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 30715F: fld st(1) */
    fp[3] = fp[1];
    /* 307161: fmul dword ptr [ebp - 0x10] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
    /* 307164: fld st(0) */
    fp[4] = fp[3];
    /* 307166: fadd st(2) */
    fp[4] = x87_add(fp[4], fp[2]);
    /* 307168: fstp dword ptr [ecx + 0x4c] */
    U32((ecx + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 30716B: fld st(2) */
    fp[4] = fp[1];
    /* 30716D: fmul dword ptr [ebp - 0xc] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 307170: fld st(4) */
    fp[5] = fp[0];
    /* 307172: fmul dword ptr [ebp - 0x10] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0))));
    /* 307175: fld st(1) */
    fp[6] = fp[4];
    /* 307177: fsub st(1) */
    fp[6] = x87_sub(fp[6], fp[5]);
    /* 307179: fstp dword ptr [ecx + 0x50] */
    U32((ecx + 0x50u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 30717C: fld st(3) */
    fp[6] = fp[2];
    /* 30717E: fsub st(3) */
    fp[6] = x87_sub(fp[6], fp[3]);
    /* 307180: fstp dword ptr [ecx + 0x54] */
    U32((ecx + 0x54u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 307183: fadd st(1) */
    fp[5] = x87_add(fp[5], fp[4]);
    /* 307185: fstp dword ptr [ecx + 0x58] */
    U32((ecx + 0x58u), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 307188: fstp st(0) */
    /* 30718A: fstp st(0) */
    /* 30718C: fstp st(0) */
L_30718E: ;
    /* 30718E: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 307191: movsx ecx, word ptr [ebp + 8] */
    ecx = SX16(U16((ebp + 0x8u), 0));
    /* 307195: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 307199: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30719B: jl 0x307084 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_307084; }
    /* 3071A1: fstp st(0) */
    /* 3071A3: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3071A5: fstp st(0) */
L_3071A7: ;
    /* 3071A7: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3071AA: je 0x3071d8 */
    if (CC_E(fl)) goto L_3071D8;
    /* 3071AC: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 3071B2: movsx eax, word ptr [eax + 0x38] */
    eax = SX16(U16((eax + 0x38u), 0));
    /* 3071B6: mov ecx, dword ptr [esi + 0x390] */
    ecx = U32((esi + 0x390u), 0);
    /* 3071BC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3071BE: jge 0x3071d8 */
    if (CC_GE(fl)) goto L_3071D8;
    /* 3071C0: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3071C2: movzx eax, word ptr [ebp + 0xc] */
    eax = U16((ebp + 0xCu), 0);
    /* 3071C6: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3071C8: jge 0x3071cc */
    if (CC_GE(fl)) goto L_3071CC;
    /* 3071CA: mov eax, ecx */
    eax = ecx;
L_3071CC: ;
    /* 3071CC: movzx eax, ax */
    eax = LO16(eax);
    /* 3071CF: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3071D2: add dword ptr [esi + 0x428], eax */
    U32((esi + 0x428u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x428u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_3071D8: ;
    /* 3071D8: movzx eax, word ptr [ebp + 0xc] */
    eax = U16((ebp + 0xCu), 0);
    /* 3071DC: sub dword ptr [esi + 0x3b8], eax */
    U32((esi + 0x3B8u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x3B8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3071E2: cmp dword ptr [esi + 0x48], 3 */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3071E6: jne 0x3071ef */
    if (CC_NE(fl)) goto L_3071EF;
    /* 3071E8: mov dword ptr [esi + 0x48], 1 */
    U32((esi + 0x48u), 0) = (uint32_t)(0x1u);
L_3071EF: ;
    /* 3071EF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3071F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3071F1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3071F2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3071F3: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
