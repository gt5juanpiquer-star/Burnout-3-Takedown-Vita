/* 0x000630E0 — elevado automáticamente de 340 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000147F0(void);
extern void fn_001B3740(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000630E0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1728);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_630E0: ;
    { extern void boot_log(const char*,...); static uint32_t pe_[4]; static unsigned n_; int i_ = (edi==0x4643D8u)?0:1; uint32_t cur_ = U32(edi+0x6B8u,0) | (U32(edi+0x704u,0)<<8); if (cur_ != pe_[i_] && n_++ < 60) { boot_log("W630E0 obj=%X 6B8=%u 704=%X 70C=%X 6FC=%X", edi, U32(edi+0x6B8u,0), U32(edi+0x704u,0), U32(edi+0x70Cu,0), U32(edi+0x6FCu,0)); pe_[i_] = cur_; } }
    /* 630E0: mov ecx, dword ptr [edi + 0x704] */
    ecx = U32((edi + 0x704u), 0);
    /* 630E6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 630E8: je 0x630fc */
    if (CC_E(fl)) goto L_630FC;
    /* 630EA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 630EC: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x1Cu), 0))(ecx);
    /* 630EF: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 630F2: je 0x630f9 */
    if (CC_E(fl)) goto L_630F9;
    /* 630F4: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 630F7: jne 0x630fc */
    if (CC_NE(fl)) goto L_630FC;
L_630F9: ;
    /* 630F9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 630FB: ret  */
    goto Lret;
L_630FC: ;
    /* 630FC: mov eax, dword ptr [edi + 0x6b8] */
    eax = U32((edi + 0x6B8u), 0);
    /* 63102: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 63105: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 63106: ja 0x63135 */
    if (CC_A(fl)) goto L_63135;
    /* 63108: jmp dword ptr [eax*4 + 0x63234] */
    switch (eax) {
    case 0: goto L_6310F;
    case 1: goto L_63139;
    case 2: goto L_631CB;
    case 3: goto L_631FA;
    default: goto Lret;
    }
L_6310F: ;
    /* 6310F: mov esi, dword ptr [0x4af15c] */
    esi = U32(0x004AF15Cu, 0);
    /* 63115: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 63117: push 0x38a62c */
    esp -= 4;
    P_U32(esp, 0) = 0x38A62Cu;
    /* 6311C: call 0x1b3740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B3740)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 63121: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 63123: mov dword ptr [edi + 0x704], eax */
    U32((edi + 0x704u), 0) = (uint32_t)(eax);
    /* 63129: je 0x63135 */
    if (CC_E(fl)) goto L_63135;
    /* 6312B: mov dword ptr [edi + 0x6b8], 1 */
    U32((edi + 0x6B8u), 0) = (uint32_t)(0x1u);
L_63135: ;
    /* 63135: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 63137: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 63138: ret  */
    goto Lret;
L_63139: ;
    /* 63139: cmp byte ptr [edi + 0x709], 0xff */
    (void)lf_sub(&fl, U8((edi + 0x709u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 63140: jne 0x63179 */
    if (CC_NE(fl)) goto L_63179;
    /* 63142: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 63149: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 6314E: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 63151: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 63153: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 63159: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6315B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6315D: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 63162: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 63168: movsx ecx, byte ptr [edi + 0x708] */
    ecx = SX8(U8((edi + 0x708u), 0));
    /* 6316F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 63171: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 63173: mov byte ptr [edi + 0x709], dl */
    U8((edi + 0x709u), 0) = (uint8_t)(LO8(edx));
L_63179: ;
    /* 63179: mov dl, byte ptr [edi + 0x709] */
    SET_LO8(edx, U8((edi + 0x709u), 0));
    /* 6317F: mov cl, byte ptr [edi + 0x708] */
    SET_LO8(ecx, U8((edi + 0x708u), 0));
    /* 63185: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 63187: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* 63189: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 6318B: mov byte ptr [edi + 0x709], dl */
    U8((edi + 0x709u), 0) = (uint8_t)(LO8(edx));
    /* 63191: jne 0x6319a */
    if (CC_NE(fl)) goto L_6319A;
    /* 63193: mov byte ptr [edi + 0x709], 0 */
    U8((edi + 0x709u), 0) = (uint8_t)(0x0u);
L_6319A: ;
    /* 6319A: movsx edx, byte ptr [edi + 0x709] */
    edx = SX8(U8((edi + 0x709u), 0));
    /* 631A1: mov ecx, dword ptr [edi + 0x704] */
    ecx = U32((edi + 0x704u), 0);
    /* 631A7: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 631A9: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 631AC: mov eax, dword ptr [edx + edi + 0xc] */
    eax = U32((edx + edi + 0xCu), 0);
    /* 631B0: add eax, 0x800 */
    eax = lf_add(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 631B5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 631B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 631B8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 631B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 631BA: call dword ptr [esi + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((esi + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 631BD: mov dword ptr [edi + 0x6b8], 2 */
    U32((edi + 0x6B8u), 0) = (uint32_t)(0x2u);
    /* 631C7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 631C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 631CA: ret  */
    goto Lret;
L_631CB: ;
    /* 631CB: movsx edx, byte ptr [edi + 0x709] */
    edx = SX8(U8((edi + 0x709u), 0));
    /* 631D2: mov ecx, dword ptr [edi + 0x704] */
    ecx = U32((edi + 0x704u), 0);
    /* 631D8: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 631DA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 631DD: mov edx, dword ptr [edx + edi + 8] */
    edx = U32((edx + edi + 0x8u), 0);
    /* 631E1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 631E2: mov edx, dword ptr [edi + 0x6fc] */
    edx = U32((edi + 0x6FCu), 0);
    /* 631E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 631E9: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x8u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 631EC: mov dword ptr [edi + 0x6b8], 3 */
    U32((edi + 0x6B8u), 0) = (uint32_t)(0x3u);
    /* 631F6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 631F8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 631F9: ret  */
    goto Lret;
L_631FA: ;
    /* 631FA: mov ecx, dword ptr [edi + 0x704] */
    ecx = U32((edi + 0x704u), 0);
    /* 63200: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 63202: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* 63205: mov esi, dword ptr [edi + 0x6fc] */
    esi = U32((edi + 0x6FCu), 0);
    /* 6320B: mov dword ptr [edi + 0x704], 0 */
    U32((edi + 0x704u), 0) = (uint32_t)(0x0u);
    /* 63215: call 0x147f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000147F0)(esi);
    /* 6321A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 6321D: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 63220: mov dword ptr [edi + 0x700], edx */
    U32((edi + 0x700u), 0) = (uint32_t)(edx);
    /* 63226: mov dword ptr [edi + 0x6b8], 0 */
    U32((edi + 0x6B8u), 0) = (uint32_t)(0x0u);
    /* 63230: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 63232: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 63233: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
