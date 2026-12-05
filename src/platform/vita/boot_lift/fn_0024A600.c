/* 0x0024A600 — elevado automáticamente de 395 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1474(void);
extern void fn_001D1CEB(void);
extern void fn_0024A45E(void);
extern void fn_0024A467(void);
extern void fn_0024A470(void);
extern void fn_0024C40C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024A600(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6524);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1296), esp;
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
    esp = lf_base + 1296 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24A600: ;
    /* 24A600: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A601: mov ebp, esp */
    ebp = esp;
    /* 24A603: sub esp, 0x41c */
    esp = lf_sub(&fl, esp, 0x41Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A609: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A60A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A60C: cmp dword ptr [ebp + 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A60F: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 24A612: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 24A615: jne 0x24a61e */
    if (CC_NE(fl)) goto L_24A61E;
    /* 24A617: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A619: jmp 0x24a788 */
    goto L_24A788;
L_24A61E: ;
    /* 24A61E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24A621: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A622: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 24A625: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A628: sar ebx, 5 */
    ebx = lf_sar(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A62B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A62C: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 24A62F: lea ebx, [ebx*4 + 0x76bbe0] */
    ebx = (ebx * 4 + 0x76BBE0u);
    /* 24A636: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 24A638: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A63B: test byte ptr [eax + esi + 4], 0x20 */
    (void)lf_logic(&fl, U8((eax + esi + 0x4u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 24A640: je 0x24a651 */
    if (CC_E(fl)) goto L_24A651;
    /* 24A642: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24A644: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A645: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A646: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A649: call 0x24c40c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0024C40C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 24A64E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_24A651: ;
    /* 24A651: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 24A653: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A655: test byte ptr [eax + 4], 0x80 */
    (void)lf_logic(&fl, U8((eax + 0x4u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 24A659: je 0x24a721 */
    if (CC_E(fl)) goto L_24A721;
    /* 24A65F: cmp dword ptr [ebp + 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A662: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24A665: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 24A668: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 24A66B: jbe 0x24a757 */
    if (CC_BE(fl)) goto L_24A757;
L_24A671: ;
    /* 24A671: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24A674: sub ecx, dword ptr [ebp + 0xc] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24A677: lea eax, [ebp - 0x41c] */
    eax = (ebp + 0xFFFFFBE4u);
    /* 24A67D: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
L_24A680: ;
    /* 24A680: cmp ecx, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24A683: jae 0x24a6ac */
    if (CC_AE(fl)) goto L_24A6AC;
    /* 24A685: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24A688: inc dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24A68B: mov dl, byte ptr [edx] */
    SET_LO8(edx, U8((edx), 0));
    /* 24A68D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A68E: cmp dl, 0xa */
    (void)lf_sub(&fl, LO8(edx), 0xAu, 0xFFu, 0x80u);
    /* 24A691: jne 0x24a69d */
    if (CC_NE(fl)) goto L_24A69D;
    /* 24A693: inc dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24A696: mov byte ptr [eax], 0xd */
    U8((eax), 0) = (uint8_t)(0xDu);
    /* 24A699: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A69A: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24A69D: ;
    /* 24A69D: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 24A69F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A6A0: inc dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24A6A3: cmp dword ptr [ebp - 8], 0x400 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A6AA: jl 0x24a680 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24A680; }
L_24A6AC: ;
    /* 24A6AC: mov edi, eax */
    edi = eax;
    /* 24A6AE: lea eax, [ebp - 0x41c] */
    eax = (ebp + 0xFFFFFBE4u);
    /* 24A6B4: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A6B6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24A6B8: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 24A6BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A6BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A6BD: lea eax, [ebp - 0x41c] */
    eax = (ebp + 0xFFFFFBE4u);
    /* 24A6C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A6C4: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 24A6C6: push dword ptr [eax + esi] */
    { uint32_t lf_v = U32((eax + esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A6C9: call 0x1d1474 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1474)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 24A6CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A6D0: je 0x24a6eb */
    if (CC_E(fl)) goto L_24A6EB;
    /* 24A6D2: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 24A6D5: add dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 24A6D8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A6DA: jl 0x24a6f3 */
    if (CC_L(fl)) goto L_24A6F3;
    /* 24A6DC: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24A6DF: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24A6E2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A6E4: cmp eax, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24A6E7: jb 0x24a671 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24A671; }
    /* 24A6E9: jmp 0x24a6f5 */
    goto L_24A6F5;
L_24A6EB: ;
    /* 24A6EB: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24A6F0: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_24A6F3: ;
    /* 24A6F3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_24A6F5: ;
    /* 24A6F5: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 24A6F8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A6FA: jne 0x24a783 */
    if (CC_NE(fl)) goto L_24A783;
    /* 24A700: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A703: je 0x24a757 */
    if (CC_E(fl)) goto L_24A757;
    /* 24A705: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 24A707: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A708: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A70B: jne 0x24a74c */
    if (CC_NE(fl)) goto L_24A74C;
    /* 24A70D: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24A712: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 24A718: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24A71D: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 24A71F: jmp 0x24a77e */
    goto L_24A77E;
L_24A721: ;
    /* 24A721: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A722: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 24A725: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A726: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A729: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A72C: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A72E: call 0x1d1474 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1474)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 24A733: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A735: je 0x24a742 */
    if (CC_E(fl)) goto L_24A742;
    /* 24A737: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 24A73A: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 24A73D: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 24A740: jmp 0x24a6f5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24A6F5; }
L_24A742: ;
    /* 24A742: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24A747: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24A74A: jmp 0x24a6f5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_24A6F5; }
L_24A74C: ;
    /* 24A74C: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A74F: call 0x24a470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A470)(P_U32(esp, 0));
    /* 24A754: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A755: jmp 0x24a77e */
    goto L_24A77E;
L_24A757: ;
    /* 24A757: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 24A759: test byte ptr [eax + esi + 4], 0x40 */
    (void)lf_logic(&fl, U8((eax + esi + 0x4u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 24A75E: je 0x24a76c */
    if (CC_E(fl)) goto L_24A76C;
    /* 24A760: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24A763: cmp byte ptr [eax], 0x1a */
    (void)lf_sub(&fl, U8((eax), 0), 0x1Au, 0xFFu, 0x80u);
    /* 24A766: jne 0x24a76c */
    if (CC_NE(fl)) goto L_24A76C;
    /* 24A768: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A76A: jmp 0x24a786 */
    goto L_24A786;
L_24A76C: ;
    /* 24A76C: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24A771: mov dword ptr [eax], 0x1c */
    U32((eax), 0) = (uint32_t)(0x1Cu);
    /* 24A777: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24A77C: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
L_24A77E: ;
    /* 24A77E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A781: jmp 0x24a786 */
    goto L_24A786;
L_24A783: ;
    /* 24A783: sub eax, dword ptr [ebp - 0x14] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
L_24A786: ;
    /* 24A786: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A787: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_24A788: ;
    /* 24A788: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24A789: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24A78A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
