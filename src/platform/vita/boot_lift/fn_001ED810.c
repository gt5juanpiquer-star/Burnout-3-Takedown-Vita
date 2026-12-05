/* 0x001ED810 — elevado automáticamente de 341 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001ED810(uint32_t a_s0)
{
    XB_COV(4770);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1ED810: ;
    /* 1ED810: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1ED814: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED815: mov esi, dword ptr [eax + 0x18] */
    esi = U32((eax + 0x18u), 0);
    /* 1ED818: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED81A: je 0x1ed963 */
    if (CC_E(fl)) goto L_1ED963;
    /* 1ED820: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED821: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED822: mov bp, word ptr [eax + 0x52] */
    SET_LO16(ebp, U16((eax + 0x52u), 0));
    /* 1ED826: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ED827: mov di, word ptr [eax + 0x50] */
    SET_LO16(edi, U16((eax + 0x50u), 0));
    /* 1ED82B: cmp di, bp */
    (void)lf_sub(&fl, LO16(edi), LO16(ebp), 0xFFFFu, 0x8000u);
    /* 1ED82E: je 0x1ed8fe */
    if (CC_E(fl)) goto L_1ED8FE;
    /* 1ED834: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 1ED837: movsx ecx, di */
    ecx = SX16(LO16(edi));
    /* 1ED83A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED83C: jge 0x1ed8fe */
    if (CC_GE(fl)) goto L_1ED8FE;
    /* 1ED842: movsx edx, bp */
    edx = SX16(LO16(ebp));
    /* 1ED845: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED847: jge 0x1ed8fe */
    if (CC_GE(fl)) goto L_1ED8FE;
    /* 1ED84D: mov esi, dword ptr [esi + 0x5c] */
    esi = U32((esi + 0x5Cu), 0);
    /* 1ED850: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ED853: imul edx, edx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ED856: movss xmm0, dword ptr [eax + 0x5c] */
    xm0.u[0] = U32((eax + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ED85B: mulss xmm0, dword ptr [eax + 0x58] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x58u), 0);
    /* 1ED860: movss xmm1, dword ptr [edx + esi + 0x10] */
    xm1.u[0] = U32((edx + esi + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ED866: subss xmm1, dword ptr [ecx + esi + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((ecx + esi + 0x10u), 0);
    /* 1ED86C: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED86E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1ED872: addss xmm1, dword ptr [ecx + 0x10] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x10u), 0);
    /* 1ED877: movss dword ptr [eax + 0x28], xmm1 */
    U32((eax + 0x28u), 0) = xm1.u[0];
    /* 1ED87C: movss xmm1, dword ptr [edx + esi + 4] */
    xm1.u[0] = U32((edx + esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ED882: subss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x4u), 0);
    /* 1ED887: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED889: movss dword ptr [eax + 0x1c], xmm1 */
    U32((eax + 0x1Cu), 0) = xm1.u[0];
    /* 1ED88E: movss xmm1, dword ptr [edx + 8] */
    xm1.u[0] = U32((edx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ED893: subss xmm1, dword ptr [ecx + 8] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x8u), 0);
    /* 1ED898: movss xmm2, dword ptr [eax + 0x1c] */
    xm2.u[0] = U32((eax + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1ED89D: movss dword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0];
    /* 1ED8A2: movss xmm1, dword ptr [edx + 0xc] */
    xm1.u[0] = U32((edx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ED8A7: subss xmm1, dword ptr [ecx + 0xc] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0xCu), 0);
    /* 1ED8AC: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* 1ED8B1: movss xmm1, dword ptr [eax + 0x20] */
    xm1.u[0] = U32((eax + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1ED8B6: movss xmm3, dword ptr [eax + 0x24] */
    xm3.u[0] = U32((eax + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1ED8BB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1ED8BF: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1ED8C3: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1ED8C7: movss dword ptr [eax + 0x1c], xmm2 */
    U32((eax + 0x1Cu), 0) = xm2.u[0];
    /* 1ED8CC: movss dword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0];
    /* 1ED8D1: movss dword ptr [eax + 0x24], xmm3 */
    U32((eax + 0x24u), 0) = xm3.u[0];
    /* 1ED8D6: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ED8DB: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1ED8DF: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 1ED8E4: addss xmm1, dword ptr [ecx + 8] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x8u), 0);
    /* 1ED8E9: movss dword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0];
    /* 1ED8EE: movss xmm0, dword ptr [ecx + 0xc] */
    xm0.u[0] = U32((ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1ED8F3: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1ED8F7: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* 1ED8FC: jmp 0x1ed953 */
    goto L_1ED953;
L_1ED8FE: ;
    /* 1ED8FE: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 1ED901: movsx ecx, di */
    ecx = SX16(LO16(edi));
    /* 1ED904: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED906: jge 0x1ed934 */
    if (CC_GE(fl)) goto L_1ED934;
    /* 1ED908: movsx edi, bp */
    edi = SX16(LO16(ebp));
    /* 1ED90B: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED90D: jge 0x1ed934 */
    if (CC_GE(fl)) goto L_1ED934;
    /* 1ED90F: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 1ED912: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1ED915: lea ecx, [ecx + edx + 4] */
    ecx = (ecx + edx + 0x4u);
    /* 1ED919: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1ED91B: lea edx, [eax + 0x1c] */
    edx = (eax + 0x1Cu);
    /* 1ED91E: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1ED920: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1ED923: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1ED926: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 1ED929: mov dword ptr [edx + 8], esi */
    U32((edx + 0x8u), 0) = (uint32_t)(esi);
    /* 1ED92C: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 1ED92F: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 1ED932: jmp 0x1ed953 */
    goto L_1ED953;
L_1ED934: ;
    /* 1ED934: mov edx, dword ptr [esi + 0x5c] */
    edx = U32((esi + 0x5Cu), 0);
    /* 1ED937: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ED93A: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1ED93C: lea ecx, [eax + 0x1c] */
    ecx = (eax + 0x1Cu);
    /* 1ED93F: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1ED941: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 1ED944: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 1ED947: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 1ED94A: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 1ED94D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 1ED950: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
L_1ED953: ;
    /* 1ED953: and dword ptr [eax + 0x4c], 0xfffffffd */
    U32((eax + 0x4Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4Cu), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 1ED957: mov cl, byte ptr [eax + 3] */
    SET_LO8(ecx, U8((eax + 0x3u), 0));
    /* 1ED95A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ED95B: or cl, 1 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x1u, 0xFFu, 0x80u));
    /* 1ED95E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ED95F: mov byte ptr [eax + 3], cl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* 1ED962: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1ED963: ;
    /* 1ED963: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ED964: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
