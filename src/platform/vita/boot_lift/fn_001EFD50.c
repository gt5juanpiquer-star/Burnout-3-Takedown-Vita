/* 0x001EFD50 — elevado automáticamente de 330 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001ED970(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001EFD50(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(4806);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 384 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EFD50: ;
    /* 1EFD50: sub esp, 0x118 */
    esp = lf_sub(&fl, esp, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFD56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFD57: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFD58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFD59: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFD5B: call 0x1ed970 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001ED970)(P_U32(esp, 0));
    /* 1EFD60: mov ecx, eax */
    ecx = eax;
    /* 1EFD62: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EFD64: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1EFD68: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1EFD6B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFD71: subss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xCu), 0);
    /* 1EFD76: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1EFD79: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1EFD7F: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1EFD83: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFD89: subss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xCu), 0);
    /* 1EFD8E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1EFD94: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1EFD98: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFD9E: subss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xCu), 0);
    /* 1EFDA3: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1EFDA9: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFDAE: mov edx, eax */
    edx = eax;
    /* 1EFDB0: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 1EFDB2: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1EFDB6: addss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0xCu), 0);
    /* 1EFDBC: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1EFDBF: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EFDC2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1EFDC8: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFDCD: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1EFDD1: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* 1EFDD7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1EFDDD: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFDE2: mov eax, dword ptr [esp + 0x128] */
    eax = P_U32((esp + 0x128u), 0);
    /* 1EFDE9: mov esi, dword ptr [eax + 0x1c] */
    esi = U32((eax + 0x1Cu), 0);
    /* 1EFDEC: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1EFDF0: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 1EFDF6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFDF9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1EFDFF: nop  */
L_1EFE00: ;
    /* 1EFE00: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EFE02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFE04: jge 0x1efe60 */
    if (CC_GE(fl)) goto L_1EFE60;
    /* 1EFE06: mov ecx, dword ptr [0x41b690] */
    ecx = U32(0x0041B690u, 0);
    /* 1EFE0C: mov edx, dword ptr [ecx + 0x759660] */
    edx = U32((ecx + 0x759660u), 0);
    /* 1EFE12: push 0x30507 */
    esp -= 4;
    P_U32(esp, 0) = 0x30507u;
    /* 1EFE17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFE18: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EFE1E: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 1EFE21: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 1EFE24: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 1EFE27: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
    /* 1EFE2A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1EFE2C: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1EFE2F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EFE31: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1EFE34: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1EFE36: mov esi, dword ptr [ebx + 0x64] */
    esi = U32((ebx + 0x64u), 0);
    /* 1EFE39: lea ecx, [ebx + 0x64] */
    ecx = (ebx + 0x64u);
    /* 1EFE3C: lea edx, [eax + 0xc] */
    edx = (eax + 0xCu);
    /* 1EFE3F: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1EFE41: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1EFE44: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1EFE46: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1EFE49: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFE4C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_1EFE4E: ;
    /* 1EFE4E: mov esi, dword ptr [esp + edi*4 + 0x20] */
    esi = U32((esp + edi * 4 + 0x20u), 0);
    /* 1EFE52: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1EFE53: ;
    /* 1EFE53: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFE55: jge 0x1efe00 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1EFE00; }
    /* 1EFE57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EFE58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EFE59: add esp, 0x118 */
    esp = lf_add(&fl, esp, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFE5F: ret  */
    goto Lret;
L_1EFE60: ;
    /* 1EFE60: movss xmm0, dword ptr [esi + 0x10] */
    xm0.u[0] = U32((esi + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFE65: comiss xmm0, dword ptr [esp + eax + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((esp + eax + 0x14u), 0));
    /* 1EFE6A: mov ecx, esi */
    ecx = esi;
    /* 1EFE6C: jbe 0x1efe89 */
    if (CC_BE(fl)) goto L_1EFE89;
    /* 1EFE6E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EFE70: movss xmm0, dword ptr [esp + edx + 8] */
    xm0.u[0] = U32((esp + edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFE76: comiss xmm0, dword ptr [ecx + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x14u), 0));
    /* 1EFE7A: mov esi, dword ptr [esi + 8] */
    esi = U32((esi + 0x8u), 0);
    /* 1EFE7D: jbe 0x1efe53 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1EFE53; }
    /* 1EFE7F: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1EFE82: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EFE83: mov dword ptr [esp + edi*4 + 0x20], eax */
    U32((esp + edi * 4 + 0x20u), 0) = (uint32_t)(eax);
    /* 1EFE87: jmp 0x1efe53 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EFE53; }
L_1EFE89: ;
    /* 1EFE89: movss xmm0, dword ptr [esp + eax + 8] */
    xm0.u[0] = U32((esp + eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1EFE8F: comiss xmm0, dword ptr [esi + 0x14] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x14u), 0));
    /* 1EFE93: jbe 0x1efe4e */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1EFE4E; }
    /* 1EFE95: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 1EFE98: jmp 0x1efe53 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EFE53; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
