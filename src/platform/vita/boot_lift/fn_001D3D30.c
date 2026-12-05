/* 0x001D3D30 — elevado automáticamente de 385 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D038A(void);
extern void fn_001D046B(void);
extern void fn_001D3A24(void);
extern void fn_001D3AB6(void);
extern void fn_00243BC6(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D3D30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4344);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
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
    esp = lf_base + 944 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D3D30: ;
    /* 1D3D30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D31: mov ebp, esp */
    ebp = esp;
    /* 1D3D33: sub esp, 0x2d4 */
    esp = lf_sub(&fl, esp, 0x2D4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D39: mov ecx, dword ptr [0x10118] */
    ecx = U32(0x00010118u, 0);
    /* 1D3D3F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D40: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D3D43: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D45: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D47: jne 0x1d3d68 */
    if (CC_NE(fl)) goto L_1D3D68;
    /* 1D3D49: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D4C: push dword ptr [ecx + 8] */
    { uint32_t lf_v = U32((ecx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D4F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D51: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D54: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 1D3D57: lea ecx, [ecx + ecx - 1] */
    ecx = (ecx + ecx + 0xFFFFFFFFu);
    /* 1D3D5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D5D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D5E: call 0x1d046b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D046B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D3D63: jmp 0x1d3eac */
    goto L_1D3EAC;
L_1D3D68: ;
    /* 1D3D68: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1D3D6B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D6C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D6D: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D3D70: mov edi, 0x168 */
    edi = 0x168u;
    /* 1D3D75: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D76: lea eax, [ebp - 0x2d4] */
    eax = (ebp + 0xFFFFFD2Cu);
    /* 1D3D7C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3D7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3D7F: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1D3D82: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3D83: call 0x1d3a24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D3A24)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D3D88: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1D3D8A: cmp al, 0x44 */
    (void)lf_sub(&fl, LO8(eax), 0x44u, 0xFFu, 0x80u);
    /* 1D3D8C: mov dl, 0x5c */
    SET_LO8(edx, 0x5Cu);
    /* 1D3D8E: je 0x1d3d94 */
    if (CC_E(fl)) goto L_1D3D94;
    /* 1D3D90: cmp al, 0x64 */
    (void)lf_sub(&fl, LO8(eax), 0x64u, 0xFFu, 0x80u);
    /* 1D3D92: jne 0x1d3db6 */
    if (CC_NE(fl)) goto L_1D3DB6;
L_1D3D94: ;
    /* 1D3D94: cmp byte ptr [esi + 1], 0x3a */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x3Au, 0xFFu, 0x80u);
    /* 1D3D98: jne 0x1d3db6 */
    if (CC_NE(fl)) goto L_1D3DB6;
    /* 1D3D9A: cmp byte ptr [esi + 2], dl */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 1D3D9D: jne 0x1d3db6 */
    if (CC_NE(fl)) goto L_1D3DB6;
    /* 1D3D9F: lea eax, [esi + 3] */
    eax = (esi + 0x3u);
    /* 1D3DA2: mov esi, eax */
    esi = eax;
    /* 1D3DA4: lea ecx, [ebp - 0x2d4] */
    ecx = (ebp + 0xFFFFFD2Cu);
    /* 1D3DAA: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 1D3DB1: jmp 0x1d3e44 */
    goto L_1D3E44;
L_1D3DB6: ;
    /* 1D3DB6: cmp al, 0x54 */
    (void)lf_sub(&fl, LO8(eax), 0x54u, 0xFFu, 0x80u);
    /* 1D3DB8: je 0x1d3dbe */
    if (CC_E(fl)) goto L_1D3DBE;
    /* 1D3DBA: cmp al, 0x74 */
    (void)lf_sub(&fl, LO8(eax), 0x74u, 0xFFu, 0x80u);
    /* 1D3DBC: jne 0x1d3def */
    if (CC_NE(fl)) goto L_1D3DEF;
L_1D3DBE: ;
    /* 1D3DBE: cmp byte ptr [esi + 1], 0x3a */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x3Au, 0xFFu, 0x80u);
    /* 1D3DC2: jne 0x1d3def */
    if (CC_NE(fl)) goto L_1D3DEF;
    /* 1D3DC4: cmp byte ptr [esi + 2], dl */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 1D3DC7: jne 0x1d3def */
    if (CC_NE(fl)) goto L_1D3DEF;
    /* 1D3DC9: cmp byte ptr [esi + 3], 0x24 */
    (void)lf_sub(&fl, U8((esi + 0x3u), 0), 0x24u, 0xFFu, 0x80u);
    /* 1D3DCD: jne 0x1d3def */
    if (CC_NE(fl)) goto L_1D3DEF;
    /* 1D3DCF: mov cl, byte ptr [esi + 4] */
    SET_LO8(ecx, U8((esi + 0x4u), 0));
    /* 1D3DD2: cmp cl, 0x55 */
    (void)lf_sub(&fl, LO8(ecx), 0x55u, 0xFFu, 0x80u);
    /* 1D3DD5: je 0x1d3ddc */
    if (CC_E(fl)) goto L_1D3DDC;
    /* 1D3DD7: cmp cl, 0x75 */
    (void)lf_sub(&fl, LO8(ecx), 0x75u, 0xFFu, 0x80u);
    /* 1D3DDA: jne 0x1d3def */
    if (CC_NE(fl)) goto L_1D3DEF;
L_1D3DDC: ;
    /* 1D3DDC: cmp byte ptr [esi + 5], dl */
    (void)lf_sub(&fl, U8((esi + 0x5u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 1D3DDF: jne 0x1d3def */
    if (CC_NE(fl)) goto L_1D3DEF;
    /* 1D3DE1: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3DE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3DE5: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3DE8: push 0x3c0700 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0700u;
    /* 1D3DED: jmp 0x1d3e26 */
    goto L_1D3E26;
L_1D3DEF: ;
    /* 1D3DEF: test byte ptr [ebp + 0x10], 2 */
    (void)lf_logic(&fl, U8((ebp + 0x10u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1D3DF3: je 0x1d3ea7 */
    if (CC_E(fl)) goto L_1D3EA7;
    /* 1D3DF9: cmp al, 0x59 */
    (void)lf_sub(&fl, LO8(eax), 0x59u, 0xFFu, 0x80u);
    /* 1D3DFB: je 0x1d3e05 */
    if (CC_E(fl)) goto L_1D3E05;
    /* 1D3DFD: cmp al, 0x79 */
    (void)lf_sub(&fl, LO8(eax), 0x79u, 0xFFu, 0x80u);
    /* 1D3DFF: jne 0x1d3ea7 */
    if (CC_NE(fl)) goto L_1D3EA7;
L_1D3E05: ;
    /* 1D3E05: cmp byte ptr [esi + 1], 0x3a */
    (void)lf_sub(&fl, U8((esi + 0x1u), 0), 0x3Au, 0xFFu, 0x80u);
    /* 1D3E09: jne 0x1d3ea7 */
    if (CC_NE(fl)) goto L_1D3EA7;
    /* 1D3E0F: cmp byte ptr [esi + 2], dl */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 1D3E12: jne 0x1d3ea7 */
    if (CC_NE(fl)) goto L_1D3EA7;
    /* 1D3E18: add esi, 3 */
    esi = lf_add(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E1B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E1C: push 0x3c06e0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C06E0u;
    /* 1D3E21: push 0x3aed90 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AED90u;
L_1D3E26: ;
    /* 1D3E26: lea eax, [ebp - 0x16c] */
    eax = (ebp + 0xFFFFFE94u);
    /* 1D3E2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E2E: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1D3E33: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E38: jl 0x1d3ea7 */
    if (CC_L(fl)) goto L_1D3EA7;
    /* 1D3E3A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E3C: lea eax, [ebp - 0x16c] */
    eax = (ebp + 0xFFFFFE94u);
    /* 1D3E42: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1D3E44: ;
    /* 1D3E44: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E48: je 0x1d3e4f */
    if (CC_E(fl)) goto L_1D3E4F;
    /* 1D3E4A: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1D3E4D: jmp 0x1d3e52 */
    goto L_1D3E52;
L_1D3E4F: ;
    /* 1D3E4F: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1D3E52: ;
    /* 1D3E52: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E55: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E58: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E5C: call 0x1d038a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D038A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1D3E61: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E63: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E66: mov edi, eax */
    edi = eax;
    /* 1D3E68: je 0x1d3e6f */
    if (CC_E(fl)) goto L_1D3E6F;
    /* 1D3E6A: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E6D: je 0x1d3e7c */
    if (CC_E(fl)) goto L_1D3E7C;
L_1D3E6F: ;
    /* 1D3E6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E70: lea eax, [ebp - 0x2d4] */
    eax = (ebp + 0xFFFFFD2Cu);
    /* 1D3E76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E77: call 0x1d3ab6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D3AB6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1D3E7C: ;
    /* 1D3E7C: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E7E: jl 0x1d3e9e */
    if (CC_L(fl)) goto L_1D3E9E;
    /* 1D3E80: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D3E86: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D3E8C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3E8E: je 0x1d3e96 */
    if (CC_E(fl)) goto L_1D3E96;
    /* 1D3E90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E91: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D3E93: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1D3E96: ;
    /* 1D3E96: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D3E98: call dword ptr [0x36bbd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBD8u, 0))(P_U32(esp, 0));
    esp += 4;
L_1D3E9E: ;
    /* 1D3E9E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3E9F: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D3EA5: jmp 0x1d3eaa */
    goto L_1D3EAA;
L_1D3EA7: ;
    /* 1D3EA7: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
    /* 1D3EA9: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_1D3EAA: ;
    /* 1D3EAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3EAB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D3EAC: ;
    /* 1D3EAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3EAD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D3EAE: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
