/* 0x0019D4A0 — elevado automáticamente de 594 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - Unit/LOD: `FUN_0019D100 @0x0019D23B..49` |unit offset| vs 4 → blockA/B || 0x001AE375 FUN_0019D100 build the visible-cell arrays */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */

uint32_t fn_0019D4A0(uint32_t esi)
{
    XB_COV(3734);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_19D4A0: ;
    /* 19D4A0: mov al, byte ptr [esi + 0x44] */
    SET_LO8(eax, U8((esi + 0x44u), 0));
    /* 19D4A3: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D4A6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19D4A8: je 0x19d6ee */
    if (CC_E(fl)) goto L_19D6EE;
    /* 19D4AE: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 19D4B1: cmp eax, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, eax, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D4B4: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 19D4B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D4B7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D4B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19D4B9: je 0x19d4c3 */
    if (CC_E(fl)) goto L_19D4C3;
    /* 19D4BB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D4BC: idiv dword ptr [esi + 8] */
    { int32_t lf_d = (int32_t)U32((esi + 0x8u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D4BF: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D4C1: je 0x19d4e4 */
    if (CC_E(fl)) goto L_19D4E4;
L_19D4C3: ;
    /* 19D4C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D4C5: jl 0x19d4e4 */
    if (CC_L(fl)) goto L_19D4E4;
    /* 19D4C7: cmp ecx, dword ptr [esi + 8] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D4CA: jge 0x19d4e4 */
    if (CC_GE(fl)) goto L_19D4E4;
    /* 19D4CC: mov ecx, dword ptr [esi + ecx*4 + 0x154] */
    ecx = U32((esi + ecx * 4 + 0x154u), 0);
    /* 19D4D3: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 19D4D5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D4D7: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D4DA: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 19D4DD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19D4DE: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D4E0: mov edi, eax */
    edi = eax;
    /* 19D4E2: jmp 0x19d4e6 */
    goto L_19D4E6;
L_19D4E4: ;
    /* 19D4E4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_19D4E6: ;
    /* 19D4E6: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 19D4E9: mov dword ptr [esi + 0x1c4], edi */
    if (xk_diagp) {   /* DIAG (17-nov): zona actual del anillo de zonas cargadas; registra cada cambio con el estado del hueco y sus índices +7C..+7F
         * (el fin de vuelta usó un hueco recién rellenado por otra lectura de streamed.dat con +7F = 0x70) */
        extern void boot_log(const char *, ...); static uint32_t ant_; static unsigned nc_;
        if (edi != ant_ && nc_++ < 400) boot_log("ZONA1C4 %X -> %X idx=%d [20]=%X [28]=%X [8]=%X estado=%X 7C..7F=%02X %02X %02X %02X | anillo: %X %X %X %X %X %X",
            ant_, edi, (int)U32(esi, 0), U32(esi, 0x20), U32(esi, 0x28), U32(esi, 8), edi ? U32(edi, 0) : 0xFFFFFFFFu,
            edi ? U8(edi, 0x7C) : 0, edi ? U8(edi, 0x7D) : 0, edi ? U8(edi, 0x7E) : 0, edi ? U8(edi, 0x7F) : 0,
            U32(esi, 0x154), U32(esi, 0x158), U32(esi, 0x15C), U32(esi, 0x160), U32(esi, 0x164), U32(esi, 0x168));
        ant_ = edi;
    }
    U32((esi + 0x1C4u), 0) = (uint32_t)(edi);
    /* 19D4EF: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 19D4F2: cmp eax, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, eax, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D4F5: je 0x19d4ff */
    if (CC_E(fl)) goto L_19D4FF;
    /* 19D4F7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D4F8: idiv dword ptr [esi + 8] */
    { int32_t lf_d = (int32_t)U32((esi + 0x8u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D4FB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D4FD: je 0x19d51e */
    if (CC_E(fl)) goto L_19D51E;
L_19D4FF: ;
    /* 19D4FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D501: jl 0x19d51e */
    if (CC_L(fl)) goto L_19D51E;
    /* 19D503: cmp ecx, dword ptr [esi + 8] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D506: jge 0x19d51e */
    if (CC_GE(fl)) goto L_19D51E;
    /* 19D508: mov ecx, dword ptr [esi + ecx*4 + 0x154] */
    ecx = U32((esi + ecx * 4 + 0x154u), 0);
    /* 19D50F: mov ebp, dword ptr [ecx] */
    ebp = U32((ecx), 0);
    /* 19D511: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D513: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D516: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 19D519: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19D51A: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D51C: jmp 0x19d520 */
    goto L_19D520;
L_19D51E: ;
    /* 19D51E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_19D520: ;
    /* 19D520: mov dword ptr [esi + 0x1c8], eax */
    U32((esi + 0x1C8u), 0) = (uint32_t)(eax);
    /* 19D526: mov ecx, dword ptr [0x739b64] */
    ecx = U32(0x00739B64u, 0);
    /* 19D52C: movsx edx, word ptr [ecx + 0x54] */
    edx = SX16(U16((ecx + 0x54u), 0));
    /* 19D530: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 19D533: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 19D536: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D538: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 19D540: jl 0x19d54d */
    if (CC_L(fl)) goto L_19D54D;
    /* 19D542: lea edx, [ecx + 4] */
    edx = (ecx + 0x4u);
    /* 19D545: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D547: jg 0x19d55f */
    if (CC_G(fl)) goto L_19D55F;
    /* 19D549: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D54B: jmp 0x19d55b */
    goto L_19D55B;
L_19D54D: ;
    /* 19D54D: lea edi, [eax + edx] */
    edi = (eax + edx);
    /* 19D550: lea ebx, [ecx + 4] */
    ebx = (ecx + 0x4u);
    /* 19D553: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D555: jg 0x19d55f */
    if (CC_G(fl)) goto L_19D55F;
    /* 19D557: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D559: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_19D55B: ;
    /* 19D55B: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_19D55F: ;
    /* 19D55F: lea edx, [esi + 0x7c] */
    edx = (esi + 0x7Cu);
    /* 19D562: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D564: mov ecx, 0x12 */
    ecx = 0x12u;
    /* 19D569: mov edi, edx */
    edi = edx;
    /* 19D56B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 19D56D: mov ecx, 0x12 */
    ecx = 0x12u;
    /* 19D572: lea edi, [esi + 0xc4] */
    edi = (esi + 0xC4u);
    /* 19D578: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 19D57A: mov ecx, 0x12 */
    ecx = 0x12u;
    /* 19D57F: lea edi, [esi + 0x10c] */
    edi = (esi + 0x10Cu);
    /* 19D585: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D587: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 19D589: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 19D58D: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
L_19D591: ;
    /* 19D591: mov eax, dword ptr [esi + 0x1c4] */
    eax = U32((esi + 0x1C4u), 0);
    /* 19D597: movsx edi, byte ptr [ebx + eax + 0x12a] */
    edi = SX8(U8((ebx + eax + 0x12Au), 0));
    /* 19D59F: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 19D5A3: mov ecx, edi */
    ecx = edi;
    /* 19D5A5: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5A7: mov eax, dword ptr [esi + 0x1c8] */
    eax = U32((esi + 0x1C8u), 0);
    /* 19D5AD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5AF: add eax, 0x12b */
    eax = lf_add(&fl, eax, 0x12Bu, 0xFFFFFFFFu, 0x80000000u);
L_19D5B4: ;
    /* 19D5B4: movsx ebp, byte ptr [eax - 1] */
    ebp = SX8(U8((eax + 0xFFFFFFFFu), 0));
    /* 19D5B8: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5BA: jne 0x19d5c1 */
    if (CC_NE(fl)) goto L_19D5C1;
    /* 19D5BC: cmp byte ptr [eax], 1 */
    (void)lf_sub(&fl, U8((eax), 0), 0x1u, 0xFFu, 0x80u);
    /* 19D5BF: je 0x19d5d1 */
    if (CC_E(fl)) goto L_19D5D1;
L_19D5C1: ;
    /* 19D5C1: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19D5C2: add eax, 0xa9 */
    eax = lf_add(&fl, eax, 0xA9u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5C7: cmp edx, 0x11 */
    (void)lf_sub(&fl, edx, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5CA: jl 0x19d5b4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19D5B4; }
    /* 19D5CC: jmp 0x19d6ca */
    goto L_19D6CA;
L_19D5D1: ;
    /* 19D5D1: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5D3: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 19D5D7: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 19D5DB: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D5DC: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5DE: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5E0: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 19D5E4: cmp dword ptr [esp + 0x1c], 4 */
    (void)lf_sub(&fl, P_U32((esp + 0x1Cu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D5E9: jle 0x19d5ef */
    if (CC_LE(fl)) goto L_19D5EF;
    /* 19D5EB: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 19D5ED: jmp 0x19d63f */
    goto L_19D63F;
L_19D5EF: ;
    /* 19D5EF: mov ecx, dword ptr [esi + 0x1c4] */
    ecx = U32((esi + 0x1C4u), 0);
    /* 19D5F5: movsx eax, byte ptr [ebx + ecx + 0x12a] */
    eax = SX8(U8((ebx + ecx + 0x12Au), 0));
    /* 19D5FD: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D5FF: jns 0x19d604 */
    if (CC_NS(fl)) goto L_19D604;
    /* 19D601: add eax, dword ptr [esi + 8] */
    eax = lf_add(&fl, eax, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
L_19D604: ;
    /* 19D604: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D605: idiv dword ptr [esi + 8] */
    { int32_t lf_d = (int32_t)U32((esi + 0x8u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D608: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 19D60B: mov ecx, edx */
    ecx = edx;
    /* 19D60D: cmp eax, dword ptr [esi + 0x28] */
    (void)lf_sub(&fl, eax, U32((esi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D610: je 0x19d61a */
    if (CC_E(fl)) goto L_19D61A;
    /* 19D612: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D613: idiv dword ptr [esi + 8] */
    { int32_t lf_d = (int32_t)U32((esi + 0x8u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D616: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D618: je 0x19d639 */
    if (CC_E(fl)) goto L_19D639;
L_19D61A: ;
    /* 19D61A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D61C: jl 0x19d639 */
    if (CC_L(fl)) goto L_19D639;
    /* 19D61E: cmp ecx, dword ptr [esi + 8] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D621: jge 0x19d639 */
    if (CC_GE(fl)) goto L_19D639;
    /* 19D623: mov ecx, dword ptr [esi + ecx*4 + 0x154] */
    ecx = U32((esi + ecx * 4 + 0x154u), 0);
    /* 19D62A: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 19D62C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D62E: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D631: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 19D634: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19D635: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D637: jmp 0x19d63b */
    goto L_19D63B;
L_19D639: ;
    /* 19D639: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_19D63B: ;
    /* 19D63B: mov ebp, eax */
    ebp = eax;
    /* 19D63D: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_19D63F: ;
    /* 19D63F: mov edx, dword ptr [esi + 0x1c4] */
    edx = U32((esi + 0x1C4u), 0);
    /* 19D645: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 19D649: movsx eax, byte ptr [eax + edx + 0x12a] */
    eax = SX8(U8((eax + edx + 0x12Au), 0));
    /* 19D651: add eax, dword ptr [esi + 4] */
    eax = lf_add(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D654: jns 0x19d659 */
    if (CC_NS(fl)) goto L_19D659;
    /* 19D656: add eax, dword ptr [esi + 0xc] */
    eax = lf_add(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
L_19D659: ;
    /* 19D659: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D65A: idiv dword ptr [esi + 0xc] */
    { int32_t lf_d = (int32_t)U32((esi + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D65D: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 19D660: mov ecx, edx */
    ecx = edx;
    /* 19D662: cmp eax, dword ptr [esi + 0x2c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D665: je 0x19d66f */
    if (CC_E(fl)) goto L_19D66F;
    /* 19D667: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 19D668: idiv dword ptr [esi + 0xc] */
    { int32_t lf_d = (int32_t)U32((esi + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 19D66B: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D66D: je 0x19d68e */
    if (CC_E(fl)) goto L_19D68E;
L_19D66F: ;
    /* 19D66F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D671: jl 0x19d68e */
    if (CC_L(fl)) goto L_19D68E;
    /* 19D673: cmp ecx, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, ecx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 19D676: jge 0x19d68e */
    if (CC_GE(fl)) goto L_19D68E;
    /* 19D678: mov ecx, dword ptr [esi + ecx*4 + 0x17c] */
    ecx = U32((esi + ecx * 4 + 0x17Cu), 0);
    /* 19D67F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 19D681: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19D683: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D686: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 19D689: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 19D68A: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 19D68C: jmp 0x19d690 */
    goto L_19D690;
L_19D68E: ;
    /* 19D68E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_19D690: ;
    /* 19D690: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 19D692: je 0x19d6a3 */
    if (CC_E(fl)) goto L_19D6A3;
    /* 19D694: cmp word ptr [eax + 0x60], 0 */
    (void)lf_sub(&fl, U16((eax + 0x60u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 19D699: jle 0x19d6b7 */
    if (CC_LE(fl)) goto L_19D6B7;
    /* 19D69B: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 19D69F: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 19D6A1: jmp 0x19d6a9 */
    goto L_19D6A9;
L_19D6A3: ;
    /* 19D6A3: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 19D6A7: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
L_19D6A9: ;
    /* 19D6A9: cmp word ptr [eax + 0x60], 0 */
    (void)lf_sub(&fl, U16((eax + 0x60u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 19D6AE: jle 0x19d6b7 */
    if (CC_LE(fl)) goto L_19D6B7;
    /* 19D6B0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 19D6B4: mov dword ptr [ecx + 0x48], eax */
    U32((ecx + 0x48u), 0) = (uint32_t)(eax);
L_19D6B7: ;
    /* 19D6B7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 19D6BB: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 19D6BF: add eax, 0xa8 */
    eax = lf_add(&fl, eax, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D6C4: mov dword ptr [edx + 0x90], eax */
    U32((edx + 0x90u), 0) = (uint32_t)(eax);
L_19D6CA: ;
    /* 19D6CA: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 19D6CE: add ebx, 0xa9 */
    ebx = lf_add(&fl, ebx, 0xA9u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D6D4: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D6D7: cmp ebx, 0xb39 */
    (void)lf_sub(&fl, ebx, 0xB39u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D6DD: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 19D6E1: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 19D6E5: jl 0x19d591 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_19D591; }
    /* 19D6EB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19D6EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19D6ED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_19D6EE: ;
    /* 19D6EE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 19D6F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
