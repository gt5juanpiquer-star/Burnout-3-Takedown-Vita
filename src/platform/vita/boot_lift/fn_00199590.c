/* 0x00199590 — elevado automáticamente de 243 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_00199590(uint32_t eax)
{
    XB_COV(3717);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_199590: ;
    /* 199590: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 199598: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 199599: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19959A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19959B: lea ecx, [eax + 0x14] */
    ecx = (eax + 0x14u);
    /* 19959E: mov esi, 6 */
    esi = 0x6u;
    /* 1995A3: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1995A5: ;
    /* 1995A5: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1995A8: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1995AC: lea ebx, [ecx + 8] */
    ebx = (ecx + 0x8u);
    /* 1995AF: mov edi, 0xbf800000 */
    edi = 0xBF800000u;
    /* 1995B4: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 1995B6: mov dword ptr [ebx + 4], edi */
    U32((ebx + 0x4u), 0) = (uint32_t)(edi);
    /* 1995B9: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 1995BC: mov dword ptr [ebx + 0xc], edi */
    U32((ebx + 0xCu), 0) = (uint32_t)(edi);
    /* 1995BF: mov dword ptr [ebx + 0x10], edi */
    U32((ebx + 0x10u), 0) = (uint32_t)(edi);
    /* 1995C2: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1995C5: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1995C6: mov dword ptr [ebx + 0x14], edi */
    U32((ebx + 0x14u), 0) = (uint32_t)(edi);
    /* 1995C9: jne 0x1995a5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1995A5; }
    /* 1995CB: mov dword ptr [eax + 0xd4], edx */
    U32((eax + 0xD4u), 0) = (uint32_t)(edx);
    /* 1995D1: movss dword ptr [eax + 0xd8], xmm0 */
    U32((eax + 0xD8u), 0) = xm0.u[0];
    /* 1995D9: movss dword ptr [eax + 0xdc], xmm0 */
    U32((eax + 0xDCu), 0) = xm0.u[0];
    /* 1995E1: mov dword ptr [eax + 0xe0], 7 */
    U32((eax + 0xE0u), 0) = (uint32_t)(0x7u);
    /* 1995EB: mov dword ptr [eax + 0xe4], edx */
    U32((eax + 0xE4u), 0) = (uint32_t)(edx);
    /* 1995F1: mov dword ptr [eax + 0xe8], edx */
    U32((eax + 0xE8u), 0) = (uint32_t)(edx);
    /* 1995F7: mov byte ptr [eax + 0xec], dl */
    U8((eax + 0xECu), 0) = (uint8_t)(LO8(edx));
    /* 1995FD: mov dword ptr [eax + 0xf0], edx */
    U32((eax + 0xF0u), 0) = (uint32_t)(edx);
    /* 199603: movss dword ptr [eax + 0xf4], xmm0 */
    U32((eax + 0xF4u), 0) = xm0.u[0];
    /* 19960B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 19960D: mov byte ptr [eax + 4], dl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(edx));
    /* 199610: mov byte ptr [eax + 5], dl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(edx));
    /* 199613: mov byte ptr [eax + 6], dl */
    U8((eax + 0x6u), 0) = (uint8_t)(LO8(edx));
    /* 199616: mov byte ptr [eax + 7], dl */
    U8((eax + 0x7u), 0) = (uint8_t)(LO8(edx));
    /* 199619: mov byte ptr [eax + 9], dl */
    U8((eax + 0x9u), 0) = (uint8_t)(LO8(edx));
    /* 19961C: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 19961F: movss dword ptr [eax + 0x110], xmm0 */
    U32((eax + 0x110u), 0) = xm0.u[0];
    /* 199627: mov dword ptr [eax + 0x114], edx */
    U32((eax + 0x114u), 0) = (uint32_t)(edx);
    /* 19962D: movss dword ptr [eax + 0x118], xmm0 */
    U32((eax + 0x118u), 0) = xm0.u[0];
    /* 199635: mov dword ptr [eax + 0x11c], edx */
    U32((eax + 0x11Cu), 0) = (uint32_t)(edx);
    /* 19963B: movss dword ptr [eax + 0x120], xmm0 */
    U32((eax + 0x120u), 0) = xm0.u[0];
    /* 199643: mov dword ptr [eax + 0x124], edx */
    U32((eax + 0x124u), 0) = (uint32_t)(edx);
    /* 199649: mov dword ptr [eax + 0x128], edx */
    U32((eax + 0x128u), 0) = (uint32_t)(edx);
    /* 19964F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 199650: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 199651: movss dword ptr [eax + 0xf8], xmm0 */
    U32((eax + 0xF8u), 0) = xm0.u[0];
    /* 199659: movss dword ptr [eax + 0xfc], xmm0 */
    U32((eax + 0xFCu), 0) = xm0.u[0];
    /* 199661: movss dword ptr [eax + 0x100], xmm0 */
    U32((eax + 0x100u), 0) = xm0.u[0];
    /* 199669: movss dword ptr [eax + 0x104], xmm0 */
    U32((eax + 0x104u), 0) = xm0.u[0];
    /* 199671: movss dword ptr [eax + 0x108], xmm0 */
    U32((eax + 0x108u), 0) = xm0.u[0];
    /* 199679: movss dword ptr [eax + 0x10c], xmm0 */
    U32((eax + 0x10Cu), 0) = xm0.u[0];
    /* 199681: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 199682: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
