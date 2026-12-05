/* 0x002F5378 — elevado automáticamente de 737 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4349(void);
extern void fn_002F436E(void);
extern void fn_002F4441(void);
extern void fn_002F4478(void);
extern void fn_002F4498(void);
extern void fn_002F44CC(void);
extern void fn_002F44EE(void);
extern void fn_002FD257(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F5378(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7099);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 336 - 40;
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
L_2F5378: ;
    /* 2F5378: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5379: mov ebp, esp */
    ebp = esp;
    /* 2F537B: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F537E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F537F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5380: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5381: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 2F5384: call 0x2f4349 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4349)();
    /* 2F5389: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 2F538C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2F538E: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 2F5391: or eax, dword ptr [esi] */
    eax = lf_logic(&fl, eax | U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F5393: test eax, 0x400000 */
    (void)lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5398: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2F539B: je 0x2f53a5 */
    if (CC_E(fl)) goto L_2F53A5;
    /* 2F539D: or eax, 0xffff0000 */
    eax = lf_logic(&fl, eax | 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F53A2: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_2F53A5: ;
    /* 2F53A5: test eax, 0x15200010 */
    (void)lf_logic(&fl, eax & 0x15200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F53AA: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 2F53AD: je 0x2f5404 */
    if (CC_E(fl)) goto L_2F5404;
    /* 2F53AF: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F53B3: je 0x2f53f4 */
    if (CC_E(fl)) goto L_2F53F4;
    /* 2F53B5: fld dword ptr [esi + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x68u), 0)));
    /* 2F53B8: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 2F53BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F53BC: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 2F53BF: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F53C2: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F53C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F53C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F53C7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F53CA: push dword ptr [esi + 0x54] */
    { uint32_t lf_v = U32((esi + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F53CD: fld dword ptr [esi + 0x3c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x3Cu), 0)));
    /* 2F53D0: push dword ptr [esi + 0x50] */
    { uint32_t lf_v = U32((esi + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F53D3: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F53D6: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F53DA: fld dword ptr [esi + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x38u), 0)));
    /* 2F53DD: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F53E1: fld dword ptr [ebx + 0x3c] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x3Cu), 0)));
    /* 2F53E4: fmul dword ptr [esi + 0x48] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x48u), 0))));
    /* 2F53E7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F53EA: call 0x2f4441 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002F4441)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 2F53EF: mov eax, dword ptr [ebp - 0x34] */
    eax = U32((ebp + 0xFFFFFFCCu), 0);
    /* 2F53F2: jmp 0x2f53f9 */
    goto L_2F53F9;
L_2F53F4: ;
    /* 2F53F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F53F6: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
L_2F53F9: ;
    /* 2F53F9: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F53FC: je 0x2f5404 */
    if (CC_E(fl)) goto L_2F5404;
    /* 2F53FE: or dword ptr [edi], 1 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5401: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_2F5404: ;
    /* 2F5404: test word ptr [ebp + 0xa], 0x4014 */
    (void)lf_logic(&fl, U16((ebp + 0xAu), 0) & 0x4014u, 0xFFFFu, 0x8000u);
    /* 2F540A: je 0x2f5440 */
    if (CC_E(fl)) goto L_2F5440;
    /* 2F540C: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5410: je 0x2f5430 */
    if (CC_E(fl)) goto L_2F5430;
    /* 2F5412: fld dword ptr [esi + 0x70] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x70u), 0)));
    /* 2F5415: lea eax, [ebp - 0x30] */
    eax = (ebp + 0xFFFFFFD0u);
    /* 2F5418: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5419: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F541A: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F541D: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5420: push dword ptr [esi + 0x24] */
    { uint32_t lf_v = U32((esi + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5423: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5426: call 0x2f4478 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002F4478)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 2F542B: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
    /* 2F542E: jmp 0x2f5435 */
    goto L_2F5435;
L_2F5430: ;
    /* 2F5430: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5432: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
L_2F5435: ;
    /* 2F5435: cmp eax, dword ptr [edi + 8] */
    (void)lf_sub(&fl, eax, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F5438: je 0x2f5440 */
    if (CC_E(fl)) goto L_2F5440;
    /* 2F543A: or dword ptr [edi], 2 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F543D: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
L_2F5440: ;
    /* 2F5440: test dword ptr [ebp + 8], 0x34800008 */
    (void)lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x34800008u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5447: je 0x2f54a9 */
    if (CC_E(fl)) goto L_2F54A9;
    /* 2F5449: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F544D: je 0x2f548c */
    if (CC_E(fl)) goto L_2F548C;
    /* 2F544F: fld dword ptr [esi + 0x78] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x78u), 0)));
    /* 2F5452: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 2F5455: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5456: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 2F5459: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F545A: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 2F545D: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5460: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5461: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5464: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F5468: fld dword ptr [esi + 0x74] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x74u), 0)));
    /* 2F546B: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F546F: fld dword ptr [esi + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x68u), 0)));
    /* 2F5472: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F5476: fld dword ptr [ebx + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x38u), 0)));
    /* 2F5479: fmul dword ptr [esi + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x44u), 0))));
    /* 2F547C: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F547F: call 0x2f4498 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002F4498)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2F5484: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 2F5487: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 2F548A: jmp 0x2f5496 */
    goto L_2F5496;
L_2F548C: ;
    /* 2F548C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F548E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5490: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 2F5493: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
L_2F5496: ;
    /* 2F5496: cmp eax, dword ptr [edi + 0xc] */
    (void)lf_sub(&fl, eax, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F5499: jne 0x2f54a0 */
    if (CC_NE(fl)) goto L_2F54A0;
    /* 2F549B: cmp ecx, dword ptr [edi + 0x10] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F549E: je 0x2f54a9 */
    if (CC_E(fl)) goto L_2F54A9;
L_2F54A0: ;
    /* 2F54A0: or dword ptr [edi], 4 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F54A3: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* 2F54A6: mov dword ptr [edi + 0x10], ecx */
    U32((edi + 0x10u), 0) = (uint32_t)(ecx);
L_2F54A9: ;
    /* 2F54A9: test byte ptr [ebp + 0xb], 0x24 */
    (void)lf_logic(&fl, U8((ebp + 0xBu), 0) & 0x24u, 0xFFu, 0x80u);
    /* 2F54AD: je 0x2f54fc */
    if (CC_E(fl)) goto L_2F54FC;
    /* 2F54AF: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F54B3: je 0x2f54df */
    if (CC_E(fl)) goto L_2F54DF;
    /* 2F54B5: test byte ptr [esi + 0x58], 2 */
    (void)lf_logic(&fl, U8((esi + 0x58u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2F54B9: je 0x2f54df */
    if (CC_E(fl)) goto L_2F54DF;
    /* 2F54BB: fld dword ptr [esi + 0x78] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x78u), 0)));
    /* 2F54BE: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 2F54C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F54C2: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2F54C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F54C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F54C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F54C8: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F54CC: fld dword ptr [esi + 0x74] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x74u), 0)));
    /* 2F54CF: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F54D2: call 0x2f44cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F44CC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2F54D7: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 2F54DA: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 2F54DD: jmp 0x2f54e9 */
    goto L_2F54E9;
L_2F54DF: ;
    /* 2F54DF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F54E1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F54E3: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 2F54E6: mov dword ptr [ebp - 0x20], ecx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ecx);
L_2F54E9: ;
    /* 2F54E9: cmp eax, dword ptr [edi + 0x14] */
    (void)lf_sub(&fl, eax, U32((edi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F54EC: jne 0x2f54f3 */
    if (CC_NE(fl)) goto L_2F54F3;
    /* 2F54EE: cmp ecx, dword ptr [edi + 0x18] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F54F1: je 0x2f54fc */
    if (CC_E(fl)) goto L_2F54FC;
L_2F54F3: ;
    /* 2F54F3: or dword ptr [edi], 8 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F54F6: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 2F54F9: mov dword ptr [edi + 0x18], ecx */
    U32((edi + 0x18u), 0) = (uint32_t)(ecx);
L_2F54FC: ;
    /* 2F54FC: test dword ptr [ebp + 8], 0x82800028 */
    (void)lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x82800028u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5503: je 0x2f5546 */
    if (CC_E(fl)) goto L_2F5546;
    /* 2F5505: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5509: je 0x2f5536 */
    if (CC_E(fl)) goto L_2F5536;
    /* 2F550B: fld dword ptr [esi + 0x6c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x6Cu), 0)));
    /* 2F550E: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 2F5511: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5512: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5515: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F5519: fld dword ptr [ebx + 0x40] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x40u), 0)));
    /* 2F551C: fmul dword ptr [esi + 0x4c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x4Cu), 0))));
    /* 2F551F: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F5523: fld dword ptr [ebx + 0x38] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x38u), 0)));
    /* 2F5526: fmul dword ptr [esi + 0x44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x44u), 0))));
    /* 2F5529: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F552C: call 0x2f44ee */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F44EE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2F5531: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 2F5534: jmp 0x2f553b */
    goto L_2F553B;
L_2F5536: ;
    /* 2F5536: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5538: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
L_2F553B: ;
    /* 2F553B: cmp eax, dword ptr [edi + 0x24] */
    (void)lf_sub(&fl, eax, U32((edi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F553E: je 0x2f5546 */
    if (CC_E(fl)) goto L_2F5546;
    /* 2F5540: or dword ptr [edi], 0x20 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5543: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
L_2F5546: ;
    /* 2F5546: test byte ptr [ebp + 0xb], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0xBu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 2F554A: je 0x2f5597 */
    if (CC_E(fl)) goto L_2F5597;
    /* 2F554C: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5550: je 0x2f5560 */
    if (CC_E(fl)) goto L_2F5560;
    /* 2F5552: fld dword ptr [esi + 0x74] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x74u), 0)));
    /* 2F5555: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 2F5558: fst dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F555B: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2F555E: jmp 0x2f556a */
    goto L_2F556A;
L_2F5560: ;
    /* 2F5560: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2F5562: fst dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F5565: fldz  */
    fp[1] = x87_r24(0.0);
    /* 2F5567: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
L_2F556A: ;
    /* 2F556A: fld dword ptr [edi + 0x28] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0x28u), 0)));
    /* 2F556D: fld st(1) */
    fp[2] = fp[0];
    /* 2F556F: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2F5571: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F5573: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F5576: jp 0x2f5587 */
    if (CC_P(fl)) goto L_2F5587;
    /* 2F5578: fld dword ptr [edi + 0x2c] */
    fp[1] = x87_ld(xb_u2f(U32((edi + 0x2Cu), 0)));
    /* 2F557B: fld dword ptr [ebp - 0xc] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 2F557E: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2F5580: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F5582: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F5585: jnp 0x2f5595 */
    if (CC_NP(fl)) goto L_2F5595;
L_2F5587: ;
    /* 2F5587: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2F558A: fstp dword ptr [edi + 0x28] */
    U32((edi + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F558D: or dword ptr [edi], 0x40 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5590: mov dword ptr [edi + 0x2c], eax */
    U32((edi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2F5593: jmp 0x2f5597 */
    goto L_2F5597;
L_2F5595: ;
    /* 2F5595: fstp st(0) */
L_2F5597: ;
    /* 2F5597: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2F559A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F559C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F559E: je 0x2f564a */
    if (CC_E(fl)) goto L_2F564A;
    /* 2F55A4: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2F55A7: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F55A9: je 0x2f564a */
    if (CC_E(fl)) goto L_2F564A;
    /* 2F55AF: test byte ptr [ebp + 0xb], 0x14 */
    (void)lf_logic(&fl, U8((ebp + 0xBu), 0) & 0x14u, 0xFFu, 0x80u);
    /* 2F55B3: jne 0x2f55c5 */
    if (CC_NE(fl)) goto L_2F55C5;
    /* 2F55B5: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 2F55B7: or ebx, dword ptr [ecx] */
    ebx = lf_logic(&fl, ebx | U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F55B9: test ebx, 0x7f0804 */
    (void)lf_logic(&fl, ebx & 0x7F0804u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F55BF: je 0x2f564a */
    if (CC_E(fl)) goto L_2F564A;
L_2F55C5: ;
    /* 2F55C5: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F55C9: je 0x2f5606 */
    if (CC_E(fl)) goto L_2F5606;
    /* 2F55CB: fld dword ptr [eax + 0x30] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x30u), 0)));
    /* 2F55CE: lea edx, [ebp - 4] */
    edx = (ebp + 0xFFFFFFFCu);
    /* 2F55D1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F55D2: lea edx, [ebp - 8] */
    edx = (ebp + 0xFFFFFFF8u);
    /* 2F55D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F55D6: lea edx, [ebp - 0x18] */
    edx = (ebp + 0xFFFFFFE8u);
    /* 2F55D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F55DA: lea edx, [ebp - 0x1c] */
    edx = (ebp + 0xFFFFFFE4u);
    /* 2F55DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F55DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F55DF: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F55E2: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F55E6: fld dword ptr [eax + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xCu), 0)));
    /* 2F55E9: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F55ED: fld dword ptr [esi + 0x68] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x68u), 0)));
    /* 2F55F0: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2F55F3: call 0x2fd257 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002FD257)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 2F55F8: test byte ptr [esi + 0x58], 2 */
    (void)lf_logic(&fl, U8((esi + 0x58u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2F55FC: je 0x2f5612 */
    if (CC_E(fl)) goto L_2F5612;
    /* 2F55FE: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F5601: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F5604: jmp 0x2f5612 */
    goto L_2F5612;
L_2F5606: ;
    /* 2F5606: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 2F5609: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 2F560C: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 2F560F: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_2F5612: ;
    /* 2F5612: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 2F5615: cmp eax, dword ptr [edi + 0x1c] */
    (void)lf_sub(&fl, eax, U32((edi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F5618: jne 0x2f5622 */
    if (CC_NE(fl)) goto L_2F5622;
    /* 2F561A: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2F561D: cmp ecx, dword ptr [edi + 0x20] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F5620: je 0x2f562e */
    if (CC_E(fl)) goto L_2F562E;
L_2F5622: ;
    /* 2F5622: or dword ptr [edi], 0x10 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F5625: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2F5628: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 2F562B: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
L_2F562E: ;
    /* 2F562E: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 2F5631: cmp eax, dword ptr [edi + 0x30] */
    (void)lf_sub(&fl, eax, U32((edi + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F5634: jne 0x2f563e */
    if (CC_NE(fl)) goto L_2F563E;
    /* 2F5636: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F5639: cmp ecx, dword ptr [edi + 0x34] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2F563C: je 0x2f564a */
    if (CC_E(fl)) goto L_2F564A;
L_2F563E: ;
    /* 2F563E: or byte ptr [edi], 0x80 */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) | 0x80u, 0xFFu, 0x80u));
    /* 2F5641: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 2F5644: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F5647: mov dword ptr [edi + 0x34], eax */
    U32((edi + 0x34u), 0) = (uint32_t)(eax);
L_2F564A: ;
    /* 2F564A: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 2F564D: call 0x2f436e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F436E)();
    /* 2F5652: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F5653: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F5654: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F5655: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F5656: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
