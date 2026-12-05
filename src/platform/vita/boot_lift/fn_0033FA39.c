/* 0x0033FA39 — elevado automáticamente de 1285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0033C3BF(void);
extern void fn_0033C486(void);
extern void fn_0033CC7E(void);
extern void fn_0033CD49(void);
extern void fn_0033CD86(void);
extern void fn_0033CDB8(void);
extern void fn_0033D052(void);
extern void fn_0033E22C(void);
extern void fn_0033E312(void);
extern void fn_0033EA04(void);
extern void fn_0033F90F(void);
extern void fn_0033F9E4(void);
extern void fn_003415EE(void);
extern void fn_00341735(void);
extern void fn_003417A6(void);
extern void fn_003417D0(void);
extern void fn_00341A80(void);
extern void fn_00341ADC(void);
extern void fn_00341F38(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033FA39(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12)
{
    XB_COV(8198);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 56;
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
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
L_33FA39: ;
    /* 33FA39: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA3A: mov ebp, esp */
    ebp = esp;
    /* 33FA3C: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA3F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA40: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 33FA43: cmp word ptr [ebx + 2], 0x80 */
    (void)lf_sub(&fl, U16((ebx + 0x2u), 0), 0x80u, 0xFFFFu, 0x8000u);
    /* 33FA49: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 33FA4C: jb 0x33ff39 */
    if (CC_B(fl)) goto L_33FF39;
    /* 33FA52: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 33FA55: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 33FA57: and dl, 0xe0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xE0u, 0xFFu, 0x80u));
    /* 33FA5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA5B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA5D: cmp dl, 0x80 */
    (void)lf_sub(&fl, LO8(edx), 0x80u, 0xFFu, 0x80u);
    /* 33FA60: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 33FA63: mov byte ptr [ebp - 1], dl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(edx));
    /* 33FA66: jne 0x33fa74 */
    if (CC_NE(fl)) goto L_33FA74;
    /* 33FA68: cmp dword ptr [ecx + 0xaf4], esi */
    (void)lf_sub(&fl, U32((ecx + 0xAF4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA6E: je 0x33ff38 */
    if (CC_E(fl)) goto L_33FF38;
L_33FA74: ;
    /* 33FA74: cmp word ptr [ebx], 0x5800 */
    (void)lf_sub(&fl, U16((ebx), 0), 0x5800u, 0xFFFFu, 0x8000u);
    /* 33FA79: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA7A: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* 33FA7D: jne 0x33faad */
    if (CC_NE(fl)) goto L_33FAAD;
    /* 33FA7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FA80: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33FA85: mov edi, eax */
    edi = eax;
    /* 33FA87: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA89: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 33FA8C: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FA92: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 33FA95: test eax, 0xffffff00 */
    (void)lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FA9A: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FAA0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33FAA2: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FAA8: jmp 0x33fb56 */
    goto L_33FB56;
L_33FAAD: ;
    /* 33FAAD: push dword ptr [ebx + 0x10] */
    { uint32_t lf_v = U32((ebx + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FAB0: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33FAB5: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FAB7: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 33FABA: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FAC0: cmp dword ptr [ebp + 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FAC3: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FAC9: cmp word ptr [ebp + 0x10], si */
    (void)lf_sub(&fl, U16((ebp + 0x10u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 33FACD: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FAD3: test byte ptr [eax], 3 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x3u, 0xFFu, 0x80u);
    /* 33FAD6: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FADC: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 33FADF: cmp ecx, dword ptr [eax + 0xec] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33FAE5: jl 0x33ff37 */
    if (CC_L(fl)) goto L_33FF37;
    /* 33FAEB: jg 0x33fafc */
    if (CC_G(fl)) goto L_33FAFC;
    /* 33FAED: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* 33FAF0: cmp ecx, dword ptr [eax + 0xe8] */
    (void)lf_sub(&fl, ecx, U32((eax + 0xE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33FAF6: jbe 0x33ff37 */
    if (CC_BE(fl)) goto L_33FF37;
L_33FAFC: ;
    /* 33FAFC: mov cl, byte ptr [eax + 2] */
    SET_LO8(ecx, U8((eax + 0x2u), 0));
    /* 33FAFF: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 33FB02: je 0x33fb0d */
    if (CC_E(fl)) goto L_33FB0D;
    /* 33FB04: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 33FB07: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
L_33FB0D: ;
    /* 33FB0D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33FB0F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FB10: lea edi, [ebx + 0x18] */
    edi = (ebx + 0x18u);
    /* 33FB13: lea esi, [eax + 0x44] */
    esi = (eax + 0x44u);
    /* 33FB16: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FB18: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33FB1A: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FB20: mov eax, dword ptr [eax + 0xc0] */
    eax = U32((eax + 0xC0u), 0);
    /* 33FB26: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33FB29: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33FB2B: mov esi, eax */
    esi = eax;
    /* 33FB2D: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33FB30: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FB31: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FB33: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33FB35: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FB3B: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 33FB3E: test eax, 0xffffff00 */
    (void)lf_logic(&fl, eax & 0xFFFFFF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FB43: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FB49: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33FB4B: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FB51: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33FB54: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_33FB56: ;
    /* 33FB56: cmp byte ptr [ebp - 1], 0x80 */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0x80u, 0xFFu, 0x80u);
    /* 33FB5A: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* 33FB5D: je 0x33fb94 */
    if (CC_E(fl)) goto L_33FB94;
    /* 33FB5F: push 0x5880 */
    esp -= 4;
    P_U32(esp, 0) = 0x5880u;
    /* 33FB64: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FB67: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FB68: call 0x3417a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003417A6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33FB6D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FB6F: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 33FB72: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FB78: cmp word ptr [eax + 2], 0x64 */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), 0x64u, 0xFFFFu, 0x8000u);
    /* 33FB7D: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FB83: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FB86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FB87: call 0x3417d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003417D0)(P_U32(esp, 0));
    esp += 4;
    /* 33FB8C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FB8E: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
L_33FB94: ;
    /* 33FB94: push 0x5881 */
    esp -= 4;
    P_U32(esp, 0) = 0x5881u;
    /* 33FB99: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FB9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FB9D: call 0x3417a6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003417A6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 33FBA2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBA4: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FBAA: cmp word ptr [eax + 2], 0x18 */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), 0x18u, 0xFFFFu, 0x8000u);
    /* 33FBAF: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FBB5: mov ecx, eax */
    ecx = eax;
    /* 33FBB7: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBB9: add ecx, 0x18 */
    ecx = lf_add(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBBC: cmp ecx, dword ptr [ebp + 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33FBBF: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FBC5: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33FBC7: lea edx, [eax + 4] */
    edx = (eax + 0x4u);
    /* 33FBCA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBCB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBCC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBCD: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBD1: lea ecx, [edi + 8] */
    ecx = (edi + 0x8u);
    /* 33FBD4: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33FBD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBD7: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
    /* 33FBDA: call 0x341735 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00341735)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33FBDF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBE1: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FBE7: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FBEA: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 33FBEC: lea esi, [ebx + 0x38] */
    esi = (ebx + 0x38u);
    /* 33FBEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBF0: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 33FBF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBF4: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33FBF6: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FBF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FBFA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33FBFC: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 33FBFF: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33FC04: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FC07: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 33FC0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FC0B: call 0x33d052 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033D052)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33FC10: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 33FC13: cmp ax, 0x5800 */
    (void)lf_sub(&fl, LO16(eax), 0x5800u, 0xFFFFu, 0x8000u);
    /* 33FC17: lea edi, [ebx + 0x5c] */
    edi = (ebx + 0x5Cu);
    /* 33FC1A: je 0x33fc1e */
    if (CC_E(fl)) goto L_33FC1E;
    /* 33FC1C: mov edi, esi */
    edi = esi;
L_33FC1E: ;
    /* 33FC1E: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 33FC20: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FC21: lea esi, [ebp - 0x44] */
    esi = (ebp + 0xFFFFFFBCu);
    /* 33FC24: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FC26: mov dword ptr [ebp + 0x18], edi */
    U32((ebp + 0x18u), 0) = (uint32_t)(edi);
    /* 33FC29: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33FC2B: je 0x33fc50 */
    if (CC_E(fl)) goto L_33FC50;
    /* 33FC2D: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33FC30: test byte ptr [ecx], 0xe0 */
    (void)lf_logic(&fl, U8((ecx), 0) & 0xE0u, 0xFFu, 0x80u);
    /* 33FC33: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FC39: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 33FC3C: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 33FC3E: add edi, 0xa */
    edi = lf_add(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 33FC41: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FC42: lea esi, [ebp - 0x3a] */
    esi = (ebp + 0xFFFFFFC6u);
    /* 33FC45: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FC47: repe cmpsw word ptr [esi], word ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 33FC4A: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
L_33FC50: ;
    /* 33FC50: cmp ax, 0x5800 */
    (void)lf_sub(&fl, LO16(eax), 0x5800u, 0xFFFFu, 0x8000u);
    /* 33FC54: jne 0x33fc5e */
    if (CC_NE(fl)) goto L_33FC5E;
    /* 33FC56: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 33FC59: mov dword ptr [ebp + 0x18], esi */
    U32((ebp + 0x18u), 0) = (uint32_t)(esi);
    /* 33FC5C: jmp 0x33fc66 */
    goto L_33FC66;
L_33FC5E: ;
    /* 33FC5E: lea eax, [ebx + 0x5c] */
    eax = (ebx + 0x5Cu);
    /* 33FC61: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 33FC64: mov esi, eax */
    esi = eax;
L_33FC66: ;
    /* 33FC66: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33FC69: test byte ptr [eax], 0xe0 */
    (void)lf_logic(&fl, U8((eax), 0) & 0xE0u, 0xFFu, 0x80u);
    /* 33FC6C: jne 0x33fc8d */
    if (CC_NE(fl)) goto L_33FC8D;
    /* 33FC6E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 33FC71: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 33FC76: lea edi, [esi + 0xa] */
    edi = (esi + 0xAu);
    /* 33FC79: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 33FC7B: lea esi, [eax + 6] */
    esi = (eax + 0x6u);
    /* 33FC7E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FC7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FC81: repe cmpsw word ptr [esi], word ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 33FC84: jne 0x33ff37 */
    if (CC_NE(fl)) goto L_33FF37;
    /* 33FC8A: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
L_33FC8D: ;
    /* 33FC8D: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 33FC90: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 33FC92: and al, 0xe0 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xE0u, 0xFFu, 0x80u));
    /* 33FC94: cmp al, 0x80 */
    (void)lf_sub(&fl, LO8(eax), 0x80u, 0xFFu, 0x80u);
    /* 33FC96: jne 0x33fcce */
    if (CC_NE(fl)) goto L_33FCCE;
    /* 33FC98: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 33FC9A: lea ecx, [ebp + 0x18] */
    ecx = (ebp + 0x18u);
    /* 33FC9D: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 33FCA0: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 33FCA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FCA7: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FCAD: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 33FCB0: lea ecx, [ebp + 0x18] */
    ecx = (ebp + 0x18u);
    /* 33FCB3: mov dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(eax);
    /* 33FCB6: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 33FCBB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FCBD: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FCC3: cmp word ptr [esi + 8], 0 */
    (void)lf_sub(&fl, U16((esi + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33FCC8: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
L_33FCCE: ;
    /* 33FCCE: cmp word ptr [ebx], 0x5800 */
    (void)lf_sub(&fl, U16((ebx), 0), 0x5800u, 0xFFFFu, 0x8000u);
    /* 33FCD3: jne 0x33fe92 */
    if (CC_NE(fl)) goto L_33FE92;
    /* 33FCD9: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FCDC: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FCDF: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FCE2: call 0x33cc7e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033CC7E)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FCE7: mov ebx, eax */
    ebx = eax;
    /* 33FCE9: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FCEB: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33FCEE: je 0x33fd88 */
    if (CC_E(fl)) goto L_33FD88;
    /* 33FCF4: mov ecx, dword ptr [eax + 0x2c] */
    ecx = U32((eax + 0x2Cu), 0);
    /* 33FCF7: cmp ecx, dword ptr [ebx + 0xec] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33FCFD: jl 0x33ff37 */
    if (CC_L(fl)) goto L_33FF37;
    /* 33FD03: jg 0x33fd14 */
    if (CC_G(fl)) goto L_33FD14;
    /* 33FD05: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 33FD08: cmp ecx, dword ptr [ebx + 0xe8] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0xE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33FD0E: jbe 0x33ff37 */
    if (CC_BE(fl)) goto L_33FF37;
L_33FD14: ;
    /* 33FD14: cmp byte ptr [ebx + 2], 3 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x3u, 0xFFu, 0x80u);
    /* 33FD18: jne 0x33fd3c */
    if (CC_NE(fl)) goto L_33FD3C;
    /* 33FD1A: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FD1D: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 33FD1F: add esi, 0x1e0 */
    esi = lf_add(&fl, esi, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD25: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FD26: lea edi, [eax + 0x42] */
    edi = (eax + 0x42u);
    /* 33FD29: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD2B: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 33FD2D: je 0x33fd34 */
    if (CC_E(fl)) goto L_33FD34;
    /* 33FD2F: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD31: sbb edx, -1 */
    edx = lf_sbb(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_33FD34: ;
    /* 33FD34: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD36: jg 0x33ff37 */
    if (CC_G(fl)) goto L_33FF37;
L_33FD3C: ;
    /* 33FD3C: mov cl, byte ptr [ebx + 2] */
    SET_LO8(ecx, U8((ebx + 0x2u), 0));
    /* 33FD3F: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 33FD42: je 0x33fd6e */
    if (CC_E(fl)) goto L_33FD6E;
    /* 33FD44: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 33FD47: je 0x33fd6e */
    if (CC_E(fl)) goto L_33FD6E;
    /* 33FD49: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 33FD4C: jne 0x33fd5d */
    if (CC_NE(fl)) goto L_33FD5D;
    /* 33FD4E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33FD50: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FD51: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 33FD54: lea esi, [ebx + 0x44] */
    esi = (ebx + 0x44u);
    /* 33FD57: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD59: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33FD5B: je 0x33fd6e */
    if (CC_E(fl)) goto L_33FD6E;
L_33FD5D: ;
    /* 33FD5D: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FD60: or byte ptr [ebx], 8 */
    U8((ebx), 0) = (uint8_t)(lf_logic(&fl, U8((ebx), 0) | 0x8u, 0xFFu, 0x80u));
    /* 33FD63: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33FD65: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FD66: call 0x33e22c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033E22C)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FD6B: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
L_33FD6E: ;
    /* 33FD6E: cmp byte ptr [ebx + 2], 1 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x1u, 0xFFu, 0x80u);
    /* 33FD72: jne 0x33fd84 */
    if (CC_NE(fl)) goto L_33FD84;
    /* 33FD74: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FD77: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33FD79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FD7A: call 0x33e312 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0033E312)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FD7F: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33FD82: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_33FD84: ;
    /* 33FD84: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD86: jne 0x33fdc0 */
    if (CC_NE(fl)) goto L_33FDC0;
L_33FD88: ;
    /* 33FD88: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33FD8B: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FD8E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FD8F: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD92: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FD93: call 0x33f90f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F90F)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FD98: mov ebx, eax */
    ebx = eax;
    /* 33FD9A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FD9C: je 0x33ff37 */
    if (CC_E(fl)) goto L_33FF37;
    /* 33FDA2: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
L_33FDA5: ;
    /* 33FDA5: cmp byte ptr [ebx + 2], 4 */
    (void)lf_sub(&fl, U8((ebx + 0x2u), 0), 0x4u, 0xFFu, 0x80u);
    /* 33FDA9: je 0x33fe4f */
    if (CC_E(fl)) goto L_33FE4F;
    /* 33FDAF: test byte ptr [ebx], 4 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33FDB2: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FDB5: mov byte ptr [ebx + 2], 4 */
    U8((ebx + 0x2u), 0) = (uint8_t)(0x4u);
    /* 33FDB9: je 0x33fdc5 */
    if (CC_E(fl)) goto L_33FDC5;
    /* 33FDBB: mov cl, byte ptr [edx + 0x3e] */
    SET_LO8(ecx, U8((edx + 0x3Eu), 0));
    /* 33FDBE: jmp 0x33fdc8 */
    goto L_33FDC8;
L_33FDC0: ;
    /* 33FDC0: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33FDC3: jmp 0x33fda5 */
    XB_PUNTO();
    goto L_33FDA5;
L_33FDC5: ;
    /* 33FDC5: mov cl, byte ptr [edx + 0x3c] */
    SET_LO8(ecx, U8((edx + 0x3Cu), 0));
L_33FDC8: ;
    /* 33FDC8: mov byte ptr [ebx + 3], cl */
    U8((ebx + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* 33FDCB: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
    /* 33FDCE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FDCF: mov ecx, edx */
    ecx = edx;
    /* 33FDD1: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 33FDD4: call 0x33cd86 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD86)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33FDD9: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 33FDDC: mov ecx, dword ptr [eax + 0x18] */
    ecx = U32((eax + 0x18u), 0);
    /* 33FDDF: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FDE2: mov dword ptr [ebx + 0x44], ecx */
    U32((ebx + 0x44u), 0) = (uint32_t)(ecx);
    /* 33FDE5: mov eax, dword ptr [eax + 0x1c] */
    eax = U32((eax + 0x1Cu), 0);
    /* 33FDE8: mov dword ptr [ebx + 0x48], eax */
    U32((ebx + 0x48u), 0) = (uint32_t)(eax);
    /* 33FDEB: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 33FDED: lea eax, [ebx + 0x4c] */
    eax = (ebx + 0x4Cu);
    /* 33FDF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FDF1: mov ecx, esi */
    ecx = esi;
    /* 33FDF3: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FDF8: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33FDFB: mov ecx, eax */
    ecx = eax;
    /* 33FDFD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FE00: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33FE02: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FE04: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FE06: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33FE08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE09: lea eax, [edi + 0x90] */
    eax = (edi + 0x90u);
    /* 33FE0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE10: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FE13: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE14: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33FE16: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE19: lea eax, [ebp - 0x44] */
    eax = (ebp + 0xFFFFFFBCu);
    /* 33FE1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE1D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE1E: mov ecx, esi */
    ecx = esi;
    /* 33FE20: call 0x33cdb8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0033CDB8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33FE25: test byte ptr [ebx], 4 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33FE28: mov eax, dword ptr [esi + 0x1d8] */
    eax = U32((esi + 0x1D8u), 0);
    /* 33FE2E: je 0x33fe35 */
    if (CC_E(fl)) goto L_33FE35;
    /* 33FE30: mov cl, byte ptr [esi + 0x3f] */
    SET_LO8(ecx, U8((esi + 0x3Fu), 0));
    /* 33FE33: jmp 0x33fe38 */
    goto L_33FE38;
L_33FE35: ;
    /* 33FE35: mov cl, byte ptr [esi + 0x3d] */
    SET_LO8(ecx, U8((esi + 0x3Du), 0));
L_33FE38: ;
    /* 33FE38: movzx ecx, cl */
    ecx = LO8(ecx);
    /* 33FE3B: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 33FE3E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FE40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE41: lea eax, [ebx + 0x34] */
    eax = (ebx + 0x34u);
    /* 33FE44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE45: mov ecx, esi */
    ecx = esi;
    /* 33FE47: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FE4C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
L_33FE4F: ;
    /* 33FE4F: test byte ptr [ebx], 2 */
    (void)lf_logic(&fl, U8((ebx), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33FE52: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 33FE55: mov dword ptr [ebx + 0xe8], ecx */
    U32((ebx + 0xE8u), 0) = (uint32_t)(ecx);
    /* 33FE5B: mov eax, dword ptr [eax + 0x2c] */
    eax = U32((eax + 0x2Cu), 0);
    /* 33FE5E: mov dword ptr [ebx + 0xec], eax */
    U32((ebx + 0xECu), 0) = (uint32_t)(eax);
    /* 33FE64: je 0x33fe82 */
    if (CC_E(fl)) goto L_33FE82;
    /* 33FE66: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33FE69: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FE6B: je 0x33fe82 */
    if (CC_E(fl)) goto L_33FE82;
    /* 33FE6D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33FE70: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 33FE73: je 0x33fe82 */
    if (CC_E(fl)) goto L_33FE82;
    /* 33FE75: mov dword ptr [ebx + 0xb8], ecx */
    U32((ebx + 0xB8u), 0) = (uint32_t)(ecx);
    /* 33FE7B: mov word ptr [ebx + 0xbc], ax */
    U16((ebx + 0xBCu), 0) = (uint16_t)(LO16(eax));
L_33FE82: ;
    /* 33FE82: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FE85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33FE87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FE88: call 0x33ea04 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033EA04)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FE8D: jmp 0x33ff37 */
    goto L_33FF37;
L_33FE92: ;
    /* 33FE92: mov ecx, dword ptr [ebx + 0x28] */
    ecx = U32((ebx + 0x28u), 0);
    /* 33FE95: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 33FE98: test byte ptr [eax], 2 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x2u, 0xFFu, 0x80u);
    /* 33FE9B: mov dword ptr [eax + 0xe8], ecx */
    U32((eax + 0xE8u), 0) = (uint32_t)(ecx);
    /* 33FEA1: mov ecx, dword ptr [ebx + 0x2c] */
    ecx = U32((ebx + 0x2Cu), 0);
    /* 33FEA4: mov dword ptr [eax + 0xec], ecx */
    U32((eax + 0xECu), 0) = (uint32_t)(ecx);
    /* 33FEAA: je 0x33fec0 */
    if (CC_E(fl)) goto L_33FEC0;
    /* 33FEAC: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 33FEAF: mov dword ptr [eax + 0xb8], ecx */
    U32((eax + 0xB8u), 0) = (uint32_t)(ecx);
    /* 33FEB5: mov cx, word ptr [ebp + 0x10] */
    SET_LO16(ecx, U16((ebp + 0x10u), 0));
    /* 33FEB9: mov word ptr [eax + 0xbc], cx */
    U16((eax + 0xBCu), 0) = (uint16_t)(LO16(ecx));
L_33FEC0: ;
    /* 33FEC0: cmp byte ptr [eax + 2], 6 */
    (void)lf_sub(&fl, U8((eax + 0x2u), 0), 0x6u, 0xFFu, 0x80u);
    /* 33FEC4: jne 0x33fed5 */
    if (CC_NE(fl)) goto L_33FED5;
    /* 33FEC6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33FEC8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33FEC9: lea edi, [ebx + 0x20] */
    edi = (ebx + 0x20u);
    /* 33FECC: lea esi, [eax + 0x4c] */
    esi = (eax + 0x4Cu);
    /* 33FECF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FED1: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 33FED3: je 0x33ff2c */
    if (CC_E(fl)) goto L_33FF2C;
L_33FED5: ;
    /* 33FED5: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 33FED8: mov dword ptr [eax + 0x4c], ecx */
    U32((eax + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 33FEDB: mov ecx, dword ptr [ebx + 0x24] */
    ecx = U32((ebx + 0x24u), 0);
    /* 33FEDE: mov dword ptr [eax + 0x50], ecx */
    U32((eax + 0x50u), 0) = (uint32_t)(ecx);
    /* 33FEE1: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 33FEE4: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 33FEE7: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 33FEEA: mov edx, ecx */
    edx = ecx;
    /* 33FEEC: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FEEF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33FEF1: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FEF3: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FEF5: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33FEF7: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 33FEFA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FEFB: lea edx, [ecx + 0x90] */
    edx = (ecx + 0x90u);
    /* 33FF01: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF02: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FF05: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF06: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33FF08: push dword ptr [ebp - 0x20] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF0B: lea ecx, [ebp - 0x44] */
    ecx = (ebp + 0xFFFFFFBCu);
    /* 33FF0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF0F: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FF12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF13: call 0x33cdb8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0033CDB8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33FF18: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 33FF1B: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FF1E: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33FF20: add eax, 0x34 */
    eax = lf_add(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 33FF23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF24: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33FF29: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
L_33FF2C: ;
    /* 33FF2C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33FF2F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 33FF31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33FF32: call 0x33f9e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033F9E4)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_33FF37: ;
    /* 33FF37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33FF38: ;
    /* 33FF38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33FF39: ;
    /* 33FF39: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33FF3A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33FF3B: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
