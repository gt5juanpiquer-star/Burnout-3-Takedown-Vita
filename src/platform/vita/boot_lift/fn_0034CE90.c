/* 0x0034CE90 — elevado automáticamente de 255 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

int xk_d3d_nat_fn(uint32_t a);
void fn_0034CE90_nat(uint32_t out);
uint32_t fn_0034CE90(uint32_t a_s0)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034CE90U), 0)) { fn_0034CE90_nat(a_s0); return 0; }
    XB_COV(8429);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34CE90: ;
    /* 34CE90: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 34CE95: mov edx, dword ptr [eax + 0x1a18] */
    edx = U32((eax + 0x1A18u), 0);
    /* 34CE9B: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 34CE9E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CEA0: jne 0x34ceb4 */
    if (CC_NE(fl)) goto L_34CEB4;
    /* 34CEA2: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 34CEA5: shr ecx, 0x14 */
    ecx = lf_shr(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CEA8: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CEAB: mov edx, 1 */
    edx = 0x1u;
    /* 34CEB0: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34CEB2: jmp 0x34cebd */
    goto L_34CEBD;
L_34CEB4: ;
    /* 34CEB4: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CEBA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34CEBB: mov edx, ecx */
    edx = ecx;
L_34CEBD: ;
    /* 34CEBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CEBE: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 34CEC2: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 34CEC4: mov edx, dword ptr [eax + 0x1a18] */
    edx = U32((eax + 0x1A18u), 0);
    /* 34CECA: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 34CECD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CECF: jne 0x34cee2 */
    if (CC_NE(fl)) goto L_34CEE2;
    /* 34CED1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CED3: mov cl, byte ptr [edx + 0xf] */
    SET_LO8(ecx, U8((edx + 0xFu), 0));
    /* 34CED6: mov edx, 1 */
    edx = 0x1u;
    /* 34CEDB: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CEDE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34CEE0: jmp 0x34ceee */
    goto L_34CEEE;
L_34CEE2: ;
    /* 34CEE2: shr ecx, 0xc */
    ecx = lf_shr(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CEE5: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CEEB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34CEEC: mov edx, ecx */
    edx = ecx;
L_34CEEE: ;
    /* 34CEEE: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 34CEF1: mov edx, dword ptr [eax + 0x2448] */
    edx = U32((eax + 0x2448u), 0);
    /* 34CEF7: mov ecx, dword ptr [eax + 0x244c] */
    ecx = U32((eax + 0x244Cu), 0);
    /* 34CEFD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34CEFE: mov edi, edx */
    edi = edx;
    /* 34CF00: or edi, ecx */
    edi = lf_logic(&fl, edi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34CF03: je 0x34cf1f */
    if (CC_E(fl)) goto L_34CF1F;
    /* 34CF05: cmp edx, 0x1312d00 */
    (void)lf_sub(&fl, edx, 0x1312D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF0B: jne 0x34cf18 */
    if (CC_NE(fl)) goto L_34CF18;
    /* 34CF0D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF0F: jne 0x34cf18 */
    if (CC_NE(fl)) goto L_34CF18;
    /* 34CF11: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 34CF16: jmp 0x34cf35 */
    goto L_34CF35;
L_34CF18: ;
    /* 34CF18: mov ecx, 0x3c */
    ecx = 0x3Cu;
    /* 34CF1D: jmp 0x34cf35 */
    goto L_34CF35;
L_34CF1F: ;
    /* 34CF1F: mov ecx, dword ptr [eax + 0x1ddc] */
    ecx = U32((eax + 0x1DDCu), 0);
    /* 34CF25: and ecx, 0x400000 */
    ecx = lf_logic(&fl, ecx & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF2B: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF2D: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF2F: and ecx, 0xa */
    ecx = lf_logic(&fl, ecx & 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF32: add ecx, 0x32 */
    ecx = lf_add(&fl, ecx, 0x32u, 0xFFFFFFFFu, 0x80000000u);
L_34CF35: ;
    /* 34CF35: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 34CF38: mov ecx, dword ptr [eax + 0x1ddc] */
    ecx = U32((eax + 0x1DDCu), 0);
    /* 34CF3E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF40: test ecx, 0x10000 */
    (void)lf_logic(&fl, ecx & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF46: je 0x34cf4d */
    if (CC_E(fl)) goto L_34CF4D;
    /* 34CF48: mov edx, 0x10 */
    edx = 0x10u;
L_34CF4D: ;
    /* 34CF4D: test ecx, 0x200000 */
    (void)lf_logic(&fl, ecx & 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF53: je 0x34cf5a */
    if (CC_E(fl)) goto L_34CF5A;
    /* 34CF55: or edx, 0x20 */
    edx = lf_logic(&fl, edx | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF58: jmp 0x34cf6d */
    goto L_34CF6D;
L_34CF5A: ;
    /* 34CF5A: test ecx, 0x1000000 */
    (void)lf_logic(&fl, ecx & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF60: je 0x34cf6a */
    if (CC_E(fl)) goto L_34CF6A;
    /* 34CF62: or edx, 0xa0 */
    edx = lf_logic(&fl, edx | 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF68: jmp 0x34cf6d */
    goto L_34CF6D;
L_34CF6A: ;
    /* 34CF6A: or edx, 0x40 */
    edx = lf_logic(&fl, edx | 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_34CF6D: ;
    /* 34CF6D: test ecx, 0x2000000 */
    (void)lf_logic(&fl, ecx & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34CF73: je 0x34cf7b */
    if (CC_E(fl)) goto L_34CF7B;
    /* 34CF75: or edx, 0x100 */
    edx = lf_logic(&fl, edx | 0x100u, 0xFFFFFFFFu, 0x80000000u);
L_34CF7B: ;
    /* 34CF7B: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 34CF7E: mov eax, dword ptr [eax + 0x1a18] */
    eax = U32((eax + 0x1A18u), 0);
    /* 34CF84: movzx ecx, byte ptr [eax + 0xd] */
    ecx = U8((eax + 0xDu), 0);
    /* 34CF88: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 34CF8B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34CF8C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
