/* 0x0018CA90 — elevado automáticamente de 209 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0018CA90(uint32_t ecx)
{
    XB_COV(3634);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_18CA90: ;
    /* 18CA90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CA91: mov ebx, ecx */
    ebx = ecx;
    /* 18CA93: mov ecx, dword ptr [ebx + 0x1924] */
    ecx = U32((ebx + 0x1924u), 0);
    /* 18CA99: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CA9B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CA9C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CA9D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18CA9F: jne 0x18cb05 */
    if (CC_NE(fl)) goto L_18CB05;
    /* 18CAA1: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 18CAA7: cmp ecx, 0x4d4650 */
    (void)lf_sub(&fl, ecx, 0x4D4650u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAAD: je 0x18cafd */
    if (CC_E(fl)) goto L_18CAFD;
    /* 18CAAF: cmp ecx, 0x4d43c8 */
    (void)lf_sub(&fl, ecx, 0x4D43C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAB5: je 0x18cafd */
    if (CC_E(fl)) goto L_18CAFD;
    /* 18CAB7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAB9: mov edi, 0x40e7d5 */
    edi = 0x40E7D5u;
    /* 18CABE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_18CAC0: ;
    /* 18CAC0: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 18CAC3: je 0x18cb2d */
    if (CC_E(fl)) goto L_18CB2D;
    /* 18CAC5: add esi, 0x1a0 */
    esi = lf_add(&fl, esi, 0x1A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CACB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18CACC: add edi, 0x1a0 */
    edi = lf_add(&fl, edi, 0x1A0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAD2: cmp esi, 0x340 */
    (void)lf_sub(&fl, esi, 0x340u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAD8: jb 0x18cac0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_18CAC0; }
    /* 18CADA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CADC: mov edi, 0x40eb15 */
    edi = 0x40EB15u;
    /* 18CAE1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_18CAE3: ;
    /* 18CAE3: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 18CAE6: je 0x18cb47 */
    if (CC_E(fl)) goto L_18CB47;
    /* 18CAE8: add esi, 0x168 */
    esi = lf_add(&fl, esi, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAEE: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 18CAEF: add edi, 0x168 */
    edi = lf_add(&fl, edi, 0x168u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAF5: cmp esi, 0x708 */
    (void)lf_sub(&fl, esi, 0x708u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CAFB: jb 0x18cae3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_18CAE3; }
L_18CAFD: ;
    /* 18CAFD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_18CAFF: ;
    /* 18CAFF: mov dword ptr [ebx + 0x1924], ecx */
    U32((ebx + 0x1924u), 0) = (uint32_t)(ecx);
L_18CB05: ;
    /* 18CB05: mov ecx, dword ptr [ebx + 0x1924] */
    ecx = U32((ebx + 0x1924u), 0);
    /* 18CB0B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18CB0D: je 0x18cb29 */
    if (CC_E(fl)) goto L_18CB29;
    /* 18CB0F: movsx edi, byte ptr [ebx + 0x19bc] */
    edi = SX8(U8((ebx + 0x19BCu), 0));
    /* 18CB16: mov edx, dword ptr [ebx + 0x1974] */
    edx = U32((ebx + 0x1974u), 0);
    /* 18CB1C: mov eax, dword ptr [ebx + 0x1970] */
    eax = U32((ebx + 0x1970u), 0);
    /* 18CB22: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 18CB24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CB25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CB26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18CB27: call dword ptr [esi] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((esi), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_18CB29: ;
    /* 18CB29: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CB2A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18CB2B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18CB2C: ret  */
    goto Lret;
L_18CB2D: ;
    /* 18CB2D: imul edx, edx, 0x1a0 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1A0u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CB33: lea ecx, [edx + 0x40e500] */
    ecx = (edx + 0x40E500u);
    /* 18CB39: mov byte ptr [ecx + 0x2d5], al */
    U8((ecx + 0x2D5u), 0) = (uint8_t)(LO8(eax));
    /* 18CB3F: add ecx, 0x210 */
    ecx = lf_add(&fl, ecx, 0x210u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CB45: jmp 0x18caff */
    XB_PUNTO();
    { XB_PUNTO(); goto L_18CAFF; }
L_18CB47: ;
    /* 18CB47: imul edx, edx, 0x168 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x168u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CB4D: lea ecx, [edx + 0x40e500] */
    ecx = (edx + 0x40E500u);
    /* 18CB53: mov byte ptr [ecx + 0x615], al */
    U8((ecx + 0x615u), 0) = (uint8_t)(LO8(eax));
    /* 18CB59: add ecx, 0x550 */
    ecx = lf_add(&fl, ecx, 0x550u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CB5F: jmp 0x18caff */
    XB_PUNTO();
    { XB_PUNTO(); goto L_18CAFF; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
