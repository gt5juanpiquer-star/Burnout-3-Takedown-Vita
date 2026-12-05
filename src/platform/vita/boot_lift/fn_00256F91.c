/* 0x00256F91 — elevado automáticamente de 420 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255A97(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00256F91(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6901);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 40;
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
L_256F91: ;
    /* 256F91: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F92: mov ebp, esp */
    ebp = esp;
    /* 256F94: sub esp, 0xe4 */
    esp = lf_sub(&fl, esp, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256F9A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F9B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256F9C: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 256F9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256FA0: mov edi, 0xffffff01 */
    edi = 0xFFFFFF01u;
    /* 256FA5: cmp si, di */
    (void)lf_sub(&fl, LO16(esi), LO16(edi), 0xFFFFu, 0x8000u);
    /* 256FA8: je 0x256fbe */
    if (CC_E(fl)) goto L_256FBE;
    /* 256FAA: movsx eax, word ptr [ebp + 0xc] */
    eax = SX16(U16((ebp + 0xCu), 0));
    /* 256FAE: jmp 0x256fb3 */
    goto L_256FB3;
L_256FB0: ;
    /* 256FB0: add esi, dword ptr [ebp + 0x1c] */
    esi = lf_add(&fl, esi, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
L_256FB3: ;
    /* 256FB3: movsx ecx, si */
    ecx = SX16(LO16(esi));
    /* 256FB6: lea ecx, [ecx + eax - 1] */
    ecx = (ecx + eax + 0xFFFFFFFFu);
    /* 256FBA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256FBC: jl 0x256fb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256FB0; }
L_256FBE: ;
    /* 256FBE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256FC0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 256FC2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256FC3: cmp word ptr [ebp + 0x28], bx */
    (void)lf_sub(&fl, U16((ebp + 0x28u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 256FC7: jne 0x257004 */
    if (CC_NE(fl)) goto L_257004;
    /* 256FC9: cmp word ptr [ebp + 8], bx */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 256FCD: jne 0x256fe3 */
    if (CC_NE(fl)) goto L_256FE3;
    /* 256FCF: cmp si, di */
    (void)lf_sub(&fl, LO16(esi), LO16(edi), 0xFFFFu, 0x8000u);
    /* 256FD2: mov dword ptr [ebp + 0x28], 0x20 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x20u);
    /* 256FD9: mov dword ptr [ebp + 0x18], ebx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ebx);
    /* 256FDC: je 0x257016 */
    if (CC_E(fl)) goto L_257016;
    /* 256FDE: lea ebx, [esi - 0x10] */
    ebx = (esi + 0xFFFFFFF0u);
    /* 256FE1: jmp 0x257016 */
    goto L_257016;
L_256FE3: ;
    /* 256FE3: cmp word ptr [ebp + 8], ax */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 256FE7: jne 0x257004 */
    if (CC_NE(fl)) goto L_257004;
    /* 256FE9: cmp si, di */
    (void)lf_sub(&fl, LO16(esi), LO16(edi), 0xFFFFu, 0x8000u);
    /* 256FEC: mov dword ptr [ebp + 0x28], 8 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x8u);
    /* 256FF3: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 256FF6: je 0x257016 */
    if (CC_E(fl)) goto L_257016;
    /* 256FF8: mov ecx, dword ptr [ebp + 0x24] */
    ecx = U32((ebp + 0x24u), 0);
    /* 256FFB: mov bx, word ptr [ecx] */
    SET_LO16(ebx, U16((ecx), 0));
    /* 256FFE: sub bx, 4 */
    SET_LO16(ebx, lf_sub(&fl, LO16(ebx), 0x4u, 0xFFFFu, 0x8000u));
    /* 257002: jmp 0x257016 */
    goto L_257016;
L_257004: ;
    /* 257004: cmp si, di */
    (void)lf_sub(&fl, LO16(esi), LO16(edi), 0xFFFFu, 0x8000u);
    /* 257007: mov dword ptr [ebp + 0x28], 0x10 */
    U32((ebp + 0x28u), 0) = (uint32_t)(0x10u);
    /* 25700E: mov dword ptr [ebp + 0x18], ebx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ebx);
    /* 257011: je 0x257016 */
    if (CC_E(fl)) goto L_257016;
    /* 257013: lea ebx, [esi - 8] */
    ebx = (esi + 0xFFFFFFF8u);
L_257016: ;
    /* 257016: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257019: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25701A: lea eax, [ebp - 0xe4] */
    eax = (ebp + 0xFFFFFF1Cu);
    /* 257020: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 257021: call 0x255a97 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255A97)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 257026: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 257029: cmp si, di */
    (void)lf_sub(&fl, LO16(esi), LO16(edi), 0xFFFFu, 0x8000u);
    /* 25702C: je 0x25706b */
    if (CC_E(fl)) goto L_25706B;
    /* 25702E: mov dword ptr [ebp - 4], 0xa */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xAu);
L_257035: ;
    /* 257035: cmp word ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 25703A: jle 0x257063 */
    if (CC_LE(fl)) goto L_257063;
    /* 25703C: movzx edx, word ptr [ebp + 0xc] */
    edx = U16((ebp + 0xCu), 0);
    /* 257040: movsx eax, si */
    eax = SX16(LO16(esi));
    /* 257043: lea ecx, [ebp + eax*2 - 0xe4] */
    ecx = (ebp + eax * 2 + 0xFFFFFF1Cu);
L_25704A: ;
    /* 25704A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25704C: jl 0x25705d */
    if (CC_L(fl)) goto L_25705D;
    /* 25704E: movsx edi, word ptr [ebp + 0x20] */
    edi = SX16(U16((ebp + 0x20u), 0));
    /* 257052: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 257054: jge 0x25705d */
    if (CC_GE(fl)) goto L_25705D;
    /* 257056: mov di, word ptr [ebp + 0x18] */
    SET_LO16(edi, U16((ebp + 0x18u), 0));
    /* 25705A: mov word ptr [ecx], di */
    U16((ecx), 0) = (uint16_t)(LO16(edi));
L_25705D: ;
    /* 25705D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25705E: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25705F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 257060: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 257061: jne 0x25704a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25704A; }
L_257063: ;
    /* 257063: add esi, dword ptr [ebp + 0x1c] */
    esi = lf_add(&fl, esi, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 257066: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 257069: jne 0x257035 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_257035; }
L_25706B: ;
    /* 25706B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 25706D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 25706F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257071: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 257072: lea edi, [ebp - 0x44] */
    edi = (ebp + 0xFFFFFFBCu);
    /* 257075: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 257077: cmp word ptr [ebp + 0x28], dx */
    (void)lf_sub(&fl, U16((ebp + 0x28u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 25707B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 25707D: mov dword ptr [ebp + 0x18], edx */
    U32((ebp + 0x18u), 0) = (uint32_t)(edx);
    /* 257080: jle 0x2570e5 */
    if (CC_LE(fl)) goto L_2570E5;
L_257082: ;
    /* 257082: cmp word ptr [ebp + 0x18], 0x1f4 */
    (void)lf_sub(&fl, U16((ebp + 0x18u), 0), 0x1F4u, 0xFFFFu, 0x8000u);
    /* 257088: jge 0x2570e5 */
    if (CC_GE(fl)) goto L_2570E5;
    /* 25708A: inc dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 25708D: cmp bx, dx */
    (void)lf_sub(&fl, LO16(ebx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 257090: mov ecx, ebx */
    ecx = ebx;
    /* 257092: jge 0x25709c */
    if (CC_GE(fl)) goto L_25709C;
L_257094: ;
    /* 257094: add ecx, dword ptr [ebp + 0x1c] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 257097: cmp cx, dx */
    (void)lf_sub(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u);
    /* 25709A: jl 0x257094 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_257094; }
L_25709C: ;
    /* 25709C: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 25709F: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 2570A2: jl 0x2570c3 */
    if (CC_L(fl)) goto L_2570C3;
    /* 2570A4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2570A6: cmp ax, dx */
    (void)lf_sub(&fl, LO16(eax), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2570A9: jle 0x2570be */
    if (CC_LE(fl)) goto L_2570BE;
L_2570AB: ;
    /* 2570AB: movsx edi, cx */
    edi = SX16(LO16(ecx));
    /* 2570AE: cmp word ptr [ebp + edi*2 - 0xe4], dx */
    (void)lf_sub(&fl, U16((ebp + edi * 2 + 0xFFFFFF1Cu), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2570B6: jne 0x2570be */
    if (CC_NE(fl)) goto L_2570BE;
    /* 2570B8: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2570B9: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 2570BC: jl 0x2570ab */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2570AB; }
L_2570BE: ;
    /* 2570BE: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 2570C1: jge 0x2570de */
    if (CC_GE(fl)) goto L_2570DE;
L_2570C3: ;
    /* 2570C3: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 2570C6: lea eax, [ebp + eax*2 - 0xe4] */
    eax = (ebp + eax * 2 + 0xFFFFFF1Cu);
    /* 2570CD: cmp word ptr [eax], dx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 2570D0: je 0x2570de */
    if (CC_E(fl)) goto L_2570DE;
    /* 2570D2: movsx edi, si */
    edi = SX16(LO16(esi));
    /* 2570D5: mov word ptr [ebp + edi*2 - 0x44], cx */
    U16((ebp + edi * 2 + 0xFFFFFFBCu), 0) = (uint16_t)(LO16(ecx));
    /* 2570DA: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 2570DD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2570DE: ;
    /* 2570DE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2570DF: cmp si, word ptr [ebp + 0x28] */
    (void)lf_sub(&fl, LO16(esi), U16((ebp + 0x28u), 0), 0xFFFFu, 0x8000u);
    /* 2570E3: jl 0x257082 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_257082; }
L_2570E5: ;
    /* 2570E5: movsx esi, word ptr [ebp + 0x14] */
    esi = SX16(U16((ebp + 0x14u), 0));
    /* 2570E9: mov eax, esi */
    eax = esi;
    /* 2570EB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2570EC: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2570EE: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2570F0: mov cx, word ptr [ebp + eax*2 - 0x44] */
    SET_LO16(ecx, U16((ebp + eax * 2 + 0xFFFFFFBCu), 0));
    /* 2570F5: mov eax, esi */
    eax = esi;
    /* 2570F7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2570F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2570FA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2570FB: idiv esi */
    { int32_t lf_d = (int32_t)esi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2570FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2570FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2570FF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 257100: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 257102: jne 0x257108 */
    if (CC_NE(fl)) goto L_257108;
    /* 257104: fld1  */
    fp[0] = x87_r24(1.0);
    /* 257106: jmp 0x25710e */
    goto L_25710E;
L_257108: ;
    /* 257108: fld dword ptr [0x3b1a80] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A80u, 0)));
L_25710E: ;
    /* 25710E: cmp cx, word ptr [ebp + 0x20] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebp + 0x20u), 0), 0xFFFFu, 0x8000u);
    /* 257112: jge 0x257128 */
    if (CC_GE(fl)) goto L_257128;
    /* 257114: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 257117: fld st(0) */
    fp[1] = fp[0];
    /* 257119: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 25711C: add ecx, dword ptr [ebp + 0x1c] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25711F: lea eax, [edx + eax*4] */
    eax = (edx + eax * 4);
    /* 257122: fadd dword ptr [eax] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 257124: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 257126: jmp 0x25710e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_25710E; }
L_257128: ;
    /* 257128: sub ecx, dword ptr [ebp + 0x20] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25712B: fstp st(0) */
    /* 25712D: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 257130: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 257133: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 257134: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
