/* 0x0031BB69 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B8D8(void);
extern void fn_0031B9F6(void);
extern void fn_0032B4A5(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_v)(void);

uint32_t fn_0031BB69(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7622);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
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
    esp = lf_base + 944 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_31BB69: ;
    /* 31BB69: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB6A: mov ebp, esp */
    ebp = esp;
    /* 31BB6C: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB71: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB74: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31BB77: mov ebx, ecx */
    ebx = ecx;
    /* 31BB79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB7A: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 31BB7D: call 0x31b9f6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B9F6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31BB82: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB84: je 0x31bc7f */
    if (CC_E(fl)) goto L_31BC7F;
    /* 31BB8A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB8B: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 31BB8D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB8F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BB90: lea edi, [ebp - 0x30] */
    edi = (ebp + 0xFFFFFFD0u);
    /* 31BB93: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31BB95: mov ecx, dword ptr [ebx + 0x724] */
    ecx = U32((ebx + 0x724u), 0);
    /* 31BB9B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB9D: je 0x31bbc4 */
    if (CC_E(fl)) goto L_31BBC4;
    /* 31BB9F: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 31BBA2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31BBA3: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31BBA4: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31BBA5: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31BBA6: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31BBA7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 31BBA9: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 31BBAC: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 31BBAF: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 31BBB2: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 31BBB5: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 31BBB8: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 31BBBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BBBC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BBBD: mov ecx, ebx */
    ecx = ebx;
    /* 31BBBF: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_31BBC4: ;
    /* 31BBC4: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 31BBC7: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 31BBC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BBCB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BBCD: jbe 0x31bbf6 */
    if (CC_BE(fl)) goto L_31BBF6;
    /* 31BBCF: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 31BBD2: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
L_31BBD5: ;
    /* 31BBD5: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 31BBD8: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 31BBDA: cmp edx, dword ptr [esi] */
    (void)lf_sub(&fl, edx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BBDC: jne 0x31bbed */
    if (CC_NE(fl)) goto L_31BBED;
    /* 31BBDE: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 31BBE1: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 31BBE4: cmp edx, dword ptr [esi + 4] */
    (void)lf_sub(&fl, edx, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BBE7: je 0x31bc85 */
    if (CC_E(fl)) goto L_31BC85;
L_31BBED: ;
    /* 31BBED: add dword ptr [ebp + 0xc], 0x70 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u));
    /* 31BBF1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31BBF2: cmp eax, dword ptr [edi] */
    (void)lf_sub(&fl, eax, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BBF4: jb 0x31bbd5 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31BBD5; }
L_31BBF6: ;
    /* 31BBF6: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 31BBF9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BBFB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BBFD: jbe 0x31bc17 */
    if (CC_BE(fl)) goto L_31BC17;
L_31BBFF: ;
    /* 31BBFF: mov eax, dword ptr [ebx + edx*8 + 4] */
    eax = U32((ebx + edx * 8 + 0x4u), 0);
    /* 31BC03: cmp eax, dword ptr [ebp - 0x24] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BC06: jb 0x31bc17 */
    if (CC_B(fl)) goto L_31BC17;
    /* 31BC08: ja 0x31bc12 */
    if (CC_A(fl)) goto L_31BC12;
    /* 31BC0A: mov eax, dword ptr [ebx + edx*8] */
    eax = U32((ebx + edx * 8), 0);
    /* 31BC0D: cmp eax, dword ptr [ebp - 0x28] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BC10: jb 0x31bc17 */
    if (CC_B(fl)) goto L_31BC17;
L_31BC12: ;
    /* 31BC12: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31BC13: cmp edx, dword ptr [edi] */
    (void)lf_sub(&fl, edx, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BC15: jb 0x31bbff */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31BBFF; }
L_31BC17: ;
    /* 31BC17: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BC19: jbe 0x31bc5a */
    if (CC_BE(fl)) goto L_31BC5A;
    /* 31BC1B: lea eax, [ebx + ecx*8] */
    eax = (ebx + ecx * 8);
    /* 31BC1E: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 31BC21: mov eax, ecx */
    eax = ecx;
    /* 31BC23: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31BC26: add eax, dword ptr [ebp + 0x18] */
    eax = lf_add(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BC29: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BC2B: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
L_31BC2E: ;
    /* 31BC2E: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 31BC30: lea esi, [eax - 0x70] */
    esi = (eax + 0xFFFFFF90u);
    /* 31BC33: mov edi, eax */
    edi = eax;
    /* 31BC35: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BC36: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31BC38: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 31BC3B: mov esi, dword ptr [ecx - 8] */
    esi = U32((ecx + 0xFFFFFFF8u), 0);
    /* 31BC3E: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 31BC40: mov esi, dword ptr [ecx - 4] */
    esi = U32((ecx + 0xFFFFFFFCu), 0);
    /* 31BC43: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 31BC46: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BC49: sub eax, 0x70 */
    eax = lf_sub(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BC4C: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31BC4F: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 31BC52: jne 0x31bc2e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31BC2E; }
    /* 31BC54: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 31BC57: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_31BC5A: ;
    /* 31BC5A: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31BC5D: mov eax, edx */
    eax = edx;
    /* 31BC5F: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31BC62: add eax, dword ptr [ebp + 0x18] */
    eax = lf_add(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BC65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BC66: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BC69: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BC6A: call 0x31b8d8 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t, uint32_t))fn_0031B8D8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 31BC6F: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 31BC72: mov dword ptr [ebx + edx*8], eax */
    U32((ebx + edx * 8), 0) = (uint32_t)(eax);
    /* 31BC75: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 31BC78: mov dword ptr [ebx + edx*8 + 4], eax */
    U32((ebx + edx * 8 + 0x4u), 0) = (uint32_t)(eax);
    /* 31BC7C: inc dword ptr [edi] */
    { uint32_t lf_c = fl.cf;
      U32((edi), 0) = (uint32_t)(lf_inc(&fl, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_31BC7E: ;
    /* 31BC7E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_31BC7F: ;
    /* 31BC7F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31BC80: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31BC81: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31BC82: ret 0x18 */
    goto Lret;
L_31BC85: ;
    /* 31BC85: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 31BC88: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 31BC8B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BC8D: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 31BC90: cmp ecx, dword ptr [esi + 0x60] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31BC93: jae 0x31bc7e */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_31BC7E; }
    /* 31BC95: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31BC98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BC99: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BC9C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BC9D: call 0x31b8d8 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0031B8D8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 31BCA2: jmp 0x31bc7e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31BC7E; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
