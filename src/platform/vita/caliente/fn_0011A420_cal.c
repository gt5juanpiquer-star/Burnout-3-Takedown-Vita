/* 0x0011A420 — elevado automáticamente de 776 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_0011A420_elev(uint32_t eax, uint32_t edi, uint32_t ebx, uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 272 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_11A420: ;
    /* 11A420: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11A421: mov ebp, esp */
    ebp = esp;
    /* 11A423: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A426: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 11A429: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11A42A: mov esi, eax */
    esi = eax;
    /* 11A42C: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11A42D: call 0x109640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00109640)(U32(esp, 0));
    esp += 4;
    /* 11A432: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 11A435: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 11A438: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 11A43D: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 11A441: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 11A446: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 11A44A: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 11A44F: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 11A453: mov dword ptr [esi + 0x220], eax */
    U32((esi + 0x220u), 0) = (uint32_t)(eax);
    /* 11A459: mov eax, edi */
    eax = edi;
    /* 11A45B: mov edx, esi */
    edx = esi;
    /* 11A45D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 11A462: mov dword ptr [esi + 0x204], edi */
    U32((esi + 0x204u), 0) = (uint32_t)(edi);
    /* 11A468: call 0x10a810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010A810)(edx, eax);
    /* 11A46D: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A473: movss dword ptr [edi + 0xc], xmm0 */
    U32((edi + 0xCu), 0) = xm0.u[0];
    /* 11A478: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A47E: movss dword ptr [edi + 0x1c], xmm0 */
    U32((edi + 0x1Cu), 0) = xm0.u[0];
    /* 11A483: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A489: movss dword ptr [edi + 0x2c], xmm0 */
    U32((edi + 0x2Cu), 0) = xm0.u[0];
    /* 11A48E: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A494: movss dword ptr [edi + 0x3c], xmm0 */
    U32((edi + 0x3Cu), 0) = xm0.u[0];
    /* 11A499: lea eax, [esi + 0x570] */
    eax = (esi + 0x570u);
    /* 11A49F: mov dword ptr [esi + 0x208], eax */
    U32((esi + 0x208u), 0) = (uint32_t)(eax);
    /* 11A4A5: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 11A4A8: movaps xmmword ptr [esi + 0x1d0], xmm0 */
    lf_store_ps((esi + 0x1D0u), &xm0);
    /* 11A4AF: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 11A4B3: movaps xmmword ptr [esi + 0x1e0], xmm0 */
    lf_store_ps((esi + 0x1E0u), &xm0);
    /* 11A4BA: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 11A4BD: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 11A4C0: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 11A4C3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11A4C6: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11A4CA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11A4CE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11A4D1: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11A4D5: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11A4D9: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 11A4DE: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 11A4E2: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11A4E8: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 11A4ED: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 11A4F1: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11A4F5: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A4FB: movss dword ptr [esi + 0x1cc], xmm0 */
    U32((esi + 0x1CCu), 0) = xm0.u[0];
    /* 11A503: lea ecx, [eax + 0x40] */
    ecx = (eax + 0x40u);
    /* 11A506: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 11A509: lea ecx, [eax + 0x1c] */
    ecx = (eax + 0x1Cu);
    /* 11A50C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 11A50E: lea ecx, [eax + 0x100] */
    ecx = (eax + 0x100u);
    /* 11A514: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 11A517: lea ecx, [eax + 0x180] */
    ecx = (eax + 0x180u);
    /* 11A51D: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 11A520: lea ecx, [eax + 0x1a4] */
    ecx = (eax + 0x1A4u);
    /* 11A526: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 11A529: mov ecx, ebx */
    ecx = ebx;
    /* 11A52B: mov byte ptr [esi + 0x20c], 1 */
    U8((esi + 0x20Cu), 0) = (uint8_t)(0x1u);
    /* 11A532: call 0x156850 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00156850)(eax, ecx, edx);
    /* 11A537: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A53F: movss xmm1, dword ptr [esi + 0x1d0] */
    xm1.u[0] = U32((esi + 0x1D0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11A547: subss xmm1, dword ptr [esi + 0x1e0] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x1E0u), 0);
    /* 11A54F: movss dword ptr [esp + 4], xmm0 */
    U32((esp + 0x4u), 0) = xm0.u[0];
    /* 11A555: movss xmm0, dword ptr [esi + 0x1d8] */
    xm0.u[0] = U32((esi + 0x1D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A55D: subss xmm0, dword ptr [esi + 0x1e8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x1E8u), 0);
    /* 11A565: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 11A569: mulss xmm0, dword ptr [0x3a2cec] */
    xm0.f[0] = xm0.f[0] * F32(0x003A2CECu, 0);
    /* 11A571: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 11A577: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A57D: maxss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x4u), 0));
    /* 11A583: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 11A589: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A58F: mov eax, esi */
    eax = esi;
    /* 11A591: movss dword ptr [esi + 0x1f0], xmm0 */
    U32((esi + 0x1F0u), 0) = xm0.u[0];
    /* 11A599: call 0x109f80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00109F80)(eax);
    /* 11A59E: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A5A6: addss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] + F32(0x003A82F4u, 0);
    /* 11A5AE: lea eax, [esi + 0x230] */
    eax = (esi + 0x230u);
    /* 11A5B4: movss dword ptr [esi + 0x224], xmm0 */
    U32((esi + 0x224u), 0) = xm0.u[0];
    /* 11A5BC: mov dword ptr [eax], 0xffffffff */
    U32((eax), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 11A5C2: mov dword ptr [esi + 0x200], eax */
    U32((esi + 0x200u), 0) = (uint32_t)(eax);
    /* 11A5C8: lea edx, [eax + 0x10] */
    edx = (eax + 0x10u);
    /* 11A5CB: lea ecx, [eax + 0x310] */
    ecx = (eax + 0x310u);
    /* 11A5D1: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 11A5D4: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 11A5DA: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 11A5DD: mov eax, dword ptr [0x64b098] */
    eax = U32(0x0064B098u, 0);
    /* 11A5E2: movsx edx, word ptr [0x64b09a] */
    edx = SX16(U16(0x0064B09Au, 0));
    /* 11A5E9: mov ecx, dword ptr [0x64b09c] */
    ecx = U32(0x0064B09Cu, 0);
    /* 11A5EF: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A5F2: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A5F4: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A5F6: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A5F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A5FA: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 11A5FE: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 11A603: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((esp + 0xCu), 0));
    /* 11A607: jge 0x11a60f */
    if (CC_GE(fl)) goto L_11A60F;
    /* 11A609: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_11A60F: ;
    /* 11A60F: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 11A615: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 11A61B: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A61E: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A621: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A623: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A625: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 11A62B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A62D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A62F: fstp dword ptr [esp + 0x10] */
    U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11A633: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 11A637: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((esp + 0xCu), 0));
    /* 11A63B: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 11A640: jge 0x11a648 */
    if (CC_GE(fl)) goto L_11A648;
    /* 11A642: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_11A648: ;
    /* 11A648: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 11A64E: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 11A654: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A657: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A65A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A65C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A65E: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 11A664: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A666: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A668: fstp dword ptr [esp + 0x14] */
    U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11A66C: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 11A670: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((esp + 0xCu), 0));
    /* 11A674: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 11A679: jge 0x11a681 */
    if (CC_GE(fl)) goto L_11A681;
    /* 11A67B: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_11A681: ;
    /* 11A681: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 11A687: mov edx, dword ptr [0x64b098] */
    edx = U32(0x0064B098u, 0);
    /* 11A68D: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A690: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 11A693: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A695: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11A697: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 11A69D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A69F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11A6A1: fstp dword ptr [esp + 0x18] */
    U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11A6A5: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 11A6A9: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)U32((esp + 0xCu), 0));
    /* 11A6AD: mov dword ptr [0x64b098], eax */
    U32(0x0064B098u, 0) = (uint32_t)(eax);
    /* 11A6B2: mov dword ptr [0x64b09c], ecx */
    U32(0x0064B09Cu, 0) = (uint32_t)(ecx);
    /* 11A6B8: jge 0x11a6c0 */
    if (CC_GE(fl)) goto L_11A6C0;
    /* 11A6BA: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_11A6C0: ;
    /* 11A6C0: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 11A6C6: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
    /* 11A6CB: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 11A6CF: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 11A6D5: fmul dword ptr [0x3b1a54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A54u, 0))));
    /* 11A6DB: fstp dword ptr [esp + 0xc] */
    U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11A6DF: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A6E3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11A6E7: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11A6EA: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 11A6EE: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 11A6F3: call 0x100080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00100080)(esi, eax);
    /* 11A6F8: movss xmm0, dword ptr [esi + 0x1d4] */
    xm0.u[0] = U32((esi + 0x1D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11A700: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11A703: subss xmm1, dword ptr [esi + 0x1e4] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x1E4u), 0);
    /* 11A70B: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 11A713: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 11A717: movss dword ptr [esi + 0x1f4], xmm0 */
    U32((esi + 0x1F4u), 0) = xm0.u[0];
    /* 11A71F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 11A721: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11A722: mov esp, ebp */
    esp = ebp;
    /* 11A724: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11A725: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0011A420_nat(uint32_t o, uint32_t m, uint32_t b, uint32_t a);
void fn_0011A420(uint32_t o, uint32_t m, uint32_t b, uint32_t a) { if (xk_elev_cal(0x0011A420U)) { fn_0011A420_elev((uint32_t)o, (uint32_t)m, (uint32_t)b, (uint32_t)a); return; } fn_0011A420_nat(o, m, b, a); }
