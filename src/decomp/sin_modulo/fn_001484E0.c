// @difftest args=esi:ptr,s0:f32 ret=void calls=fn_00011640:eax|fn_001CA630:ecx,edx:ptr|fn_001CC7A0:eax,edi zonas=16 cases=1500 min=150 finitos=1 x87 mascara=fn_00011640.0:0,fn_001CC7A0.1:0
/* 0x001484E0 — elevado automáticamente de 598 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 598 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001484E0(uint32_t esi, float a_s0)
{
    XB_COV(572);
    XB_SIN_ENT("fn_001484E0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 288 - 8;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    /* 1484E0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1484E1: mov ebp, esp */
    ebp = esp;
    /* 1484E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1484E6: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 1484EC: test byte ptr [esi + 0x114], 8 */
    (void)lf_logic(&fl, U8((esi + 0x114u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1484F3: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1484F4: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1484F5: je 0x14872e */
    if (CC_E(fl)) goto L_14872E;
    /* 1484FB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1484FE: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 148506: mov ecx, dword ptr [esi + 0xd4] */
    ecx = U32((esi + 0xD4u), 0);
    /* 14850C: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 148512: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 148518: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 14851E: movss dword ptr [esp + 0x7c], xmm0 */
    U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 148524: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14852C: movss dword ptr [esp + 0x84], xmm0 */
    U32((esp + 0x84u), 0) = xm0.u[0];
    /* 148535: movss xmm0, dword ptr [esi + 0xb0] */
    xm0.u[0] = U32((esi + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14853D: lea edi, [esi + 0xb0] */
    edi = (esi + 0xB0u);
    /* 148543: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 148549: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14854E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 148550: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 148552: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 148558: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14855D: movss dword ptr [esp + 0x64], xmm1 */
    U32((esp + 0x64u), 0) = xm1.u[0];
    /* 148563: movss dword ptr [esp + 0x68], xmm1 */
    U32((esp + 0x68u), 0) = xm1.u[0];
    /* 148569: movss dword ptr [esp + 0x6c], xmm1 */
    U32((esp + 0x6Cu), 0) = xm1.u[0];
    /* 14856F: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 148577: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 14857D: movss xmm0, dword ptr [0x41002c] */
    xm0.u[0] = U32(0x0041002Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 148585: mov dword ptr [esp + 0x60], eax */
    U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 148589: movss dword ptr [esp + 0x70], xmm1 */
    U32((esp + 0x70u), 0) = xm1.u[0];
    /* 14858F: mov dword ptr [esp + 0x88], 0xffffffff */
    U32((esp + 0x88u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14859A: mov byte ptr [esp + 0x8c], al */
    U8((esp + 0x8Cu), 0) = (uint8_t)(LO8(eax));
    /* 1485A1: mov byte ptr [esp + 0x8d], al */
    U8((esp + 0x8Du), 0) = (uint8_t)(LO8(eax));
    /* 1485A8: mov byte ptr [esp + 0x8e], al */
    U8((esp + 0x8Eu), 0) = (uint8_t)(LO8(eax));
    /* 1485AF: movss dword ptr [esp + 0x80], xmm0 */
    U32((esp + 0x80u), 0) = xm0.u[0];
    /* 1485B8: je 0x14872e */
    if (CC_E(fl)) goto L_14872E;
    /* 1485BE: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1485C0: movss xmm0, dword ptr [ebx + 0xc4] */
    xm0.u[0] = U32((ebx + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1485C8: mov ecx, edi */
    ecx = edi;
    /* 1485CA: mov edx, 0x40bc00 */
    edx = 0x40BC00u;
    /* 1485CF: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1485D5: call 0x1ca630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CA630)(ecx, edx);
    /* 1485DA: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1485DD: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* 1485E0: lea ecx, [eax + 0x30] */
    ecx = (eax + 0x30u);
    /* 1485E3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1485E5: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1485E9: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1485EC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1485F2: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1485F5: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1485FB: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1485FF: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 148605: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 14860B: add eax, 0x3c */
    eax = lf_add(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14860E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 148610: mov dword ptr [esp + 0x1c], ecx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 148614: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14861A: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 14861D: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 148623: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 148627: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14862D: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 148630: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 148636: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 14863A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 148640: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 148646: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 14864A: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 148650: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 148656: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 14865B: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 14865E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 148662: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 148667: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 14866C: fld dword ptr [esi + 0xf0] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xF0u), 0)));
    /* 148672: movaps xmm1, xmmword ptr [ebx + 0x90] */
    lf_load_ps(&xm1, (ebx + 0x90u));
    /* 148679: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 14867D: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 148681: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 148685: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 148688: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 14868D: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 148690: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 148693: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 148698: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 14869B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 14869E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1486A2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1486A5: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1486A9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1486AD: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1486B1: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1486B5: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1486B9: fsub dword ptr [esp + 0x10] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esp + 0x10u), 0))));
    /* 1486BD: mov eax, dword ptr [esi + 0xd4] */
    eax = U32((esi + 0xD4u), 0);
    /* 1486C3: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1486C6: fdivr dword ptr [esi + 0xf0] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32((esi + 0xF0u), 0))), fp[0]);
    /* 1486CC: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 1486CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1486D1: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 1486D4: jge 0x1486dc */
    if (CC_GE(fl)) goto L_1486DC;
    /* 1486D6: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_1486DC:
    /* 1486DC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1486E2: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 1486E4: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 1486EA: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1486F0: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1486F6: fmul dword ptr [esi + 0xec] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0xECu), 0))));
    /* 1486FC: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 148702: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 148708: movss dword ptr [esp + 0x5c], xmm0 */
    U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 14870E: fstp dword ptr [esp + 0x6c] */
    U32((esp + 0x6Cu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 148712: movss xmm0, dword ptr [esi + 0xe8] */
    xm0.u[0] = U32((esi + 0xE8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14871A: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* 14871F: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* 148723: movss dword ptr [esp + 0x64], xmm0 */
    U32((esp + 0x64u), 0) = xm0.u[0];
    /* 148729: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CC7A0)(eax, edi);
L_14872E:
    /* 14872E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14872F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 148730: mov esp, ebp */
    esp = ebp;
    /* 148732: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 148733: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
