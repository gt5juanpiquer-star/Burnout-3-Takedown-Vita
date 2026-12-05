/* 0x001D3B37 — elevado automáticamente de 386 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D11FC(void);
extern void fn_001D1387(void);
extern void fn_001D1CEB(void);
extern void fn_001D1DBD(void);
extern void fn_001D3772(void);
extern void fn_001D383B(void);
extern void fn_001D6D88(void);
extern void fn_001D73D2(void);
extern void fn_001D73D8(void);
extern void fn_001D73DE(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001D3B37(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4342);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1856), esp;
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
    esp = lf_base + 1856 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D3B37: ;
    /* 1D3B37: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B38: lea ebp, [esp - 0x68] */
    ebp = (esp + 0xFFFFFF98u);
    /* 1D3B3C: sub esp, 0x45c */
    esp = lf_sub(&fl, esp, 0x45Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B42: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B45: lea eax, [ebp + 0x64] */
    eax = (ebp + 0x64u);
    /* 1D3B48: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B49: lea eax, [ebp - 0x208] */
    eax = (ebp + 0xFFFFFDF8u);
    /* 1D3B4F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B50: push 0x36c2a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C2A8u;
    /* 1D3B55: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B58: mov dword ptr [ebp + 0x64], 0x104 */
    U32((ebp + 0x64u), 0) = (uint32_t)(0x104u);
    /* 1D3B5F: call 0x1d3772 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D3772)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D3B64: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B66: je 0x1d3c9d */
    if (CC_E(fl)) goto L_1D3C9D;
    /* 1D3B6C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B6F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B70: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D3B72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B73: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D3B75: push 0x80000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80000000u;
    /* 1D3B7A: lea eax, [ebp - 0x208] */
    eax = (ebp + 0xFFFFFDF8u);
    /* 1D3B80: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B81: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1D3B86: mov ebx, eax */
    ebx = eax;
    /* 1D3B88: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3B8B: je 0x1d3c9d */
    if (CC_E(fl)) goto L_1D3C9D;
    /* 1D3B91: lea eax, [ebp - 0x90] */
    eax = (ebp + 0xFFFFFF70u);
    /* 1D3B97: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B98: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D3B9A: push dword ptr [ebp + 0x74] */
    { uint32_t lf_v = U32((ebp + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B9D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3B9E: call 0x1d6d88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D6D88)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D3BA3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3BA5: je 0x1d3c9d */
    if (CC_E(fl)) goto L_1D3C9D;
    /* 1D3BAB: test byte ptr [ebp - 0x70], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFF90u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1D3BAF: je 0x1d3c9d */
    if (CC_E(fl)) goto L_1D3C9D;
    /* 1D3BB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3BB7: lea edi, [ebp + 0x50] */
    edi = (ebp + 0x50u);
    /* 1D3BBA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D3BBB: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D3BBC: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D3BBD: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D3BBE: push 0x44 */
    esp -= 4;
    P_U32(esp, 0) = 0x44u;
    /* 1D3BC0: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D3BC1: mov eax, dword ptr [ebp - 0x5c] */
    eax = U32((ebp + 0xFFFFFFA4u), 0);
    /* 1D3BC4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3BC5: cmp dword ptr [ebp - 0x58], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFA8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3BC8: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 1D3BCB: jne 0x1d3c9d */
    if (CC_NE(fl)) goto L_1D3C9D;
    /* 1D3BD1: lea eax, [ebp + 0x50] */
    eax = (ebp + 0x50u);
    /* 1D3BD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3BD5: lea eax, [ebp + 0x64] */
    eax = (ebp + 0x64u);
    /* 1D3BD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3BD9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3BDA: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D3BDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3BDE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3BDF: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D3BE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3BE6: je 0x1d3c9d */
    if (CC_E(fl)) goto L_1D3C9D;
    /* 1D3BEC: cmp dword ptr [ebp + 0x64], esi */
    (void)lf_sub(&fl, U32((ebp + 0x64u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3BEF: jne 0x1d3c9d */
    if (CC_NE(fl)) goto L_1D3C9D;
    /* 1D3BF5: lea eax, [ebp - 0x104] */
    eax = (ebp + 0xFFFFFEFCu);
    /* 1D3BFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3BFC: call 0x1d73d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D73D8)(P_U32(esp, 0));
    /* 1D3C01: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C02: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D3C05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C06: lea eax, [ebp - 0x104] */
    eax = (ebp + 0xFFFFFEFCu);
    /* 1D3C0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C0D: call 0x1d73d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D73D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1D3C12: lea eax, [ebp + 0x3c] */
    eax = (ebp + 0x3Cu);
    /* 1D3C15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C16: lea eax, [ebp - 0x104] */
    eax = (ebp + 0xFFFFFEFCu);
    /* 1D3C1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C1D: call 0x1d73de */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001D73DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* (20-nov) stdcall de 2 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 1D3C22: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1D3C24: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D3C25: lea edi, [ebp - 0x54] */
    edi = (ebp + 0xFFFFFFACu);
    /* 1D3C28: lea esi, [ebp + 0x3c] */
    esi = (ebp + 0x3Cu);
    /* 1D3C2B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C2D: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 1D3C2F: jne 0x1d3c9d */
    if (CC_NE(fl)) goto L_1D3C9D;
    /* 1D3C31: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D3C34: cmp ecx, 0x10 */
    (void)lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C37: ja 0x1d3c9d */
    if (CC_A(fl)) goto L_1D3C9D;
    /* 1D3C39: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C3B: jbe 0x1d3c4b */
    if (CC_BE(fl)) goto L_1D3C4B;
L_1D3C3D: ;
    /* 1D3C3D: mov edx, dword ptr [ebp + eax*4 - 4] */
    edx = U32((ebp + eax * 4 + 0xFFFFFFFCu), 0);
    /* 1D3C41: cmp edx, dword ptr [ebp + 0x78] */
    (void)lf_sub(&fl, edx, U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C44: je 0x1d3c4b */
    if (CC_E(fl)) goto L_1D3C4B;
    /* 1D3C46: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3C47: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C49: jb 0x1d3c3d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D3C3D; }
L_1D3C4B: ;
    /* 1D3C4B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C4D: je 0x1d3c9d */
    if (CC_E(fl)) goto L_1D3C9D;
    /* 1D3C4F: lea eax, [ebp + 0x64] */
    eax = (ebp + 0x64u);
    /* 1D3C52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C53: lea eax, [ebp - 0x208] */
    eax = (ebp + 0xFFFFFDF8u);
    /* 1D3C59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C5A: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C5D: mov dword ptr [ebp + 0x64], 0x104 */
    U32((ebp + 0x64u), 0) = (uint32_t)(0x104u);
    /* 1D3C64: call 0x1d3772 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D3772)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D3C69: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C6B: jne 0x1d3c79 */
    if (CC_NE(fl)) goto L_1D3C79;
    /* 1D3C6D: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D3C72: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D3C77: jmp 0x1d3c9d */
    goto L_1D3C9D;
L_1D3C79: ;
    /* 1D3C79: lea eax, [ebp - 0x3f4] */
    eax = (ebp + 0xFFFFFC0Cu);
    /* 1D3C7F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C80: lea eax, [ebp - 0x208] */
    eax = (ebp + 0xFFFFFDF8u);
    /* 1D3C86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3C87: call 0x1d383b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D383B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D3C8C: mov esi, eax */
    esi = eax;
    /* 1D3C8E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C90: jl 0x1d3c9d */
    if (CC_L(fl)) goto L_1D3C9D;
    /* 1D3C92: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 1D3C95: cmp dword ptr [ebp - 0x3ec], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFC14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3C9B: je 0x1d3ca2 */
    if (CC_E(fl)) goto L_1D3CA2;
L_1D3C9D: ;
    /* 1D3C9D: mov esi, 0x8007000d */
    esi = 0x8007000Du;
L_1D3CA2: ;
    /* 1D3CA2: cmp ebx, -1 */
    (void)lf_sub(&fl, ebx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3CA5: je 0x1d3cad */
    if (CC_E(fl)) goto L_1D3CAD;
    /* 1D3CA7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3CA8: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_1D3CAD: ;
    /* 1D3CAD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3CAE: mov eax, esi */
    eax = esi;
    /* 1D3CB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3CB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D3CB2: add ebp, 0x68 */
    ebp = lf_add(&fl, ebp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3CB5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D3CB6: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
