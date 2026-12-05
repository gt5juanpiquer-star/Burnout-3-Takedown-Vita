/* 0x0022A850 — elevado automáticamente de 437 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0022B6E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022A850(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6123);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_22A850: ;
    /* 22A850: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A853: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 22A857: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A858: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A859: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A85A: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 22A85E: mov ebx, dword ptr [esi + 0x28] */
    ebx = U32((esi + 0x28u), 0);
    /* 22A861: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 22A864: fld dword ptr [esi + ebx*4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ebx * 4), 0)));
    /* 22A867: mov ebp, dword ptr [esi + 0x2c] */
    ebp = U32((esi + 0x2Cu), 0);
    /* 22A86A: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A86E: fld dword ptr [esi + ebx*4 + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((esi + ebx * 4 + 0x10u), 0)));
    /* 22A872: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 22A875: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A876: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A87A: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 22A87E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A87F: push 0xa1 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1u;
    /* 22A884: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 22A888: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 22A88C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A88D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A88E: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 22A896: sub ebp, 0x96 */
    ebp = lf_sub(&fl, ebp, 0x96u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A89C: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 22A8A0: mov dword ptr [esp + 0x3c], 0x3f800000 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x3F800000u);
    /* 22A8A8: mov dword ptr [esp + 0x20], 0x3e23d70a */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x3E23D70Au);
    /* 22A8B0: call 0x22b6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B6E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22A8B5: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 22A8B9: fld dword ptr [esp + 0x2c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0)));
    /* 22A8BD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A8C0: fld dword ptr [esp + 0x20] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22A8C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A8C6: fld dword ptr [esp + 0x24] */
    fp[3] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 22A8CA: lea ebx, [ebx] */
    ebx = (ebx);
L_22A8D0: ;
    /* 22A8D0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22A8D1: and ebx, 0x80000003 */
    ebx = lf_logic(&fl, ebx & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A8D7: jns 0x22a8de */
    if (CC_NS(fl)) goto L_22A8DE;
    /* 22A8D9: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22A8DA: or ebx, 0xfffffffc */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22A8DD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_22A8DE: ;
    /* 22A8DE: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22A8E0: fld dword ptr [edi] */
    fp[4] = x87_ld(xb_u2f(U32((edi), 0)));
    /* 22A8E2: fmul dword ptr [0x372e74] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32(0x00372E74u, 0))));
    /* 22A8E8: fld st(0) */
    fp[5] = fp[4];
    /* 22A8EA: fmul dword ptr [edi] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((edi), 0))));
    /* 22A8EC: fxch st(3) */
    { x87_t t = fp[5]; fp[5] = fp[2]; fp[2] = t; }
    /* 22A8EE: fmul dword ptr [0x372e70] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32(0x00372E70u, 0))));
    /* 22A8F4: faddp st(3) */
    fp[2] = x87_add(fp[2], fp[5]);
    /* 22A8F6: fmul dword ptr [edi + 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((edi + 0x4u), 0))));
    /* 22A8F9: fxch st(1) */
    { x87_t t = fp[4]; fp[4] = fp[3]; fp[3] = t; }
    /* 22A8FB: fmul dword ptr [0x372e70] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32(0x00372E70u, 0))));
    /* 22A901: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 22A903: fld st(2) */
    fp[4] = fp[1];
    /* 22A905: fmul st(1) */
    fp[4] = x87_mul(fp[4], fp[3]);
    /* 22A907: fld st(4) */
    fp[5] = fp[0];
    /* 22A909: fmul st(3) */
    fp[5] = x87_mul(fp[5], fp[2]);
    /* 22A90B: fsubp st(1) */
    fp[4] = x87_sub(fp[4], fp[5]);
    /* 22A90D: fabs  */
    fp[4] = fabs(fp[4]);
    /* 22A90F: fld st(3) */
    fp[5] = fp[1];
    /* 22A911: fmul st(3) */
    fp[5] = x87_mul(fp[5], fp[2]);
    /* 22A913: fxch st(4) */
    { x87_t t = fp[5]; fp[5] = fp[1]; fp[1] = t; }
    /* 22A915: fadd st(3) */
    fp[5] = x87_add(fp[5], fp[2]);
    /* 22A917: fsub dword ptr [esi + ebx*4] */
    fp[5] = x87_sub(fp[5], x87_ld(xb_u2f(U32((esi + ebx * 4), 0))));
    /* 22A91A: fxch st(4) */
    { x87_t t = fp[5]; fp[5] = fp[1]; fp[1] = t; }
    /* 22A91C: fxch st(5) */
    { x87_t t = fp[5]; fp[5] = fp[0]; fp[0] = t; }
    /* 22A91E: fadd st(2) */
    fp[5] = x87_add(fp[5], fp[3]);
    /* 22A920: fsub dword ptr [esi + ebx*4 + 0x10] */
    fp[5] = x87_sub(fp[5], x87_ld(xb_u2f(U32((esi + ebx * 4 + 0x10u), 0))));
    /* 22A924: fxch st(5) */
    { x87_t t = fp[5]; fp[5] = fp[0]; fp[0] = t; }
    /* 22A926: fld st(3) */
    fp[6] = fp[2];
    /* 22A928: fstp dword ptr [esi + ebx*4] */
    U32((esi + ebx * 4), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 22A92B: fld st(2) */
    fp[6] = fp[3];
    /* 22A92D: fstp dword ptr [esi + ebx*4 + 0x10] */
    U32((esi + ebx * 4 + 0x10u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 22A931: jl 0x22a95f */
    if (CC_L(fl)) goto L_22A95F;
    /* 22A933: fld st(1) */
    fp[6] = fp[4];
    /* 22A935: fmul dword ptr [esp + 0x2c] */
    fp[6] = x87_mul(fp[6], x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0))));
    /* 22A939: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 22A93D: fld dword ptr [esp + 0x10] */
    fp[6] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22A941: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 22A945: fmul st(1) */
    fp[6] = x87_mul(fp[6], fp[5]);
    /* 22A947: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[6]));
    /* 22A94B: cmp ecx, dword ptr [esp + 0x20] */
    (void)lf_sub(&fl, ecx, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 22A94F: jle 0x22a95f */
    if (CC_LE(fl)) goto L_22A95F;
    /* 22A951: fstp dword ptr [esp + 0x2c] */
    P_U32((esp + 0x2Cu), 0) = lf_f2u(x87_f32d(fp[5]));
    /* 22A955: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 22A959: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 22A95D: jmp 0x22a963 */
    goto L_22A963;
L_22A95F: ;
    /* 22A95F: fstp st(0) */
    /* 22A961: fstp st(0) */
L_22A963: ;
    /* 22A963: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A966: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A969: cmp eax, 0xa0 */
    (void)lf_sub(&fl, eax, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A96E: jl 0x22a8d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22A8D0; }
    /* 22A974: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 22A978: fstp st(0) */
    /* 22A97A: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 22A97E: fstp st(0) */
    /* 22A980: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 22A984: fstp dword ptr [esi + 0x20] */
    U32((esi + 0x20u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22A987: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22A988: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 22A98B: fstp dword ptr [esi + 0x24] */
    U32((esi + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A98E: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 22A991: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A992: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A994: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22A995: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A997: cmp ecx, 0x50 */
    (void)lf_sub(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A99A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22A99B: jle 0x22a9d6 */
    if (CC_LE(fl)) goto L_22A9D6;
    /* 22A99D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22A9A1: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 22A9A5: mov eax, 0xa0 */
    eax = 0xA0u;
    /* 22A9AA: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A9AC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22A9B0: fimul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ild((int32_t)P_U32((esp + 0x1Cu), 0)));
    /* 22A9B4: fmul dword ptr [0x372e6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00372E6Cu, 0))));
    /* 22A9BA: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A9BE: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22A9C2: fistp dword ptr [esp] */
    U32((esp), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22A9C5: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 22A9C8: cmp eax, 0x28 */
    (void)lf_sub(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A9CB: jle 0x22aa01 */
    if (CC_LE(fl)) goto L_22AA01;
    /* 22A9CD: mov eax, 0x28 */
    eax = 0x28u;
    /* 22A9D2: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A9D5: ret  */
    goto Lret;
L_22A9D6: ;
    /* 22A9D6: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 22A9D9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 22A9DD: fild dword ptr [esp + 0x1c] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x1Cu), 0));
    /* 22A9E1: fmul dword ptr [0x372e6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00372E6Cu, 0))));
    /* 22A9E7: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A9EB: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22A9EF: fistp dword ptr [esp] */
    U32((esp), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22A9F2: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 22A9F5: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A9F7: cmp eax, -0x28 */
    (void)lf_sub(&fl, eax, 0xFFFFFFD8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A9FA: jge 0x22aa01 */
    if (CC_GE(fl)) goto L_22AA01;
    /* 22A9FC: mov eax, 0xffffffd8 */
    eax = 0xFFFFFFD8u;
L_22AA01: ;
    /* 22AA01: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 22AA04: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
