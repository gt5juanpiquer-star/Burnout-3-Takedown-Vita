/* 0x0015DFF0 — elevado automáticamente de 873 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000115C0(void);
extern void fn_000116A0(void);
extern void fn_00011B10(void);
extern void fn_00013C90(void);
extern void fn_00013D60(void);
extern void fn_000BFF80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_0015DFF0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3351);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(864), esp;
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
    esp = lf_base + 864 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_15DFF0: ;
    /* 15DFF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DFF1: mov ebp, esp */
    ebp = esp;
    /* 15DFF3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DFF6: sub esp, 0x254 */
    esp = lf_sub(&fl, esp, 0x254u, 0xFFFFFFFFu, 0x80000000u);
    /* 15DFFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DFFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15DFFE: mov esi, ecx */
    esi = ecx;
    /* 15E000: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 15E003: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E006: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E007: je 0x15e350 */
    if (CC_E(fl)) goto L_15E350;
    /* 15E00D: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E010: mov edi, dword ptr [esi + 0x30] */
    edi = U32((esi + 0x30u), 0);
    /* 15E013: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 15E016: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 15E019: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 15E01E: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 15E022: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15E027: movaps xmm0, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm0, (edi + 0x20u));
    /* 15E02B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15E030: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 15E034: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15E039: ja 0x15e339 */
    if (CC_A(fl)) goto L_15E339;
    /* 15E03F: jmp dword ptr [eax*4 + 0x15e35c] */
    switch (eax) {
    case 0: goto L_15E0BD;
    case 1: goto L_15E046;
    case 2: goto L_15E122;
    case 3: goto L_15E178;
    case 4: goto L_15E339;
    case 5: goto L_15E1BA;
    case 6: goto L_15E22C;
    case 7: goto L_15E299;
    default: goto Lret;
    }
L_15E046: ;
    /* 15E046: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 15E049: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E04A: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E04E: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15E052: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E057: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E05D: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
    /* 15E065: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15E06B: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E073: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15E077: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 15E07B: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 15E080: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E088: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15E08C: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 15E090: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 15E095: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 15E099: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E09A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E09B: lea eax, [esp + 0x118] */
    eax = (esp + 0x118u);
    /* 15E0A2: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E0A7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E0AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E0AB: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E0AF: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 15E0B3: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E0B8: jmp 0x15e339 */
    goto L_15E339;
L_15E0BD: ;
    /* 15E0BD: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 15E0C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E0C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E0C2: lea eax, [esp + 0xc8] */
    eax = (esp + 0xC8u);
    /* 15E0C9: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E0CE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E0D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E0D2: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E0D6: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 15E0DA: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E0DF: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 15E0E2: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 15E0E9: movss xmm1, dword ptr [ecx + 0x11ac] */
    xm1.u[0] = U32((ecx + 0x11ACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15E0F1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15E0F9: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 15E0FD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15E100: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 15E104: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 15E108: mulss xmm0, dword ptr [0x3a7d1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D1Cu, 0);
    /* 15E110: addss xmm0, dword ptr [0x3b1c10] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1C10u, 0);
    /* 15E118: movss dword ptr [ebx + 0x10], xmm0 */
    U32((ebx + 0x10u), 0) = xm0.u[0];
    /* 15E11D: jmp 0x15e339 */
    goto L_15E339;
L_15E122: ;
    /* 15E122: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 15E125: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E128: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E129: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E12A: lea eax, [esp + 0x98] */
    eax = (esp + 0x98u);
    /* 15E131: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E136: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E139: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E13A: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E13E: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15E142: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E147: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 15E14A: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 15E14D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E14E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E14F: lea eax, [esp + 0xe8] */
    eax = (esp + 0xE8u);
    /* 15E156: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E15B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E15E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E15F: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E163: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 15E167: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E16C: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 15E173: jmp 0x15e300 */
    goto L_15E300;
L_15E178: ;
    /* 15E178: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 15E17B: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E17E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E17F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E180: lea eax, [esp + 0xb8] */
    eax = (esp + 0xB8u);
    /* 15E187: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E18C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E18F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E190: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E194: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15E198: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E19D: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 15E1A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E1A1: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E1A5: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 15E1A9: call 0x13c90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00013C90)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 15E1AE: lea edx, [esp + 0x1e0] */
    edx = (esp + 0x1E0u);
    /* 15E1B5: jmp 0x15e300 */
    goto L_15E300;
L_15E1BA: ;
    /* 15E1BA: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 15E1BE: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15E1C1: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E1C4: add eax, 0x414310 */
    eax = lf_add(&fl, eax, 0x414310u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E1C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E1CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E1CB: lea eax, [esp + 0xf8] */
    eax = (esp + 0xF8u);
    /* 15E1D2: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E1D7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E1DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E1DB: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E1DF: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15E1E3: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E1E8: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 15E1EC: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 15E1EF: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 15E1F2: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E1F5: add ecx, 0x4140d0 */
    ecx = lf_add(&fl, ecx, 0x4140D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E1FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E1FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E1FD: lea eax, [esp + 0xd8] */
    eax = (esp + 0xD8u);
    /* 15E204: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E209: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E20C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E20D: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E211: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 15E215: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E21A: push 0x414eb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x414EB0u;
    /* 15E21F: lea eax, [esp + 0x164] */
    eax = (esp + 0x164u);
    /* 15E226: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E227: jmp 0x15e306 */
    goto L_15E306;
L_15E22C: ;
    /* 15E22C: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 15E230: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 15E233: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E236: add ecx, 0x414320 */
    ecx = lf_add(&fl, ecx, 0x414320u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E23C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E23D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E23E: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* 15E242: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E247: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E24A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E24B: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E24F: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15E253: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E258: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 15E25C: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 15E25F: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 15E262: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E265: add edx, 0x4140e0 */
    edx = lf_add(&fl, edx, 0x4140E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E26B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E26C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E26D: lea eax, [esp + 0x108] */
    eax = (esp + 0x108u);
    /* 15E274: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E279: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E27C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E27D: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E281: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 15E285: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E28A: push 0x414eb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x414EB0u;
    /* 15E28F: lea ecx, [esp + 0x1a4] */
    ecx = (esp + 0x1A4u);
    /* 15E296: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E297: jmp 0x15e306 */
    goto L_15E306;
L_15E299: ;
    /* 15E299: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 15E29D: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 15E2A0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E2A3: add edx, 0x414330 */
    edx = lf_add(&fl, edx, 0x414330u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E2A9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E2AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E2AB: lea eax, [esp + 0x88] */
    eax = (esp + 0x88u);
    /* 15E2B2: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E2B7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E2BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E2BB: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E2BF: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 15E2C3: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E2C8: movzx eax, byte ptr [esi + 8] */
    eax = U8((esi + 0x8u), 0);
    /* 15E2CC: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 15E2CF: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15E2D2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E2D5: add eax, 0x4140f0 */
    eax = lf_add(&fl, eax, 0x4140F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E2DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E2DB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E2DC: lea eax, [esp + 0xa8] */
    eax = (esp + 0xA8u);
    /* 15E2E3: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E2E8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E2EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15E2EC: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15E2F0: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 15E2F4: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 15E2F9: lea edx, [esp + 0x220] */
    edx = (esp + 0x220u);
L_15E300: ;
    /* 15E300: push 0x414eb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x414EB0u;
    /* 15E305: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_15E306: ;
    /* 15E306: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 15E30A: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15E30E: call 0xbff80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BFF80)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 15E313: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15E316: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 15E31B: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15E31F: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps_p((esp + 0x48u), &xm0);
    /* 15E324: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15E328: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 15E32D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15E331: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15E334: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
L_15E339: ;
    /* 15E339: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* 15E33C: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15E340: mov ecx, esi */
    ecx = esi;
    /* 15E342: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15E347: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 15E34C: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
L_15E350: ;
    /* 15E350: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15E351: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15E352: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15E353: mov esp, ebp */
    esp = ebp;
    /* 15E355: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15E356: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
