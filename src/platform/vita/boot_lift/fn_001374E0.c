/* 0x001374E0 — elevado automáticamente de 328 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001374E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3169);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1374E0: ;
    /* 1374E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1374E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1374E2: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1374E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1374E7: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1374EB: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 1374ED: lea ecx, [ecx] */
    ecx = (ecx);
L_1374F0: ;
    /* 1374F0: movzx eax, dl */
    eax = LO8(edx);
    /* 1374F3: imul eax, eax, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1374F6: mov ebx, dword ptr [eax + 0x47a2b8] */
    ebx = U32((eax + 0x47A2B8u), 0);
    /* 1374FC: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1374FE: jne 0x137522 */
    if (CC_NE(fl)) goto L_137522;
    /* 137500: mov ebx, dword ptr [eax + 0x47a2bc] */
    ebx = U32((eax + 0x47A2BCu), 0);
    /* 137506: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 137508: jne 0x137522 */
    if (CC_NE(fl)) goto L_137522;
    /* 13750A: mov bl, byte ptr [eax + 0x47a2b5] */
    SET_LO8(ebx, U8((eax + 0x47A2B5u), 0));
    /* 137510: cmp bl, byte ptr [ecx + 0xc6] */
    (void)lf_sub(&fl, LO8(ebx), U8((ecx + 0xC6u), 0), 0xFFu, 0x80u);
    /* 137516: jne 0x137522 */
    if (CC_NE(fl)) goto L_137522;
    /* 137518: mov bl, byte ptr [eax + 0x47a2b4] */
    SET_LO8(ebx, U8((eax + 0x47A2B4u), 0));
    /* 13751E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 137520: jne 0x13755a */
    if (CC_NE(fl)) goto L_13755A;
L_137522: ;
    /* 137522: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 137524: cmp dl, 6 */
    (void)lf_sub(&fl, LO8(edx), 0x6u, 0xFFu, 0x80u);
    /* 137527: jb 0x1374f0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1374F0; }
    /* 137529: mov eax, dword ptr [ecx + 0x70] */
    eax = U32((ecx + 0x70u), 0);
    /* 13752C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13752E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 137530: jne 0x137628 */
    if (CC_NE(fl)) goto L_137628;
    /* 137536: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 137538: jmp 0x137540 */
    goto L_137540;
L_137540: ;
    /* 137540: movzx ebx, al */
    ebx = LO8(eax);
    /* 137543: imul ebx, ebx, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 137546: cmp byte ptr [ebx + 0x47a2b4], dl */
    (void)lf_sub(&fl, U8((ebx + 0x47A2B4u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 13754C: je 0x137575 */
    if (CC_E(fl)) goto L_137575;
    /* 13754E: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 137550: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* 137552: jb 0x137540 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_137540; }
    /* 137554: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 137555: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 137556: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 137557: ret 8 */
    goto Lret;
L_13755A: ;
    /* 13755A: movzx eax, dl */
    eax = LO8(edx);
    /* 13755D: imul eax, eax, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 137560: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 137561: add eax, 0x47a288 */
    eax = lf_add(&fl, eax, 0x47A288u, 0xFFFFFFFFu, 0x80000000u);
    /* 137566: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 137567: mov dword ptr [ecx + 0x70], eax */
    U32((ecx + 0x70u), 0) = (uint32_t)(eax);
    /* 13756A: mov byte ptr [ecx + 0xc7], 0 */
    U8((ecx + 0xC7u), 0) = (uint8_t)(0x0u);
    /* 137571: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 137572: ret 8 */
    goto Lret;
L_137575: ;
    /* 137575: movss xmm0, dword ptr [0x3b1b08] */
    xm0.u[0] = U32(0x003B1B08u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13757D: movss xmm1, dword ptr [0x3a2ce8] */
    xm1.u[0] = U32(0x003A2CE8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137585: movzx eax, al */
    eax = LO8(eax);
    /* 137588: imul eax, eax, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 13758B: lea eax, [eax + 0x47a288] */
    eax = (eax + 0x47A288u);
    /* 137591: mov dword ptr [ecx + 0x70], eax */
    U32((ecx + 0x70u), 0) = (uint32_t)(eax);
    /* 137594: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 137599: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 13759E: movss xmm0, dword ptr [0x3b1b04] */
    xm0.u[0] = U32(0x003B1B04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1375A6: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1375AB: movss xmm0, dword ptr [0x3b1b00] */
    xm0.u[0] = U32(0x003B1B00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1375B3: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1375B8: movss xmm0, dword ptr [0x3b1afc] */
    xm0.u[0] = U32(0x003B1AFCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1375C0: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1375C5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1375C8: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 1375CD: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* 1375D2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1375DA: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* 1375DF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1375E7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1375E9: mov byte ptr [eax + 0x2d], dl */
    U8((eax + 0x2Du), 0) = (uint8_t)(LO8(edx));
    /* 1375EC: mov byte ptr [eax + 0x2c], dl */
    U8((eax + 0x2Cu), 0) = (uint8_t)(LO8(edx));
    /* 1375EF: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 1375F2: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* 1375F5: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* 1375FA: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 1375FF: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 137602: mov dword ptr [edx + 0x30], esi */
    U32((edx + 0x30u), 0) = (uint32_t)(esi);
    /* 137605: mov dword ptr [edx + 0x34], edi */
    U32((edx + 0x34u), 0) = (uint32_t)(edi);
    /* 137608: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 13760B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 13760D: mov byte ptr [edx + 0x2c], al */
    U8((edx + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 137610: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 137613: mov bl, byte ptr [ecx + 0xc6] */
    SET_LO8(ebx, U8((ecx + 0xC6u), 0));
    /* 137619: mov byte ptr [edx + 0x2d], bl */
    U8((edx + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 13761C: inc dword ptr [0x4a2180] */
    { uint32_t lf_c = fl.cf;
      U32(0x004A2180u, 0) = (uint32_t)(lf_inc(&fl, U32(0x004A2180u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 137622: mov byte ptr [ecx + 0xc7], al */
    U8((ecx + 0xC7u), 0) = (uint8_t)(LO8(eax));
L_137628: ;
    /* 137628: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 137629: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13762A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13762B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
