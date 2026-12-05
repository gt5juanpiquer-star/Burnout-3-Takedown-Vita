/* 0x00358B00 — elevado automáticamente de 424 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00358B00(uint32_t eax, uint32_t a_s0)
{
    XB_COV(8626);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_358B00: ;
    /* 358B00: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 358B03: mov ecx, dword ptr [0x36012c] */
    ecx = U32(0x0036012Cu, 0);
    /* 358B09: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 358B0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358B10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358B11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358B12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358B13: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 358B17: mov ecx, dword ptr [0x3600c4] */
    ecx = U32(0x003600C4u, 0);
    /* 358B1D: add edx, 0xf00 */
    edx = lf_add(&fl, edx, 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 358B23: mov esi, 0xc0a10 */
    esi = 0xC0A10u;
    /* 358B28: mov edi, 0xc03a8 */
    edi = 0xC03A8u;
    /* 358B2D: mov ebp, 0x403b4 */
    ebp = 0x403B4u;
L_358B32: ;
    /* 358B32: mov ebx, ecx */
    ebx = ecx;
    /* 358B34: shr ebx, 0x10 */
    ebx = lf_shr(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 358B37: and ebx, 0xff */
    ebx = lf_logic(&fl, ebx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 358B3D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 358B3F: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 358B43: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 358B47: jge 0x358b4f */
    if (CC_GE(fl)) goto L_358B4F;
    /* 358B49: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_358B4F: ;
    /* 358B4F: mov ebx, ecx */
    ebx = ecx;
    /* 358B51: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 358B54: and ebx, 0xff */
    ebx = lf_logic(&fl, ebx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 358B5A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 358B5C: fmul dword ptr [0x3b1a6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 358B62: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 358B66: fild dword ptr [esp + 0x14] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 358B6A: jge 0x358b72 */
    if (CC_GE(fl)) goto L_358B72;
    /* 358B6C: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_358B72: ;
    /* 358B72: fmul dword ptr [0x3b1a6c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 358B78: and ecx, 0xff */
    ecx = lf_logic(&fl, ecx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 358B7E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358B80: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 358B84: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358B88: fild dword ptr [esp + 0x10] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 358B8C: jge 0x358b94 */
    if (CC_GE(fl)) goto L_358B94;
    /* 358B8E: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_358B94: ;
    /* 358B94: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 358B98: test bl, 0xc */
    (void)lf_logic(&fl, LO8(ebx) & 0xCu, 0xFFu, 0x80u);
    /* 358B9B: fmul dword ptr [0x3b1a6c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 358BA1: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358BA5: je 0x358bca */
    if (CC_E(fl)) goto L_358BCA;
    /* 358BA7: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 358BAB: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358BAF: fld dword ptr [edx + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x30u), 0)));
    /* 358BB2: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 358BB6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 358BBA: fld dword ptr [edx + 0x34] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x34u), 0)));
    /* 358BBD: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 358BC1: mov ecx, dword ptr [edx + 0x38] */
    ecx = U32((edx + 0x38u), 0);
    /* 358BC4: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 358BC8: jmp 0x358c2d */
    goto L_358C2D;
L_358BCA: ;
    /* 358BCA: test bl, 3 */
    (void)lf_logic(&fl, LO8(ebx) & 0x3u, 0xFFu, 0x80u);
    /* 358BCD: fmul dword ptr [edx + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x10u), 0))));
    /* 358BD0: je 0x358bfa */
    if (CC_E(fl)) goto L_358BFA;
    /* 358BD2: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 358BD6: mov dword ptr [esp + 0x18], 0x3f800000 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x3F800000u);
    /* 358BDE: fmul dword ptr [edx + 0x14] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x14u), 0))));
    /* 358BE1: mov dword ptr [esp + 0x1c], 0x3f800000 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x3F800000u);
    /* 358BE9: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 358BED: mov dword ptr [esp + 0x20], 0x3f800000 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x3F800000u);
    /* 358BF5: fmul dword ptr [edx + 0x18] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x18u), 0))));
    /* 358BF8: jmp 0x358c29 */
    goto L_358C29;
L_358BFA: ;
    /* 358BFA: fadd dword ptr [edx + 0x30] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0x30u), 0))));
    /* 358BFD: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 358C01: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 358C09: fmul dword ptr [edx + 0x14] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x14u), 0))));
    /* 358C0C: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 358C14: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 358C1C: fadd dword ptr [edx + 0x34] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((edx + 0x34u), 0))));
    /* 358C1F: fld dword ptr [esp + 0x10] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 358C23: fmul dword ptr [edx + 0x18] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0x18u), 0))));
    /* 358C26: fadd dword ptr [edx + 0x38] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((edx + 0x38u), 0))));
L_358C29: ;
    /* 358C29: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[2]));
L_358C2D: ;
    /* 358C2D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 358C31: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 358C33: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 358C36: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358C39: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 358C3D: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 358C40: fstp dword ptr [eax + 8] */
    U32((eax + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 358C43: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 358C47: mov dword ptr [eax + 0x18], ecx */
    U32((eax + 0x18u), 0) = (uint32_t)(ecx);
    /* 358C4A: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 358C4E: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 358C50: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 358C53: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 358C56: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 358C5A: mov dword ptr [eax + 0x20], ebp */
    U32((eax + 0x20u), 0) = (uint32_t)(ebp);
    /* 358C5D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 358C60: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 358C63: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 358C66: mov edx, ecx */
    edx = ecx;
    /* 358C68: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 358C69: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 358C6B: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 358C6F: je 0x358c9e */
    if (CC_E(fl)) goto L_358C9E;
    /* 358C71: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 358C77: mov ecx, dword ptr [0x3600c0] */
    ecx = U32(0x003600C0u, 0);
    /* 358C7D: shr ebx, 8 */
    ebx = lf_shr(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 358C80: mov dword ptr [esp + 0x2c], ebx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 358C84: add edx, 0xf44 */
    edx = lf_add(&fl, edx, 0xF44u, 0xFFFFFFFFu, 0x80000000u);
    /* 358C8A: mov esi, 0xc17a0 */
    esi = 0xC17A0u;
    /* 358C8F: mov edi, 0xc17b0 */
    edi = 0xC17B0u;
    /* 358C94: mov ebp, 0x417ac */
    ebp = 0x417ACu;
    /* 358C99: jmp 0x358b32 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_358B32; }
L_358C9E: ;
    /* 358C9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 358C9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 358CA0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 358CA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 358CA2: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 358CA5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
