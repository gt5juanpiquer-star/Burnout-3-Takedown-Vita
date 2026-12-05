/* 0x0031B9F6 — elevado automáticamente de 371 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73EA(void);
extern void fn_0024D914(void);
extern void fn_0024D91A(void);
extern void fn_0024D920(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0031B9F6(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7621);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(880), esp;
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
    esp = lf_base + 880 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_31B9F6: ;
    /* 31B9F6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31B9F7: mov ebp, esp */
    ebp = esp;
    /* 31B9F9: sub esp, 0x1b4 */
    esp = lf_sub(&fl, esp, 0x1B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31B9FF: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 31BA02: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA03: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BA05: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BA07: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA09: je 0x31ba9d */
    if (CC_E(fl)) goto L_31BA9D;
    /* 31BA0F: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31BA11: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 31BA14: mov eax, dword ptr [0x36bb6c] */
    eax = U32(0x0036BB6Cu, 0);
    /* 31BA19: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31BA1C: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 31BA1F: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 31BA22: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA23: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA24: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA25: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31BA27: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31BA28: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA2B: push 0x772fdc */
    esp -= 4;
    P_U32(esp, 0) = 0x772FDCu;
    /* 31BA30: add esi, 0x50 */
    esi = lf_add(&fl, esi, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BA33: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 31BA36: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 31BA39: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 31BA3E: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 31BA41: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA42: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA45: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA48: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA49: push 0x772fc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x772FC8u;
    /* 31BA4E: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31BA53: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31BA55: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 31BA58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA59: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31BA5E: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 31BA61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA62: lea eax, [ebp - 0x1b4] */
    eax = (ebp + 0xFFFFFE4Cu);
    /* 31BA68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA69: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31BA6B: call 0x24d91a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D91A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 31BA70: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 31BA73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA74: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA75: lea eax, [ebp - 0x1b4] */
    eax = (ebp + 0xFFFFFE4Cu);
    /* 31BA7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA7D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA7E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA7F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31BA81: call 0x24d914 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0024D914)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 31BA86: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 31BA89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA8A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA8B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA8C: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 31BA8E: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA91: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA92: push dword ptr [0x36bb6c] */
    { uint32_t lf_v = U32(0x0036BB6Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BA98: jmp 0x31bb25 */
    goto L_31BB25;
L_31BA9D: ;
    /* 31BA9D: mov eax, dword ptr [0x772ec8] */
    eax = U32(0x00772EC8u, 0);
    /* 31BAA2: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 31BAA5: mov eax, dword ptr [0x772ecc] */
    eax = U32(0x00772ECCu, 0);
    /* 31BAAA: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 31BAAD: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 31BAB0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAB1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAB2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAB3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31BAB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31BAB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAB7: mov esi, 0x772ff0 */
    esi = 0x772FF0u;
    /* 31BABC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BABD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BABE: push 0x772fdc */
    esp -= 4;
    P_U32(esp, 0) = 0x772FDCu;
    /* 31BAC3: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 48;
    /* 31BAC8: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 31BACB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BACC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BACD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BACE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BACF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAD1: push 0x772fc8 */
    esp -= 4;
    P_U32(esp, 0) = 0x772FC8u;
    /* 31BAD6: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31BADB: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31BADD: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 31BAE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAE1: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4));
    /* 31BAE6: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 31BAE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAEA: lea eax, [ebp - 0x1b4] */
    eax = (ebp + 0xFFFFFE4Cu);
    /* 31BAF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAF1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31BAF3: call 0x24d91a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D91A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 31BAF8: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 31BAFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BAFD: lea eax, [ebp - 0x1b4] */
    eax = (ebp + 0xFFFFFE4Cu);
    /* 31BB03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB04: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31BB07: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB0C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB0D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31BB0F: call 0x24d914 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0024D914)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 31BB14: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 31BB17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB18: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB19: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB1A: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 31BB1C: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BB20: push 0x773004 */
    esp -= 4;
    P_U32(esp, 0) = 0x773004u;
L_31BB25: ;
    /* 31BB25: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 31BB2A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31BB2D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 31BB2F: add esi, 0x64 */
    esi = lf_add(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB32: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BB33: lea edi, [ebp - 0x34] */
    edi = (ebp + 0xFFFFFFCCu);
    /* 31BB36: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB38: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 31BB3A: je 0x31bb40 */
    if (CC_E(fl)) goto L_31BB40;
L_31BB3C: ;
    /* 31BB3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB3E: jmp 0x31bb62 */
    goto L_31BB62;
L_31BB40: ;
    /* 31BB40: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31BB43: test byte ptr [eax + 0x1f], 0xf0 */
    (void)lf_logic(&fl, U8((eax + 0x1Fu), 0) & 0xF0u, 0xFFu, 0x80u);
    /* 31BB47: jne 0x31bb3c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31BB3C; }
    /* 31BB49: cmp dword ptr [eax + 8], ebx */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB4C: jne 0x31bb3c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31BB3C; }
    /* 31BB4E: cmp byte ptr [eax + 0x1b], bl */
    (void)lf_sub(&fl, U8((eax + 0x1Bu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 31BB51: jne 0x31bb3c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31BB3C; }
    /* 31BB53: cmp byte ptr [eax + 0x37], bl */
    (void)lf_sub(&fl, U8((eax + 0x37u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 31BB56: jne 0x31bb3c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31BB3C; }
    /* 31BB58: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BB5A: cmp byte ptr [eax + 0x4f], bl */
    (void)lf_sub(&fl, U8((eax + 0x4Fu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 31BB5D: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 31BB60: mov eax, ecx */
    eax = ecx;
L_31BB62: ;
    /* 31BB62: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31BB63: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31BB64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31BB65: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31BB66: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
