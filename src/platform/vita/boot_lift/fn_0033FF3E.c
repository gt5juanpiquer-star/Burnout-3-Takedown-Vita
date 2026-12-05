/* 0x0033FF3E — elevado automáticamente de 761 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0031E9DF(void);
extern void fn_0031EA0B(void);
extern void fn_0033C486(void);
extern void fn_0033CD49(void);
extern void fn_0033CDB8(void);
extern void fn_0033F9E4(void);
extern void fn_003415EE(void);
extern void fn_00341735(void);
extern void fn_003417A6(void);
extern void fn_003417D0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033FF3E(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(8199);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_33FF3E: ;
    /* 33FF3E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF3F: mov ebp, esp */
    ebp = esp;
    /* 33FF41: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FF44: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF45: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 33FF48: cmp word ptr [esi + 2], 0x40 */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), 0x40u, 0xFFFFu, 0x8000u);
    /* 33FF4D: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33FF50: jb 0x340232 */
    if (CC_B(fl)) goto L_340232;
    /* 33FF56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF57: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF5A: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33FF5F: mov ebx, eax */
    ebx = eax;
    /* 33FF61: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FF63: je 0x340231 */
    if (CC_E(fl)) goto L_340231;
    /* 33FF69: test byte ptr [ebx], 4 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33FF6C: je 0x340231 */
    if (CC_E(fl)) goto L_340231;
    /* 33FF72: cmp byte ptr [ebx + 2], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 33FF76: jne 0x340231 */
    if (CC_NE(fl)) goto L_340231;
    /* 33FF7C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF7D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33FF7F: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 33FF82: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FF83: lea esi, [ebx + 0x44] */
    esi = (ebx + 0x44u);
    /* 33FF86: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FF88: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33FF8A: jne 0x340230 */
    if (CC_NE(fl)) goto L_340230;
    /* 33FF90: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 33FF93: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 33FF96: test eax, 0xffffff00 */
    (void)lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FF9B: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 33FFA1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33FFA3: jne 0x340230 */
    if (CC_NE(fl)) goto L_340230;
    /* 33FFA9: push 0x5880 */
    esp -= 4;
    P_U32(esp, 0) = 0x5880u;
    /* 33FFAE: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FFB1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FFB2: call 0x3417a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003417A6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33FFB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FFB9: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 33FFBF: cmp word ptr [eax + 2], 0x64 */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), 0x64u, 0xFFFFu, 0x8000u);
    /* 33FFC4: jne 0x340230 */
    if (CC_NE(fl)) goto L_340230;
    /* 33FFCA: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FFCD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FFCE: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33FFD1: call 0x3417d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003417D0)(P_U32(esp, 0));
    esp += 4;
    /* 33FFD6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FFD8: jne 0x340230 */
    if (CC_NE(fl)) goto L_340230;
    /* 33FFDE: push 0x5883 */
    esp -= 4;
    P_U32(esp, 0) = 0x5883u;
    /* 33FFE3: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FFE6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FFE7: call 0x3417a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003417A6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33FFEC: mov esi, eax */
    esi = eax;
    /* 33FFEE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FFF0: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 33FFF6: movzx eax, word ptr [esi + 2] */
    eax = U16((esi + 0x2u), 0);
    /* 33FFFA: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FFFC: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FFFE: cmp eax, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 340001: jne 0x340230 */
    if (CC_NE(fl)) goto L_340230;
    /* 340007: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34000A: mov ecx, dword ptr [eax + 0xaec] */
    ecx = U32((eax + 0xAECu), 0);
    /* 340010: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 340012: je 0x340024 */
    if (CC_E(fl)) goto L_340024;
    /* 340014: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34001A: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 34001F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 340022: jmp 0x340028 */
    goto L_340028;
L_340024: ;
    /* 340024: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_340028: ;
    /* 340028: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34002C: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 340032: mov eax, dword ptr [ebx + 0xe0] */
    eax = U32((ebx + 0xE0u), 0);
    /* 340038: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34003B: jb 0x340040 */
    if (CC_B(fl)) goto L_340040;
    /* 34003D: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 34003F: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_340040: ;
    /* 340040: movzx ecx, word ptr [esi + 2] */
    ecx = U16((esi + 0x2u), 0);
    /* 340044: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 340047: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340048: lea ecx, [esi + 4] */
    ecx = (esi + 0x4u);
    /* 34004B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34004C: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 34004E: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 340051: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340052: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340053: lea eax, [ebx + 0xe8] */
    eax = (ebx + 0xE8u);
    /* 340059: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34005A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34005D: push dword ptr [ebx + 0xc0] */
    { uint32_t lf_v = U32((ebx + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340063: mov ecx, dword ptr [eax + 0xaec] */
    ecx = U32((eax + 0xAECu), 0);
    /* 340069: call 0x31ea0b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0031EA0B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 34006E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340070: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 340076: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 340079: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 34007B: lea ecx, [ebp - 0x24] */
    ecx = (ebp + 0xFFFFFFDCu);
    /* 34007E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34007F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340081: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340083: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 340085: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340086: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340087: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34008C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34008E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34008F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 340092: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 340097: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 340099: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 34009F: mov ax, word ptr [edi + 6] */
    SET_LO16(eax, U16((edi + 0x6u), 0));
    /* 3400A3: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 3400A5: je 0x3400bb */
    if (CC_E(fl)) goto L_3400BB;
    /* 3400A7: mov word ptr [ebx + 0xb6], 8 */
    U16((ebx + 0xB6u), 0) = (uint16_t)(0x8u);
    /* 3400B0: mov word ptr [ebx + 0x84], 8 */
    U16((ebx + 0x84u), 0) = (uint16_t)(0x8u);
    /* 3400B9: jmp 0x3400d5 */
    goto L_3400D5;
L_3400BB: ;
    /* 3400BB: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 3400BD: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 3400C3: mov word ptr [ebx + 0xb6], 0x18 */
    U16((ebx + 0xB6u), 0) = (uint16_t)(0x18u);
    /* 3400CC: mov word ptr [ebx + 0x84], 0x18 */
    U16((ebx + 0x84u), 0) = (uint16_t)(0x18u);
L_3400D5: ;
    /* 3400D5: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 3400D8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3400DB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3400DD: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3400E0: lea esi, [ebx + 0x4c] */
    esi = (ebx + 0x4Cu);
    /* 3400E3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3400E5: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 3400E8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 3400EB: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3400EE: add eax, 0x60 */
    eax = lf_add(&fl, eax, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 3400F1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3400F2: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3400F5: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3400F7: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3400FA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3400FC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3400FD: call 0x33cdb8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0033CDB8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 340102: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 340104: lea ecx, [edi + 0x20] */
    ecx = (edi + 0x20u);
    /* 340107: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340108: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340109: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 34010B: lea eax, [ebx + 0x64] */
    eax = (ebx + 0x64u);
    /* 34010E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34010F: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 340112: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340115: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340117: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 34011C: cmp word ptr [edi + 0x3e], 0 */
    (void)lf_sub(&fl, U16((edi + 0x3Eu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 340121: jne 0x340230 */
    if (CC_NE(fl)) goto L_340230;
    /* 340127: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 34012A: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 34012D: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 340130: movzx eax, word ptr [edi + 0x3c] */
    eax = U16((edi + 0x3Cu), 0);
    /* 340134: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 340137: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 34013A: movzx eax, word ptr [edi + 0x3a] */
    eax = U16((edi + 0x3Au), 0);
    /* 34013E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 340141: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 340144: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 340146: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 340147: lea edi, [ebx + 0xc4] */
    edi = (ebx + 0xC4u);
    /* 34014D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34014F: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 340152: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 340155: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 340158: mov dword ptr [ebx + 0xd8], eax */
    U32((ebx + 0xD8u), 0) = (uint32_t)(eax);
    /* 34015E: mov ax, word ptr [esi + 0x38] */
    SET_LO16(eax, U16((esi + 0x38u), 0));
    /* 340162: mov word ptr [ebx + 0xdc], ax */
    U16((ebx + 0xDCu), 0) = (uint16_t)(LO16(eax));
    /* 340169: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 34016B: lea eax, [ebx + 0x34] */
    eax = (ebx + 0x34u);
    /* 34016E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34016F: mov ecx, edi */
    ecx = edi;
    /* 340171: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 340176: cmp ebx, dword ptr [edi + 0xaf4] */
    (void)lf_sub(&fl, ebx, U32((edi + 0xAF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34017C: jne 0x340220 */
    if (CC_NE(fl)) goto L_340220;
    /* 340182: push 0x5887 */
    esp -= 4;
    P_U32(esp, 0) = 0x5887u;
    /* 340187: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34018A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34018B: call 0x3417a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003417A6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 340190: mov esi, eax */
    esi = eax;
    /* 340192: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 340194: je 0x340206 */
    if (CC_E(fl)) goto L_340206;
    /* 340196: mov ax, word ptr [esi + 2] */
    SET_LO16(eax, U16((esi + 0x2u), 0));
    /* 34019A: cmp ax, 0x11c */
    (void)lf_sub(&fl, LO16(eax), 0x11Cu, 0xFFFFu, 0x8000u);
    /* 34019E: jb 0x340206 */
    if (CC_B(fl)) goto L_340206;
    /* 3401A0: cmp ax, 0x91c */
    (void)lf_sub(&fl, LO16(eax), 0x91Cu, 0xFFFFu, 0x8000u);
    /* 3401A4: ja 0x340206 */
    if (CC_A(fl)) goto L_340206;
    /* 3401A6: movzx eax, ax */
    eax = LO16(eax);
    /* 3401A9: add eax, -4 */
    eax = lf_add(&fl, eax, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3401AC: test al, 7 */
    (void)lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u);
    /* 3401AE: jne 0x340206 */
    if (CC_NE(fl)) goto L_340206;
    /* 3401B0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3401B1: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 3401B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3401B5: lea eax, [ebx + 0x4c] */
    eax = (ebx + 0x4Cu);
    /* 3401B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3401B9: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 3401BB: lea eax, [ebx + 0x64] */
    eax = (ebx + 0x64u);
    /* 3401BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3401BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3401C1: mov ecx, edi */
    ecx = edi;
    /* 3401C3: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3401C8: movzx ecx, word ptr [esi + 2] */
    ecx = U16((esi + 0x2u), 0);
    /* 3401CC: mov edi, dword ptr [edi + 0xd1c] */
    edi = U32((edi + 0xD1Cu), 0);
    /* 3401D2: mov eax, ecx */
    eax = ecx;
    /* 3401D4: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3401D7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3401D9: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3401DB: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 3401DC: mov ecx, eax */
    ecx = eax;
    /* 3401DE: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3401E0: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3401E2: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3401E5: mov edi, dword ptr [esi + 0xd1c] */
    edi = U32((esi + 0xD1Cu), 0);
    /* 3401EB: push 0x4b */
    esp -= 4;
    P_U32(esp, 0) = 0x4Bu;
    /* 3401ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3401EF: add edi, 0x91c */
    edi = lf_add(&fl, edi, 0x91Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3401F5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3401F6: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3401F8: mov dword ptr [esi + 0xaf0], edx */
    U32((esi + 0xAF0u), 0) = (uint32_t)(edx);
    /* 3401FE: mov byte ptr [ebx + 2], 5 */
    U8((ebx + 0x2u), 0) = (uint8_t)(0x5u);
    /* 340202: mov edi, esi */
    edi = esi;
    /* 340204: jmp 0x340210 */
    goto L_340210;
L_340206: ;
    /* 340206: mov dword ptr [edi + 0xaf0], 6 */
    U32((edi + 0xAF0u), 0) = (uint32_t)(0x6u);
L_340210: ;
    /* 340210: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 340212: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 340214: push dword ptr [edi + 0xaf8] */
    { uint32_t lf_v = U32((edi + 0xAF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34021A: call dword ptr [0x36bc88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_340220: ;
    /* 340220: cmp byte ptr [ebx + 2], 5 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x5u, 0xFFu, 0x80u);
    /* 340224: je 0x340230 */
    if (CC_E(fl)) goto L_340230;
    /* 340226: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 340228: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 340229: mov ecx, edi */
    ecx = edi;
    /* 34022B: call 0x33f9e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033F9E4)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_340230: ;
    /* 340230: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_340231: ;
    /* 340231: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_340232: ;
    /* 340232: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 340233: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 340234: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
