/* 0x0022C890 — elevado automáticamente de 408 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002323D0(void);
extern void fn_00232D40(void);
extern void fn_00233100(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022C890(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6160);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(576), esp;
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
    esp = lf_base + 576 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_22C890: ;
    /* 22C890: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22C894: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22C898: sub esp, 0x198 */
    esp = lf_sub(&fl, esp, 0x198u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C89E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C89F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8A1: mov esi, dword ptr [esp + 0x1b0] */
    esi = P_U32((esp + 0x1B0u), 0);
    /* 22C8A8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8AA: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 22C8AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8B1: call 0x2323d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002323D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22C8B6: mov ebp, dword ptr [esp + 0x1d0] */
    ebp = P_U32((esp + 0x1D0u), 0);
    /* 22C8BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8BE: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 22C8C2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8C3: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 22C8C5: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 22C8CA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 22C8CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C8CD: call 0x233100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00233100)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 22C8D2: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 22C8D5: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C8D8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C8DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C8DC: jle 0x22c93d */
    if (CC_LE(fl)) goto L_22C93D;
    /* 22C8DE: mov edi, dword ptr [esp + 0x1b8] */
    edi = P_U32((esp + 0x1B8u), 0);
    /* 22C8E5: mov eax, dword ptr [esp + 0x1bc] */
    eax = P_U32((esp + 0x1BCu), 0);
    /* 22C8EC: lea ebp, [esp + 0x18] */
    ebp = (esp + 0x18u);
    /* 22C8F0: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C8F2: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22C8F4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 22C8F8: jmp 0x22c900 */
    goto L_22C900;
L_22C900: ;
    /* 22C900: mov eax, dword ptr [edi + ebp] */
    eax = U32((edi + ebp), 0);
    /* 22C903: mov ecx, dword ptr [esi + eax*4 + 4] */
    ecx = U32((esi + eax * 4 + 0x4u), 0);
    /* 22C907: mov edx, dword ptr [esi + eax*4] */
    edx = U32((esi + eax * 4), 0);
    /* 22C90A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C90B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C90C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22C910: mov eax, dword ptr [esi + eax*4 - 4] */
    eax = U32((esi + eax * 4 + 0xFFFFFFFCu), 0);
    /* 22C914: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C915: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22C916: call 0x232d40 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u_u_u)fn_00232D40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)));
    /* 22C91B: fiadd dword ptr [esp + 0x24] */
    fp[0] = x87_add(fp[0], x87_ild((int32_t)P_U32((esp + 0x24u), 0)));
    /* 22C91F: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 22C923: mov edx, dword ptr [esp + 0x1d0] */
    edx = P_U32((esp + 0x1D0u), 0);
    /* 22C92A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C92D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C92E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C931: fstp dword ptr [ecx + edi - 4] */
    U32((ecx + edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C935: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 22C937: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22C939: jl 0x22c900 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22C900; }
    /* 22C93B: mov ebp, edx */
    ebp = edx;
L_22C93D: ;
    /* 22C93D: cmp dword ptr [ebp], 3 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C941: jg 0x22ca23 */
    if (CC_G(fl)) goto L_22CA23;
    /* 22C947: mov edi, dword ptr [esp + 0x1bc] */
    edi = P_U32((esp + 0x1BCu), 0);
    /* 22C94E: fld dword ptr [0x3b1ac8] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AC8u, 0)));
    /* 22C954: mov ebx, dword ptr [esp + 0x1b8] */
    ebx = P_U32((esp + 0x1B8u), 0);
    /* 22C95B: lea ecx, [esi + 0x54] */
    ecx = (esi + 0x54u);
    /* 22C95E: mov esi, edi */
    esi = edi;
    /* 22C960: lea edx, [edi + 0xc] */
    edx = (edi + 0xCu);
    /* 22C963: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 22C966: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22C968: mov edi, 4 */
    edi = 0x4u;
    /* 22C96D: lea ecx, [ecx] */
    ecx = (ecx);
L_22C970: ;
    /* 22C970: fst dword ptr [edx - 0xc] */
    U32((edx + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C973: mov ebx, dword ptr [ecx - 0x38] */
    ebx = U32((ecx + 0xFFFFFFC8u), 0);
    /* 22C976: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22C97C: mov dword ptr [eax - 4], ebx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 22C97F: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C982: add edx, 0x24 */
    edx = lf_add(&fl, edx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 22C985: fst dword ptr [esi + eax - 0x24] */
    U32((esi + eax + 0xFFFFFFDCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C989: mov ebx, dword ptr [ecx - 0x1c] */
    ebx = U32((ecx + 0xFFFFFFE4u), 0);
    /* 22C98C: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22C992: mov dword ptr [eax - 0x24], ebx */
    U32((eax + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 22C995: add ecx, 0xfc */
    ecx = lf_add(&fl, ecx, 0xFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22C99B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22C99C: fst dword ptr [edx - 0x28] */
    U32((edx + 0xFFFFFFD8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C99F: mov ebx, dword ptr [ecx - 0xfc] */
    ebx = U32((ecx + 0xFFFFFF04u), 0);
    /* 22C9A5: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22C9AB: mov dword ptr [eax - 0x20], ebx */
    U32((eax + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 22C9AE: fst dword ptr [edx - 0x24] */
    U32((edx + 0xFFFFFFDCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C9B1: mov ebx, dword ptr [ecx - 0xe0] */
    ebx = U32((ecx + 0xFFFFFF20u), 0);
    /* 22C9B7: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22C9BD: mov dword ptr [eax - 0x1c], ebx */
    U32((eax + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 22C9C0: fst dword ptr [edx - 0x20] */
    U32((edx + 0xFFFFFFE0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C9C3: mov ebx, dword ptr [ecx - 0xc4] */
    ebx = U32((ecx + 0xFFFFFF3Cu), 0);
    /* 22C9C9: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22C9CF: mov dword ptr [eax - 0x18], ebx */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)(ebx);
    /* 22C9D2: fst dword ptr [edx - 0x1c] */
    U32((edx + 0xFFFFFFE4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C9D5: mov ebx, dword ptr [ecx - 0xa8] */
    ebx = U32((ecx + 0xFFFFFF58u), 0);
    /* 22C9DB: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22C9E1: mov dword ptr [eax - 0x14], ebx */
    U32((eax + 0xFFFFFFECu), 0) = (uint32_t)(ebx);
    /* 22C9E4: fst dword ptr [edx - 0x18] */
    U32((edx + 0xFFFFFFE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C9E7: mov ebx, dword ptr [ecx - 0x8c] */
    ebx = U32((ecx + 0xFFFFFF74u), 0);
    /* 22C9ED: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22C9F3: mov dword ptr [eax - 0x10], ebx */
    U32((eax + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 22C9F6: fst dword ptr [edx - 0x14] */
    U32((edx + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22C9F9: mov ebx, dword ptr [ecx - 0x70] */
    ebx = U32((ecx + 0xFFFFFF90u), 0);
    /* 22C9FC: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22CA02: mov dword ptr [eax - 0xc], ebx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 22CA05: fst dword ptr [edx - 0x10] */
    U32((edx + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22CA08: mov ebx, dword ptr [ecx - 0x54] */
    ebx = U32((ecx + 0xFFFFFFACu), 0);
    /* 22CA0B: fadd dword ptr [0x3b1ac8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 22CA11: mov dword ptr [eax - 8], ebx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 22CA14: jne 0x22c970 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22C970; }
    /* 22CA1A: fstp st(0) */
    /* 22CA1C: mov dword ptr [ebp], 0x24 */
    U32((ebp), 0) = (uint32_t)(0x24u);
L_22CA23: ;
    /* 22CA23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22CA24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22CA25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22CA26: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22CA27: add esp, 0x198 */
    esp = lf_add(&fl, esp, 0x198u, 0xFFFFFFFFu, 0x80000000u);
    /* 22CA2D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
