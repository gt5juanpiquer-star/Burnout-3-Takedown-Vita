/* 0x00025450 — elevado automáticamente de 1134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00017AE0(void);
extern void fn_00023EE0(void);
extern void fn_000277E0(void);
extern void fn_000621C0(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00154450(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_00193990(void);
extern void fn_001B4600(void);
extern void fn_001B5E60(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00025450(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1321);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_25450: ;
    /* 25450: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 25453: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25454: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25455: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25456: mov esi, ecx */
    esi = ecx;
    /* 25458: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25459: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 2545D: call 0x277e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000277E0)(ecx);
    /* 25462: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 25465: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25466: je 0x25765 */
    if (CC_E(fl)) goto L_25765;
    /* 2546C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2546D: jne 0x2584b */
    if (CC_NE(fl)) goto L_2584B;
    /* 25473: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 25479: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 2547E: movss xmm0, dword ptr [0x3ecd04] */
    xm0.u[0] = U32(0x003ECD04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 25486: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 25488: or dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x4u, 0xFFu, 0x80u));
    /* 2548B: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2548E: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 25493: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 25495: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 2549B: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 254A3: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 254A9: je 0x255a0 */
    if (CC_E(fl)) goto L_255A0;
    /* 254AF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 254B0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 254B3: mov dword ptr [0x411fb0], 5 */
    U32(0x00411FB0u, 0) = (uint32_t)(0x5u);
    /* 254BD: ja 0x255a0 */
    if (CC_A(fl)) goto L_255A0;
    /* 254C3: mov edx, dword ptr [0x411fac] */
    edx = U32(0x00411FACu, 0);
    /* 254C9: jmp dword ptr [eax*4 + 0x258e0] */
    switch (eax) {
    case 0: goto L_254D9;
    case 1: goto L_254D9;
    case 2: goto L_254D9;
    case 3: goto L_254D0;
    case 4: goto L_254D9;
    default: goto Lret;
    }
L_254D0: ;
    /* 254D0: cmp edx, 0xd */
    (void)lf_sub(&fl, edx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 254D3: je 0x254d9 */
    if (CC_E(fl)) goto L_254D9;
    /* 254D5: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 254D7: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_254D9: ;
    /* 254D9: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 254DC: je 0x255a0 */
    if (CC_E(fl)) goto L_255A0;
    /* 254E2: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 254E4: je 0x254f9 */
    if (CC_E(fl)) goto L_254F9;
    /* 254E6: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 254EB: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 254F0: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 254F7: je 0x25551 */
    if (CC_E(fl)) goto L_25551;
L_254F9: ;
    /* 254F9: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 254FB: je 0x25551 */
    if (CC_E(fl)) goto L_25551;
    /* 254FD: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 25502: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 25507: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25509: jne 0x25519 */
    if (CC_NE(fl)) goto L_25519;
    /* 2550B: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 25510: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 25515: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25517: jne 0x25528 */
    if (CC_NE(fl)) goto L_25528;
L_25519: ;
    /* 25519: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2551E: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 25523: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_25528: ;
    /* 25528: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 2552D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2552F: je 0x2553d */
    if (CC_E(fl)) goto L_2553D;
    /* 25531: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 2553B: jmp 0x25551 */
    goto L_25551;
L_2553D: ;
    /* 2553D: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 25542: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 25547: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_25551: ;
    /* 25551: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25558: jne 0x255a0 */
    if (CC_NE(fl)) goto L_255A0;
    /* 2555A: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2555F: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 25564: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 25568: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2556A: jne 0x25596 */
    if (CC_NE(fl)) goto L_25596;
    /* 2556C: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 25571: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25573: je 0x2558c */
    if (CC_E(fl)) goto L_2558C;
    /* 25575: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 2557A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2557C: jne 0x2558c */
    if (CC_NE(fl)) goto L_2558C;
    /* 2557E: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 25583: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 25588: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2558A: jne 0x25596 */
    if (CC_NE(fl)) goto L_25596;
L_2558C: ;
    /* 2558C: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 25591: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_25596: ;
    /* 25596: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_255A0: ;
    /* 255A0: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 255A4: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 255AC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 255AE: mov ecx, esi */
    ecx = esi;
    /* 255B0: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 255B5: call dword ptr [eax + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB8u), 0))(ecx);
    /* 255BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 255BD: jne 0x25603 */
    if (CC_NE(fl)) goto L_25603;
    /* 255BF: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 255C5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255C7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255C9: jle 0x25603 */
    if (CC_LE(fl)) goto L_25603;
    /* 255CB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 255CE: movss xmm1, dword ptr [0x3b1e74] */
    xm1.u[0] = U32(0x003B1E74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 255D6: jmp 0x255e0 */
    goto L_255E0;
L_255E0: ;
    /* 255E0: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 255E7: comiss xmm0, dword ptr [ecx + 0x1350] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1350u), 0));
    /* 255EE: jbe 0x255f8 */
    if (CC_BE(fl)) goto L_255F8;
    /* 255F0: movss dword ptr [ecx + 0x1350], xmm1 */
    U32((ecx + 0x1350u), 0) = xm1.u[0];
L_255F8: ;
    /* 255F8: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 255FE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255FF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25601: jl 0x255e0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_255E0; }
L_25603: ;
    /* 25603: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 25608: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2560A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2560C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2560E: jle 0x2565d */
    if (CC_LE(fl)) goto L_2565D;
    /* 25610: mov edi, 0x73cd59 */
    edi = 0x73CD59u;
    /* 25615: mov esi, 0x4cfee0 */
    esi = 0x4CFEE0u;
    /* 2561A: lea ebx, [ebx] */
    ebx = (ebx);
L_25620: ;
    /* 25620: cmp dword ptr [edi - 0x148d], 3 */
    (void)lf_sub(&fl, U32((edi + 0xFFFFEB73u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25627: jne 0x25639 */
    if (CC_NE(fl)) goto L_25639;
    /* 25629: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2562B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2562D: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 2562F: mov ecx, esi */
    ecx = esi;
    /* 25631: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 25634: mov byte ptr [edi], 1 */
    U8((edi), 0) = (uint8_t)(0x1u);
    /* 25637: jmp 0x2563b */
    goto L_2563B;
L_25639: ;
    /* 25639: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_2563B: ;
    /* 2563B: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 25640: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25641: add esi, 0xc50 */
    esi = lf_add(&fl, esi, 0xC50u, 0xFFFFFFFFu, 0x80000000u);
    /* 25647: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2564D: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2564F: jl 0x25620 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25620; }
    /* 25651: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 25653: je 0x256fb */
    if (CC_E(fl)) goto L_256FB;
    /* 25659: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_2565D: ;
    /* 2565D: mov dword ptr [esi + 0x40], 3 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x3u);
    /* 25664: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 25669: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2566B: jne 0x2584b */
    if (CC_NE(fl)) goto L_2584B;
    /* 25671: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 25676: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 2567C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2567E: call dword ptr [edx + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x1Cu), 0))(ecx);
    /* 25681: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 25686: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 2568B: push 0x94413ea3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EA3u;
    /* 25690: push 0x518c496c */
    esp -= 4;
    P_U32(esp, 0) = 0x518C496Cu;
    /* 25695: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 2569A: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2569F: mov esi, eax */
    esi = eax;
    /* 256A1: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256A7: je 0x2584b */
    if (CC_E(fl)) goto L_2584B;
    /* 256AD: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 256B2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 256B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256B5: mov ecx, ebx */
    ecx = ebx;
    /* 256B7: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 256BA: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 256BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 256C1: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 256C7: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 256CD: je 0x256e6 */
    if (CC_E(fl)) goto L_256E6;
    /* 256CF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 256D1: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 256D6: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 256DE: je 0x256e6 */
    if (CC_E(fl)) goto L_256E6;
    /* 256E0: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 256E3: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_256E6: ;
    /* 256E6: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 256EB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 256ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256EE: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 256F3: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 256F6: jmp 0x2584b */
    goto L_2584B;
L_256FB: ;
    /* 256FB: call 0x23ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00023EE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 25700: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 25704: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 25706: call dword ptr [edx + 0x10c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x10Cu), 0))(ecx);
    /* 2570C: cmp dword ptr [0x4d573c], -1 */
    (void)lf_sub(&fl, U32(0x004D573Cu, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 25713: jne 0x2584b */
    if (CC_NE(fl)) goto L_2584B;
    /* 25719: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 2571E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25720: jne 0x2584b */
    if (CC_NE(fl)) goto L_2584B;
    /* 25726: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 25728: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 2572C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2572E: mov edi, 0x4cfeb0 */
    edi = 0x4CFEB0u;
L_25733: ;
    /* 25733: cmp byte ptr [edi], 0 */
    (void)lf_sub(&fl, U8((edi), 0), 0x0u, 0xFFu, 0x80u);
    /* 25736: je 0x2574e */
    if (CC_E(fl)) goto L_2574E;
    /* 25738: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2573A: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 2573F: call 0x17ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017AE0)(ebx, esi);
    /* 25744: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25746: je 0x2574e */
    if (CC_E(fl)) goto L_2574E;
    /* 25748: mov dword ptr [0x4d5740], ebp */
    U32(0x004D5740u, 0) = (uint32_t)(ebp);
    { extern void xb_diag_pausa(const char *, uint32_t); xb_diag_pausa(__func__, ebp); }      /* (20-nov) diagnóstico del fin de carrera */
L_2574E: ;
    /* 2574E: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 25752: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 25754: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25755: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 25758: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 2575A: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 2575E: jl 0x25733 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25733; }
    /* 25760: jmp 0x2584b */
    goto L_2584B;
L_25765: ;
    /* 25765: mov eax, 4 */
    eax = 0x4u;
    /* 2576A: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 2576F: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 25774: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 25777: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2577F: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 25781: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 25783: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 25788: je 0x25825 */
    if (CC_E(fl)) goto L_25825;
    /* 2578E: push 0x94413e49 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E49u;
    /* 25793: push 0x7ba7576b */
    esp -= 4;
    P_U32(esp, 0) = 0x7BA7576Bu;
    /* 25798: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 2579D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2579F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 257A4: cmp byte ptr [0x60edd8], bl */
    (void)lf_sub(&fl, U8(0x0060EDD8u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 257AA: mov byte ptr [0x7530e0], 1 */
    U8(0x007530E0u, 0) = (uint8_t)(0x1u);
    /* 257B1: je 0x257c3 */
    if (CC_E(fl)) goto L_257C3;
    /* 257B3: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 257B8: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 257BD: mov byte ptr [0x60edd8], bl */
    U8(0x0060EDD8u, 0) = (uint8_t)(LO8(ebx));
L_257C3: ;
    /* 257C3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 257C5: mov ecx, esi */
    ecx = esi;
    /* 257C7: mov byte ptr [esi + 5], bl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 257CA: call dword ptr [eax + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB8u), 0))(ecx);
    /* 257D0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 257D2: je 0x2584b */
    if (CC_E(fl)) goto L_2584B;
    /* 257D4: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 257D6: mov ecx, esi */
    ecx = esi;
    /* 257D8: call dword ptr [edx + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x1Cu), 0))(ecx);
    /* 257DB: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 257E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 257E3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 257E5: jle 0x2584b */
    if (CC_LE(fl)) goto L_2584B;
    /* 257E7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 257EA: movss xmm1, dword ptr [0x3b1e74] */
    xm1.u[0] = U32(0x003B1E74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 257F2: jmp 0x25800 */
    goto L_25800;
L_25800: ;
    /* 25800: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 25807: comiss xmm0, dword ptr [ecx + 0x1350] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1350u), 0));
    /* 2580E: jbe 0x25818 */
    if (CC_BE(fl)) goto L_25818;
    /* 25810: movss dword ptr [ecx + 0x1350], xmm1 */
    U32((ecx + 0x1350u), 0) = xm1.u[0];
L_25818: ;
    /* 25818: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 2581E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2581F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25821: jl 0x25800 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25800; }
    /* 25823: jmp 0x2584b */
    goto L_2584B;
L_25825: ;
    /* 25825: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 25827: mov ecx, esi */
    ecx = esi;
    /* 25829: call dword ptr [eax + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB8u), 0))(ecx);
    /* 2582F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25831: je 0x2584b */
    if (CC_E(fl)) goto L_2584B;
    /* 25833: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2583B: comiss xmm0, dword ptr [0x73b8d0] */
    lf_comiss(&fl, xm0.f[0], F32(0x0073B8D0u, 0));
    /* 25842: jbe 0x2584b */
    if (CC_BE(fl)) goto L_2584B;
    /* 25844: mov dword ptr [esi + 0x40], 2 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x2u);
L_2584B: ;
    /* 2584B: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 25850: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25852: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25854: jle 0x2587b */
    if (CC_LE(fl)) goto L_2587B;
    /* 25856: jmp 0x25860 */
    goto L_25860;
L_25860: ;
    /* 25860: mov eax, dword ptr [esi*4 + 0x73a558] */
    eax = U32((esi * 4 + 0x73A558u), 0);
    /* 25867: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2586C: call 0x193990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00193990)(eax);
    /* 25871: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 25876: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25877: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25879: jl 0x25860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25860; }
L_2587B: ;
    /* 2587B: mov eax, dword ptr [0x73a574] */
    eax = U32(0x0073A574u, 0);
    /* 25880: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25882: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25884: jle 0x258d5 */
    if (CC_LE(fl)) goto L_258D5;
    /* 25886: mov esi, 0x740ee8 */
    esi = 0x740EE8u;
    /* 2588B: jmp 0x25890 */
    goto L_25890;
L_25890: ;
    /* 25890: mov al, byte ptr [0x73a548] */
    SET_LO8(eax, U8(0x0073A548u, 0));
    /* 25895: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 25897: je 0x258c5 */
    if (CC_E(fl)) goto L_258C5;
    /* 25899: mov ecx, dword ptr [0x73a538] */
    ecx = U32(0x0073A538u, 0);
    /* 2589F: mov eax, dword ptr [esi - 0xd8] */
    eax = U32((esi + 0xFFFFFF28u), 0);
    /* 258A5: add ecx, -0x14 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
    /* 258A8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 258AA: jl 0x258c5 */
    if (CC_L(fl)) goto L_258C5;
    /* 258AC: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 258AF: je 0x258c5 */
    if (CC_E(fl)) goto L_258C5;
    /* 258B1: mov edx, dword ptr [esi - 0x19a8] */
    edx = U32((esi + 0xFFFFE658u), 0);
    /* 258B7: lea ecx, [esi - 0x19a8] */
    ecx = (esi + 0xFFFFE658u);
    /* 258BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 258BF: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 258C2: call dword ptr [edx + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x20u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_258C5: ;
    /* 258C5: mov eax, dword ptr [0x73a574] */
    eax = U32(0x0073A574u, 0);
    /* 258CA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 258CB: add esi, 0x2470 */
    esi = lf_add(&fl, esi, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 258D1: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 258D3: jl 0x25890 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25890; }
L_258D5: ;
    /* 258D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
