/* 0x000248C0 — elevado automáticamente de 1031 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00017AE0(void);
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
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000248C0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1305);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
L_248C0: ;
    /* 248C0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 248C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248C6: mov esi, ecx */
    esi = ecx;
    /* 248C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 248C9: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 248CD: call 0x277e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000277E0)(ecx);
    /* 248D2: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 248D5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248D6: je 0x24bc5 */
    if (CC_E(fl)) goto L_24BC5;
    /* 248DC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 248DD: jne 0x24cab */
    if (CC_NE(fl)) goto L_24CAB;
    /* 248E3: mov dl, byte ptr [0x411f1c] */
    SET_LO8(edx, U8(0x00411F1Cu, 0));
    /* 248E9: mov eax, dword ptr [0x411fb0] */
    eax = U32(0x00411FB0u, 0);
    /* 248EE: movss xmm0, dword ptr [0x3ecd04] */
    xm0.u[0] = U32(0x003ECD04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 248F6: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 248F8: or dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x4u, 0xFFu, 0x80u));
    /* 248FB: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 248FE: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 24903: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 24905: mov byte ptr [0x411f1c], dl */
    U8(0x00411F1Cu, 0) = (uint8_t)(LO8(edx));
    /* 2490B: movss dword ptr [0x4119bc], xmm0 */
    U32(0x004119BCu, 0) = xm0.u[0];
    /* 24913: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 24919: je 0x24a10 */
    if (CC_E(fl)) goto L_24A10;
    /* 2491F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24920: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24923: mov dword ptr [0x411fb0], 5 */
    U32(0x00411FB0u, 0) = (uint32_t)(0x5u);
    /* 2492D: ja 0x24a10 */
    if (CC_A(fl)) goto L_24A10;
    /* 24933: mov edx, dword ptr [0x411fac] */
    edx = U32(0x00411FACu, 0);
    /* 24939: jmp dword ptr [eax*4 + 0x24ce4] */
    switch (eax) {
    case 0: goto L_24949;
    case 1: goto L_24949;
    case 2: goto L_24949;
    case 3: goto L_24940;
    case 4: goto L_24949;
    default: goto Lret;
    }
L_24940: ;
    /* 24940: cmp edx, 0xd */
    (void)lf_sub(&fl, edx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 24943: je 0x24949 */
    if (CC_E(fl)) goto L_24949;
    /* 24945: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 24947: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_24949: ;
    /* 24949: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2494C: je 0x24a10 */
    if (CC_E(fl)) goto L_24A10;
    /* 24952: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 24954: je 0x24969 */
    if (CC_E(fl)) goto L_24969;
    /* 24956: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 2495B: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
    /* 24960: cmp dword ptr [0x411fb0], 3 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24967: je 0x249c1 */
    if (CC_E(fl)) goto L_249C1;
L_24969: ;
    /* 24969: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2496B: je 0x249c1 */
    if (CC_E(fl)) goto L_249C1;
    /* 2496D: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 24972: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 24977: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24979: jne 0x24989 */
    if (CC_NE(fl)) goto L_24989;
    /* 2497B: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 24980: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 24985: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24987: jne 0x24998 */
    if (CC_NE(fl)) goto L_24998;
L_24989: ;
    /* 24989: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 2498E: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 24993: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_24998: ;
    /* 24998: mov al, byte ptr [0x411a88] */
    SET_LO8(eax, U8(0x00411A88u, 0));
    /* 2499D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2499F: je 0x249ad */
    if (CC_E(fl)) goto L_249AD;
    /* 249A1: mov dword ptr [0x411fac], 0xb */
    U32(0x00411FACu, 0) = (uint32_t)(0xBu);
    /* 249AB: jmp 0x249c1 */
    goto L_249C1;
L_249AD: ;
    /* 249AD: mov eax, 0x4119b8 */
    eax = 0x4119B8u;
    /* 249B2: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 249B7: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_249C1: ;
    /* 249C1: cmp dword ptr [0x411fb0], 4 */
    (void)lf_sub(&fl, U32(0x00411FB0u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 249C8: jne 0x24a10 */
    if (CC_NE(fl)) goto L_24A10;
    /* 249CA: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 249CF: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 249D4: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 249D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 249DA: jne 0x24a06 */
    if (CC_NE(fl)) goto L_24A06;
    /* 249DC: mov al, byte ptr [0x411ef0] */
    SET_LO8(eax, U8(0x00411EF0u, 0));
    /* 249E1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 249E3: je 0x249fc */
    if (CC_E(fl)) goto L_249FC;
    /* 249E5: mov al, byte ptr [0x411f1e] */
    SET_LO8(eax, U8(0x00411F1Eu, 0));
    /* 249EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 249EC: jne 0x249fc */
    if (CC_NE(fl)) goto L_249FC;
    /* 249EE: mov esi, 0x4119b8 */
    esi = 0x4119B8u;
    /* 249F3: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 249F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 249FA: jne 0x24a06 */
    if (CC_NE(fl)) goto L_24A06;
L_249FC: ;
    /* 249FC: push 0x4119b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4119B8u;
    /* 24A01: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_24A06: ;
    /* 24A06: mov dword ptr [0x411fac], 0 */
    U32(0x00411FACu, 0) = (uint32_t)(0x0u);
L_24A10: ;
    /* 24A10: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 24A14: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 24A1C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24A1E: mov ecx, esi */
    ecx = esi;
    /* 24A20: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 24A25: call dword ptr [eax + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB8u), 0))(ecx);
    /* 24A2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24A2D: jne 0x24a73 */
    if (CC_NE(fl)) goto L_24A73;
    /* 24A2F: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 24A35: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A37: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A39: jle 0x24a73 */
    if (CC_LE(fl)) goto L_24A73;
    /* 24A3B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 24A3E: movss xmm1, dword ptr [0x3b1e74] */
    xm1.u[0] = U32(0x003B1E74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 24A46: jmp 0x24a50 */
    goto L_24A50;
L_24A50: ;
    /* 24A50: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 24A57: comiss xmm0, dword ptr [ecx + 0x1350] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1350u), 0));
    /* 24A5E: jbe 0x24a68 */
    if (CC_BE(fl)) goto L_24A68;
    /* 24A60: movss dword ptr [ecx + 0x1350], xmm1 */
    U32((ecx + 0x1350u), 0) = xm1.u[0];
L_24A68: ;
    /* 24A68: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 24A6E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A6F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A71: jl 0x24a50 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24A50; }
L_24A73: ;
    /* 24A73: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 24A78: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24A7A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A7C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 24A7E: jle 0x24acd */
    if (CC_LE(fl)) goto L_24ACD;
    /* 24A80: mov edi, 0x73cd59 */
    edi = 0x73CD59u;
    /* 24A85: mov esi, 0x4cfee0 */
    esi = 0x4CFEE0u;
    /* 24A8A: lea ebx, [ebx] */
    ebx = (ebx);
L_24A90: ;
    /* 24A90: cmp dword ptr [edi - 0x148d], 3 */
    (void)lf_sub(&fl, U32((edi + 0xFFFFEB73u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A97: jne 0x24aa9 */
    if (CC_NE(fl)) goto L_24AA9;
    /* 24A99: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 24A9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24A9D: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 24A9F: mov ecx, esi */
    ecx = esi;
    /* 24AA1: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24AA4: mov byte ptr [edi], 1 */
    U8((edi), 0) = (uint8_t)(0x1u);
    /* 24AA7: jmp 0x24aab */
    goto L_24AAB;
L_24AA9: ;
    /* 24AA9: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_24AAB: ;
    /* 24AAB: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 24AB0: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24AB1: add esi, 0xc50 */
    esi = lf_add(&fl, esi, 0xC50u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AB7: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24ABD: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24ABF: jl 0x24a90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24A90; }
    /* 24AC1: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 24AC3: je 0x24b6b */
    if (CC_E(fl)) goto L_24B6B;
    /* 24AC9: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_24ACD: ;
    /* 24ACD: mov dword ptr [esi + 0x40], 3 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x3u);
    /* 24AD4: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 24AD9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24ADB: jne 0x24cab */
    if (CC_NE(fl)) goto L_24CAB;
    /* 24AE1: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 24AE6: mov ecx, dword ptr [eax + 0x1bc] */
    ecx = U32((eax + 0x1BCu), 0);
    /* 24AEC: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 24AEE: call dword ptr [edx + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x1Cu), 0))(ecx);
    /* 24AF1: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 24AF6: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 24AFB: push 0x94413ea3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413EA3u;
    /* 24B00: push 0x518c496c */
    esp -= 4;
    P_U32(esp, 0) = 0x518C496Cu;
    /* 24B05: mov ebx, 0x567530 */
    ebx = 0x567530u;
    /* 24B0A: call 0x1b4600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B4600)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24B0F: mov esi, eax */
    esi = eax;
    /* 24B11: cmp dword ptr [0x567534], esi */
    (void)lf_sub(&fl, U32(0x00567534u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B17: je 0x24cab */
    if (CC_E(fl)) goto L_24CAB;
    /* 24B1D: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 24B22: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24B24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B25: mov ecx, ebx */
    ecx = ebx;
    /* 24B27: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24B2A: mov eax, dword ptr [0x567540] */
    eax = U32(0x00567540u, 0);
    /* 24B2F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B31: mov ecx, dword ptr [0x567534] */
    ecx = U32(0x00567534u, 0);
    /* 24B37: mov dword ptr [0x567534], esi */
    U32(0x00567534u, 0) = (uint32_t)(esi);
    /* 24B3D: je 0x24b56 */
    if (CC_E(fl)) goto L_24B56;
    /* 24B3F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B41: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 24B46: movss dword ptr [0x567544], xmm0 */
    U32(0x00567544u, 0) = xm0.u[0];
    /* 24B4E: je 0x24b56 */
    if (CC_E(fl)) goto L_24B56;
    /* 24B50: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 24B53: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
L_24B56: ;
    /* 24B56: mov eax, dword ptr [0x567530] */
    eax = U32(0x00567530u, 0);
    /* 24B5B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24B5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B5E: mov ecx, 0x567530 */
    ecx = 0x567530u;
    /* 24B63: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24B66: jmp 0x24cab */
    goto L_24CAB;
L_24B6B: ;
    /* 24B6B: cmp dword ptr [0x4d573c], -1 */
    (void)lf_sub(&fl, U32(0x004D573Cu, 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24B72: jne 0x24cab */
    if (CC_NE(fl)) goto L_24CAB;
    /* 24B78: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 24B7D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24B7F: jne 0x24cab */
    if (CC_NE(fl)) goto L_24CAB;
    /* 24B85: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 24B87: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 24B8B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24B8D: mov ebp, 0x4cfeb0 */
    ebp = 0x4CFEB0u;
L_24B92: ;
    /* 24B92: cmp byte ptr [ebp], 0 */
    (void)lf_sub(&fl, U8((ebp), 0), 0x0u, 0xFFu, 0x80u);
    /* 24B96: je 0x24bae */
    if (CC_E(fl)) goto L_24BAE;
    /* 24B98: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 24B9A: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 24B9F: call 0x17ae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017AE0)(ebx, esi);
    /* 24BA4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24BA6: je 0x24bae */
    if (CC_E(fl)) goto L_24BAE;
    /* 24BA8: mov dword ptr [0x4d5740], edi */
    U32(0x004D5740u, 0) = (uint32_t)(edi);
    { extern void xb_diag_pausa(const char *, uint32_t); xb_diag_pausa(__func__, edi); }      /* (20-nov) diagnóstico del fin de carrera */
L_24BAE: ;
    /* 24BAE: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 24BB2: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 24BB4: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24BB5: add ebp, 0x24 */
    ebp = lf_add(&fl, ebp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 24BB8: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 24BBA: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 24BBE: jl 0x24b92 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24B92; }
    /* 24BC0: jmp 0x24cab */
    goto L_24CAB;
L_24BC5: ;
    /* 24BC5: mov eax, 4 */
    eax = 0x4u;
    /* 24BCA: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 24BCF: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 24BD4: mov al, byte ptr [esi + 5] */
    SET_LO8(eax, U8((esi + 0x5u), 0));
    /* 24BD7: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 24BDF: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 24BE1: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 24BE3: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 24BE8: je 0x24c85 */
    if (CC_E(fl)) goto L_24C85;
    /* 24BEE: push 0x94413e49 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E49u;
    /* 24BF3: push 0x7ba7576b */
    esp -= 4;
    P_U32(esp, 0) = 0x7BA7576Bu;
    /* 24BF8: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 24BFD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24BFF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 24C04: cmp byte ptr [0x60edd8], bl */
    (void)lf_sub(&fl, U8(0x0060EDD8u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 24C0A: mov byte ptr [0x7530e0], 1 */
    U8(0x007530E0u, 0) = (uint8_t)(0x1u);
    /* 24C11: je 0x24c23 */
    if (CC_E(fl)) goto L_24C23;
    /* 24C13: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 24C18: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 24C1D: mov byte ptr [0x60edd8], bl */
    U8(0x0060EDD8u, 0) = (uint8_t)(LO8(ebx));
L_24C23: ;
    /* 24C23: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 24C25: mov ecx, esi */
    ecx = esi;
    /* 24C27: mov byte ptr [esi + 5], bl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 24C2A: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xB8u), 0))(ecx);
    /* 24C30: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24C32: je 0x24cab */
    if (CC_E(fl)) goto L_24CAB;
    /* 24C34: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24C36: mov ecx, esi */
    ecx = esi;
    /* 24C38: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x1Cu), 0))(ecx);
    /* 24C3B: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 24C41: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C43: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C45: jle 0x24cab */
    if (CC_LE(fl)) goto L_24CAB;
    /* 24C47: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 24C4A: movss xmm1, dword ptr [0x3b1e74] */
    xm1.u[0] = U32(0x003B1E74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 24C52: jmp 0x24c60 */
    goto L_24C60;
L_24C60: ;
    /* 24C60: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 24C67: comiss xmm0, dword ptr [ecx + 0x1350] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1350u), 0));
    /* 24C6E: jbe 0x24c78 */
    if (CC_BE(fl)) goto L_24C78;
    /* 24C70: movss dword ptr [ecx + 0x1350], xmm1 */
    U32((ecx + 0x1350u), 0) = xm1.u[0];
L_24C78: ;
    /* 24C78: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 24C7E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24C7F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24C81: jl 0x24c60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24C60; }
    /* 24C83: jmp 0x24cab */
    goto L_24CAB;
L_24C85: ;
    /* 24C85: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 24C87: mov ecx, esi */
    ecx = esi;
    /* 24C89: call dword ptr [edx + 0xb8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xB8u), 0))(ecx);
    /* 24C8F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 24C91: je 0x24cab */
    if (CC_E(fl)) goto L_24CAB;
    /* 24C93: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 24C9B: comiss xmm0, dword ptr [0x73b8d0] */
    lf_comiss(&fl, xm0.f[0], F32(0x0073B8D0u, 0));
    /* 24CA2: jbe 0x24cab */
    if (CC_BE(fl)) goto L_24CAB;
    /* 24CA4: mov dword ptr [esi + 0x40], 2 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x2u);
L_24CAB: ;
    /* 24CAB: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 24CB0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24CB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CB4: jle 0x24cdb */
    if (CC_LE(fl)) goto L_24CDB;
    /* 24CB6: jmp 0x24cc0 */
    goto L_24CC0;
L_24CC0: ;
    /* 24CC0: mov eax, dword ptr [esi*4 + 0x73a558] */
    eax = U32((esi * 4 + 0x73A558u), 0);
    /* 24CC7: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24CCC: call 0x193990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00193990)(eax);
    /* 24CD1: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 24CD6: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24CD7: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24CD9: jl 0x24cc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24CC0; }
L_24CDB: ;
    /* 24CDB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24CDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24CDD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24CDE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
Lret:
    xk_cr(20, "000248C0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
