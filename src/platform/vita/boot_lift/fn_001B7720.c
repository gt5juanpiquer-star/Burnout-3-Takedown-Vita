/* 0x001B7720 — elevado automáticamente de 105 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B7720(uint32_t edi)
{
    XB_COV(3872);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1B7720: ;
    /* 1B7720: mov eax, dword ptr [edi + 0x4ac] */
    eax = U32((edi + 0x4ACu), 0);
    /* 1B7726: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7727: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B7728: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B772A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B772C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B772E: jle 0x1b7780 */
    if (CC_LE(fl)) goto L_1B7780;
    /* 1B7730: lea eax, [edi + 0x34] */
    eax = (edi + 0x34u);
    /* 1B7733: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1B7736: ;
    /* 1B7736: mov ecx, dword ptr [eax + 0x240] */
    ecx = U32((eax + 0x240u), 0);
    /* 1B773C: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B773E: je 0x1b7758 */
    if (CC_E(fl)) goto L_1B7758;
    /* 1B7740: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
    /* 1B7742: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1B7745: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 1B7748: mov byte ptr [ecx + 1], 0xff */
    U8((ecx + 0x1u), 0) = (uint8_t)(0xFFu);
    /* 1B774C: mov word ptr [ecx + 0xc], 0xffff */
    U16((ecx + 0xCu), 0) = (uint16_t)(0xFFFFu);
    /* 1B7752: mov byte ptr [ecx + 3], dl */
    U8((ecx + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 1B7755: mov byte ptr [ecx + 2], bl */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(ebx));
L_1B7758: ;
    /* 1B7758: mov dword ptr [eax - 8], edx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 1B775B: mov dword ptr [eax - 4], edx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 1B775E: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1B7760: mov dword ptr [eax + 0x238], edx */
    U32((eax + 0x238u), 0) = (uint32_t)(edx);
    /* 1B7766: mov dword ptr [eax + 0x23c], edx */
    U32((eax + 0x23Cu), 0) = (uint32_t)(edx);
    /* 1B776C: mov dword ptr [eax + 0x240], ebx */
    U32((eax + 0x240u), 0) = (uint32_t)(ebx);
    /* 1B7772: mov ecx, dword ptr [edi + 0x4ac] */
    ecx = U32((edi + 0x4ACu), 0);
    /* 1B7778: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B7779: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B777C: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B777E: jl 0x1b7736 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B7736; }
L_1B7780: ;
    /* 1B7780: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B7781: mov dword ptr [edi + 0x4ac], ebx */
    U32((edi + 0x4ACu), 0) = (uint32_t)(ebx);
    /* 1B7787: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B7788: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
