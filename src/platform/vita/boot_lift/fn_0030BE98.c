/* 0x0030BE98 — elevado automáticamente de 275 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0030BE98(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7570);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(928), esp;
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
    esp = lf_base + 928 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_30BE98: ;
    /* 30BE98: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BE99: mov ebp, esp */
    ebp = esp;
    /* 30BE9B: sub esp, 0x190 */
    esp = lf_sub(&fl, esp, 0x190u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BEA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BEA3: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 30BEA6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30BEA7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEA9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEAB: jle 0x30beef */
    if (CC_LE(fl)) goto L_30BEEF;
    /* 30BEAD: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 30BEB0: lea eax, [ebp - 0x190] */
    eax = (ebp + 0xFFFFFE70u);
    /* 30BEB6: mov edx, eax */
    edx = eax;
    /* 30BEB8: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEBA: mov dword ptr [ebp + 0x10], ecx */
    U32((ebp + 0x10u), 0) = (uint32_t)(ecx);
L_30BEBD: ;
    /* 30BEBD: cmp edi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, edi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30BEC0: jge 0x30beef */
    if (CC_GE(fl)) goto L_30BEEF;
    /* 30BEC2: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30BEC4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEC6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEC8: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BECA: jl 0x30bee7 */
    if (CC_L(fl)) goto L_30BEE7;
    /* 30BECC: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30BECE: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_30BED0: ;
    /* 30BED0: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 30BED3: fld dword ptr [ebx + edx*4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + edx * 4), 0)));
    /* 30BED6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BED7: fmul dword ptr [ecx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 30BED9: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEDC: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEDE: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 30BEE0: jle 0x30bed0 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_30BED0; }
    /* 30BEE2: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 30BEE5: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
L_30BEE7: ;
    /* 30BEE7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BEE8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEEB: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEED: jl 0x30bebd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BEBD; }
L_30BEEF: ;
    /* 30BEEF: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 30BEF2: lea ebx, [esi + eax] */
    ebx = (esi + eax);
    /* 30BEF5: mov eax, ebx */
    eax = ebx;
    /* 30BEF7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30BEF8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEFA: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEFC: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BEFE: jge 0x30bf47 */
    if (CC_GE(fl)) goto L_30BF47;
    /* 30BF00: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 30BF03: lea edi, [ebp - 0x190] */
    edi = (ebp + 0xFFFFFE70u);
    /* 30BF09: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF0B: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF0D: lea ecx, [ebp + esi*4 - 0x190] */
    ecx = (ebp + esi * 4 + 0xFFFFFE70u);
    /* 30BF14: mov dword ptr [ebp + 0x10], edx */
    U32((ebp + 0x10u), 0) = (uint32_t)(edx);
    /* 30BF17: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
L_30BF1A: ;
    /* 30BF1A: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30BF1C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF1E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF20: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BF22: jle 0x30bf3f */
    if (CC_LE(fl)) goto L_30BF3F;
    /* 30BF24: fldz  */
    fp[0] = x87_r24(0.0);
    /* 30BF26: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_30BF28: ;
    /* 30BF28: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 30BF2B: fld dword ptr [eax + edi*4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + edi * 4), 0)));
    /* 30BF2E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BF2F: fmul dword ptr [edx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx), 0))));
    /* 30BF31: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF34: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF36: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 30BF38: jl 0x30bf28 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BF28; }
    /* 30BF3A: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 30BF3D: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
L_30BF3F: ;
    /* 30BF3F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF42: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30BF45: jne 0x30bf1a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30BF1A; }
L_30BF47: ;
    /* 30BF47: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 30BF4A: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 30BF4D: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 30BF50: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 30BF52: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30BF53: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF55: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF57: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF59: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF5B: jle 0x30bf90 */
    if (CC_LE(fl)) goto L_30BF90;
    /* 30BF5D: mov ebx, edi */
    ebx = edi;
    /* 30BF5F: lea eax, [ebp - 0x190] */
    eax = (ebp + 0xFFFFFE70u);
    /* 30BF65: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
L_30BF67: ;
    /* 30BF67: lea eax, [ebp + esi*4 - 0x190] */
    eax = (ebp + esi * 4 + 0xFFFFFE70u);
    /* 30BF6E: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30BF70: lea edx, [ebx + esi*4] */
    edx = (ebx + esi * 4);
    /* 30BF73: fstp dword ptr [ebp + edx - 0x190] */
    U32((ebp + edx + 0xFFFFFE70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BF7A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 30BF7C: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 30BF7E: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF80: fstp dword ptr [edi + edx*4 - 4] */
    U32((edi + edx * 4 + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BF84: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 30BF86: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30BF87: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF89: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30BF8A: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF8C: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF8E: jl 0x30bf67 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30BF67; }
L_30BF90: ;
    /* 30BF90: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 30BF92: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30BF93: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF95: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF97: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 30BF9A: fld dword ptr [ebp + eax - 0x190] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFE70u), 0)));
    /* 30BFA1: fstp dword ptr [eax + edi] */
    U32((eax + edi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30BFA4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30BFA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30BFA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30BFA7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30BFA8: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
