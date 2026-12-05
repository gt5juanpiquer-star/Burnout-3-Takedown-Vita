/* 0x00256B7C — elevado automáticamente de 374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255BBD(void);
extern void fn_00257767(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00256B7C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6899);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_256B7C: ;
    /* 256B7C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B7D: mov ebp, esp */
    ebp = esp;
    /* 256B7F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 256B82: mov eax, dword ptr [0x376fdc] */
    eax = U32(0x00376FDCu, 0);
    /* 256B87: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256B88: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256B8B: je 0x256b94 */
    if (CC_E(fl)) goto L_256B94;
    /* 256B8D: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 256B92: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 256B93: ret  */
    goto Lret;
L_256B94: ;
    /* 256B94: mov eax, dword ptr [0x376f74] */
    eax = U32(0x00376F74u, 0);
    /* 256B99: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B9A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B9B: movzx esi, word ptr [0x376f70] */
    esi = U16(0x00376F70u, 0);
    /* 256BA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BA3: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 256BA6: add esi, dword ptr [edi] */
    esi = lf_add(&fl, esi, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256BA8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256BAA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256BAB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BAC: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 256BAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BAF: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 256BB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BB3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BB5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BB8: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256BBD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256BBF: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256BC2: cmp dword ptr [0x376fdc], eax */
    (void)lf_sub(&fl, U32(0x00376FDCu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256BC8: jle 0x256c03 */
    if (CC_LE(fl)) goto L_256C03;
L_256BCA: ;
    /* 256BCA: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 256BCD: movsx eax, word ptr [eax*4 + 0x376fd0] */
    eax = SX16(U16((eax * 4 + 0x376FD0u), 0));
    /* 256BD5: movzx edx, word ptr [ecx + 0x376fc8] */
    edx = U16((ecx + 0x376FC8u), 0);
    /* 256BDC: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 256BDE: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256BE0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256BE2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BE3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 256BE5: lea eax, [ebp + ecx - 0xa] */
    eax = (ebp + ecx + 0xFFFFFFF6u);
    /* 256BE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BEB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BEC: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256BEF: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256BF4: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256BF7: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256BF8: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 256BFB: cmp eax, dword ptr [0x376fdc] */
    (void)lf_sub(&fl, eax, U32(0x00376FDCu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 256C01: jl 0x256bca */
    if (CC_L(fl)) { XB_PUNTO(); goto L_256BCA; }
L_256C03: ;
    /* 256C03: movsx ecx, word ptr [ebp - 0xc] */
    ecx = SX16(U16((ebp + 0xFFFFFFF4u), 0));
    /* 256C07: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 256C0A: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 256C0D: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 256C10: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 256C13: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 256C16: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256C18: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256C1A: mov dword ptr [ebp + 0xc], 0xa */
    U32((ebp + 0xCu), 0) = (uint32_t)(0xAu);
L_256C21: ;
    /* 256C21: cmp word ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x20u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 256C26: jne 0x256c5b */
    if (CC_NE(fl)) goto L_256C5B;
    /* 256C28: lea edi, [ecx + 0x3786ac] */
    edi = (ecx + 0x3786ACu);
    /* 256C2E: movzx ebx, word ptr [edi - 0x14] */
    ebx = U16((edi + 0xFFFFFFECu), 0);
    /* 256C32: movzx edi, word ptr [edi] */
    edi = U16((edi), 0);
    /* 256C35: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 256C38: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256C3B: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 256C3E: fmul dword ptr [0x377044] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00377044u, 0))));
    /* 256C44: fadd dword ptr [0x377048] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00377048u, 0))));
    /* 256C4A: fild dword ptr [ebp - 4] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256C4D: fmul dword ptr [0x377044] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00377044u, 0))));
    /* 256C53: fadd dword ptr [0x377048] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x00377048u, 0))));
    /* 256C59: jmp 0x256c8d */
    goto L_256C8D;
L_256C5B: ;
    /* 256C5B: movzx edi, word ptr [ecx + 0x378198] */
    edi = U16((ecx + 0x378198u), 0);
    /* 256C62: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 256C65: movzx edi, word ptr [ecx + 0x3781ac] */
    edi = U16((ecx + 0x3781ACu), 0);
    /* 256C6C: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256C6F: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 256C72: fmul dword ptr [0x37703c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0037703Cu, 0))));
    /* 256C78: fadd dword ptr [0x377040] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x00377040u, 0))));
    /* 256C7E: fild dword ptr [ebp - 4] */
    fp[1] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 256C81: fmul dword ptr [0x37703c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0037703Cu, 0))));
    /* 256C87: fadd dword ptr [0x377040] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x00377040u, 0))));
L_256C8D: ;
    /* 256C8D: fld1  */
    fp[2] = x87_r24(1.0);
    /* 256C8F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256C90: fsub st(2) */
    fp[2] = x87_sub(fp[2], fp[0]);
    /* 256C92: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256C93: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 256C95: fld st(2) */
    fp[3] = fp[0];
    /* 256C97: fmul dword ptr [esi + eax] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((esi + eax), 0))));
    /* 256C9A: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 256C9C: fstp dword ptr [edx + eax] */
    U32((edx + eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 256C9F: fld1  */
    fp[2] = x87_r24(1.0);
    /* 256CA1: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 256CA3: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 256CA5: fld st(1) */
    fp[3] = fp[1];
    /* 256CA7: fmul dword ptr [esi + eax] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((esi + eax), 0))));
    /* 256CAA: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256CAD: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 256CB0: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 256CB2: fstp dword ptr [edx + eax + 0x24] */
    U32((edx + eax + 0x24u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 256CB6: fstp st(0) */
    /* 256CB8: fstp st(0) */
    /* 256CBA: jne 0x256c21 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_256C21; }
    /* 256CC0: push 0x377014 */
    esp -= 4;
    P_U32(esp, 0) = 0x377014u;
    /* 256CC5: push 0x377020 */
    esp -= 4;
    P_U32(esp, 0) = 0x377020u;
    /* 256CCA: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 256CCC: lea eax, [ebp - 0xa] */
    eax = (ebp + 0xFFFFFFF6u);
    /* 256CCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256CD0: push 0x376fd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x376FD0u;
    /* 256CD5: push dword ptr [0x376fdc] */
    { uint32_t lf_v = U32(0x00376FDCu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256CDB: push 0x382080 */
    esp -= 4;
    P_U32(esp, 0) = 0x382080u;
    /* 256CE0: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256CE3: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 256CE8: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 256CEB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 256CEC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 256CED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256CEF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 256CF0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 256CF1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
