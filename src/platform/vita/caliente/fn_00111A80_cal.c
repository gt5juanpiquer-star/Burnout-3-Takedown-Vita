/* 0x00111A80 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00111A80_elev(uint32_t a_s0, uint32_t a_s1)
{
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
    esp = lf_base + 96 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_111A80: ;
    /* 111A80: mov ecx, dword ptr [ebx + 0x16c] */
    ecx = U32((ebx + 0x16Cu), 0);
    /* 111A86: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111A87: mov esi, eax */
    esi = eax;
    /* 111A89: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 111A8B: sub ecx, 0x70 */
    ecx = lf_sub(&fl, ecx, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 111A8E: mov eax, 0x2aaaaaab */
    eax = 0x2AAAAAABu;
    /* 111A93: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 111A95: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 111A98: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111A99: mov edi, edx */
    edi = edx;
    /* 111A9B: shr edi, 0x1f */
    edi = lf_shr(&fl, edi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 111A9E: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111AA0: dec dword ptr [esi + 0x1cb70] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1CB70u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x1CB70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 111AA6: mov edx, esi */
    edx = esi;
    /* 111AA8: call 0x111fd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00111FD0)(edx, edi);
    /* 111AAD: mov dword ptr [ebx + 0x16c], 0 */
    U32((ebx + 0x16Cu), 0) = (uint32_t)(0x0u);
    /* 111AB7: mov eax, dword ptr [esi + 0x1cb70] */
    eax = U32((esi + 0x1CB70u), 0);
    /* 111ABD: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111ABF: je 0x111b40 */
    if (CC_E(fl)) goto L_111B40;
    /* 111AC1: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 111AC4: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111AC7: lea ecx, [eax + esi + 0x70] */
    ecx = (eax + esi + 0x70u);
    /* 111ACB: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 111ACE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111AD1: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111AD3: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 111AD5: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 111AD8: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 111ADA: mov dl, byte ptr [ecx + 1] */
    SET_LO8(edx, U8((ecx + 0x1u), 0));
    /* 111ADD: mov byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 111AE0: mov dl, byte ptr [ecx + 2] */
    SET_LO8(edx, U8((ecx + 0x2u), 0));
    /* 111AE3: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 111AE6: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 111AE9: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 111AEC: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 111AEF: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 111AF2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 111AF5: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 111AF8: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 111AFC: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 111B00: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 111B04: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 111B08: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 111B0A: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 111B0D: jne 0x111b1b */
    if (CC_NE(fl)) goto L_111B1B;
    /* 111B0F: mov ecx, dword ptr [esi + 0x7c] */
    ecx = U32((esi + 0x7Cu), 0);
    /* 111B12: mov dword ptr [ecx + 0x16c], eax */
    U32((ecx + 0x16Cu), 0) = (uint32_t)(eax);
    /* 111B18: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111B19: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111B1A: ret  */
    goto Lret;
L_111B1B: ;
    /* 111B1B: mov dl, byte ptr [0x5a3b09] */
    SET_LO8(edx, U8(0x005A3B09u, 0));
    /* 111B21: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 111B23: je 0x111b40 */
    if (CC_E(fl)) goto L_111B40;
    /* 111B25: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 111B28: jne 0x111b40 */
    if (CC_NE(fl)) goto L_111B40;
    /* 111B2A: mov edx, dword ptr [esi + 0x7c] */
    edx = U32((esi + 0x7Cu), 0);
    /* 111B2D: movzx ecx, byte ptr [edx + 0x2429] */
    ecx = U8((edx + 0x2429u), 0);
    /* 111B34: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 111B37: shl ecx, 7 */
    ecx = lf_shl(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 111B3A: mov dword ptr [ecx + 0x6264cc], eax */
    U32((ecx + 0x6264CCu), 0) = (uint32_t)(eax);
L_111B40: ;
    /* 111B40: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111B41: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111B42: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00111A80_nat(uint32_t g, uint32_t b);
void fn_00111A80(uint32_t g, uint32_t b) { if (xk_elev_cal(0x00111A80U)) { fn_00111A80_elev((uint32_t)g, (uint32_t)b); return; } fn_00111A80_nat(g, b); }
