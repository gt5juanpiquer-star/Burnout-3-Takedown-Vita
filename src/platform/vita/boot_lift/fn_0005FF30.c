/* 0x0005FF30 — elevado automáticamente de 560 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0005f7b0`, `FUN_0005fb20`, `FUN_0005fd30`. Each fills a static || - record `DAT_004d4968` (the Gamedata.bgd record built by FUN_0005fd30) */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157830(void);
extern void fn_001AEE40(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0005FF30(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1693);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_5FF30: ;
    /* 5FF30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FF31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FF32: mov esi, eax */
    esi = eax;
    /* 5FF34: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FF35: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FF37: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 5FF3C: mov edi, 0x4d4d30 */
    edi = 0x4D4D30u;
    /* 5FF41: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 5FF43: mov dword ptr [0x4d4ee4], 0x4d55c8 */
    U32(0x004D4EE4u, 0) = (uint32_t)(0x4D55C8u);
    /* 5FF4D: mov eax, 1 */
    eax = 0x1u;
    /* 5FF52: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 5FF55: mov dword ptr [0x4d4dd0], eax */
    U32(0x004D4DD0u, 0) = (uint32_t)(eax);
    /* 5FF5A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FF5C: mov dword ptr [0x4d4dd4], ebx */
    U32(0x004D4DD4u, 0) = (uint32_t)(ebx);
    /* 5FF62: mov ecx, dword ptr [esi + 0x80] */
    ecx = U32((esi + 0x80u), 0);
    /* 5FF68: mov dword ptr [0x4d4d38], ecx */
    U32(0x004D4D38u, 0) = (uint32_t)(ecx);
    /* 5FF6E: mov edx, dword ptr [esi + 0x84] */
    edx = U32((esi + 0x84u), 0);
    /* 5FF74: mov dword ptr [0x4d4d3c], edx */
    U32(0x004D4D3Cu, 0) = (uint32_t)(edx);
    /* 5FF7A: mov ecx, dword ptr [esi + 0xc0] */
    ecx = U32((esi + 0xC0u), 0);
    /* 5FF80: mov dword ptr [0x4d4da0], ecx */
    U32(0x004D4DA0u, 0) = (uint32_t)(ecx);
    /* 5FF86: cmp dword ptr [esi + 0x10], 4 */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FF8A: je 0x5ffda */
    if (CC_E(fl)) goto L_5FFDA;
    /* 5FF8C: cmp dword ptr [esi + 0x1c], eax */
    (void)lf_sub(&fl, U32((esi + 0x1Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5FF8F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5FF90: mov ebp, eax */
    ebp = eax;
    /* 5FF92: jle 0x5ffd9 */
    if (CC_LE(fl)) goto L_5FFD9;
    /* 5FF94: mov edi, 0x4d4dbc */
    edi = 0x4D4DBCu;
    /* 5FF99: lea edx, [esi + 0xc4] */
    edx = (esi + 0xC4u);
    /* 5FF9F: mov ecx, 0x4d4d70 */
    ecx = 0x4D4D70u;
    /* 5FFA4: lea eax, [esi + 0x88] */
    eax = (esi + 0x88u);
    /* 5FFAA: lea ebx, [ebx] */
    ebx = (ebx);
L_5FFB0: ;
    /* 5FFB0: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 5FFB2: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 5FFB4: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 5FFB7: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* 5FFBA: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 5FFBC: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 5FFBE: mov ebx, dword ptr [esi + 0x1c] */
    ebx = U32((esi + 0x1Cu), 0);
    /* 5FFC1: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5FFC2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FFC5: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FFC8: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FFCB: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FFCE: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FFD0: jl 0x5ffb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5FFB0; }
    /* 5FFD2: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 5FFD4: mov eax, 1 */
    eax = 0x1u;
L_5FFD9: ;
    /* 5FFD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_5FFDA: ;
    /* 5FFDA: cmp byte ptr [esi + 0x171], bl */
    (void)lf_sub(&fl, U8((esi + 0x171u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 5FFE0: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 5FFE3: mov byte ptr [0x4d4edc], dl */
    U8(0x004D4EDCu, 0) = (uint8_t)(LO8(edx));
    /* 5FFE9: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 5FFEC: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5FFEF: ja 0x600b5 */
    if (CC_A(fl)) goto L_600B5;
    /* 5FFF5: jmp dword ptr [ecx*4 + 0x60160] */
    switch (ecx) {
    case 0: goto L_5FFFC;
    case 1: goto L_6003E;
    case 2: goto L_6006E;
    case 3: goto L_60062;
    case 4: goto L_6004A;
    default: goto Lret;
    }
L_5FFFC: ;
    /* 5FFFC: mov dword ptr [0x4d4ee0], 0x4d52d4 */
    U32(0x004D4EE0u, 0) = (uint32_t)(0x4D52D4u);
L_60006: ;
    /* 60006: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 60009: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6000A: mov dword ptr [0x4d4dd8], eax */
    U32(0x004D4DD8u, 0) = (uint32_t)(eax);
    /* 6000F: mov ecx, dword ptr [esi + 0xe8] */
    ecx = U32((esi + 0xE8u), 0);
    /* 60015: mov dword ptr [0x4d4d30], ecx */
    U32(0x004D4D30u, 0) = (uint32_t)(ecx);
    /* 6001B: mov edx, dword ptr [esi + 0xec] */
    edx = U32((esi + 0xECu), 0);
    /* 60021: mov eax, 0x3ecdc8 */
    eax = 0x3ECDC8u;
    /* 60026: mov dword ptr [0x4d4d34], edx */
    U32(0x004D4D34u, 0) = (uint32_t)(edx);
    /* 6002C: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 60031: mov dword ptr [0x4d4d98], eax */
    U32(0x004D4D98u, 0) = (uint32_t)(eax);
    /* 60036: mov dword ptr [0x4d4d9c], edx */
    U32(0x004D4D9Cu, 0) = (uint32_t)(edx);
    /* 6003C: jmp 0x600b5 */
    goto L_600B5;
L_6003E: ;
    /* 6003E: mov dword ptr [0x4d4ee0], 0x4d5338 */
    U32(0x004D4EE0u, 0) = (uint32_t)(0x4D5338u);
    /* 60048: jmp 0x60006 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_60006; }
L_6004A: ;
    /* 6004A: mov dword ptr [0x4d4ee0], 0x4d54a4 */
    U32(0x004D4EE0u, 0) = (uint32_t)(0x4D54A4u);
    /* 60054: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 60057: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 6005A: mov dword ptr [0x4d4dd8], ebx */
    U32(0x004D4DD8u, 0) = (uint32_t)(ebx);
    /* 60060: jmp 0x60082 */
    goto L_60082;
L_60062: ;
    /* 60062: mov dword ptr [0x4d4ee0], 0x4d5430 */
    U32(0x004D4EE0u, 0) = (uint32_t)(0x4D5430u);
    /* 6006C: jmp 0x60078 */
    goto L_60078;
L_6006E: ;
    /* 6006E: mov dword ptr [0x4d4ee0], 0x4d53bc */
    U32(0x004D4EE0u, 0) = (uint32_t)(0x4D53BCu);
L_60078: ;
    /* 60078: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 6007B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6007C: mov dword ptr [0x4d4dd8], ecx */
    U32(0x004D4DD8u, 0) = (uint32_t)(ecx);
L_60082: ;
    /* 60082: mov edx, dword ptr [esi + 0xe8] */
    edx = U32((esi + 0xE8u), 0);
    /* 60088: mov dword ptr [0x4d4d30], edx */
    U32(0x004D4D30u, 0) = (uint32_t)(edx);
    /* 6008E: mov ecx, dword ptr [esi + 0xec] */
    ecx = U32((esi + 0xECu), 0);
    /* 60094: mov edx, dword ptr [0x463ff0] */
    edx = U32(0x00463FF0u, 0);
    /* 6009A: mov byte ptr [0x4d4edc], al */
    U8(0x004D4EDCu, 0) = (uint8_t)(LO8(eax));
    /* 6009F: mov eax, dword ptr [0x463ff4] */
    eax = U32(0x00463FF4u, 0);
    /* 600A4: mov dword ptr [0x4d4d34], ecx */
    U32(0x004D4D34u, 0) = (uint32_t)(ecx);
    /* 600AA: mov dword ptr [0x4d4d98], edx */
    U32(0x004D4D98u, 0) = (uint32_t)(edx);
    /* 600B0: mov dword ptr [0x4d4d9c], eax */
    U32(0x004D4D9Cu, 0) = (uint32_t)(eax);
L_600B5: ;
    /* 600B5: cmp byte ptr [esi + 0x177], bl */
    (void)lf_sub(&fl, U8((esi + 0x177u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 600BB: je 0x600d1 */
    if (CC_E(fl)) goto L_600D1;
    /* 600BD: mov byte ptr [esi + 0x177], bl */
    U8((esi + 0x177u), 0) = (uint8_t)(LO8(ebx));
    /* 600C3: mov ecx, dword ptr [0x4d4ee0] */
    ecx = U32(0x004D4EE0u, 0);
    /* 600C9: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 600CB: call dword ptr [edx + 0xcc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xCCu), 0))(ecx);
L_600D1: ;
    /* 600D1: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 600D7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 600D9: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 600DB: jle 0x6010b */
    if (CC_LE(fl)) goto L_6010B;
    /* 600DD: mov esi, dword ptr [0x4d4d30] */
    esi = U32(0x004D4D30u, 0);
    /* 600E3: mov edx, dword ptr [0x4d4d34] */
    edx = U32(0x004D4D34u, 0);
    /* 600E9: lea esp, [esp] */
    esp = (esp);
L_600F0: ;
    /* 600F0: mov edi, dword ptr [eax*8 + 0x4d37c8] */
    edi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 600F7: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 600F9: jne 0x60106 */
    if (CC_NE(fl)) goto L_60106;
    /* 600FB: mov edi, dword ptr [eax*8 + 0x4d37cc] */
    edi = U32((eax * 8 + 0x4D37CCu), 0);
    /* 60102: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 60104: je 0x6010e */
    if (CC_E(fl)) goto L_6010E;
L_60106: ;
    /* 60106: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 60107: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 60109: jl 0x600f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_600F0; }
L_6010B: ;
    /* 6010B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_6010E: ;
    /* 6010E: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 60115: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 6011C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6011D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6011E: mov eax, 0x4d4ddc */
    eax = 0x4D4DDCu;
    /* 60123: call 0x157830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157830)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 60128: mov eax, dword ptr [0x3eb2f0] */
    eax = U32(0x003EB2F0u, 0);
    /* 6012D: mov ecx, eax */
    ecx = eax;
    /* 6012F: nop  */
L_60130: ;
    /* 60130: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 60132: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 60133: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 60135: jne 0x60130 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_60130; }
    /* 60137: mov edi, 0x4d4ddc */
    edi = 0x4D4DDCu;
    /* 6013C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6013E: mov esi, ecx */
    esi = ecx;
    /* 60140: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_60141: ;
    /* 60141: mov cl, byte ptr [edi + 1] */
    SET_LO8(ecx, U8((edi + 0x1u), 0));
    /* 60144: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 60145: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 60147: jne 0x60141 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_60141; }
    /* 60149: mov ecx, eax */
    ecx = eax;
    /* 6014B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6014E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 60150: mov ecx, eax */
    ecx = eax;
    /* 60152: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 60155: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 60157: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 60158: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 60159: mov eax, 0x4d4d28 */
    eax = 0x4D4D28u;
    /* 6015E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6015F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
