/* 0x00305D3F — elevado automáticamente de 1435 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030A98C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00305D3F(uint32_t a_s0)
{
    XB_COV(7523);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_305D3F: ;
    /* 305D3F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D40: mov ebp, esp */
    ebp = esp;
    /* 305D42: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 305D45: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D47: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D48: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 305D4B: fild dword ptr [edi + 0x54] */
    fp[0] = x87_ild((int32_t)U32((edi + 0x54u), 0));
    /* 305D4E: mov esi, dword ptr [edi + 0x3b0] */
    esi = U32((edi + 0x3B0u), 0);
    /* 305D54: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 305D56: cmp dword ptr [edi + 0x44], 1 */
    (void)lf_sub(&fl, U32((edi + 0x44u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 305D5A: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 305D60: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305D63: jne 0x305ddc */
    if (CC_NE(fl)) goto L_305DDC;
    /* 305D65: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 305D68: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 305D6A: mov ebx, dword ptr [edi + 0x318] */
    ebx = U32((edi + 0x318u), 0);
    /* 305D70: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_305D73: ;
    /* 305D73: movzx eax, word ptr [ecx*2 + 0x315e64] */
    eax = U16((ecx * 2 + 0x315E64u), 0);
    /* 305D7B: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 305D7E: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 305D81: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 305D82: fild dword ptr [ebp - 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFF8u), 0));
    /* 305D85: fmul dword ptr [ebp - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 305D88: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 305D8E: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 305D91: call 0x30a98c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030A98C)(P_U32(esp, 0));
    esp += 4;
    /* 305D96: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 305D99: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 305D9B: mov ebx, dword ptr [edi + 0x318] */
    ebx = U32((edi + 0x318u), 0);
    /* 305DA1: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 305DA4: mov eax, ebx */
    eax = ebx;
    /* 305DA6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 305DA7: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 305DA9: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 305DAB: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 305DAE: jg 0x305dbf */
    if (CC_G(fl)) goto L_305DBF;
    /* 305DB0: add dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 305DB4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305DB5: cmp ecx, 0x19 */
    (void)lf_sub(&fl, ecx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 305DB8: jl 0x305d73 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_305D73; }
    /* 305DBA: jmp 0x305ee8 */
    goto L_305EE8;
L_305DBF: ;
    /* 305DBF: mov eax, dword ptr [edi + 0x318] */
    eax = U32((edi + 0x318u), 0);
    /* 305DC5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 305DC6: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 305DC8: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 305DCA: mov dword ptr [esi + ecx*4 + 4], eax */
    U32((esi + ecx * 4 + 0x4u), 0) = (uint32_t)(eax);
    /* 305DCE: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 305DD4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305DD5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 305DD7: jmp 0x305ee8 */
    goto L_305EE8;
L_305DDC: ;
    /* 305DDC: cmp dword ptr [edi + 0x90], ecx */
    (void)lf_sub(&fl, U32((edi + 0x90u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 305DE2: jle 0x305ee8 */
    if (CC_LE(fl)) goto L_305EE8;
L_305DE8: ;
    /* 305DE8: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 305DEB: mov eax, dword ptr [edi + 0x318] */
    eax = U32((edi + 0x318u), 0);
    /* 305DF1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 305DF3: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305DF4: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 305DF6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 305DF7: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 305DF9: mov edx, dword ptr [edi + 0x54] */
    edx = U32((edi + 0x54u), 0);
    /* 305DFC: cmp edx, 0xac44 */
    (void)lf_sub(&fl, edx, 0xAC44u, 0xFFFFFFFFu, 0x80000000u);
    /* 305E02: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 305E05: jl 0x305fe4 */
    if (CC_L(fl)) goto L_305FE4;
    /* 305E0B: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 305E10: jne 0x305f09 */
    if (CC_NE(fl)) goto L_305F09;
    /* 305E16: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 305E1C: mov dword ptr [eax + ecx*4], 0x11 */
    U32((eax + ecx * 4), 0) = (uint32_t)(0x11u);
    /* 305E23: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 305E26: mov dword ptr [eax], 5 */
    U32((eax), 0) = (uint32_t)(0x5u);
    /* 305E2C: mov dword ptr [esi + 8], 0xc */
    U32((esi + 0x8u), 0) = (uint32_t)(0xCu);
    /* 305E33: mov dword ptr [esi + 0xc], 0x12 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x12u);
    /* 305E3A: mov dword ptr [esi + 0x10], 0x19 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x19u);
    /* 305E41: mov dword ptr [esi + 0x14], 0x22 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x22u);
    /* 305E48: mov dword ptr [esi + 0x18], 0x2e */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2Eu);
    /* 305E4F: mov dword ptr [esi + 0x1c], 0x36 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x36u);
    /* 305E56: mov dword ptr [esi + 0x20], 0x3f */
    U32((esi + 0x20u), 0) = (uint32_t)(0x3Fu);
    /* 305E5D: mov dword ptr [esi + 0x24], 0x56 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x56u);
    /* 305E64: mov dword ptr [esi + 0x28], 0x66 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x66u);
    /* 305E6B: mov dword ptr [esi + 0x2c], 0x7b */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x7Bu);
    /* 305E72: mov dword ptr [esi + 0x30], 0x95 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x95u);
    /* 305E79: mov dword ptr [esi + 0x34], 0xb3 */
    U32((esi + 0x34u), 0) = (uint32_t)(0xB3u);
    /* 305E80: mov dword ptr [esi + 0x38], 0xdd */
    U32((esi + 0x38u), 0) = (uint32_t)(0xDDu);
    /* 305E87: mov dword ptr [esi + 0x3c], 0x117 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x117u);
    /* 305E8E: mov dword ptr [esi + 0x40], 0x168 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x168u);
    /* 305E95: mov dword ptr [esi + 0x44], 0x200 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x200u);
L_305E9C: ;
    /* 305E9C: mov edx, dword ptr [edi + 0x3ac] */
    edx = U32((edi + 0x3ACu), 0);
    /* 305EA2: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 305EA6: cmp dword ptr [edx + ecx*4], 0 */
    (void)lf_sub(&fl, U32((edx + ecx * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 305EAA: jle 0x305ed8 */
    if (CC_LE(fl)) goto L_305ED8;
    /* 305EAC: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_305EAF: ;
    /* 305EAF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 305EB2: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 305EB4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305EB5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305EB6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 305EB7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 305EB9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 305EBA: idiv ebx */
    { int32_t lf_d = (int32_t)ebx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 305EBC: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 305EBF: add dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 305EC2: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 305EC5: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 305EC8: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 305ECA: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 305ED0: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 305ED3: cmp edx, dword ptr [eax + ecx*4] */
    (void)lf_sub(&fl, edx, U32((eax + ecx * 4), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 305ED6: jl 0x305eaf */
    if (CC_L(fl)) { XB_PUNTO(); goto L_305EAF; }
L_305ED8: ;
    /* 305ED8: add esi, 0x68 */
    esi = lf_add(&fl, esi, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 305EDB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 305EDC: cmp ecx, dword ptr [edi + 0x90] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x90u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 305EE2: jl 0x305de8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_305DE8; }
L_305EE8: ;
    /* 305EE8: mov eax, dword ptr [edi + 0x3b0] */
    eax = U32((edi + 0x3B0u), 0);
    /* 305EEE: mov dword ptr [edi + 0x354], eax */
    U32((edi + 0x354u), 0) = (uint32_t)(eax);
    /* 305EF4: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 305EFA: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 305EFC: mov dword ptr [edi + 0x350], eax */
    U32((edi + 0x350u), 0) = (uint32_t)(eax);
    /* 305F02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 305F03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 305F04: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 305F05: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 305F06: ret 4 */
    goto Lret;
L_305F09: ;
    /* 305F09: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 305F0E: jne 0x305f76 */
    if (CC_NE(fl)) goto L_305F76;
    /* 305F10: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 305F16: mov dword ptr [eax + ecx*4], 0xf */
    U32((eax + ecx * 4), 0) = (uint32_t)(0xFu);
    /* 305F1D: mov dword ptr [esi + 8], 0xb */
    U32((esi + 0x8u), 0) = (uint32_t)(0xBu);
    /* 305F24: mov dword ptr [esi + 0xc], 0x11 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x11u);
    /* 305F2B: mov dword ptr [esi + 0x10], 0x17 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x17u);
    /* 305F32: mov dword ptr [esi + 0x14], 0x1f */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1Fu);
    /* 305F39: mov dword ptr [esi + 0x1c], 0x2b */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x2Bu);
    /* 305F40: mov dword ptr [esi + 0x20], 0x33 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x33u);
    /* 305F47: mov dword ptr [esi + 0x24], 0x3e */
    U32((esi + 0x24u), 0) = (uint32_t)(0x3Eu);
    /* 305F4E: mov dword ptr [esi + 0x28], 0x4a */
    U32((esi + 0x28u), 0) = (uint32_t)(0x4Au);
    /* 305F55: mov dword ptr [esi + 0x2c], 0x59 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x59u);
    /* 305F5C: mov dword ptr [esi + 0x30], 0x6e */
    U32((esi + 0x30u), 0) = (uint32_t)(0x6Eu);
    /* 305F63: mov dword ptr [esi + 0x34], 0x8b */
    U32((esi + 0x34u), 0) = (uint32_t)(0x8Bu);
    /* 305F6A: mov dword ptr [esi + 0x38], 0xb4 */
    U32((esi + 0x38u), 0) = (uint32_t)(0xB4u);
    /* 305F71: jmp 0x3060e2 */
    goto L_3060E2;
L_305F76: ;
    /* 305F76: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 305F7B: jne 0x306254 */
    if (CC_NE(fl)) goto L_306254;
    /* 305F81: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 305F87: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 305F89: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 305F8A: mov dword ptr [eax + ecx*4], edx */
    U32((eax + ecx * 4), 0) = (uint32_t)(edx);
    /* 305F8D: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 305F90: mov dword ptr [eax], 4 */
    U32((eax), 0) = (uint32_t)(0x4u);
    /* 305F96: mov dword ptr [esi + 8], 9 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x9u);
    /* 305F9D: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 305FA0: mov dword ptr [esi + 0x10], 0x10 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x10u);
    /* 305FA7: mov dword ptr [esi + 0x14], 0x15 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x15u);
    /* 305FAE: mov dword ptr [esi + 0x18], 0x1a */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1Au);
    /* 305FB5: mov dword ptr [esi + 0x1c], 0x25 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x25u);
    /* 305FBC: mov dword ptr [esi + 0x20], 0x2d */
    U32((esi + 0x20u), 0) = (uint32_t)(0x2Du);
    /* 305FC3: mov dword ptr [esi + 0x24], 0x37 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x37u);
    /* 305FCA: mov dword ptr [esi + 0x28], 0x46 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x46u);
    /* 305FD1: mov dword ptr [esi + 0x2c], 0x5a */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x5Au);
    /* 305FD8: mov dword ptr [esi + 0x30], 0x80 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x80u);
    /* 305FDF: jmp 0x305e9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_305E9C; }
L_305FE4: ;
    /* 305FE4: cmp edx, 0x7d00 */
    (void)lf_sub(&fl, edx, 0x7D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 305FEA: jl 0x30616a */
    if (CC_L(fl)) goto L_30616A;
    /* 305FF0: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 305FF5: jne 0x30607f */
    if (CC_NE(fl)) goto L_30607F;
    /* 305FFB: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 306001: mov dword ptr [eax + ecx*4], 0x10 */
    U32((eax + ecx * 4), 0) = (uint32_t)(0x10u);
    /* 306008: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 30600B: mov dword ptr [eax], 6 */
    U32((eax), 0) = (uint32_t)(0x6u);
    /* 306011: mov dword ptr [esi + 8], 0xd */
    U32((esi + 0x8u), 0) = (uint32_t)(0xDu);
    /* 306018: mov dword ptr [esi + 0xc], 0x14 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x14u);
    /* 30601F: mov dword ptr [esi + 0x10], 0x1d */
    U32((esi + 0x10u), 0) = (uint32_t)(0x1Du);
    /* 306026: mov dword ptr [esi + 0x14], 0x29 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x29u);
    /* 30602D: mov dword ptr [esi + 0x18], 0x37 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x37u);
    /* 306034: mov dword ptr [esi + 0x1c], 0x4a */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x4Au);
    /* 30603B: mov dword ptr [esi + 0x20], 0x65 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x65u);
    /* 306042: mov dword ptr [esi + 0x24], 0x8d */
    U32((esi + 0x24u), 0) = (uint32_t)(0x8Du);
    /* 306049: mov dword ptr [esi + 0x28], 0xaa */
    U32((esi + 0x28u), 0) = (uint32_t)(0xAAu);
    /* 306050: mov dword ptr [esi + 0x2c], 0xcd */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0xCDu);
    /* 306057: mov dword ptr [esi + 0x30], 0xf6 */
    U32((esi + 0x30u), 0) = (uint32_t)(0xF6u);
    /* 30605E: mov dword ptr [esi + 0x34], 0x130 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x130u);
    /* 306065: mov dword ptr [esi + 0x38], 0x180 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x180u);
    /* 30606C: mov dword ptr [esi + 0x3c], 0x1f0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1F0u);
    /* 306073: mov dword ptr [esi + 0x40], 0x200 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x200u);
    /* 30607A: jmp 0x305e9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_305E9C; }
L_30607F: ;
    /* 30607F: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 306084: jne 0x3060fe */
    if (CC_NE(fl)) goto L_3060FE;
    /* 306086: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 30608C: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 30608E: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 30608F: mov dword ptr [eax + ecx*4], edx */
    U32((eax + ecx * 4), 0) = (uint32_t)(edx);
    /* 306092: mov dword ptr [esi + 8], 0xa */
    U32((esi + 0x8u), 0) = (uint32_t)(0xAu);
    /* 306099: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 30609C: mov dword ptr [esi + 0x10], 0x14 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x14u);
    /* 3060A3: mov dword ptr [esi + 0x14], 0x1c */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1Cu);
    /* 3060AA: mov dword ptr [esi + 0x1c], 0x32 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x32u);
    /* 3060B1: mov dword ptr [esi + 0x20], 0x46 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x46u);
    /* 3060B8: mov dword ptr [esi + 0x24], 0x55 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x55u);
    /* 3060BF: mov dword ptr [esi + 0x28], 0x66 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x66u);
    /* 3060C6: mov dword ptr [esi + 0x2c], 0x7b */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x7Bu);
    /* 3060CD: mov dword ptr [esi + 0x30], 0x98 */
    U32((esi + 0x30u), 0) = (uint32_t)(0x98u);
    /* 3060D4: mov dword ptr [esi + 0x34], 0xc0 */
    U32((esi + 0x34u), 0) = (uint32_t)(0xC0u);
    /* 3060DB: mov dword ptr [esi + 0x38], 0xf8 */
    U32((esi + 0x38u), 0) = (uint32_t)(0xF8u);
L_3060E2: ;
    /* 3060E2: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 3060E5: mov dword ptr [eax], 5 */
    U32((eax), 0) = (uint32_t)(0x5u);
    /* 3060EB: mov dword ptr [esi + 0x18], 0x25 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x25u);
    /* 3060F2: mov dword ptr [esi + 0x3c], 0x100 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x100u);
    /* 3060F9: jmp 0x305e9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_305E9C; }
L_3060FE: ;
    /* 3060FE: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 306103: jne 0x306254 */
    if (CC_NE(fl)) goto L_306254;
    /* 306109: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 30610F: mov dword ptr [eax + ecx*4], 0xb */
    U32((eax + ecx * 4), 0) = (uint32_t)(0xBu);
    /* 306116: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 306119: mov dword ptr [eax], 4 */
    U32((eax), 0) = (uint32_t)(0x4u);
    /* 30611F: mov dword ptr [esi + 8], 9 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x9u);
    /* 306126: mov dword ptr [esi + 0xc], 0xe */
    U32((esi + 0xCu), 0) = (uint32_t)(0xEu);
    /* 30612D: mov dword ptr [esi + 0x10], 0x13 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x13u);
    /* 306134: mov dword ptr [esi + 0x14], 0x19 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x19u);
    /* 30613B: mov dword ptr [esi + 0x18], 0x23 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x23u);
    /* 306142: mov dword ptr [esi + 0x1c], 0x33 */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x33u);
    /* 306149: mov dword ptr [esi + 0x20], 0x4c */
    U32((esi + 0x20u), 0) = (uint32_t)(0x4Cu);
    /* 306150: mov dword ptr [esi + 0x24], 0x60 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x60u);
    /* 306157: mov dword ptr [esi + 0x28], 0x7c */
    U32((esi + 0x28u), 0) = (uint32_t)(0x7Cu);
    /* 30615E: mov dword ptr [esi + 0x2c], 0x80 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x80u);
    /* 306165: jmp 0x305e9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_305E9C; }
L_30616A: ;
    /* 30616A: cmp edx, 0x5622 */
    (void)lf_sub(&fl, edx, 0x5622u, 0xFFFFFFFFu, 0x80000000u);
    /* 306170: jl 0x306254 */
    if (CC_L(fl)) goto L_306254;
    /* 306176: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 30617B: jne 0x3061f3 */
    if (CC_NE(fl)) goto L_3061F3;
    /* 30617D: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 306183: mov dword ptr [eax + ecx*4], 0xe */
    U32((eax + ecx * 4), 0) = (uint32_t)(0xEu);
    /* 30618A: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 30618D: mov dword ptr [eax], 5 */
    U32((eax), 0) = (uint32_t)(0x5u);
    /* 306193: mov dword ptr [esi + 8], 0xc */
    U32((esi + 0x8u), 0) = (uint32_t)(0xCu);
    /* 30619A: mov dword ptr [esi + 0xc], 0x12 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x12u);
    /* 3061A1: mov dword ptr [esi + 0x10], 0x19 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x19u);
    /* 3061A8: mov dword ptr [esi + 0x14], 0x22 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x22u);
    /* 3061AF: mov dword ptr [esi + 0x18], 0x2e */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2Eu);
    /* 3061B6: mov dword ptr [esi + 0x1c], 0x3f */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x3Fu);
    /* 3061BD: mov dword ptr [esi + 0x20], 0x56 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x56u);
    /* 3061C4: mov dword ptr [esi + 0x24], 0x66 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x66u);
    /* 3061CB: mov dword ptr [esi + 0x28], 0x7b */
    U32((esi + 0x28u), 0) = (uint32_t)(0x7Bu);
    /* 3061D2: mov dword ptr [esi + 0x2c], 0x95 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x95u);
    /* 3061D9: mov dword ptr [esi + 0x30], 0xb3 */
    U32((esi + 0x30u), 0) = (uint32_t)(0xB3u);
    /* 3061E0: mov dword ptr [esi + 0x34], 0xdd */
    U32((esi + 0x34u), 0) = (uint32_t)(0xDDu);
    /* 3061E7: mov dword ptr [esi + 0x38], 0x100 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x100u);
    /* 3061EE: jmp 0x305e9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_305E9C; }
L_3061F3: ;
    /* 3061F3: cmp eax, 0x100 */
    (void)lf_sub(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 3061F8: jne 0x306254 */
    if (CC_NE(fl)) goto L_306254;
    /* 3061FA: mov eax, dword ptr [edi + 0x3ac] */
    eax = U32((edi + 0x3ACu), 0);
    /* 306200: mov dword ptr [eax + ecx*4], 0xa */
    U32((eax + ecx * 4), 0) = (uint32_t)(0xAu);
    /* 306207: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 30620A: mov dword ptr [eax], 5 */
    U32((eax), 0) = (uint32_t)(0x5u);
    /* 306210: mov dword ptr [esi + 8], 0xb */
    U32((esi + 0x8u), 0) = (uint32_t)(0xBu);
    /* 306217: mov dword ptr [esi + 0xc], 0x11 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x11u);
    /* 30621E: mov dword ptr [esi + 0x10], 0x17 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x17u);
    /* 306225: mov dword ptr [esi + 0x14], 0x1f */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1Fu);
    /* 30622C: mov dword ptr [esi + 0x18], 0x2b */
    U32((esi + 0x18u), 0) = (uint32_t)(0x2Bu);
    /* 306233: mov dword ptr [esi + 0x1c], 0x3e */
    U32((esi + 0x1Cu), 0) = (uint32_t)(0x3Eu);
    /* 30623A: mov dword ptr [esi + 0x20], 0x59 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x59u);
    /* 306241: mov dword ptr [esi + 0x24], 0x6e */
    U32((esi + 0x24u), 0) = (uint32_t)(0x6Eu);
    /* 306248: mov dword ptr [esi + 0x28], 0x80 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x80u);
    /* 30624F: jmp 0x305e9c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_305E9C; }
L_306254: ;
    /* 306254: fild dword ptr [ebp - 4] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFFCu), 0));
    /* 306257: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 30625E: mov dword ptr [ebp + 8], 0x315e64 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x315E64u);
    /* 306265: mov ebx, esi */
    ebx = esi;
    /* 306267: fmul dword ptr [ebp - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 30626A: fstp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
L_30626D: ;
    /* 30626D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 306270: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 306273: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 306276: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 306277: fild dword ptr [ebp - 0x10] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0xFFFFFFF0u), 0));
    /* 30627A: fmul dword ptr [ebp - 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFECu), 0))));
    /* 30627D: fadd dword ptr [0x3b1a48] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A48u, 0))));
    /* 306283: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 306289: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30628C: call 0x30a98c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030A98C)(P_U32(esp, 0));
    esp += 4;
    /* 306291: add dword ptr [ebp + 8], 2 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 306295: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 306298: cmp eax, dword ptr [ebx] */
    (void)lf_sub(&fl, eax, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30629A: jle 0x3062a5 */
    if (CC_LE(fl)) goto L_3062A5;
    /* 30629C: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 30629F: mov dword ptr [ebx + 4], eax */
    U32((ebx + 0x4u), 0) = (uint32_t)(eax);
    /* 3062A2: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_3062A5: ;
    /* 3062A5: cmp dword ptr [ebp + 8], 0x315e96 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x315E96u, 0xFFFFFFFFu, 0x80000000u);
    /* 3062AC: jge 0x3062ba */
    if (CC_GE(fl)) goto L_3062BA;
    /* 3062AE: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3062B1: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3062B2: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3062B4: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3062B6: cmp dword ptr [ebx], eax */
    (void)lf_sub(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3062B8: jle 0x30626d */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_30626D; }
L_3062BA: ;
    /* 3062BA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3062BD: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 3062BE: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3062C0: mov edx, eax */
    edx = eax;
    /* 3062C2: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3062C5: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3062C7: mov dword ptr [esi + eax*4 - 4], edx */
    U32((esi + eax * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3062CB: mov edx, dword ptr [edi + 0x3ac] */
    edx = U32((edi + 0x3ACu), 0);
    /* 3062D1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3062D2: mov dword ptr [edx + ecx*4], eax */
    U32((edx + ecx * 4), 0) = (uint32_t)(eax);
    /* 3062D5: jmp 0x305ed8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_305ED8; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
