/* 0x00205910 — elevado automáticamente de 999 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00205340(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00205910(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(5381);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_205910: ;
    /* 205910: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205911: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205912: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 205916: mov ebx, eax */
    ebx = eax;
    /* 205918: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 20591C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20591E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20591F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205920: mov esi, ecx */
    esi = ecx;
    /* 205922: jne 0x20592c */
    if (CC_NE(fl)) goto L_20592C;
    /* 205924: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 205928: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
L_20592C: ;
    /* 20592C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 205930: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 205934: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 205935: mov edi, ebp */
    edi = ebp;
    /* 205937: call 0x205340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00205340)(edx, edi, P_U32(esp, 0));
    /* 20593C: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 205940: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 205942: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 205946: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 205949: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20594B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20594D: je 0x205951 */
    if (CC_E(fl)) goto L_205951;
    /* 20594F: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
L_205951: ;
    /* 205951: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 205954: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 205957: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 20595B: jne 0x205a79 */
    if (CC_NE(fl)) goto L_205A79;
    /* 205961: cmp byte ptr [edx + 0xc], 0x10 */
    (void)lf_sub(&fl, U8((edx + 0xCu), 0), 0x10u, 0xFFu, 0x80u);
    /* 205965: jne 0x205a79 */
    if (CC_NE(fl)) goto L_205A79;
    /* 20596B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 20596E: mov cl, byte ptr [ebp + 0x18] */
    SET_LO8(ecx, U8((ebp + 0x18u), 0));
    /* 205971: lea eax, [edi + edi] */
    eax = (edi + edi);
    /* 205974: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 205978: sub edi, dword ptr [esp + 0x18] */
    edi = lf_sub(&fl, edi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20597C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 20597E: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 205980: mov cl, byte ptr [edx + 0x18] */
    SET_LO8(ecx, U8((edx + 0x18u), 0));
    /* 205983: je 0x2059ff */
    if (CC_E(fl)) goto L_2059FF;
    /* 205985: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 205987: je 0x2059bc */
    if (CC_E(fl)) goto L_2059BC;
    /* 205989: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20598B: je 0x2059b3 */
    if (CC_E(fl)) goto L_2059B3;
    /* 20598D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 20598F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205991: jbe 0x2059b3 */
    if (CC_BE(fl)) goto L_2059B3;
L_205993: ;
    /* 205993: movzx ecx, byte ptr [esi + ebp] */
    ecx = U8((esi + ebp), 0);
    /* 205997: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 20599B: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 20599F: fmul dword ptr [0x36ebe0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBE0u, 0))));
    /* 2059A5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2059AA: mov word ptr [ebx + ebp*2], ax */
    U16((ebx + ebp * 2), 0) = (uint16_t)(LO16(eax));
    /* 2059AE: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2059AF: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2059B1: jb 0x205993 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205993; }
L_2059B3: ;
    /* 2059B3: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2059B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2059B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2059B9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2059BA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2059BB: ret  */
    goto Lret;
L_2059BC: ;
    /* 2059BC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2059BE: je 0x2059f6 */
    if (CC_E(fl)) goto L_2059F6;
    /* 2059C0: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2059C2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2059C4: jbe 0x2059f6 */
    if (CC_BE(fl)) goto L_2059F6;
    /* 2059C6: jmp 0x2059d0 */
    goto L_2059D0;
L_2059D0: ;
    /* 2059D0: movzx edx, byte ptr [esi + ebp] */
    edx = U8((esi + ebp), 0);
    /* 2059D4: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 2059D8: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 2059DC: fsub dword ptr [0x36ebdc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EBDCu, 0))));
    /* 2059E2: fmul dword ptr [0x36ebd8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBD8u, 0))));
    /* 2059E8: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 2059ED: mov word ptr [ebx + ebp*2], ax */
    U16((ebx + ebp * 2), 0) = (uint16_t)(LO16(eax));
    /* 2059F1: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2059F2: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2059F4: jb 0x2059d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2059D0; }
L_2059F6: ;
    /* 2059F6: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2059FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2059FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2059FC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2059FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2059FE: ret  */
    goto Lret;
L_2059FF: ;
    /* 2059FF: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 205A01: je 0x205a3f */
    if (CC_E(fl)) goto L_205A3F;
    /* 205A03: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205A05: je 0x205a36 */
    if (CC_E(fl)) goto L_205A36;
    /* 205A07: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205A09: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205A0B: jbe 0x205a36 */
    if (CC_BE(fl)) goto L_205A36;
    /* 205A0D: lea ecx, [ecx] */
    ecx = (ecx);
L_205A10: ;
    /* 205A10: movsx eax, byte ptr [esi + ebp] */
    eax = SX8(U8((esi + ebp), 0));
    /* 205A14: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 205A18: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 205A1C: fadd dword ptr [0x36ebdc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EBDCu, 0))));
    /* 205A22: fmul dword ptr [0x36ebe0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBE0u, 0))));
    /* 205A28: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205A2D: mov word ptr [ebx + ebp*2], ax */
    U16((ebx + ebp * 2), 0) = (uint16_t)(LO16(eax));
    /* 205A31: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205A32: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205A34: jb 0x205a10 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205A10; }
L_205A36: ;
    /* 205A36: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 205A3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205A3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205A3C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205A3D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205A3E: ret  */
    goto Lret;
L_205A3F: ;
    /* 205A3F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205A41: je 0x205a70 */
    if (CC_E(fl)) goto L_205A70;
    /* 205A43: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205A45: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205A47: jbe 0x205a70 */
    if (CC_BE(fl)) goto L_205A70;
    /* 205A49: lea esp, [esp] */
    esp = (esp);
L_205A50: ;
    /* 205A50: movsx ecx, byte ptr [esi + ebp] */
    ecx = SX8(U8((esi + ebp), 0));
    /* 205A54: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 205A58: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 205A5C: fmul dword ptr [0x36ebd8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBD8u, 0))));
    /* 205A62: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205A67: mov word ptr [ebx + ebp*2], ax */
    U16((ebx + ebp * 2), 0) = (uint16_t)(LO16(eax));
    /* 205A6B: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205A6C: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205A6E: jb 0x205a50 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205A50; }
L_205A70: ;
    /* 205A70: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 205A74: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205A75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205A76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205A77: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205A78: ret  */
    goto Lret;
L_205A79: ;
    /* 205A79: cmp cl, 0x10 */
    (void)lf_sub(&fl, LO8(ecx), 0x10u, 0xFFu, 0x80u);
    /* 205A7C: jne 0x205b88 */
    if (CC_NE(fl)) goto L_205B88;
    /* 205A82: cmp byte ptr [edx + 0xc], 8 */
    (void)lf_sub(&fl, U8((edx + 0xCu), 0), 0x8u, 0xFFu, 0x80u);
    /* 205A86: jne 0x205b88 */
    if (CC_NE(fl)) goto L_205B88;
    /* 205A8C: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 205A8F: mov cl, byte ptr [ebp + 0x18] */
    SET_LO8(ecx, U8((ebp + 0x18u), 0));
    /* 205A92: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205A94: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 205A98: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205A9A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 205A9C: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 205A9E: mov cl, byte ptr [edx + 0x18] */
    SET_LO8(ecx, U8((edx + 0x18u), 0));
    /* 205AA1: je 0x205b11 */
    if (CC_E(fl)) goto L_205B11;
    /* 205AA3: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 205AA5: je 0x205ad9 */
    if (CC_E(fl)) goto L_205AD9;
    /* 205AA7: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205AA9: je 0x205ad0 */
    if (CC_E(fl)) goto L_205AD0;
    /* 205AAB: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205AAD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205AAF: jbe 0x205ad0 */
    if (CC_BE(fl)) goto L_205AD0;
L_205AB1: ;
    /* 205AB1: movzx edx, word ptr [esi + ebp*2] */
    edx = U16((esi + ebp * 2), 0);
    /* 205AB5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 205AB9: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 205ABD: fmul dword ptr [0x36ebd4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBD4u, 0))));
    /* 205AC3: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205AC8: mov byte ptr [ebx + ebp], al */
    U8((ebx + ebp), 0) = (uint8_t)(LO8(eax));
    /* 205ACB: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205ACC: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205ACE: jb 0x205ab1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205AB1; }
L_205AD0: ;
    /* 205AD0: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 205AD4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205AD5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205AD6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205AD7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205AD8: ret  */
    goto Lret;
L_205AD9: ;
    /* 205AD9: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205ADB: je 0x205b08 */
    if (CC_E(fl)) goto L_205B08;
    /* 205ADD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205ADF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205AE1: jbe 0x205b08 */
    if (CC_BE(fl)) goto L_205B08;
L_205AE3: ;
    /* 205AE3: movzx eax, word ptr [esi + ebp*2] */
    eax = U16((esi + ebp * 2), 0);
    /* 205AE7: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 205AEB: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 205AEF: fsub dword ptr [0x36ebd0] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EBD0u, 0))));
    /* 205AF5: fmul dword ptr [0x36ebcc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBCCu, 0))));
    /* 205AFB: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205B00: mov byte ptr [ebx + ebp], al */
    U8((ebx + ebp), 0) = (uint8_t)(LO8(eax));
    /* 205B03: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205B04: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205B06: jb 0x205ae3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205AE3; }
L_205B08: ;
    /* 205B08: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 205B0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205B0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205B0E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205B0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205B10: ret  */
    goto Lret;
L_205B11: ;
    /* 205B11: test al, cl */
    (void)lf_logic(&fl, LO8(eax) & LO8(ecx), 0xFFu, 0x80u);
    /* 205B13: je 0x205b4e */
    if (CC_E(fl)) goto L_205B4E;
    /* 205B15: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205B17: je 0x205b45 */
    if (CC_E(fl)) goto L_205B45;
    /* 205B19: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205B1B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205B1D: jbe 0x205b45 */
    if (CC_BE(fl)) goto L_205B45;
    /* 205B1F: nop  */
L_205B20: ;
    /* 205B20: movsx ecx, word ptr [esi + ebp*2] */
    ecx = SX16(U16((esi + ebp * 2), 0));
    /* 205B24: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 205B28: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 205B2C: fadd dword ptr [0x36ebd0] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EBD0u, 0))));
    /* 205B32: fmul dword ptr [0x36ebcc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBCCu, 0))));
    /* 205B38: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205B3D: mov byte ptr [ebx + ebp], al */
    U8((ebx + ebp), 0) = (uint8_t)(LO8(eax));
    /* 205B40: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205B41: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205B43: jb 0x205b20 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205B20; }
L_205B45: ;
    /* 205B45: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 205B49: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205B4A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205B4B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205B4C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205B4D: ret  */
    goto Lret;
L_205B4E: ;
    /* 205B4E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205B50: je 0x205b7f */
    if (CC_E(fl)) goto L_205B7F;
    /* 205B52: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 205B54: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205B56: jbe 0x205b7f */
    if (CC_BE(fl)) goto L_205B7F;
    /* 205B58: jmp 0x205b60 */
    goto L_205B60;
L_205B60: ;
    /* 205B60: movsx edx, word ptr [esi + ebp*2] */
    edx = SX16(U16((esi + ebp * 2), 0));
    /* 205B64: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 205B68: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 205B6C: fmul dword ptr [0x36ebcc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036EBCCu, 0))));
    /* 205B72: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205B77: mov byte ptr [ebx + ebp], al */
    U8((ebx + ebp), 0) = (uint8_t)(LO8(eax));
    /* 205B7A: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205B7B: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205B7D: jb 0x205b60 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205B60; }
L_205B7F: ;
    /* 205B7F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 205B83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205B84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205B85: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205B86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205B87: ret  */
    goto Lret;
L_205B88: ;
    /* 205B88: mov dl, byte ptr [ebp + 0x18] */
    SET_LO8(edx, U8((ebp + 0x18u), 0));
    /* 205B8B: and dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u));
    /* 205B8E: jne 0x205c37 */
    if (CC_NE(fl)) goto L_205C37;
    /* 205B94: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 205B98: test byte ptr [edi + 0x18], 1 */
    (void)lf_logic(&fl, U8((edi + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 205B9C: je 0x205c37 */
    if (CC_E(fl)) goto L_205C37;
    /* 205BA2: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 205BA5: mov ebp, dword ptr [ebp + 8] */
    ebp = U32((ebp + 0x8u), 0);
    /* 205BA8: jne 0x205be5 */
    if (CC_NE(fl)) goto L_205BE5;
    /* 205BAA: cmp byte ptr [edi + 0xc], cl */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 205BAD: jne 0x205be5 */
    if (CC_NE(fl)) goto L_205BE5;
    /* 205BAF: mov ecx, ebp */
    ecx = ebp;
    /* 205BB1: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205BB3: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205BB5: je 0x205bde */
    if (CC_E(fl)) goto L_205BDE;
    /* 205BB7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205BB9: jbe 0x205bde */
    if (CC_BE(fl)) goto L_205BDE;
    /* 205BBB: mov edi, ebx */
    edi = ebx;
    /* 205BBD: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205BBF: mov ebx, ecx */
    ebx = ecx;
L_205BC1: ;
    /* 205BC1: movsx eax, byte ptr [esi + edi] */
    eax = SX8(U8((esi + edi), 0));
    /* 205BC5: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 205BC9: fild dword ptr [esp + 0x20] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 205BCD: fadd dword ptr [0x36ebdc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EBDCu, 0))));
    /* 205BD3: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205BD8: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 205BDA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205BDB: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205BDC: jne 0x205bc1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_205BC1; }
L_205BDE: ;
    /* 205BDE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205BDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205BE0: mov eax, ebp */
    eax = ebp;
    /* 205BE2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205BE3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205BE4: ret  */
    goto Lret;
L_205BE5: ;
    /* 205BE5: cmp cl, 0x10 */
    (void)lf_sub(&fl, LO8(ecx), 0x10u, 0xFFu, 0x80u);
    /* 205BE8: jne 0x205cfe */
    if (CC_NE(fl)) goto L_205CFE;
    /* 205BEE: cmp byte ptr [edi + 0xc], 0x10 */
    (void)lf_sub(&fl, U8((edi + 0xCu), 0), 0x10u, 0xFFu, 0x80u);
    /* 205BF2: jne 0x205cfe */
    if (CC_NE(fl)) goto L_205CFE;
    /* 205BF8: mov ecx, ebp */
    ecx = ebp;
    /* 205BFA: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205BFC: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205BFE: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205C00: je 0x205c30 */
    if (CC_E(fl)) goto L_205C30;
    /* 205C02: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205C04: jbe 0x205c30 */
    if (CC_BE(fl)) goto L_205C30;
    /* 205C06: mov edi, ebx */
    edi = ebx;
    /* 205C08: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205C0A: mov ebx, ecx */
    ebx = ecx;
    /* 205C0C: lea esp, [esp] */
    esp = (esp);
L_205C10: ;
    /* 205C10: movsx ecx, word ptr [edi + esi] */
    ecx = SX16(U16((edi + esi), 0));
    /* 205C14: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 205C18: fild dword ptr [esp + 0x20] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 205C1C: fadd dword ptr [0x36ebd0] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0036EBD0u, 0))));
    /* 205C22: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205C27: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 205C2A: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205C2D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205C2E: jne 0x205c10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_205C10; }
L_205C30: ;
    /* 205C30: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205C31: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205C32: mov eax, ebp */
    eax = ebp;
    /* 205C34: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205C35: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205C36: ret  */
    goto Lret;
L_205C37: ;
    /* 205C37: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 205C39: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 205C3D: je 0x205cda */
    if (CC_E(fl)) goto L_205CDA;
    /* 205C43: test byte ptr [edx + 0x18], 1 */
    (void)lf_logic(&fl, U8((edx + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 205C47: jne 0x205cda */
    if (CC_NE(fl)) goto L_205CDA;
    /* 205C4D: cmp cl, 8 */
    (void)lf_sub(&fl, LO8(ecx), 0x8u, 0xFFu, 0x80u);
    /* 205C50: mov ebp, dword ptr [ebp + 8] */
    ebp = U32((ebp + 0x8u), 0);
    /* 205C53: jne 0x205c94 */
    if (CC_NE(fl)) goto L_205C94;
    /* 205C55: cmp byte ptr [edx + 0xc], cl */
    (void)lf_sub(&fl, U8((edx + 0xCu), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 205C58: jne 0x205c94 */
    if (CC_NE(fl)) goto L_205C94;
    /* 205C5A: mov ecx, ebp */
    ecx = ebp;
    /* 205C5C: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205C5E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205C60: je 0x205c8d */
    if (CC_E(fl)) goto L_205C8D;
    /* 205C62: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205C64: jbe 0x205c8d */
    if (CC_BE(fl)) goto L_205C8D;
    /* 205C66: mov edi, ebx */
    edi = ebx;
    /* 205C68: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205C6A: mov ebx, ecx */
    ebx = ecx;
    /* 205C6C: lea esp, [esp] */
    esp = (esp);
L_205C70: ;
    /* 205C70: movzx edx, byte ptr [edi + esi] */
    edx = U8((edi + esi), 0);
    /* 205C74: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 205C78: fild dword ptr [esp + 0x20] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 205C7C: fsub dword ptr [0x36ebdc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EBDCu, 0))));
    /* 205C82: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205C87: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 205C89: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205C8A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205C8B: jne 0x205c70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_205C70; }
L_205C8D: ;
    /* 205C8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205C8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205C8F: mov eax, ebp */
    eax = ebp;
    /* 205C91: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205C92: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205C93: ret  */
    goto Lret;
L_205C94: ;
    /* 205C94: cmp cl, 0x10 */
    (void)lf_sub(&fl, LO8(ecx), 0x10u, 0xFFu, 0x80u);
    /* 205C97: jne 0x205cfe */
    if (CC_NE(fl)) goto L_205CFE;
    /* 205C99: cmp byte ptr [edx + 0xc], 0x10 */
    (void)lf_sub(&fl, U8((edx + 0xCu), 0), 0x10u, 0xFFu, 0x80u);
    /* 205C9D: jne 0x205cfe */
    if (CC_NE(fl)) goto L_205CFE;
    /* 205C9F: mov ecx, ebp */
    ecx = ebp;
    /* 205CA1: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205CA3: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205CA5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205CA7: je 0x205cd3 */
    if (CC_E(fl)) goto L_205CD3;
    /* 205CA9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205CAB: jbe 0x205cd3 */
    if (CC_BE(fl)) goto L_205CD3;
    /* 205CAD: mov edi, ebx */
    edi = ebx;
    /* 205CAF: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205CB1: mov ebx, ecx */
    ebx = ecx;
L_205CB3: ;
    /* 205CB3: movzx eax, word ptr [edi + esi] */
    eax = U16((edi + esi), 0);
    /* 205CB7: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 205CBB: fild dword ptr [esp + 0x20] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x20u), 0));
    /* 205CBF: fsub dword ptr [0x36ebd0] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x0036EBD0u, 0))));
    /* 205CC5: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 205CCA: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 205CCD: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205CD0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205CD1: jne 0x205cb3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_205CB3; }
L_205CD3: ;
    /* 205CD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205CD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205CD5: mov eax, ebp */
    eax = ebp;
    /* 205CD7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205CD8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205CD9: ret  */
    goto Lret;
L_205CDA: ;
    /* 205CDA: cmp cl, byte ptr [edx + 0xc] */
    (void)lf_sub(&fl, LO8(ecx), U8((edx + 0xCu), 0), 0xFFu, 0x80u);
    /* 205CDD: jne 0x205cfe */
    if (CC_NE(fl)) goto L_205CFE;
    /* 205CDF: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205CE1: je 0x205cf6 */
    if (CC_E(fl)) goto L_205CF6;
    /* 205CE3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 205CE6: mov edx, ecx */
    edx = ecx;
    /* 205CE8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205CEB: mov edi, ebx */
    edi = ebx;
    /* 205CED: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 205CEF: mov ecx, edx */
    ecx = edx;
    /* 205CF1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 205CF4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_205CF6: ;
    /* 205CF6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 205CF9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205CFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205CFB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205CFC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205CFD: ret  */
    goto Lret;
L_205CFE: ;
    /* 205CFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205CFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205D00: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205D01: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205D03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205D04: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
