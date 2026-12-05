/* 0x001FECC0 — elevado automáticamente de 282 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaFreeListAlloc [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FF140(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FECC0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5238);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FECC0: ;
    /* 1FECC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FECC1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FECC2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FECC3: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1FECC7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1FECCA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FECCB: lea esi, [ebp + 0x10] */
    esi = (ebp + 0x10u);
    /* 1FECCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FECCF: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1FECD1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FECD3: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FECD5: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 1FECD9: je 0x1fed78 */
    if (CC_E(fl)) goto L_1FED78;
    /* 1FECDF: nop  */
L_1FECE0: ;
    /* 1FECE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FECE2: jne 0x1fedd3 */
    if (CC_NE(fl)) goto L_1FEDD3;
    /* 1FECE8: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 1FECEB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FECED: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FECEF: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1FECF3: jbe 0x1fed67 */
    if (CC_BE(fl)) goto L_1FED67;
    /* 1FECF5: jmp 0x1fed00 */
    goto L_1FED00;
L_1FED00: ;
    /* 1FED00: mov bl, byte ptr [esi + edi + 8] */
    SET_LO8(ebx, U8((esi + edi + 0x8u), 0));
    /* 1FED04: cmp bl, 0xff */
    (void)lf_sub(&fl, LO8(ebx), 0xFFu, 0xFFu, 0x80u);
    /* 1FED07: je 0x1fedd9 */
    if (CC_E(fl)) goto L_1FEDD9;
    /* 1FED0D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED0F: nop  */
L_1FED10: ;
    /* 1FED10: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1FED14: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED16: jbe 0x1fed5a */
    if (CC_BE(fl)) goto L_1FED5A;
    /* 1FED18: mov edx, 0x80 */
    edx = 0x80u;
    /* 1FED1D: sar edx, cl */
    edx = lf_sar(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FED1F: test bl, dl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(edx), 0xFFu, 0x80u);
    /* 1FED21: je 0x1fed34 */
    if (CC_E(fl)) goto L_1FED34;
    /* 1FED23: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1FED27: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FED28: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FED29: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED2C: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1FED30: jb 0x1fed10 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FED10; }
    /* 1FED32: jmp 0x1fed5a */
    goto L_1FED5A;
L_1FED34: ;
    /* 1FED34: or bl, dl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(edx), 0xFFu, 0x80u));
    /* 1FED36: mov byte ptr [esi + edi + 8], bl */
    U8((esi + edi + 0x8u), 0) = (uint8_t)(LO8(ebx));
    /* 1FED3A: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1FED3D: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1FED41: lea ecx, [ecx + esi*8] */
    ecx = (ecx + esi * 8);
    /* 1FED44: imul ecx, dword ptr [ebp] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((ebp), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FED48: lea eax, [edx + edi] */
    eax = (edx + edi);
    /* 1FED4B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FED4C: lea eax, [eax + ebx + 7] */
    eax = (eax + ebx + 0x7u);
    /* 1FED50: not edx */
    edx = ~edx;
    /* 1FED52: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED54: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED56: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED58: jne 0x1fed63 */
    if (CC_NE(fl)) goto L_1FED63;
L_1FED5A: ;
    /* 1FED5A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1FED5E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FED5F: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED61: jb 0x1fed00 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FED00; }
L_1FED63: ;
    /* 1FED63: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
L_1FED67: ;
    /* 1FED67: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1FED69: lea esi, [ebp + 0x10] */
    esi = (ebp + 0x10u);
    /* 1FED6C: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED6E: jne 0x1fece0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FECE0; }
    /* 1FED74: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED76: jne 0x1fedd3 */
    if (CC_NE(fl)) goto L_1FEDD3;
L_1FED78: ;
    /* 1FED78: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1FED7B: imul eax, dword ptr [ebp] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FED7F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1FED82: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1FED86: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED88: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FED89: lea ecx, [eax + ebx + 8] */
    ecx = (eax + ebx + 0x8u);
    /* 1FED8D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FED8E: call 0x1ff140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FF140)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FED93: mov edx, eax */
    edx = eax;
    /* 1FED95: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED98: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED9A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FED9C: je 0x1fedd3 */
    if (CC_E(fl)) goto L_1FEDD3;
    /* 1FED9E: mov ecx, ebx */
    ecx = ebx;
    /* 1FEDA0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEDA3: lea edi, [edx + 8] */
    edi = (edx + 0x8u);
    /* 1FEDA6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1FEDA8: mov ecx, ebx */
    ecx = ebx;
    /* 1FEDAA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEDAD: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1FEDAF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FEDB1: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1FEDB3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1FEDB7: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 1FEDBA: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1FEDBC: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1FEDBF: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 1FEDC1: mov byte ptr [edx + 8], 0x80 */
    U8((edx + 0x8u), 0) = (uint8_t)(0x80u);
    /* 1FEDC5: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* 1FEDC8: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEDCA: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FEDCB: lea eax, [edx + eax + 7] */
    eax = (edx + eax + 0x7u);
    /* 1FEDCF: not ebp */
    ebp = ~ebp;
    /* 1FEDD1: and eax, ebp */
    eax = lf_logic(&fl, eax & ebp, 0xFFFFFFFFu, 0x80000000u);
L_1FEDD3: ;
    /* 1FEDD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEDD4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEDD5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FEDD6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FEDD7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1FEDD8: ret  */
    goto Lret;
L_1FEDD9: ;
    /* 1FEDD9: sub dword ptr [esp + 0x18], 8 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(lf_sub(&fl, P_U32((esp + 0x18u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 1FEDDE: jmp 0x1fed5a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1FED5A; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
