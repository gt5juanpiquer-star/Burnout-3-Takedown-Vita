/* 0x00252426 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251E01(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00252426(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6842);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_252426: ;
    /* 252426: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252427: mov ebp, esp */
    ebp = esp;
    /* 252429: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 25242C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25242D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 252430: cmp dword ptr [ebx + 0x58], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x58u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 252434: jl 0x2524a4 */
    if (CC_L(fl)) goto L_2524A4;
    /* 252436: mov eax, dword ptr [ebx + 0xb8] */
    eax = U32((ebx + 0xB8u), 0);
    /* 25243C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25243D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25243E: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 252440: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 252443: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252444: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 252447: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252448: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 25244B: lea esi, [ebx + 0x68] */
    esi = (ebx + 0x68u);
    /* 25244E: lea edi, [ebp - 0x24] */
    edi = (ebp + 0xFFFFFFDCu);
    /* 252451: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252452: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 252454: call 0x251e01 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251E01)(P_U32(esp, 0), P_U32(esp, 4));
    /* 252459: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25245B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25245C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25245D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25245E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25245F: jne 0x2524a4 */
    if (CC_NE(fl)) goto L_2524A4;
    /* 252461: mov eax, dword ptr [ebx + 0xb8] */
    eax = U32((ebx + 0xB8u), 0);
    /* 252467: cmp dword ptr [ebp + 8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25246A: jne 0x2524a4 */
    if (CC_NE(fl)) goto L_2524A4;
    /* 25246C: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 25246F: mov dword ptr [ebx + 0x74], eax */
    U32((ebx + 0x74u), 0) = (uint32_t)(eax);
    /* 252472: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* 252475: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252477: jle 0x25247f */
    if (CC_LE(fl)) goto L_25247F;
    /* 252479: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25247A: mov dword ptr [ebx + 0x58], eax */
    U32((ebx + 0x58u), 0) = (uint32_t)(eax);
    /* 25247D: jmp 0x2524a0 */
    goto L_2524A0;
L_25247F: ;
    /* 25247F: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* 252482: and dword ptr [ebx + 0x5c], 0 */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x5Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 252486: and dword ptr [ebx + 0x88], 0 */
    U32((ebx + 0x88u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x88u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25248D: mov dword ptr [ebx + 0x78], eax */
    U32((ebx + 0x78u), 0) = (uint32_t)(eax);
    /* 252490: mov eax, dword ptr [ebx + 0x64] */
    eax = U32((ebx + 0x64u), 0);
    /* 252493: mov dword ptr [ebx + 0x7c], eax */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(eax);
    /* 252496: mov dword ptr [ebx + 0xf9c], 1 */
    U32((ebx + 0xF9Cu), 0) = (uint32_t)(0x1u);
L_2524A0: ;
    /* 2524A0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2524A2: jmp 0x2524a9 */
    goto L_2524A9;
L_2524A4: ;
    /* 2524A4: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_2524A9: ;
    /* 2524A9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2524AA: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2524AB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
