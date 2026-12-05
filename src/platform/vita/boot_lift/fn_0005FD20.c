/* 0x0005FD20 — elevado automáticamente de 515 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0005f7b0`, `FUN_0005fb20`, `FUN_0005fd30`. Each fills a static */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157830(void);
extern void fn_00157E80(void);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0005FD20(uint32_t eax)
{
    XB_COV(1692);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_5FD20: ;
    /* 5FD20: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FD23: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FD24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FD25: mov esi, eax */
    esi = eax;
    /* 5FD27: mov al, byte ptr [esi + 0x174] */
    SET_LO8(eax, U8((esi + 0x174u), 0));
    /* 5FD2D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5FD2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FD30: je 0x5fd4e */
    if (CC_E(fl)) goto L_5FD4E;
    /* 5FD32: mov ebx, 0x4d4b58 */
    ebx = 0x4D4B58u;
    /* 5FD37: mov dword ptr [0x4d4d10], 0x4d5164 */
    U32(0x004D4D10u, 0) = (uint32_t)(0x4D5164u);
    /* 5FD41: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 5FD45: mov dword ptr [esi + 0x14], 2 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x2u);
    /* 5FD4C: jmp 0x5fd6b */
    goto L_5FD6B;
L_5FD4E: ;
    /* 5FD4E: mov dword ptr [esp + 0x10], 0x4d4990 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4D4990u);
    /* 5FD56: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 5FD5A: mov dword ptr [0x4d4b48], 0x4d510c */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D510Cu);
    /* 5FD64: mov dword ptr [esi + 0x14], 1 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1u);
L_5FD6B: ;
    /* 5FD6B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FD6C: lea ebp, [ebx + 8] */
    ebp = (ebx + 0x8u);
    /* 5FD6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FD71: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 5FD76: mov edi, ebp */
    edi = ebp;
    /* 5FD78: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 5FD7A: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 5FD7D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FD7F: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5FD83: jle 0x5fe14 */
    if (CC_LE(fl)) goto L_5FE14;
    /* 5FD89: jmp 0x5fd90 */
    goto L_5FD90;
L_5FD8B: ;
    /* 5FD8B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 5FD8F: nop  */
L_5FD90: ;
    /* 5FD90: mov ebx, dword ptr [esi + eax*8 + 0xf4] */
    ebx = U32((esi + eax * 8 + 0xF4u), 0);
    /* 5FD97: mov edi, dword ptr [esi + eax*8 + 0xf0] */
    edi = U32((esi + eax * 8 + 0xF0u), 0);
    /* 5FD9E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FD9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FDA0: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 5FDA5: movzx ecx, byte ptr [0x4d56e2] */
    ecx = U8(0x004D56E2u, 0);
    /* 5FDAC: mov dword ptr [ecx*8 + 0x4d5638], edi */
    U32((ecx * 8 + 0x4D5638u), 0) = (uint32_t)(edi);
    /* 5FDB3: mov dword ptr [ecx*8 + 0x4d563c], ebx */
    U32((ecx * 8 + 0x4D563Cu), 0) = (uint32_t)(ebx);
    /* 5FDBA: movzx ecx, byte ptr [0x4d56e2] */
    ecx = U8(0x004D56E2u, 0);
    /* 5FDC1: mov dword ptr [ecx*8 + 0x4d5660], eax */
    U32((ecx * 8 + 0x4D5660u), 0) = (uint32_t)(eax);
    /* 5FDC8: mov dword ptr [ecx*8 + 0x4d5664], edx */
    U32((ecx * 8 + 0x4D5664u), 0) = (uint32_t)(edx);
    /* 5FDCF: mov cl, byte ptr [0x4d56e2] */
    SET_LO8(ecx, U8(0x004D56E2u, 0));
    /* 5FDD5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FDD8: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 5FDDA: mov byte ptr [0x4d56e2], cl */
    U8(0x004D56E2u, 0) = (uint8_t)(LO8(ecx));
    /* 5FDE0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 5FDE4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FDE6: jne 0x5fe00 */
    if (CC_NE(fl)) goto L_5FE00;
    /* 5FDE8: mov dword ptr [esi + 0x140], edi */
    U32((esi + 0x140u), 0) = (uint32_t)(edi);
    /* 5FDEE: mov dword ptr [esi + 0x144], ebx */
    U32((esi + 0x144u), 0) = (uint32_t)(ebx);
    /* 5FDF4: mov dword ptr [esi + 0xe8], eax */
    U32((esi + 0xE8u), 0) = (uint32_t)(eax);
    /* 5FDFA: mov dword ptr [esi + 0xec], edx */
    U32((esi + 0xECu), 0) = (uint32_t)(edx);
L_5FE00: ;
    /* 5FE00: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 5FE03: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FE04: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FE06: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 5FE0A: jl 0x5fd8b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5FD8B; }
    /* 5FE10: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
L_5FE14: ;
    /* 5FE14: mov dl, byte ptr [esi + 0x24] */
    SET_LO8(edx, U8((esi + 0x24u), 0));
    /* 5FE17: mov byte ptr [0x4d56e3], dl */
    U8(0x004D56E3u, 0) = (uint8_t)(LO8(edx));
    /* 5FE1D: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 5FE23: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 5FE26: mov ecx, dword ptr [esi + 0x84] */
    ecx = U32((esi + 0x84u), 0);
    /* 5FE2C: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 5FE2F: mov edx, dword ptr [esi + 0xc0] */
    edx = U32((esi + 0xC0u), 0);
    /* 5FE35: mov dword ptr [ebp + 0x70], edx */
    U32((ebp + 0x70u), 0) = (uint32_t)(edx);
    /* 5FE38: mov al, byte ptr [esi + 0x174] */
    SET_LO8(eax, U8((esi + 0x174u), 0));
    /* 5FE3E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 5FE40: je 0x5fe5d */
    if (CC_E(fl)) goto L_5FE5D;
    /* 5FE42: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* 5FE48: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 5FE4B: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 5FE51: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
    /* 5FE54: mov edx, dword ptr [esi + 0xc4] */
    edx = U32((esi + 0xC4u), 0);
    /* 5FE5A: mov dword ptr [ebp + 0x74], edx */
    U32((ebp + 0x74u), 0) = (uint32_t)(edx);
L_5FE5D: ;
    /* 5FE5D: mov dword ptr [ebx + 0x1bc], 0x4d5630 */
    U32((ebx + 0x1BCu), 0) = (uint32_t)(0x4D5630u);
    /* 5FE67: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 5FE6A: mov dword ptr [ebp + 0xa0], eax */
    U32((ebp + 0xA0u), 0) = (uint32_t)(eax);
    /* 5FE70: mov byte ptr [ebp + 0x1ac], 1 */
    U8((ebp + 0x1ACu), 0) = (uint8_t)(0x1u);
    /* 5FE77: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FE79: mov dword ptr [ebp + 0xa4], eax */
    U32((ebp + 0xA4u), 0) = (uint32_t)(eax);
    /* 5FE7F: mov ecx, dword ptr [esi + 0xe8] */
    ecx = U32((esi + 0xE8u), 0);
    /* 5FE85: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 5FE88: mov edx, dword ptr [esi + 0xec] */
    edx = U32((esi + 0xECu), 0);
    /* 5FE8E: mov dword ptr [ebp + 4], edx */
    U32((ebp + 0x4u), 0) = (uint32_t)(edx);
    /* 5FE91: mov ecx, dword ptr [esi + 0x140] */
    ecx = U32((esi + 0x140u), 0);
    /* 5FE97: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
    /* 5FE9A: mov edx, dword ptr [esi + 0x144] */
    edx = U32((esi + 0x144u), 0);
    /* 5FEA0: mov dword ptr [ebp + 0x6c], edx */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 5FEA3: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 5FEA9: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FEAB: jle 0x5fece */
    if (CC_LE(fl)) goto L_5FECE;
    /* 5FEAD: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 5FEB0: mov esi, dword ptr [ebp + 4] */
    esi = U32((ebp + 0x4u), 0);
L_5FEB3: ;
    /* 5FEB3: mov edi, dword ptr [eax*8 + 0x4d37c8] */
    edi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5FEBA: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FEBC: jne 0x5fec9 */
    if (CC_NE(fl)) goto L_5FEC9;
    /* 5FEBE: mov edi, dword ptr [eax*8 + 0x4d37cc] */
    edi = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5FEC5: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5FEC7: je 0x5fed1 */
    if (CC_E(fl)) goto L_5FED1;
L_5FEC9: ;
    /* 5FEC9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FECA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FECC: jl 0x5feb3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5FEB3; }
L_5FECE: ;
    /* 5FECE: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_5FED1: ;
    /* 5FED1: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5FED8: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5FEDF: add ebp, 0xac */
    ebp = lf_add(&fl, ebp, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 5FEE5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FEE6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FEE7: mov eax, ebp */
    eax = ebp;
    /* 5FEE9: call 0x157830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157830)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 5FEEE: mov eax, dword ptr [0x3eb2f0] */
    eax = U32(0x003EB2F0u, 0);
    /* 5FEF3: mov ecx, eax */
    ecx = eax;
L_5FEF5: ;
    /* 5FEF5: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 5FEF7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FEF8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 5FEFA: jne 0x5fef5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5FEF5; }
    /* 5FEFC: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FEFE: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FEFF: mov edi, ebp */
    edi = ebp;
    /* 5FF01: mov esi, ecx */
    esi = ecx;
    /* 5FF03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_5FF04: ;
    /* 5FF04: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 5FF07: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FF08: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 5FF0A: jne 0x5ff04 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5FF04; }
    /* 5FF0C: mov ecx, eax */
    ecx = eax;
    /* 5FF0E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FF11: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 5FF13: mov ecx, eax */
    ecx = eax;
    /* 5FF15: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FF18: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 5FF1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5FF1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5FF1C: mov eax, ebx */
    eax = ebx;
    /* 5FF1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 5FF1F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FF22: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
