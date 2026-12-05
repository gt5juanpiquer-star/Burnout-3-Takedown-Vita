/* 0x002106A5 — elevado automáticamente de 304 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XcspWriteFileSection [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFC03(void);
extern void fn_001CFC17(void);
extern void fn_001CFC65(void);
extern void fn_001D1474(void);
extern void fn_001D15CE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002106A5(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5619);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 40;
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
L_2106A5: ;
    /* 2106A5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2106A6: mov ebp, esp */
    ebp = esp;
    /* 2106A8: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2106AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2106AC: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2106AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2106B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2106B1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2106B3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2106B5: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2106B7: jne 0x21070f */
    if (CC_NE(fl)) goto L_21070F;
    /* 2106B9: mov esi, dword ptr [0x76b720] */
    esi = U32(0x0076B720u, 0);
    /* 2106BF: shr esi, 0x1f */
    esi = lf_shr(&fl, esi, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 2106C2: mov eax, dword ptr [0x76b718] */
    eax = U32(0x0076B718u, 0);
    /* 2106C7: lea ebx, [ebp - 0x1c] */
    ebx = (ebp + 0xFFFFFFE4u);
    /* 2106CA: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 2106CD: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 2106D0: mov dword ptr [ebp + 0xc], 0x76b700 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x76B700u);
    /* 2106D7: je 0x210701 */
    if (CC_E(fl)) goto L_210701;
    /* 2106D9: mov dword ptr [0x76b76c], eax */
    U32(0x0076B76Cu, 0) = (uint32_t)(eax);
    /* 2106DE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2106E0: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 2106E2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2106E3: mov dword ptr [0x76b770], ecx */
    U32(0x0076B770u, 0) = (uint32_t)(ecx);
    /* 2106E9: mov edi, 0x76b774 */
    edi = 0x76B774u;
    /* 2106EE: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2106EF: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2106F0: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2106F1: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2106F2: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 2106F3: add dword ptr [0x76b734], ecx */
    U32(0x0076B734u, 0) = (uint32_t)(lf_add(&fl, U32(0x0076B734u, 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2106F9: add dword ptr [0x76b750], ecx */
    U32(0x0076B750u, 0) = (uint32_t)(lf_add(&fl, U32(0x0076B750u, 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2106FF: jmp 0x21070d */
    goto L_21070D;
L_210701: ;
    /* 210701: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 210703: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 210704: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 210706: mov edi, 0x76b76c */
    edi = 0x76B76Cu;
    /* 21070B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_21070D: ;
    /* 21070D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_21070F: ;
    /* 21070F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210710: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210711: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210713: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210719: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 21071E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 210721: je 0x2107cc */
    if (CC_E(fl)) goto L_2107CC;
    /* 210727: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210728: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 21072B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21072C: push dword ptr [ebx + 4] */
    { uint32_t lf_v = U32((ebx + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21072F: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210732: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210738: call 0x1d1474 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1474)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 21073D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21073F: je 0x2107cc */
    if (CC_E(fl)) goto L_2107CC;
    /* 210745: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 210748: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21074B: jne 0x2107cc */
    if (CC_NE(fl)) goto L_2107CC;
    /* 21074D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21074F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 210750: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 210752: je 0x2107ce */
    if (CC_E(fl)) goto L_2107CE;
    /* 210754: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 210756: mov word ptr [0x76b7c0], 0x70 */
    U16(0x0076B7C0u, 0) = (uint16_t)(0x70u);
    /* 21075F: mov word ptr [0x76b7c2], ax */
    U16(0x0076B7C2u, 0) = (uint16_t)(LO16(eax));
    /* 210765: mov dword ptr [0x76b7c8], edi */
    U32(0x0076B7C8u, 0) = (uint32_t)(edi);
    /* 21076B: mov dword ptr [0x76b7c4], edi */
    U32(0x0076B7C4u, 0) = (uint32_t)(edi);
    /* 210771: call 0x1cfc03 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CFC03)(P_U32(esp, 0));
    esp += 4;
    /* 210776: mov ebx, eax */
    ebx = eax;
    /* 210778: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21077B: je 0x2107cc */
    if (CC_E(fl)) goto L_2107CC;
    /* 21077D: mov eax, dword ptr [0x76b718] */
    eax = U32(0x0076B718u, 0);
    /* 210782: add eax, -0x24 */
    eax = lf_add(&fl, eax, 0xFFFFFFDCu, 0xFFFFFFFFu, 0x80000000u);
    /* 210785: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210786: push 0x76b724 */
    esp -= 4;
    P_U32(esp, 0) = 0x76B724u;
    /* 21078B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21078C: call 0x1cfc17 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CFC17)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 210791: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 210793: mov esi, 0x76b7c0 */
    esi = 0x76B7C0u;
    /* 210798: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 210799: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21079A: call 0x1cfc17 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CFC17)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 21079F: push 0x76b7cc */
    esp -= 4;
    P_U32(esp, 0) = 0x76B7CCu;
    /* 2107A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107A5: call 0x1cfc65 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CFC65)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2107AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107AB: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 2107AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107AF: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 2107B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107B2: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2107B8: call 0x1d1474 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1474)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2107BD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2107BF: je 0x2107cc */
    if (CC_E(fl)) goto L_2107CC;
    /* 2107C1: cmp dword ptr [ebp + 8], 0x70 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2107C5: jne 0x2107cc */
    if (CC_NE(fl)) goto L_2107CC;
    /* 2107C7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2107C9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2107CA: jmp 0x2107ce */
    goto L_2107CE;
L_2107CC: ;
    /* 2107CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2107CE: ;
    /* 2107CE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2107CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2107D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2107D1: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2107D2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
