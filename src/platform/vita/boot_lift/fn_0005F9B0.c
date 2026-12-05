/* 0x0005F9B0 — elevado automáticamente de 851 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0005f7b0`, `FUN_0005fb20`, `FUN_0005fd30`. Each fills a static || `4D4E54/4D4EA0/4D4CF4/4D4DFC` (FUN_0005f7b0 modes 0-3, vtables */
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

uint32_t fn_0005F9B0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1691);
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
L_5F9B0: ;
    /* 5F9B0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F9B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F9B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F9B5: mov esi, eax */
    esi = eax;
    /* 5F9B7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F9B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F9BA: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 5F9BF: mov edi, 0x4d4b60 */
    edi = 0x4D4B60u;
    /* 5F9C4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 5F9C6: mov dword ptr [0x4d4d14], 0x4d55c8 */
    U32(0x004D4D14u, 0) = (uint32_t)(0x4D55C8u);
    /* 5F9D0: mov eax, 2 */
    eax = 0x2u;
    /* 5F9D5: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 5F9D8: mov dword ptr [0x4d4c00], eax */
    U32(0x004D4C00u, 0) = (uint32_t)(eax);
    /* 5F9DD: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 5F9E3: mov dword ptr [0x4d4b68], eax */
    U32(0x004D4B68u, 0) = (uint32_t)(eax);
    /* 5F9E8: mov ecx, dword ptr [esi + 0x84] */
    ecx = U32((esi + 0x84u), 0);
    /* 5F9EE: mov dword ptr [0x4d4b6c], ecx */
    U32(0x004D4B6Cu, 0) = (uint32_t)(ecx);
    /* 5F9F4: mov edx, dword ptr [esi + 0xc0] */
    edx = U32((esi + 0xC0u), 0);
    /* 5F9FA: mov dword ptr [0x4d4bd0], edx */
    U32(0x004D4BD0u, 0) = (uint32_t)(edx);
    /* 5FA00: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* 5FA06: mov dword ptr [0x4d4b70], eax */
    U32(0x004D4B70u, 0) = (uint32_t)(eax);
    /* 5FA0B: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 5FA11: mov dword ptr [0x4d4b74], ecx */
    U32(0x004D4B74u, 0) = (uint32_t)(ecx);
    /* 5FA17: mov edx, dword ptr [esi + 0xc4] */
    edx = U32((esi + 0xC4u), 0);
    /* 5FA1D: mov dword ptr [0x4d4bd4], edx */
    U32(0x004D4BD4u, 0) = (uint32_t)(edx);
    /* 5FA23: mov dl, byte ptr [esi + 0x171] */
    SET_LO8(edx, U8((esi + 0x171u), 0));
    /* 5FA29: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5FA2B: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 5FA2E: mov byte ptr [0x4d4d0c], al */
    U8(0x004D4D0Cu, 0) = (uint8_t)(LO8(eax));
    /* 5FA33: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 5FA36: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FA39: ja 0x5fc72 */
    if (CC_A(fl)) goto L_5FC72;
    /* 5FA3F: jmp dword ptr [eax*4 + 0x5fd04] */
    switch (eax) {
    case 0: goto L_5FA46;
    case 1: goto L_5FB18;
    case 2: goto L_5FBD9;
    case 3: goto L_5FC26;
    default: goto Lret;
    }
L_5FA46: ;
    /* 5FA46: mov dword ptr [0x4d4d10], 0x4d5214 */
    U32(0x004D4D10u, 0) = (uint32_t)(0x4D5214u);
    /* 5FA50: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 5FA53: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FA56: mov dword ptr [0x4d4c04], ecx */
    U32(0x004D4C04u, 0) = (uint32_t)(ecx);
    /* 5FA5C: jle 0x5fa69 */
    if (CC_LE(fl)) goto L_5FA69;
    /* 5FA5E: mov ecx, 4 */
    ecx = 0x4u;
    /* 5FA63: mov dword ptr [0x4d4c04], ecx */
    U32(0x004D4C04u, 0) = (uint32_t)(ecx);
L_5FA69: ;
    /* 5FA69: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FA6B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FA6D: jle 0x5fab7 */
    if (CC_LE(fl)) goto L_5FAB7;
    /* 5FA6F: mov edx, 0x4d4bd8 */
    edx = 0x4D4BD8u;
    /* 5FA74: mov ecx, 0x4d4b78 */
    ecx = 0x4D4B78u;
    /* 5FA79: lea esp, [esp] */
    esp = (esp);
L_5FA80: ;
    /* 5FA80: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5FA83: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FA85: mov ebp, dword ptr [esi + edi*8 + 0x80] */
    ebp = U32((esi + edi * 8 + 0x80u), 0);
    /* 5FA8C: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* 5FA8E: mov edi, dword ptr [esi + edi*8 + 0x84] */
    edi = U32((esi + edi * 8 + 0x84u), 0);
    /* 5FA95: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 5FA98: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5FA9B: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FA9D: mov edi, dword ptr [esi + edi*4 + 0xc0] */
    edi = U32((esi + edi * 4 + 0xC0u), 0);
    /* 5FAA4: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 5FAA6: mov edi, dword ptr [0x4d4c04] */
    edi = U32(0x004D4C04u, 0);
    /* 5FAAC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FAAD: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FAB0: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FAB3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5FAB5: jl 0x5fa80 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5FA80; }
L_5FAB7: ;
    /* 5FAB7: mov ebp, dword ptr [esi + 0xe8] */
    ebp = U32((esi + 0xE8u), 0);
    /* 5FABD: mov dword ptr [0x4d4b60], ebp */
    U32(0x004D4B60u, 0) = (uint32_t)(ebp);
    /* 5FAC3: mov edi, dword ptr [esi + 0xec] */
    edi = U32((esi + 0xECu), 0);
    /* 5FAC9: mov eax, 0x3ecd48 */
    eax = 0x3ECD48u;
    /* 5FACE: mov dword ptr [0x4d4b64], edi */
    U32(0x004D4B64u, 0) = (uint32_t)(edi);
    /* 5FAD4: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 5FAD9: mov ecx, dword ptr [0x4d4b6c] */
    ecx = U32(0x004D4B6Cu, 0);
    /* 5FADF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 5FAE1: mov dword ptr [0x4d4bcc], edx */
    U32(0x004D4BCCu, 0) = (uint32_t)(edx);
    /* 5FAE7: mov edx, dword ptr [0x4d4b68] */
    edx = U32(0x004D4B68u, 0);
    /* 5FAED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FAEE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FAEF: mov dword ptr [0x4d4bc8], eax */
    U32(0x004D4BC8u, 0) = (uint32_t)(eax);
    /* 5FAF4: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 5FAF9: mov ecx, dword ptr [eax*4 + 0x3a0268] */
    ecx = U32((eax * 4 + 0x3A0268u), 0);
    /* 5FB00: mov edx, dword ptr [esi + 0x14c] */
    edx = U32((esi + 0x14Cu), 0);
    /* 5FB06: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FB09: mov eax, 0x735370 */
    eax = 0x735370u;
    /* 5FB0E: call 0x18c270 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_0018C270)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 5FB13: jmp 0x5fc7e */
    goto L_5FC7E;
L_5FB18: ;
    /* 5FB18: mov dword ptr [0x4d4d10], 0x4d5260 */
    U32(0x004D4D10u, 0) = (uint32_t)(0x4D5260u);
    /* 5FB22: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 5FB25: mov dword ptr [esp + 0xc], 4 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
    /* 5FB2D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 5FB31: movd mm0, dword ptr [esp + 0x14] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x14u), 0));
    /* 5FB36: movd mm1, dword ptr [esp + 0xc] */
    mmx[1] = (uint64_t)(uint32_t)(P_U32((esp + 0xCu), 0));
    /* 5FB3B: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* 5FB3E: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* 5FB41: pandn mm0, qword ptr [esp + 0x14] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x14u), 0) | ((uint64_t)P_U32((esp + 0x14u), 4) << 32));
    /* 5FB46: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* 5FB49: movd dword ptr [esp + 0x10], mm0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 5FB4E: emms  */
    /* 5FB50: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 5FB54: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FB56: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FB58: mov dword ptr [0x4d4c04], ecx */
    U32(0x004D4C04u, 0) = (uint32_t)(ecx);
    /* 5FB5E: jle 0x5fba7 */
    if (CC_LE(fl)) goto L_5FBA7;
    /* 5FB60: mov edx, 0x4d4bd8 */
    edx = 0x4D4BD8u;
    /* 5FB65: mov ecx, 0x4d4b78 */
    ecx = 0x4D4B78u;
    /* 5FB6A: lea ebx, [ebx] */
    ebx = (ebx);
L_5FB70: ;
    /* 5FB70: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5FB73: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FB75: mov ebp, dword ptr [esi + edi*8 + 0x80] */
    ebp = U32((esi + edi * 8 + 0x80u), 0);
    /* 5FB7C: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* 5FB7E: mov edi, dword ptr [esi + edi*8 + 0x84] */
    edi = U32((esi + edi * 8 + 0x84u), 0);
    /* 5FB85: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 5FB88: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 5FB8B: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FB8D: mov edi, dword ptr [esi + edi*4 + 0xc0] */
    edi = U32((esi + edi * 4 + 0xC0u), 0);
    /* 5FB94: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 5FB96: mov edi, dword ptr [0x4d4c04] */
    edi = U32(0x004D4C04u, 0);
    /* 5FB9C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FB9D: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FBA0: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FBA3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5FBA5: jl 0x5fb70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5FB70; }
L_5FBA7: ;
    /* 5FBA7: mov ebp, dword ptr [esi + 0xe8] */
    ebp = U32((esi + 0xE8u), 0);
    /* 5FBAD: mov dword ptr [0x4d4b60], ebp */
    U32(0x004D4B60u, 0) = (uint32_t)(ebp);
    /* 5FBB3: mov edi, dword ptr [esi + 0xec] */
    edi = U32((esi + 0xECu), 0);
    /* 5FBB9: mov eax, 0x3ecd7e */
    eax = 0x3ECD7Eu;
    /* 5FBBE: mov dword ptr [0x4d4b64], edi */
    U32(0x004D4B64u, 0) = (uint32_t)(edi);
    /* 5FBC4: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 5FBC9: mov dword ptr [0x4d4bc8], eax */
    U32(0x004D4BC8u, 0) = (uint32_t)(eax);
    /* 5FBCE: mov dword ptr [0x4d4bcc], edx */
    U32(0x004D4BCCu, 0) = (uint32_t)(edx);
    /* 5FBD4: jmp 0x5fc7e */
    goto L_5FC7E;
L_5FBD9: ;
    /* 5FBD9: mov dword ptr [0x4d4d10], 0x4d50b4 */
    U32(0x004D4D10u, 0) = (uint32_t)(0x4D50B4u);
    /* 5FBE3: mov dword ptr [0x4d4c04], 0 */
    U32(0x004D4C04u, 0) = (uint32_t)(0x0u);
    /* 5FBED: mov byte ptr [0x4d4d0c], 1 */
    U8(0x004D4D0Cu, 0) = (uint8_t)(0x1u);
    /* 5FBF4: mov ebp, dword ptr [esi + 0xe8] */
    ebp = U32((esi + 0xE8u), 0);
    /* 5FBFA: mov dword ptr [0x4d4b60], ebp */
    U32(0x004D4B60u, 0) = (uint32_t)(ebp);
    /* 5FC00: mov edi, dword ptr [esi + 0xec] */
    edi = U32((esi + 0xECu), 0);
    /* 5FC06: mov dword ptr [0x4d4b64], edi */
    U32(0x004D4B64u, 0) = (uint32_t)(edi);
    /* 5FC0C: mov ecx, dword ptr [esi + 0x140] */
    ecx = U32((esi + 0x140u), 0);
    /* 5FC12: mov dword ptr [0x4d4bc8], ecx */
    U32(0x004D4BC8u, 0) = (uint32_t)(ecx);
    /* 5FC18: mov edx, dword ptr [esi + 0x144] */
    edx = U32((esi + 0x144u), 0);
    /* 5FC1E: mov dword ptr [0x4d4bcc], edx */
    U32(0x004D4BCCu, 0) = (uint32_t)(edx);
    /* 5FC24: jmp 0x5fc7e */
    goto L_5FC7E;
L_5FC26: ;
    /* 5FC26: mov dword ptr [0x4d4d10], 0x4d51bc */
    U32(0x004D4D10u, 0) = (uint32_t)(0x4D51BCu);
    /* 5FC30: mov dword ptr [0x4d4c04], 0 */
    U32(0x004D4C04u, 0) = (uint32_t)(0x0u);
    /* 5FC3A: mov byte ptr [0x4d4d0c], 1 */
    U8(0x004D4D0Cu, 0) = (uint8_t)(0x1u);
    /* 5FC41: mov ebp, dword ptr [esi + 0xe8] */
    ebp = U32((esi + 0xE8u), 0);
    /* 5FC47: mov dword ptr [0x4d4b60], ebp */
    U32(0x004D4B60u, 0) = (uint32_t)(ebp);
    /* 5FC4D: mov edi, dword ptr [esi + 0xec] */
    edi = U32((esi + 0xECu), 0);
    /* 5FC53: mov dword ptr [0x4d4b64], edi */
    U32(0x004D4B64u, 0) = (uint32_t)(edi);
    /* 5FC59: mov eax, dword ptr [esi + 0x140] */
    eax = U32((esi + 0x140u), 0);
    /* 5FC5F: mov dword ptr [0x4d4bc8], eax */
    U32(0x004D4BC8u, 0) = (uint32_t)(eax);
    /* 5FC64: mov ecx, dword ptr [esi + 0x144] */
    ecx = U32((esi + 0x144u), 0);
    /* 5FC6A: mov dword ptr [0x4d4bcc], ecx */
    U32(0x004D4BCCu, 0) = (uint32_t)(ecx);
    /* 5FC70: jmp 0x5fc7e */
    goto L_5FC7E;
L_5FC72: ;
    /* 5FC72: mov edi, dword ptr [0x4d4b64] */
    edi = U32(0x004D4B64u, 0);
    /* 5FC78: mov ebp, dword ptr [0x4d4b60] */
    ebp = U32(0x004D4B60u, 0);
L_5FC7E: ;
    /* 5FC7E: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 5FC84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FC86: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FC88: jle 0x5fcab */
    if (CC_LE(fl)) goto L_5FCAB;
    /* 5FC8A: lea ebx, [ebx] */
    ebx = (ebx);
L_5FC90: ;
    /* 5FC90: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5FC97: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5FC99: jne 0x5fca6 */
    if (CC_NE(fl)) goto L_5FCA6;
    /* 5FC9B: mov edx, dword ptr [eax*8 + 0x4d37cc] */
    edx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5FCA2: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5FCA4: je 0x5fcae */
    if (CC_E(fl)) goto L_5FCAE;
L_5FCA6: ;
    /* 5FCA6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FCA7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FCA9: jl 0x5fc90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5FC90; }
L_5FCAB: ;
    /* 5FCAB: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_5FCAE: ;
    /* 5FCAE: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5FCB5: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5FCBC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FCBD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FCBE: mov eax, 0x4d4c0c */
    eax = 0x4D4C0Cu;
    /* 5FCC3: call 0x157830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157830)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 5FCC8: mov eax, dword ptr [0x3eb2f0] */
    eax = U32(0x003EB2F0u, 0);
    /* 5FCCD: mov ecx, eax */
    ecx = eax;
    /* 5FCCF: nop  */
L_5FCD0: ;
    /* 5FCD0: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 5FCD2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FCD3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5FCD5: jne 0x5fcd0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5FCD0; }
    /* 5FCD7: mov edi, 0x4d4c0c */
    edi = 0x4D4C0Cu;
    /* 5FCDC: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FCDE: mov esi, ecx */
    esi = ecx;
    /* 5FCE0: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_5FCE1: ;
    /* 5FCE1: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 5FCE4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FCE5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 5FCE7: jne 0x5fce1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5FCE1; }
    /* 5FCE9: mov ecx, eax */
    ecx = eax;
    /* 5FCEB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FCEE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 5FCF0: mov ecx, eax */
    ecx = eax;
    /* 5FCF2: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FCF5: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 5FCF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5FCF8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5FCF9: mov eax, 0x4d4b58 */
    eax = 0x4D4B58u;
    /* 5FCFE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5FCFF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FD02: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
