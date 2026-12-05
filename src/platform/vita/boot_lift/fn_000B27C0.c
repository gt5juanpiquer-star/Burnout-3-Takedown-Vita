/* 0x000B27C0 — elevado automáticamente de 732 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B30F0(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000B27C0(uint32_t esi)
{
    XB_COV(2444);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_B27C0: ;
    /* B27C0: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* B27C5: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B27C8: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B27CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B27CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B27CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B27D0: jne 0xb27e3 */
    if (CC_NE(fl)) goto L_B27E3;
    /* B27D2: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* B27D7: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* B27DC: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_B27E3: ;
    /* B27E3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B27E6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B27E8: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* B27EE: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B27F5: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B27FD: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* B2807: mov dword ptr [esi + 0x640], ebx */
    U32((esi + 0x640u), 0) = (uint32_t)(ebx);
    /* B280D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B280F: nop  */
L_B2810: ;
    /* B2810: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B2812: mov edx, dword ptr [eax*8 + 0x39dc30] */
    edx = U32((eax * 8 + 0x39DC30u), 0);
    /* B2819: mov ecx, dword ptr [esi + 0x640] */
    ecx = U32((esi + 0x640u), 0);
    /* B281F: mov dword ptr [esi + ecx*8 + 0x178], edx */
    U32((esi + ecx * 8 + 0x178u), 0) = (uint32_t)(edx);
    /* B2826: mov edx, dword ptr [eax*8 + 0x39dc34] */
    edx = U32((eax * 8 + 0x39DC34u), 0);
    /* B282D: mov dword ptr [esi + ecx*8 + 0x17c], edx */
    U32((esi + ecx * 8 + 0x17Cu), 0) = (uint32_t)(edx);
    /* B2834: lea ecx, [eax + 0x5ad] */
    ecx = (eax + 0x5ADu);
    /* B283A: jge 0xb2841 */
    if (CC_GE(fl)) goto L_B2841;
    /* B283C: mov ecx, 0x47b */
    ecx = 0x47Bu;
L_B2841: ;
    /* B2841: mov edx, dword ptr [esi + 0x640] */
    edx = U32((esi + 0x640u), 0);
    /* B2847: mov dword ptr [esi + edx*4 + 0x4a8], ecx */
    U32((esi + edx * 4 + 0x4A8u), 0) = (uint32_t)(ecx);
    /* B284E: mov ebp, dword ptr [esi + 0x640] */
    ebp = U32((esi + 0x640u), 0);
    /* B2854: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2855: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2856: cmp eax, 0x64 */
    (void)lf_sub(&fl, eax, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* B2859: mov dword ptr [esi + 0x640], ebp */
    U32((esi + 0x640u), 0) = (uint32_t)(ebp);
    /* B285F: mov ecx, ebp */
    ecx = ebp;
    /* B2861: jl 0xb2810 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B2810; }
    /* B2863: cmp dword ptr [esi + 0x64c], ecx */
    (void)lf_sub(&fl, U32((esi + 0x64Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B2869: jl 0xb2871 */
    if (CC_L(fl)) goto L_B2871;
    /* B286B: mov dword ptr [esi + 0x64c], ebx */
    U32((esi + 0x64Cu), 0) = (uint32_t)(ebx);
L_B2871: ;
    /* B2871: mov dword ptr [esi + 0x78], ebx */
    U32((esi + 0x78u), 0) = (uint32_t)(ebx);
L_B2874: ;
    /* B2874: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* B2879: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* B287B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B287D: jle 0xb2918 */
    if (CC_LE(fl)) goto L_B2918;
    /* B2883: jmp 0xb2890 */
    goto L_B2890;
L_B2890: ;
    /* B2890: mov eax, dword ptr [ebp*8 + 0x4d37cc] */
    eax = U32((ebp * 8 + 0x4D37CCu), 0);
    /* B2897: mov ecx, dword ptr [ebp*8 + 0x4d37c8] */
    ecx = U32((ebp * 8 + 0x4D37C8u), 0);
    /* B289E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B289F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B28A0: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* B28A4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* B28A9: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* B28AD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B28B0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* B28B2: je 0xb28ce */
    if (CC_E(fl)) goto L_B28CE;
    /* B28B4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* B28B6: je 0xb28c7 */
    if (CC_E(fl)) goto L_B28C7;
    /* B28B8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B28BA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* B28BC: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* B28BF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B28C0: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B28C3: mov eax, edx */
    eax = edx;
    /* B28C5: jmp 0xb28d3 */
    goto L_B28D3;
L_B28C7: ;
    /* B28C7: mov eax, 1 */
    eax = 0x1u;
    /* B28CC: jmp 0xb28d3 */
    goto L_B28D3;
L_B28CE: ;
    /* B28CE: mov eax, 2 */
    eax = 0x2u;
L_B28D3: ;
    /* B28D3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B28D5: je 0xb28e3 */
    if (CC_E(fl)) goto L_B28E3;
    /* B28D7: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* B28DC: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B28DD: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B28DF: jl 0xb2890 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B2890; }
    /* B28E1: jmp 0xb2918 */
    goto L_B2918;
L_B28E3: ;
    /* B28E3: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* B28E6: mov dword ptr [esi + eax*4 + 0x58], ebx */
    U32((esi + eax * 4 + 0x58u), 0) = (uint32_t)(ebx);
    /* B28EA: mov eax, ebx */
    eax = ebx;
    /* B28EC: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* B28EF: je 0xb2909 */
    if (CC_E(fl)) goto L_B2909;
    /* B28F1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B28F2: je 0xb2902 */
    if (CC_E(fl)) goto L_B2902;
    /* B28F4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B28F5: je 0xb28fb */
    if (CC_E(fl)) goto L_B28FB;
    /* B28F7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B28F9: jmp 0xb290e */
    goto L_B290E;
L_B28FB: ;
    /* B28FB: mov eax, 0x2ce */
    eax = 0x2CEu;
    /* B2900: jmp 0xb290e */
    goto L_B290E;
L_B2902: ;
    /* B2902: mov eax, 0x2cd */
    eax = 0x2CDu;
    /* B2907: jmp 0xb290e */
    goto L_B290E;
L_B2909: ;
    /* B2909: mov eax, 0x2cc */
    eax = 0x2CCu;
L_B290E: ;
    /* B290E: mov ecx, dword ptr [esi + 0x78] */
    ecx = U32((esi + 0x78u), 0);
    /* B2911: mov dword ptr [esi + ecx*4 + 0x68], eax */
    U32((esi + ecx * 4 + 0x68u), 0) = (uint32_t)(eax);
    /* B2915: inc dword ptr [esi + 0x78] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x78u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_B2918: ;
    /* B2918: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2919: cmp ebx, 3 */
    (void)lf_sub(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B291C: jl 0xb2874 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B2874; }
    /* B2922: mov edx, dword ptr [esi + 0x644] */
    edx = U32((esi + 0x644u), 0);
    /* B2928: cmp edx, dword ptr [esi + 0x78] */
    (void)lf_sub(&fl, edx, U32((esi + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* B292B: jl 0xb2937 */
    if (CC_L(fl)) goto L_B2937;
    /* B292D: mov dword ptr [esi + 0x644], 0 */
    U32((esi + 0x644u), 0) = (uint32_t)(0x0u);
L_B2937: ;
    /* B2937: mov eax, dword ptr [esi + 0x644] */
    eax = U32((esi + 0x644u), 0);
    /* B293D: mov ecx, dword ptr [esi + eax*4 + 0x58] */
    ecx = U32((esi + eax * 4 + 0x58u), 0);
    /* B2941: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B2943: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* B2947: mov dword ptr [esi + 0x170], eax */
    U32((esi + 0x170u), 0) = (uint32_t)(eax);
    /* B294D: cmp dword ptr [0x4d33c4], eax */
    (void)lf_sub(&fl, U32(0x004D33C4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* B2953: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* B2957: jle 0xb2a1f */
    if (CC_LE(fl)) goto L_B2A1F;
    /* B295D: jmp 0xb2970 */
    goto L_B2970;
L_B295F: ;
    /* B295F: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* B2963: jmp 0xb2970 */
    goto L_B2970;
L_B2970: ;
    /* B2970: mov ebx, dword ptr [eax*8 + 0x4d37cc] */
    ebx = U32((eax * 8 + 0x4D37CCu), 0);
    /* B2977: mov ebp, dword ptr [eax*8 + 0x4d37c8] */
    ebp = U32((eax * 8 + 0x4D37C8u), 0);
    /* B297E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B297F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2980: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* B2984: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* B2989: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* B298D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B2990: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* B2992: je 0xb29ae */
    if (CC_E(fl)) goto L_B29AE;
    /* B2994: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* B2996: je 0xb29a7 */
    if (CC_E(fl)) goto L_B29A7;
    /* B2998: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B299A: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* B299C: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* B299F: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B29A0: and edx, 3 */
    edx = lf_logic(&fl, edx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B29A3: mov eax, edx */
    eax = edx;
    /* B29A5: jmp 0xb29b3 */
    goto L_B29B3;
L_B29A7: ;
    /* B29A7: mov eax, 1 */
    eax = 0x1u;
    /* B29AC: jmp 0xb29b3 */
    goto L_B29B3;
L_B29AE: ;
    /* B29AE: mov eax, 2 */
    eax = 0x2u;
L_B29B3: ;
    /* B29B3: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* B29B7: jne 0xb2a08 */
    if (CC_NE(fl)) goto L_B2A08;
    /* B29B9: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* B29BF: mov dword ptr [esi + eax*8 + 0x80], ebp */
    U32((esi + eax * 8 + 0x80u), 0) = (uint32_t)(ebp);
    /* B29C6: mov dword ptr [esi + eax*8 + 0x84], ebx */
    U32((esi + eax * 8 + 0x84u), 0) = (uint32_t)(ebx);
    /* B29CD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* B29CF: nop  */
L_B29D0: ;
    /* B29D0: mov ecx, dword ptr [eax*8 + 0x39ef80] */
    ecx = U32((eax * 8 + 0x39EF80u), 0);
    /* B29D7: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* B29D9: jne 0xb29ea */
    if (CC_NE(fl)) goto L_B29EA;
    /* B29DB: mov edx, dword ptr [eax*8 + 0x39ef84] */
    edx = U32((eax * 8 + 0x39EF84u), 0);
    /* B29E2: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B29E4: je 0xb2a9d */
    if (CC_E(fl)) goto L_B2A9D;
L_B29EA: ;
    /* B29EA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B29EB: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* B29EE: jl 0xb29d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B29D0; }
L_B29F0: ;
    /* B29F0: mov eax, 0x4e9 */
    eax = 0x4E9u;
L_B29F5: ;
    /* B29F5: mov ecx, dword ptr [esi + 0x170] */
    ecx = U32((esi + 0x170u), 0);
    /* B29FB: mov dword ptr [esi + ecx*4 + 0x120], eax */
    U32((esi + ecx * 4 + 0x120u), 0) = (uint32_t)(eax);
    /* B2A02: inc dword ptr [esi + 0x170] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x170u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x170u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_B2A08: ;
    /* B2A08: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* B2A0C: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* B2A12: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B2A13: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B2A15: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* B2A19: jl 0xb295f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B295F; }
L_B2A1F: ;
    /* B2A1F: mov edx, dword ptr [esi + 0x648] */
    edx = U32((esi + 0x648u), 0);
    /* B2A25: cmp edx, dword ptr [esi + 0x170] */
    (void)lf_sub(&fl, edx, U32((esi + 0x170u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* B2A2B: jl 0xb2a37 */
    if (CC_L(fl)) goto L_B2A37;
    /* B2A2D: mov dword ptr [esi + 0x648], 0 */
    U32((esi + 0x648u), 0) = (uint32_t)(0x0u);
L_B2A37: ;
    /* B2A37: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* B2A3C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* B2A3F: mov edx, dword ptr [ecx + 0xa0c] */
    edx = U32((ecx + 0xA0Cu), 0);
    /* B2A45: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B2A46: mov eax, 0xe */
    eax = 0xEu;
    /* B2A4B: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* B2A50: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B2A55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B2A57: mov edi, esi */
    edi = esi;
    /* B2A59: call 0xb30f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B30F0)(edi, P_U32(esp, 0));
    esp += 4;
    /* B2A5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B2A60: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* B2A65: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* B2A6A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B2A6C: push 0x141 */
    esp -= 4;
    P_U32(esp, 0) = 0x141u;
    /* B2A71: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* B2A76: mov edx, 3 */
    edx = 0x3u;
    /* B2A7B: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B2A80: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* B2A85: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* B2A8A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B2A8B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B2A8C: mov dword ptr [esi + 0x650], 0 */
    U32((esi + 0x650u), 0) = (uint32_t)(0x0u);
    /* B2A96: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* B2A98: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B2A99: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B2A9C: ret  */
    goto Lret;
L_B2A9D: ;
    /* B2A9D: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* B2AA0: jle 0xb29f0 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_B29F0; }
    /* B2AA6: mov eax, dword ptr [eax*4 + 0x39f130] */
    eax = U32((eax * 4 + 0x39F130u), 0);
    /* B2AAD: jmp 0xb29f5 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B29F5; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
