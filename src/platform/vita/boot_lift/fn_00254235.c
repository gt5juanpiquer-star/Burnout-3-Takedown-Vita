/* 0x00254235 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002533B9(void);
extern void fn_00253667(void);
extern void fn_0025610C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00254235(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6865);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_254235: ;
    /* 254235: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254236: mov ebp, esp */
    ebp = esp;
    /* 254238: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 25423E: movsx ecx, word ptr [ebp + 0x10] */
    ecx = SX16(U16((ebp + 0x10u), 0));
    /* 254242: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254243: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254244: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 254247: movzx eax, word ptr [esi + 0xa] */
    eax = U16((esi + 0xAu), 0);
    /* 25424B: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 25424E: mov ecx, dword ptr [esi + 0x260] */
    ecx = U32((esi + 0x260u), 0);
    /* 254254: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254255: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 254257: cmp word ptr [esi + 0x290], di */
    (void)lf_sub(&fl, U16((esi + 0x290u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 25425E: lea ebx, [ecx + eax*4] */
    ebx = (ecx + eax * 4);
    /* 254261: jle 0x254382 */
    if (CC_LE(fl)) goto L_254382;
L_254267: ;
    /* 254267: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254269: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 254270: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254271: movsx eax, di */
    eax = SX16(LO16(edi));
    /* 254274: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254275: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 254278: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254279: lea eax, [esi + 0x158] */
    eax = (esi + 0x158u);
    /* 25427F: fild dword ptr [ebp + 0x10] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x10u), 0));
    /* 254282: fmul dword ptr [esi + 0x294] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x294u), 0))));
    /* 254288: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25428B: push dword ptr [esi + 0x198] */
    { uint32_t lf_v = U32((esi + 0x198u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254291: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254292: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 254295: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254296: call 0x2533b9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002533B9)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 25429B: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 2542A2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2542A5: cmp ax, 0x10 */
    (void)lf_sub(&fl, LO16(eax), 0x10u, 0xFFFFu, 0x8000u);
    /* 2542A9: ja 0x254382 */
    if (CC_A(fl)) goto L_254382;
    /* 2542AF: cmp ax, 1 */
    (void)lf_sub(&fl, LO16(eax), 0x1u, 0xFFFFu, 0x8000u);
    /* 2542B3: jbe 0x254382 */
    if (CC_BE(fl)) goto L_254382;
    /* 2542B9: movzx eax, ax */
    eax = LO16(eax);
    /* 2542BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542BD: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2542C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542C1: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 2542C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542C5: call 0x253667 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00253667)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2542CA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2542CD: fld dword ptr [esi + 0xebc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xEBCu), 0)));
    /* 2542D3: lea eax, [esi + 0x298] */
    eax = (esi + 0x298u);
    /* 2542D9: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2542DC: push dword ptr [esi + 0x284] */
    { uint32_t lf_v = U32((esi + 0x284u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542E3: push dword ptr [esi + 0xf78] */
    { uint32_t lf_v = U32((esi + 0xF78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2542EB: push dword ptr [esi + 0xf74] */
    { uint32_t lf_v = U32((esi + 0xF74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542F1: mov al, byte ptr [esi + 0xec0] */
    SET_LO8(eax, U8((esi + 0xEC0u), 0));
    /* 2542F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542F8: push dword ptr [esi + 0xec4] */
    { uint32_t lf_v = U32((esi + 0xEC4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2542FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254300: mov ax, word ptr [esi + 0x288] */
    SET_LO16(eax, U16((esi + 0x288u), 0));
    /* 254307: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254308: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25430A: mov ax, word ptr [esi + 0x1a4] */
    SET_LO16(eax, U16((esi + 0x1A4u), 0));
    /* 254311: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254312: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254314: mov ax, word ptr [esi + 0x1a8] */
    SET_LO16(eax, U16((esi + 0x1A8u), 0));
    /* 25431B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25431C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25431E: mov ax, word ptr [esi + 0x1e0] */
    SET_LO16(eax, U16((esi + 0x1E0u), 0));
    /* 254325: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254326: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254328: mov ax, word ptr [esi + 0x10c] */
    SET_LO16(eax, U16((esi + 0x10Cu), 0));
    /* 25432F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254330: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254332: mov ax, word ptr [esi + 0x29a] */
    SET_LO16(eax, U16((esi + 0x29Au), 0));
    /* 254339: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25433A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25433C: mov ax, word ptr [esi + 0x292] */
    SET_LO16(eax, U16((esi + 0x292u), 0));
    /* 254343: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254344: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254346: mov ax, word ptr [esi + 0x1b6] */
    SET_LO16(eax, U16((esi + 0x1B6u), 0));
    /* 25434D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25434E: lea eax, [esi + 0x2a0] */
    eax = (esi + 0x2A0u);
    /* 254354: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254355: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 254358: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254359: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25435A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25435D: call 0x25610c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0025610C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68));
    /* 254362: movsx eax, word ptr [esi + 0x292] */
    eax = SX16(U16((esi + 0x292u), 0));
    /* 254369: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 25436C: add dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 25436F: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 254372: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254374: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254375: cmp di, word ptr [esi + 0x290] */
    (void)lf_sub(&fl, LO16(edi), U16((esi + 0x290u), 0), 0xFFFFu, 0x8000u);
    /* 25437C: jl 0x254267 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_254267; }
L_254382: ;
    /* 254382: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 254383: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 254384: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 254385: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 254386: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
