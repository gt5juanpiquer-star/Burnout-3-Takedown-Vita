/* 0x0025762C — elevado automáticamente de 178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0025762C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6907);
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_25762C: ;
    /* 25762C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25762D: mov ebp, esp */
    ebp = esp;
    /* 25762F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257630: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 257633: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257634: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 257636: mov bx, word ptr [ecx + 4] */
    SET_LO16(ebx, U16((ecx + 0x4u), 0));
    /* 25763A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25763B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25763C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25763E: mov di, word ptr [ecx + 2] */
    SET_LO16(edi, U16((ecx + 0x2u), 0));
    /* 257642: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257644: mov ax, word ptr [ecx] */
    SET_LO16(eax, U16((ecx), 0));
    /* 257647: mov esi, ebx */
    esi = ebx;
    /* 257649: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 257650: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 257652: mov edx, edi */
    edx = edi;
    /* 257654: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 257656: mov di, word ptr [ecx + 6] */
    SET_LO16(edi, U16((ecx + 0x6u), 0));
    /* 25765A: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25765C: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25765F: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 257661: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 257664: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 257666: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 257669: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25766A: cmp bx, dx */
    (void)lf_sub(&fl, LO16(ebx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 25766D: jge 0x257689 */
    if (CC_GE(fl)) goto L_257689;
    /* 25766F: movsx ecx, bx */
    ecx = SX16(LO16(ebx));
    /* 257672: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 257675: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 257678: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 25767B: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 25767E: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 257684: fiadd dword ptr [ebp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0xCu), 0)));
    /* 257687: jmp 0x2576d1 */
    goto L_2576D1;
L_257689: ;
    /* 257689: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25768B: cmp bx, si */
    (void)lf_sub(&fl, LO16(ebx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 25768E: jge 0x2576ab */
    if (CC_GE(fl)) goto L_2576AB;
    /* 257690: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 257693: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 257696: movsx eax, word ptr [ecx + 2] */
    eax = SX16(U16((ecx + 0x2u), 0));
    /* 25769A: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 25769D: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2576A0: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 2576A6: fiadd dword ptr [ebp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)U32((ebp + 0xCu), 0)));
    /* 2576A9: jmp 0x2576d1 */
    goto L_2576D1;
L_2576AB: ;
    /* 2576AB: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2576AD: cmp bx, di */
    (void)lf_sub(&fl, LO16(ebx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 2576B0: jge 0x2576c3 */
    if (CC_GE(fl)) goto L_2576C3;
    /* 2576B2: movsx eax, word ptr [ecx + 4] */
    eax = SX16(U16((ecx + 0x4u), 0));
    /* 2576B6: movsx ecx, bx */
    ecx = SX16(LO16(ebx));
    /* 2576B9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2576BB: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2576BE: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
    /* 2576C1: jmp 0x2576d1 */
    goto L_2576D1;
L_2576C3: ;
    /* 2576C3: movsx eax, word ptr [ebp + 0xc] */
    eax = SX16(U16((ebp + 0xCu), 0));
    /* 2576C7: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2576CB: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 2576CE: fild dword ptr [ebp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xCu), 0));
L_2576D1: ;
    /* 2576D1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2576D4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2576D5: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2576D7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2576DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2576DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2576DC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2576DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
