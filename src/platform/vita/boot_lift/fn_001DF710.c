/* 0x001DF710 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwImageMakeMask [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DF710(uint32_t a_s0)
{
    XB_COV(4541);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DF710: ;
    /* 1DF710: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DF714: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1DF717: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF71A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF71B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF71C: je 0x1df785 */
    if (CC_E(fl)) goto L_1DF785;
    /* 1DF71E: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF721: je 0x1df785 */
    if (CC_E(fl)) goto L_1DF785;
    /* 1DF723: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF726: jne 0x1df782 */
    if (CC_NE(fl)) goto L_1DF782;
    /* 1DF728: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1DF72B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF72C: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 1DF72F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF730: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF732: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF734: jle 0x1df780 */
    if (CC_LE(fl)) goto L_1DF780;
    /* 1DF736: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1DF739: lea esp, [esp] */
    esp = (esp);
L_1DF740: ;
    /* 1DF740: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF742: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF744: jle 0x1df773 */
    if (CC_LE(fl)) goto L_1DF773;
    /* 1DF746: lea ecx, [ebx + 2] */
    ecx = (ebx + 0x2u);
    /* 1DF749: lea esp, [esp] */
    esp = (esp);
L_1DF750: ;
    /* 1DF750: movzx edi, byte ptr [ecx - 1] */
    edi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 1DF754: movzx edx, byte ptr [ecx - 2] */
    edx = U8((ecx + 0xFFFFFFFEu), 0);
    /* 1DF758: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF75A: cmovg edx, edi */
    if (CC_G(fl)) { edx = edi; }
    /* 1DF75D: movzx edi, byte ptr [ecx] */
    edi = U8((ecx), 0);
    /* 1DF760: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF762: cmovg edx, edi */
    if (CC_G(fl)) { edx = edi; }
    /* 1DF765: mov byte ptr [ecx + 1], dl */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 1DF768: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1DF76B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DF76C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF76F: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF771: jl 0x1df750 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1DF750; }
L_1DF773: ;
    /* 1DF773: mov edi, dword ptr [eax + 0x10] */
    edi = U32((eax + 0x10u), 0);
    /* 1DF776: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1DF779: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF77B: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DF77C: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF77E: jl 0x1df740 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1DF740; }
L_1DF780: ;
    /* 1DF780: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1DF781: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1DF782: ;
    /* 1DF782: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF783: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF784: ret  */
    goto Lret;
L_1DF785: ;
    /* 1DF785: mov edx, 1 */
    edx = 0x1u;
    /* 1DF78A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1DF78C: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 1DF78F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF791: jle 0x1df782 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_1DF782; }
    /* 1DF793: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF796: mov edi, edx */
    edi = edx;
    /* 1DF798: jmp 0x1df7a0 */
    goto L_1DF7A0;
L_1DF7A0: ;
    /* 1DF7A0: movzx esi, byte ptr [ecx - 1] */
    esi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 1DF7A4: movzx edx, byte ptr [ecx - 2] */
    edx = U8((ecx + 0xFFFFFFFEu), 0);
    /* 1DF7A8: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF7AA: cmovg edx, esi */
    if (CC_G(fl)) { edx = esi; }
    /* 1DF7AD: movzx esi, byte ptr [ecx] */
    esi = U8((ecx), 0);
    /* 1DF7B0: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF7B2: cmovg edx, esi */
    if (CC_G(fl)) { edx = esi; }
    /* 1DF7B5: mov byte ptr [ecx + 1], dl */
    U8((ecx + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 1DF7B8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF7BB: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DF7BC: jne 0x1df7a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DF7A0; }
    /* 1DF7BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF7BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF7C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
