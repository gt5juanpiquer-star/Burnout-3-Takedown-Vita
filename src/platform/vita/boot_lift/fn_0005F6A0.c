/* 0x0005F6A0 — elevado automáticamente de 755 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — called from `FUN_0006dac0`): `FUN_0005f0a0`, `FUN_0005f4a0`, */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157830(void);
extern void fn_00158DA0(void);
extern void fn_0018C270(void);
extern void fn_001AEE40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005F6A0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1690);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_5F6A0: ;
    /* 5F6A0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F6A3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F6A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F6A5: mov esi, eax */
    esi = eax;
    /* 5F6A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F6A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F6AA: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 5F6AF: mov edi, 0x4d4998 */
    edi = 0x4D4998u;
    /* 5F6B4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 5F6B6: mov dword ptr [0x4d4b4c], 0x4d55c8 */
    U32(0x004D4B4Cu, 0) = (uint32_t)(0x4D55C8u);
    /* 5F6C0: mov ebx, 1 */
    ebx = 0x1u;
    /* 5F6C5: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 5F6C8: mov dword ptr [0x4d4a38], ebx */
    U32(0x004D4A38u, 0) = (uint32_t)(ebx);
    /* 5F6CE: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 5F6D4: mov dword ptr [0x4d49a0], eax */
    U32(0x004D49A0u, 0) = (uint32_t)(eax);
    /* 5F6D9: mov ecx, dword ptr [esi + 0x84] */
    ecx = U32((esi + 0x84u), 0);
    /* 5F6DF: mov dword ptr [0x4d49a4], ecx */
    U32(0x004D49A4u, 0) = (uint32_t)(ecx);
    /* 5F6E5: mov edx, dword ptr [esi + 0xc0] */
    edx = U32((esi + 0xC0u), 0);
    /* 5F6EB: mov dword ptr [0x4d4a08], edx */
    U32(0x004D4A08u, 0) = (uint32_t)(edx);
    /* 5F6F1: mov dl, byte ptr [esi + 0x171] */
    SET_LO8(edx, U8((esi + 0x171u), 0));
    /* 5F6F7: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5F6F9: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 5F6FC: mov byte ptr [0x4d4b44], al */
    U8(0x004D4B44u, 0) = (uint8_t)(LO8(eax));
    /* 5F701: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 5F704: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F707: ja 0x5f906 */
    if (CC_A(fl)) goto L_5F906;
    /* 5F70D: jmp dword ptr [eax*4 + 0x5f994] */
    switch (eax) {
    case 0: goto L_5F714;
    case 1: goto L_5F7D0;
    case 2: goto L_5F805;
    case 3: goto L_5F8BE;
    default: goto Lret;
    }
L_5F714: ;
    /* 5F714: mov dword ptr [0x4d4b48], 0x4d4f00 */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D4F00u);
    /* 5F71E: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 5F721: mov dword ptr [0x4d4a3c], ecx */
    U32(0x004D4A3Cu, 0) = (uint32_t)(ecx);
    /* 5F727: mov edx, dword ptr [esi + 0xe8] */
    edx = U32((esi + 0xE8u), 0);
    /* 5F72D: mov dword ptr [0x4d4998], edx */
    U32(0x004D4998u, 0) = (uint32_t)(edx);
    /* 5F733: mov eax, dword ptr [esi + 0xec] */
    eax = U32((esi + 0xECu), 0);
    /* 5F739: mov dword ptr [0x4d499c], eax */
    U32(0x004D499Cu, 0) = (uint32_t)(eax);
    /* 5F73E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F740: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F742: jle 0x5f788 */
    if (CC_LE(fl)) goto L_5F788;
    /* 5F744: mov edx, 0x4d4a10 */
    edx = 0x4D4A10u;
    /* 5F749: mov ecx, 0x4d49b0 */
    ecx = 0x4D49B0u;
    /* 5F74E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F74F: nop  */
L_5F750: ;
    /* 5F750: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5F753: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F755: mov ebp, dword ptr [esi + edi*8 + 0x80] */
    ebp = U32((esi + edi * 8 + 0x80u), 0);
    /* 5F75C: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* 5F75E: mov edi, dword ptr [esi + edi*8 + 0x84] */
    edi = U32((esi + edi * 8 + 0x84u), 0);
    /* 5F765: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 5F768: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5F76B: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F76D: mov edi, dword ptr [esi + edi*4 + 0xc0] */
    edi = U32((esi + edi * 4 + 0xC0u), 0);
    /* 5F774: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 5F776: mov edi, dword ptr [0x4d4a3c] */
    edi = U32(0x004D4A3Cu, 0);
    /* 5F77C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F77D: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F780: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F783: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F785: jl 0x5f750 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F750; }
    /* 5F787: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_5F788: ;
    /* 5F788: mov eax, 0x3ecd48 */
    eax = 0x3ECD48u;
    /* 5F78D: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 5F792: mov ecx, dword ptr [0x4d49a4] */
    ecx = U32(0x004D49A4u, 0);
    /* 5F798: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F799: mov dword ptr [0x4d4a04], edx */
    U32(0x004D4A04u, 0) = (uint32_t)(edx);
    /* 5F79F: mov edx, dword ptr [0x4d49a0] */
    edx = U32(0x004D49A0u, 0);
    /* 5F7A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F7A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F7A7: mov dword ptr [0x4d4a00], eax */
    U32(0x004D4A00u, 0) = (uint32_t)(eax);
    /* 5F7AC: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 5F7B1: mov ecx, dword ptr [eax*4 + 0x3a0268] */
    ecx = U32((eax * 4 + 0x3A0268u), 0);
    /* 5F7B8: mov edx, dword ptr [esi + 0x14c] */
    edx = U32((esi + 0x14Cu), 0);
    /* 5F7BE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F7C1: mov eax, 0x735370 */
    eax = 0x735370u;
    /* 5F7C6: call 0x18c270 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0018C270)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 5F7CB: jmp 0x5f906 */
    goto L_5F906;
L_5F7D0: ;
    /* 5F7D0: mov dword ptr [0x4d4b48], 0x4d4f4c */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D4F4Cu);
    /* 5F7DA: mov dword ptr [0x4d4a3c], 0 */
    U32(0x004D4A3Cu, 0) = (uint32_t)(0x0u);
    /* 5F7E4: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* 5F7EA: mov dword ptr [0x4d4998], eax */
    U32(0x004D4998u, 0) = (uint32_t)(eax);
    /* 5F7EF: mov ecx, dword ptr [esi + 0xec] */
    ecx = U32((esi + 0xECu), 0);
    /* 5F7F5: mov dword ptr [0x4d499c], ecx */
    U32(0x004D499Cu, 0) = (uint32_t)(ecx);
    /* 5F7FB: mov eax, 0x3ecd90 */
    eax = 0x3ECD90u;
    /* 5F800: jmp 0x5f8ac */
    goto L_5F8AC;
L_5F805: ;
    /* 5F805: mov dword ptr [0x4d4b48], 0x4d4fe8 */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D4FE8u);
    /* 5F80F: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 5F812: mov dword ptr [esp + 0xc], 3 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
    /* 5F81A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 5F81E: movd mm0, dword ptr [esp + 0x14] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 5F823: movd mm1, dword ptr [esp + 0xc] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0xCu), 0));
    /* 5F828: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 5F82B: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 5F82E: pandn mm0, qword ptr [esp + 0x14] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x14u), 0) | ((uint64_t)P_U32((esp + 0x14u), 4) << 32));
    /* 5F833: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 5F836: movd dword ptr [esp + 0x10], mm0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 5F83B: emms  */
    /* 5F83D: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 5F841: mov dword ptr [0x4d4a3c], ecx */
    U32(0x004D4A3Cu, 0) = (uint32_t)(ecx);
    /* 5F847: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* 5F84D: mov dword ptr [0x4d4998], eax */
    U32(0x004D4998u, 0) = (uint32_t)(eax);
    /* 5F852: mov edx, dword ptr [esi + 0xec] */
    edx = U32((esi + 0xECu), 0);
    /* 5F858: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F85A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F85C: mov dword ptr [0x4d499c], edx */
    U32(0x004D499Cu, 0) = (uint32_t)(edx);
    /* 5F862: jle 0x5f8a7 */
    if (CC_LE(fl)) goto L_5F8A7;
    /* 5F864: mov edx, 0x4d4a10 */
    edx = 0x4D4A10u;
    /* 5F869: mov ecx, 0x4d49b0 */
    ecx = 0x4D49B0u;
    /* 5F86E: mov edi, edi */
    edi = edi;
L_5F870: ;
    /* 5F870: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5F873: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F875: mov ebx, dword ptr [esi + edi*8 + 0x80] */
    ebx = U32((esi + edi * 8 + 0x80u), 0);
    /* 5F87C: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 5F87E: mov edi, dword ptr [esi + edi*8 + 0x84] */
    edi = U32((esi + edi * 8 + 0x84u), 0);
    /* 5F885: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 5F888: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5F88B: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F88D: mov edi, dword ptr [esi + edi*4 + 0xc0] */
    edi = U32((esi + edi * 4 + 0xC0u), 0);
    /* 5F894: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 5F896: mov edi, dword ptr [0x4d4a3c] */
    edi = U32(0x004D4A3Cu, 0);
    /* 5F89C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F89D: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F8A0: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F8A3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F8A5: jl 0x5f870 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F870; }
L_5F8A7: ;
    /* 5F8A7: mov eax, 0x3ecd7e */
    eax = 0x3ECD7Eu;
L_5F8AC: ;
    /* 5F8AC: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 5F8B1: mov dword ptr [0x4d4a00], eax */
    U32(0x004D4A00u, 0) = (uint32_t)(eax);
    /* 5F8B6: mov dword ptr [0x4d4a04], edx */
    U32(0x004D4A04u, 0) = (uint32_t)(edx);
    /* 5F8BC: jmp 0x5f906 */
    goto L_5F906;
L_5F8BE: ;
    /* 5F8BE: mov dword ptr [0x4d4b48], 0x4d505c */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D505Cu);
    /* 5F8C8: mov dword ptr [0x4d4a3c], 0 */
    U32(0x004D4A3Cu, 0) = (uint32_t)(0x0u);
    /* 5F8D2: mov byte ptr [0x4d4b44], bl */
    U8(0x004D4B44u, 0) = (uint8_t)(LO8(ebx));
    /* 5F8D8: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* 5F8DE: mov dword ptr [0x4d4998], eax */
    U32(0x004D4998u, 0) = (uint32_t)(eax);
    /* 5F8E3: mov ecx, dword ptr [esi + 0xec] */
    ecx = U32((esi + 0xECu), 0);
    /* 5F8E9: mov dword ptr [0x4d499c], ecx */
    U32(0x004D499Cu, 0) = (uint32_t)(ecx);
    /* 5F8EF: mov edx, dword ptr [esi + 0x140] */
    edx = U32((esi + 0x140u), 0);
    /* 5F8F5: mov dword ptr [0x4d4a00], edx */
    U32(0x004D4A00u, 0) = (uint32_t)(edx);
    /* 5F8FB: mov eax, dword ptr [esi + 0x144] */
    eax = U32((esi + 0x144u), 0);
    /* 5F901: mov dword ptr [0x4d4a04], eax */
    U32(0x004D4A04u, 0) = (uint32_t)(eax);
L_5F906: ;
    /* 5F906: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 5F90C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F90E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F910: jle 0x5f93b */
    if (CC_LE(fl)) goto L_5F93B;
    /* 5F912: mov esi, dword ptr [0x4d4998] */
    esi = U32(0x004D4998u, 0);
    /* 5F918: mov edx, dword ptr [0x4d499c] */
    edx = U32(0x004D499Cu, 0);
    /* 5F91E: mov edi, edi */
    edi = edi;
L_5F920: ;
    /* 5F920: mov edi, dword ptr [eax*8 + 0x4d37c8] */
    edi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5F927: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F929: jne 0x5f936 */
    if (CC_NE(fl)) goto L_5F936;
    /* 5F92B: mov edi, dword ptr [eax*8 + 0x4d37cc] */
    edi = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5F932: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F934: je 0x5f93e */
    if (CC_E(fl)) goto L_5F93E;
L_5F936: ;
    /* 5F936: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F937: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F939: jl 0x5f920 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F920; }
L_5F93B: ;
    /* 5F93B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_5F93E: ;
    /* 5F93E: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5F945: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5F94C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F94D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F94E: mov eax, 0x4d4a44 */
    eax = 0x4D4A44u;
    /* 5F953: call 0x157830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157830)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 5F958: mov eax, dword ptr [0x3eb2f0] */
    eax = U32(0x003EB2F0u, 0);
    /* 5F95D: mov ecx, eax */
    ecx = eax;
    /* 5F95F: nop  */
L_5F960: ;
    /* 5F960: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 5F962: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F963: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5F965: jne 0x5f960 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5F960; }
    /* 5F967: mov edi, 0x4d4a44 */
    edi = 0x4D4A44u;
    /* 5F96C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F96E: mov esi, ecx */
    esi = ecx;
    /* 5F970: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_5F971: ;
    /* 5F971: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 5F974: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F975: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 5F977: jne 0x5f971 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5F971; }
    /* 5F979: mov ecx, eax */
    ecx = eax;
    /* 5F97B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F97E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 5F980: mov ecx, eax */
    ecx = eax;
    /* 5F982: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F985: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 5F987: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5F988: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5F989: mov eax, 0x4d4990 */
    eax = 0x4D4990u;
    /* 5F98E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5F98F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F992: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
