/* 0x000BA940 — elevado automáticamente de 699 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00015070(void);
extern void fn_00015290(void);
extern void fn_000B9ED0(void);
extern void fn_000B9FB0(void);
extern void fn_000BA3A0(void);
extern void fn_000BAC30(void);
extern void fn_001C5B80(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000BA940(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2505);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 3000) == 0) boot_log("PGFN fn_000BA940 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    { extern void boot_log(const char *, ...); static unsigned nd; if ((++nd % 90u) == 0) { union { uint32_t u; float f; } q; q.u = a_s0; boot_log("DT BA940 dt=%g (0x%X) ctrl[5c]=%g estado=%u", (q.u = a_s0, q.f), a_s0, (q.u = U32(ecx + 0x5C, 0), q.f), U8(ecx + 0x69, 0)); } }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 12 || (nl % 3000) == 0) boot_log("FNLOG fn_000BA940 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_BA940: ;
    /* BA940: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA941: mov ebp, esp */
    ebp = esp;
    /* BA943: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* BA946: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* BA949: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA951: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA952: mov ebx, ecx */
    ebx = ecx;
    /* BA954: movsx eax, byte ptr [ebx + 0x69] */
    eax = SX8(U8((ebx + 0x69u), 0));
    /* BA958: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* BA95B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA95C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA95D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* BA963: ja 0xbabf2 */
    if (CC_A(fl)) goto L_BABF2;
    /* BA969: movzx eax, byte ptr [eax + 0xbac14] */
    eax = U8((eax + 0xBAC14u), 0);
    /* BA970: jmp dword ptr [eax*4 + 0xbabfc] */
    switch (eax) {
    case 0: goto L_BAA3D;
    case 1: goto L_BAA09;
    case 2: goto L_BAB79;
    case 3: goto L_BABC0;
    case 4: goto L_BA977;
    case 5: goto L_BABF2;
    default: goto Lret;
    }
L_BA977: ;
    /* BA977: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA97C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* BA97F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* BA982: jbe 0xbaa0c */
    if (CC_BE(fl)) goto L_BAA0C;
    /* BA988: mov ecx, dword ptr [0x4d45f4] */
    ecx = U32(0x004D45F4u, 0);
    /* BA98E: fild dword ptr [0x4d45f4] */
    fp[0] = x87_ild((int32_t)U32(0x004D45F4u, 0));
    /* BA994: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* BA996: jge 0xba99e */
    if (CC_GE(fl)) goto L_BA99E;
    /* BA998: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_BA99E: ;
    /* BA99E: fmul dword ptr [0x3b1a90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A90u, 0))));
    /* BA9A4: fadd dword ptr [0x3b1f38] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1F38u, 0))));
    /* BA9AA: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* BA9AE: fld dword ptr [ebx + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x60u), 0)));
    /* BA9B1: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* BA9B5: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* BA9B7: fstp st(0) */
    /* BA9B9: jbe 0xbaa0c */
    if (CC_BE(fl)) goto L_BAA0C;
    /* BA9BB: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA9C3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* BA9C9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA9CF: subss xmm0, dword ptr [ebx + 0x60] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x60u), 0);
    /* BA9D4: mulss xmm0, dword ptr [0x570184] */
    xm0.f[0] = xm0.f[0] * F32(0x00570184u, 0);
    /* BA9DC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BA9E2: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BA9E8: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* BA9EE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* BA9F4: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* BA9F8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BA9F9: mov esi, ebx */
    esi = ebx;
    /* BA9FB: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BAA00: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BAA01: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BAA02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BAA03: mov esp, ebp */
    esp = ebp;
    /* BAA05: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BAA06: ret 4 */
    goto Lret;
L_BAA09: ;
    /* BAA09: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_BAA0C: ;
    /* BAA0C: comiss xmm1, dword ptr [ebx + 0x5c] */
    lf_comiss(&fl, xm1.f[0], F32((ebx + 0x5Cu), 0));
    /* BAA10: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* BAA16: jbe 0xbaa35 */
    if (CC_BE(fl)) goto L_BAA35;
    /* BAA18: mov eax, dword ptr [ebx + 0x34] */
    eax = U32((ebx + 0x34u), 0);
    /* BAA1B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* BAA1D: je 0xbaa35 */
    if (CC_E(fl)) goto L_BAA35;
    /* BAA1F: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* BAA23: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BAA24: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* BAA29: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* BAA2E: mov dword ptr [ebx + 0x34], 0 */
    U32((ebx + 0x34u), 0) = (uint32_t)(0x0u);
L_BAA35: ;
    /* BAA35: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BAA3B: jmp 0xbaa40 */
    goto L_BAA40;
L_BAA3D: ;
    /* BAA3D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_BAA40: ;
    /* BAA40: mov al, byte ptr [ebx + 0x66] */
    SET_LO8(eax, U8((ebx + 0x66u), 0));
    /* BAA43: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BAA45: jne 0xbaa56 */
    if (CC_NE(fl)) goto L_BAA56;
    /* BAA47: push 0x4d43c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D43C8u;
    /* BAA4C: call 0x15070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015070)(P_U32(esp, 0));
    esp += 4;
    /* BAA51: mov byte ptr [ebx + 0x66], al */
    U8((ebx + 0x66u), 0) = (uint8_t)(LO8(eax));
    /* BAA54: jmp 0xbaa6a */
    goto L_BAA6A;
L_BAA56: ;
    /* BAA56: mov al, byte ptr [ebx + 0x67] */
    SET_LO8(eax, U8((ebx + 0x67u), 0));
    /* BAA59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BAA5B: jne 0xbaa7b */
    if (CC_NE(fl)) goto L_BAA7B;
    /* BAA5D: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* BAA62: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* BAA67: mov byte ptr [ebx + 0x67], al */
    U8((ebx + 0x67u), 0) = (uint8_t)(LO8(eax));
L_BAA6A: ;
    /* BAA6A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* BAA6D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* BAA70: movss dword ptr [ebx + 0x5c], xmm0 */
    U32((ebx + 0x5Cu), 0) = xm0.u[0];
    /* BAA75: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_BAA7B: ;
    /* BAA7B: movss xmm2, dword ptr [ebx + 0x5c] */
    xm2.u[0] = U32((ebx + 0x5Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BAA80: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* BAA83: jb 0xbaae4 */
    if (CC_B(fl)) goto L_BAAE4;
    /* BAA85: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BAA8D: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* BAA90: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* BAA98: jbe 0xbaaa9 */
    if (CC_BE(fl)) goto L_BAAA9;
    /* BAA9A: movss xmm1, dword ptr [ebx + 0x5c] */
    xm1.u[0] = U32((ebx + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* BAA9F: mulss xmm1, dword ptr [0x570184] */
    xm1.f[0] = xm1.f[0] * F32(0x00570184u, 0);
    /* BAAA7: jmp 0xbaab9 */
    goto L_BAAB9;
L_BAAA9: ;
    /* BAAA9: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BAAB1: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* BAAB4: movss dword ptr [ebx + 0x5c], xmm3 */
    U32((ebx + 0x5Cu), 0) = xm3.u[0];
L_BAAB9: ;
    /* BAAB9: movss xmm3, dword ptr [ebx + 0x5c] */
    xm3.u[0] = U32((ebx + 0x5Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BAABE: addss xmm3, dword ptr [ebp + 8] */
    xm3.f[0] = xm3.f[0] + F32((ebp + 0x8u), 0);
    /* BAAC3: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* BAAC7: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* BAACB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAACC: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* BAAD0: mov esi, ebx */
    esi = ebx;
    /* BAAD2: movss dword ptr [ebx + 0x5c], xmm3 */
    U32((ebx + 0x5Cu), 0) = xm3.u[0];
    /* BAAD7: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* BAADC: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BAAE1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_BAAE4: ;
    /* BAAE4: mov al, byte ptr [ebx + 0x65] */
    SET_LO8(eax, U8((ebx + 0x65u), 0));
    /* BAAE7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BAAE9: je 0xbabf2 */
    if (CC_E(fl)) goto L_BABF2;
    /* BAAEF: mov al, byte ptr [ebx + 0x67] */
    SET_LO8(eax, U8((ebx + 0x67u), 0));
    /* BAAF2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BAAF4: je 0xbabf2 */
    if (CC_E(fl)) goto L_BABF2;
    /* BAAFA: mov al, byte ptr [ebx + 0x66] */
    SET_LO8(eax, U8((ebx + 0x66u), 0));
    /* BAAFD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BAAFF: je 0xbabf2 */
    if (CC_E(fl)) goto L_BABF2;
    /* BAB05: cmp dword ptr [0x4d4604], 0x17 */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* BAB0C: jne 0xbabf2 */
    if (CC_NE(fl)) goto L_BABF2;
    /* BAB12: movss xmm0, dword ptr [0x570110] */
    xm0.u[0] = U32(0x00570110u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BAB1A: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* BAB1D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* BAB23: movss xmm0, dword ptr [0x395c00] */
    xm0.u[0] = U32(0x00395C00u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BAB2B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAB2C: mov eax, dword ptr [ebx + 0x20] */
    eax = U32((ebx + 0x20u), 0);
    /* BAB2F: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* BAB33: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* BAB39: movss xmm0, dword ptr [0x35c2bc] */
    xm0.u[0] = U32(0x0035C2BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BAB41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BAB42: mov esi, 0x4d4598 */
    esi = 0x4D4598u;
    /* BAB47: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* BAB4B: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* BAB4F: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* BAB55: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* BAB5B: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* BAB61: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* BAB67: call 0x1c5b80 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u)fn_001C5B80)(eax, ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_001C5B80 no escribe EAX en x86 (17-nov) */
    esp += 8;
    /* BAB6C: mov byte ptr [ebx + 0x65], 0 */
    U8((ebx + 0x65u), 0) = (uint8_t)(0x0u);
    /* BAB70: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BAB71: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BAB72: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BAB73: mov esp, ebp */
    esp = ebp;
    /* BAB75: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BAB76: ret 4 */
    goto Lret;
L_BAB79: ;
    /* BAB79: mov al, byte ptr [0x55963d] */
    SET_LO8(eax, U8(0x0055963Du, 0));
    /* BAB7E: cmp al, byte ptr [ebx + 0x64] */
    (void)lf_sub(&fl, LO8(eax), U8((ebx + 0x64u), 0), 0xFFu, 0x80u);
    /* BAB81: je 0xbabf2 */
    if (CC_E(fl)) goto L_BABF2;
    /* BAB83: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BAB85: je 0xbaba7 */
    if (CC_E(fl)) goto L_BABA7;
    /* BAB87: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* BAB89: mov esi, ebx */
    esi = ebx;
    /* BAB8B: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BAB90: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* BAB95: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* BAB9B: mov byte ptr [ebx + 0x64], dl */
    U8((ebx + 0x64u), 0) = (uint8_t)(LO8(edx));
    /* BAB9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BAB9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BABA0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BABA1: mov esp, ebp */
    esp = ebp;
    /* BABA3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BABA4: ret 4 */
    goto Lret;
L_BABA7: ;
    /* BABA7: mov eax, ebx */
    eax = ebx;
    /* BABA9: call 0xbac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BAC30)(eax);
    /* BABAE: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* BABB4: mov byte ptr [ebx + 0x64], dl */
    U8((ebx + 0x64u), 0) = (uint8_t)(LO8(edx));
    /* BABB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BABB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BABB9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BABBA: mov esp, ebp */
    esp = ebp;
    /* BABBC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BABBD: ret 4 */
    goto Lret;
L_BABC0: ;
    /* BABC0: mov al, byte ptr [0x55963d] */
    SET_LO8(eax, U8(0x0055963Du, 0));
    /* BABC5: cmp al, byte ptr [ebx + 0x64] */
    (void)lf_sub(&fl, LO8(eax), U8((ebx + 0x64u), 0), 0xFFu, 0x80u);
    /* BABC8: je 0xbabf2 */
    if (CC_E(fl)) goto L_BABF2;
    /* BABCA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* BABCC: mov byte ptr [ebx + 0x64], al */
    U8((ebx + 0x64u), 0) = (uint8_t)(LO8(eax));
    /* BABCF: je 0xbabe6 */
    if (CC_E(fl)) goto L_BABE6;
    /* BABD1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* BABD6: mov esi, ebx */
    esi = ebx;
    /* BABD8: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
    /* BABDD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BABDE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BABDF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BABE0: mov esp, ebp */
    esp = ebp;
    /* BABE2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BABE3: ret 4 */
    goto Lret;
L_BABE6: ;
    /* BABE6: push 0x3f4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3F4CCCCDu;
    /* BABEB: mov esi, ebx */
    esi = ebx;
    /* BABED: call 0xb9fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9FB0)(esi, P_U32(esp, 0));
    esp += 4;
L_BABF2: ;
    /* BABF2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BABF3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BABF4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* BABF5: mov esp, ebp */
    esp = ebp;
    /* BABF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* BABF8: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
