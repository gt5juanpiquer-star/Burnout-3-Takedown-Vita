/* 0x0030C0AA — elevado automáticamente de 294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030BE98(void);
extern void fn_0030BFAB(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0030C0AA(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7572);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 704 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_30C0AA: ;
    /* 30C0AA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C0AB: mov ebp, esp */
    ebp = esp;
    /* 30C0AD: sub esp, 0x1a4 */
    esp = lf_sub(&fl, esp, 0x1A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C0B3: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C0B5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C0B6: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 30C0B9: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C0BC: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C0BE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C0BF: fstp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C0C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C0C3: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C0C5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C0C7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C0C9: cmp dword ptr [ebp + 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C0CC: fstp dword ptr [ebp - 0x1a0] */
    U32((ebp + 0xFFFFFE60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C0D2: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C0D4: mov dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x2u);
    /* 30C0DB: fstp dword ptr [ebp - 0x1a4] */
    U32((ebp + 0xFFFFFE5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C0E1: jle 0x30c11a */
    if (CC_LE(fl)) goto L_30C11A;
L_30C0E3: ;
    /* 30C0E3: movzx eax, byte ptr [esi + ebx] */
    eax = U8((esi + ebx), 0);
    /* 30C0E7: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C0E9: fld dword ptr [eax*4 + 0x31aaf0] */
    fp[0] = x87_ld(xb_u2f(U32((eax * 4 + 0x31AAF0u), 0)));
    /* 30C0F0: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30C0F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C0F4: fstp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C0F7: lea eax, [ebp - 0x1a4] */
    eax = (ebp + 0xFFFFFE5Cu);
    /* 30C0FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C0FE: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C101: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C102: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 30C104: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 30C107: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C108: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C10B: call 0x30bfab */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030BFAB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24)); esp += 28;
    /* 30C110: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C111: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C112: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C115: cmp esi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30C118: jl 0x30c0e3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C0E3; }
L_30C11A: ;
    /* 30C11A: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 30C11D: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 30C11E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 30C120: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C122: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C125: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 30C128: jl 0x30c13a */
    if (CC_L(fl)) goto L_30C13A;
    /* 30C12A: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 30C12D: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30C130: mov ecx, eax */
    ecx = eax;
    /* 30C132: lea esi, [ebp - 0x1a0] */
    esi = (ebp + 0xFFFFFE60u);
    /* 30C138: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_30C13A: ;
    /* 30C13A: movzx eax, byte ptr [ebx + 1] */
    eax = U8((ebx + 0x1u), 0);
    /* 30C13E: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C140: fstp dword ptr [ebp - 0x1a4] */
    U32((ebp + 0xFFFFFE5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C146: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 30C148: fld dword ptr [eax*4 + 0x31ab30] */
    fp[0] = x87_ld(xb_u2f(U32((eax * 4 + 0x31AB30u), 0)));
    /* 30C14F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30C150: cmp dword ptr [ebp + 0x18], edi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30C153: fstp dword ptr [ebp - 0x1a0] */
    U32((ebp + 0xFFFFFE60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C159: fld1  */
    fp[0] = x87_r24(1.0);
    /* 30C15B: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 30C15E: fstp dword ptr [ebp - 0x19c] */
    U32((ebp + 0xFFFFFE64u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C164: mov esi, edi */
    esi = edi;
    /* 30C166: jle 0x30c1a7 */
    if (CC_LE(fl)) goto L_30C1A7;
    /* 30C168: mov dword ptr [ebp + 0xc], 0x30 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x30u);
L_30C16F: ;
    /* 30C16F: movzx eax, byte ptr [esi + ebx] */
    eax = U8((esi + ebx), 0);
    /* 30C173: add eax, dword ptr [ebp + 0xc] */
    eax = lf_add(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30C176: fld dword ptr [eax*4 + 0x31aaf0] */
    fp[0] = x87_ld(xb_u2f(U32((eax * 4 + 0x31AAF0u), 0)));
    /* 30C17D: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 30C180: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C181: fstp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C184: lea eax, [ebp - 0x1a4] */
    eax = (ebp + 0xFFFFFE5Cu);
    /* 30C18A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C18B: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C18E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C18F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C190: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 30C193: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C194: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30C197: call 0x30be98 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0030BE98)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24)); esp += 28;
    /* 30C19C: add dword ptr [ebp + 0xc], 0x20 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 30C1A0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C1A1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C1A2: cmp esi, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30C1A5: jl 0x30c16f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_30C16F; }
L_30C1A7: ;
    /* 30C1A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C1A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30C1AA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C1AB: cmp dword ptr [ebp - 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30C1AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 30C1AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 30C1B0: jl 0x30c1cc */
    if (CC_L(fl)) goto L_30C1CC;
L_30C1B2: ;
    /* 30C1B2: fld dword ptr [ebp + eax*4 - 0x1a4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + eax * 4 + 0xFFFFFE5Cu), 0)));
    /* 30C1B9: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 30C1BC: fsub dword ptr [ebp + eax*4 - 0x1a8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ebp + eax * 4 + 0xFFFFFE58u), 0))));
    /* 30C1C3: fstp dword ptr [ecx + eax*4] */
    U32((ecx + eax * 4), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 30C1C6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30C1C7: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30C1CA: jle 0x30c1b2 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_30C1B2; }
L_30C1CC: ;
    /* 30C1CC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 30C1CD: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
