#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x0035B8D0 — elevado automáticamente de 1376 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
void d3d_rec_comb(void);
#include "decomp/lift.h"
extern void fn_00351C80(void);
extern void fn_0035B830(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0035B8D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    d3d_rec_comb();      /* estado propio (d3d_propio.c) */
    XB_COV(8652);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_35B8D0: ;
    /* 35B8D0: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 35B8D4: mov eax, dword ptr [ecx + 0x784] */
    eax = U32((ecx + 0x784u), 0);
    /* 35B8DA: sub esp, 0xb8 */
    esp = lf_sub(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B8E0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35B8E2: je 0x35b8f4 */
    if (CC_E(fl)) goto L_35B8F4;
    /* 35B8E4: mov eax, dword ptr [esp + 0xc0] */
    eax = P_U32((esp + 0xC0u), 0);
    /* 35B8EB: add esp, 0xb8 */
    esp = lf_add(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B8F1: ret 8 */
    goto Lret;
L_35B8F4: ;
    /* 35B8F4: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 35B8F7: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 35B8FB: and eax, 0xfffeffbf */
    eax = lf_logic(&fl, eax & 0xFFFEFFBFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35B900: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 35B903: mov ecx, dword ptr [0x3600d0] */
    ecx = U32(0x003600D0u, 0);
    /* 35B909: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35B90B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B90D: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 35B911: je 0x35b91f */
    if (CC_E(fl)) goto L_35B91F;
    /* 35B913: mov dword ptr [esp + 0xc], 3 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
    /* 35B91B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_35B91F: ;
    /* 35B91F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B920: mov ebx, eax */
    ebx = eax;
    /* 35B922: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 35B926: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 35B92A: or ebx, 0x10 */
    ebx = lf_logic(&fl, ebx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B92D: shl eax, 7 */
    eax = lf_shl(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B930: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B931: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 35B935: lea ecx, [eax + 0x35d838] */
    ecx = (eax + 0x35D838u);
    /* 35B93B: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* 35B93E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B93F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 35B943: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 35B947: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35B948: jmp 0x35b950 */
    goto L_35B950;
L_35B950: ;
    /* 35B950: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 35B954: mov edi, dword ptr [ecx + 0x34] */
    edi = U32((ecx + 0x34u), 0);
    /* 35B957: mov esi, dword ptr [ecx + 0x38] */
    esi = U32((ecx + 0x38u), 0);
    /* 35B95A: mov ebp, dword ptr [ecx + 0x3c] */
    ebp = U32((ecx + 0x3Cu), 0);
    /* 35B95D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B95F: cmp dword ptr [ecx + 0x50], 5 */
    (void)lf_sub(&fl, U32((ecx + 0x50u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B963: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 35B967: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 35B96A: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B96B: and edx, 0x100 */
    edx = lf_logic(&fl, edx & 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B971: add edx, 0xc00 */
    edx = lf_add(&fl, edx, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B977: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 35B97B: jmp 0x35b980 */
    goto L_35B980;
L_35B980: ;
    /* 35B980: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 35B984: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
    /* 35B987: jmp dword ptr [ecx*4 + 0x35be30] */
    switch (ecx) {
    case 0: goto L_35B98E;
    case 1: goto L_35B9D8;
    case 2: goto L_35B9F0;
    case 3: goto L_35BA19;
    case 4: goto L_35BA0E;
    case 5: goto L_35BA05;
    case 6: goto L_35BA46;
    case 7: goto L_35BA3E;
    case 8: goto L_35BA33;
    case 9: goto L_35BA61;
    case 10: goto L_35BA7C;
    case 11: goto L_35BAA8;
    case 12: goto L_35BAA8;
    case 13: goto L_35BAA8;
    case 14: goto L_35BAA8;
    case 15: goto L_35BAD9;
    case 16: goto L_35BAFE;
    case 17: goto L_35BB3A;
    case 18: goto L_35BB66;
    case 19: goto L_35BB6D;
    case 20: goto L_35BB99;
    case 21: goto L_35BC05;
    case 22: goto L_35BC4A;
    case 23: goto L_35BC73;
    case 24: goto L_35BBD7;
    case 25: goto L_35BBD7;
    default: goto Lret;
    }
L_35B98E: ;
    /* 35B98E: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 35B991: je 0x35b9cd */
    if (CC_E(fl)) goto L_35B9CD;
    /* 35B993: mov ecx, ebx */
    ecx = ebx;
    /* 35B995: and ecx, 0x20 */
    ecx = lf_logic(&fl, ecx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B998: mov eax, ecx */
    eax = ecx;
    /* 35B99A: shl eax, 0x17 */
    eax = lf_shl(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B99D: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35B99F: or eax, 0x4200000 */
    eax = lf_logic(&fl, eax | 0x4200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9A4: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9A6: jne 0x35bcb6 */
    if (CC_NE(fl)) goto L_35BCB6;
    /* 35B9AC: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 35B9B0: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 35B9B4: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 35B9B6: or eax, 0x10000000 */
    eax = lf_logic(&fl, eax | 0x10000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9BB: mov dword ptr [edi + 0x24], edx */
    U32((edi + 0x24u), 0) = (uint32_t)(edx);
    /* 35B9BE: mov dword ptr [edi + 0x48], eax */
    U32((edi + 0x48u), 0) = (uint32_t)(eax);
    /* 35B9C1: mov dword ptr [edi + 0x6c], edx */
    U32((edi + 0x6Cu), 0) = (uint32_t)(edx);
    /* 35B9C4: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9C7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35B9C8: jmp 0x35bd55 */
    goto L_35BD55;
L_35B9CD: ;
    /* 35B9CD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9CF: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 35B9D3: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35B9D8: ;
    /* 35B9D8: mov edi, esi */
    edi = esi;
    /* 35B9DA: mov edx, ebx */
    edx = ebx;
    /* 35B9DC: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35B9E1: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35B9E6: or eax, 0x200000 */
    eax = lf_logic(&fl, eax | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9EB: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35B9F0: ;
    /* 35B9F0: mov edi, ebp */
    edi = ebp;
    /* 35B9F2: mov edx, ebx */
    edx = ebx;
    /* 35B9F4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35B9F6: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35B9FB: or eax, 0x2000 */
    eax = lf_logic(&fl, eax | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BA00: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35BA05: ;
    /* 35BA05: mov eax, edx */
    eax = edx;
    /* 35BA07: or eax, 0x20000 */
    eax = lf_logic(&fl, eax | 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BA0C: jmp 0x35ba15 */
    goto L_35BA15;
L_35BA0E: ;
    /* 35BA0E: mov eax, edx */
    eax = edx;
    /* 35BA10: or eax, 0x10000 */
    eax = lf_logic(&fl, eax | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
L_35BA15: ;
    /* 35BA15: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_35BA19: ;
    /* 35BA19: mov edi, esi */
    edi = esi;
    /* 35BA1B: mov edx, ebx */
    edx = ebx;
    /* 35BA1D: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BA22: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BA27: mov esi, eax */
    esi = eax;
    /* 35BA29: mov ecx, 0x20000 */
    ecx = 0x20000u;
    /* 35BA2E: jmp 0x35bcab */
    goto L_35BCAB;
L_35BA33: ;
    /* 35BA33: mov eax, edx */
    eax = edx;
    /* 35BA35: or eax, 0x18000 */
    eax = lf_logic(&fl, eax | 0x18000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BA3A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
L_35BA3E: ;
    /* 35BA3E: or dword ptr [esp + 0x14], 0x8000 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x14u), 0) | 0x8000u, 0xFFFFFFFFu, 0x80000000u));
L_35BA46: ;
    /* 35BA46: mov edi, esi */
    edi = esi;
    /* 35BA48: mov edx, ebx */
    edx = ebx;
    /* 35BA4A: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BA4F: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BA54: mov esi, eax */
    esi = eax;
    /* 35BA56: or esi, 0x202000 */
    esi = lf_logic(&fl, esi | 0x202000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BA5C: jmp 0x35bca9 */
    goto L_35BCA9;
L_35BA61: ;
    /* 35BA61: mov edi, esi */
    edi = esi;
    /* 35BA63: mov edx, ebx */
    edx = ebx;
    /* 35BA65: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BA6A: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BA6F: mov esi, eax */
    esi = eax;
    /* 35BA71: or esi, 0x204000 */
    esi = lf_logic(&fl, esi | 0x204000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BA77: jmp 0x35bca9 */
    goto L_35BCA9;
L_35BA7C: ;
    /* 35BA7C: mov edi, esi */
    edi = esi;
    /* 35BA7E: mov edx, ebx */
    edx = ebx;
    /* 35BA80: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BA85: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BA8A: or eax, 0x200000 */
    eax = lf_logic(&fl, eax | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BA8F: mov edx, ebx */
    edx = ebx;
    /* 35BA91: mov ecx, 0x10010 */
    ecx = 0x10010u;
    /* 35BA96: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35BA9A: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BA9F: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 35BAA3: jmp 0x35bca7 */
    goto L_35BCA7;
L_35BAA8: ;
    /* 35BAA8: add eax, -0xc */
    eax = lf_add(&fl, eax, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BAAB: mov edi, esi */
    edi = esi;
    /* 35BAAD: mov edx, ebx */
    edx = ebx;
    /* 35BAAF: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BAB4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35BAB8: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BABD: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 35BAC1: mov edx, ebx */
    edx = ebx;
    /* 35BAC3: mov ecx, 0x20020 */
    ecx = 0x20020u;
    /* 35BAC8: mov esi, eax */
    esi = eax;
    /* 35BACA: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BACF: mov ecx, 0x10030 */
    ecx = 0x10030u;
    /* 35BAD4: jmp 0x35bc9e */
    goto L_35BC9E;
L_35BAD9: ;
    /* 35BAD9: mov edi, esi */
    edi = esi;
    /* 35BADB: mov edx, ebx */
    edx = ebx;
    /* 35BADD: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BAE2: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BAE7: mov esi, eax */
    esi = eax;
    /* 35BAE9: or esi, 0x200000 */
    esi = lf_logic(&fl, esi | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BAEF: mov edi, 2 */
    edi = 0x2u;
    /* 35BAF4: mov ecx, 0x10030 */
    ecx = 0x10030u;
    /* 35BAF9: jmp 0x35bca0 */
    goto L_35BCA0;
L_35BAFE: ;
    /* 35BAFE: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BB03: mov edx, ebx */
    edx = ebx;
    /* 35BB05: mov edi, esi */
    edi = esi;
    /* 35BB07: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BB0C: test bl, 0x10 */
    (void)lf_logic(&fl, LO8(ebx) & 0x10u, 0xFFu, 0x80u);
    /* 35BB0F: mov esi, eax */
    esi = eax;
    /* 35BB11: je 0x35bb2d */
    if (CC_E(fl)) goto L_35BB2D;
    /* 35BB13: mov edi, 2 */
    edi = 0x2u;
    /* 35BB18: mov edx, ebx */
    edx = ebx;
    /* 35BB1A: mov ecx, 0x20000 */
    ecx = 0x20000u;
    /* 35BB1F: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BB24: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35BB26: mov eax, esi */
    eax = esi;
    /* 35BB28: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35BB2D: ;
    /* 35BB2D: or esi, 0x200000 */
    esi = lf_logic(&fl, esi | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BB33: mov eax, esi */
    eax = esi;
    /* 35BB35: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35BB3A: ;
    /* 35BB3A: mov edi, esi */
    edi = esi;
    /* 35BB3C: mov edx, ebx */
    edx = ebx;
    /* 35BB3E: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BB43: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BB48: or eax, 0x200000 */
    eax = lf_logic(&fl, eax | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BB4D: mov edx, ebx */
    edx = ebx;
    /* 35BB4F: mov ecx, 0x10020 */
    ecx = 0x10020u;
    /* 35BB54: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35BB58: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BB5D: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 35BB61: jmp 0x35bca7 */
    goto L_35BCA7;
L_35BB66: ;
    /* 35BB66: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BB6B: jmp 0x35bb9e */
    goto L_35BB9E;
L_35BB6D: ;
    /* 35BB6D: mov edi, esi */
    edi = esi;
    /* 35BB6F: mov edx, ebx */
    edx = ebx;
    /* 35BB71: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BB76: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BB7B: or eax, 0x200000 */
    eax = lf_logic(&fl, eax | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BB80: mov edx, ebx */
    edx = ebx;
    /* 35BB82: mov ecx, 0x10030 */
    ecx = 0x10030u;
    /* 35BB87: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35BB8B: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BB90: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 35BB94: jmp 0x35bca7 */
    goto L_35BCA7;
L_35BB99: ;
    /* 35BB99: mov ecx, 0x30010 */
    ecx = 0x30010u;
L_35BB9E: ;
    /* 35BB9E: mov edi, esi */
    edi = esi;
    /* 35BBA0: mov edx, ebx */
    edx = ebx;
    /* 35BBA2: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BBA7: mov edi, ebp */
    edi = ebp;
    /* 35BBA9: mov edx, ebx */
    edx = ebx;
    /* 35BBAB: mov ecx, 0x20000 */
    ecx = 0x20000u;
    /* 35BBB0: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35BBB4: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BBB9: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 35BBBD: mov edi, esi */
    edi = esi;
    /* 35BBBF: mov edx, ebx */
    edx = ebx;
    /* 35BBC1: mov ecx, 0x10020 */
    ecx = 0x10020u;
    /* 35BBC6: or ebp, eax */
    ebp = lf_logic(&fl, ebp | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35BBC8: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BBCD: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35BBCF: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BBD2: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35BBD7: ;
    /* 35BBD7: mov edi, 1 */
    edi = 0x1u;
    /* 35BBDC: mov edx, ebx */
    edx = ebx;
    /* 35BBDE: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BBE3: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BBE8: mov ecx, dword ptr [esp + 0xcc] */
    ecx = P_U32((esp + 0xCCu), 0);
    /* 35BBEF: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 35BBF2: or eax, 0x200000 */
    eax = lf_logic(&fl, eax | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BBF7: or edx, 0x10000 */
    edx = lf_logic(&fl, edx | 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BBFD: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 35BC00: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35BC05: ;
    /* 35BC05: mov edi, esi */
    edi = esi;
    /* 35BC07: mov edx, ebx */
    edx = ebx;
    /* 35BC09: mov ecx, 0x30040 */
    ecx = 0x30040u;
    /* 35BC0E: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BC13: mov edi, ebp */
    edi = ebp;
    /* 35BC15: mov edx, ebx */
    edx = ebx;
    /* 35BC17: mov ecx, 0x20040 */
    ecx = 0x20040u;
    /* 35BC1C: mov esi, eax */
    esi = eax;
    /* 35BC1E: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BC23: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 35BC27: or ecx, 0x820000 */
    ecx = lf_logic(&fl, ecx | 0x820000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BC2D: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BC30: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35BC32: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 35BC36: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 35BC3A: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 35BC3C: mov dword ptr [ecx + 0x48], edx */
    U32((ecx + 0x48u), 0) = (uint32_t)(edx);
    /* 35BC3F: mov dword ptr [ecx + 0x6c], edx */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(edx);
    /* 35BC42: or ebx, 0x80 */
    ebx = lf_logic(&fl, ebx | 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BC48: jmp 0x35bcb6 */
    goto L_35BCB6;
L_35BC4A: ;
    /* 35BC4A: mov edx, ebx */
    edx = ebx;
    /* 35BC4C: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BC51: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BC56: or eax, 0x200000 */
    eax = lf_logic(&fl, eax | 0x200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BC5B: mov edi, esi */
    edi = esi;
    /* 35BC5D: mov edx, ebx */
    edx = ebx;
    /* 35BC5F: mov ecx, 0x10000 */
    ecx = 0x10000u;
    /* 35BC64: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 35BC68: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BC6D: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 35BC71: jmp 0x35bca7 */
    goto L_35BCA7;
L_35BC73: ;
    /* 35BC73: mov edx, ebx */
    edx = ebx;
    /* 35BC75: mov ecx, 0x30000 */
    ecx = 0x30000u;
    /* 35BC7A: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BC7F: mov edi, esi */
    edi = esi;
    /* 35BC81: mov edx, ebx */
    edx = ebx;
    /* 35BC83: mov ecx, 0x20000 */
    ecx = 0x20000u;
    /* 35BC88: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 35BC8C: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BC91: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 35BC95: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 35BC99: mov ecx, 0x10010 */
    ecx = 0x10010u;
L_35BC9E: ;
    /* 35BC9E: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
L_35BCA0: ;
    /* 35BCA0: mov edx, ebx */
    edx = ebx;
    /* 35BCA2: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
L_35BCA7: ;
    /* 35BCA7: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
L_35BCA9: ;
    /* 35BCA9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_35BCAB: ;
    /* 35BCAB: mov edx, ebx */
    edx = ebx;
    /* 35BCAD: mov edi, ebp */
    edi = ebp;
    /* 35BCAF: call 0x35b830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0035B830)(ecx, edx, edi);
    /* 35BCB4: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
L_35BCB6: ;
    /* 35BCB6: mov edx, eax */
    edx = eax;
    /* 35BCB8: and edx, 0xff000000 */
    edx = lf_logic(&fl, edx & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCBE: cmp edx, 0xff000000 */
    (void)lf_sub(&fl, edx, 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCC4: jne 0x35bce2 */
    if (CC_NE(fl)) goto L_35BCE2;
    /* 35BCC6: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 35BCC8: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 35BCCA: movzx eax, al */
    eax = LO8(eax);
    /* 35BCCD: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCD0: mov ecx, ebx */
    ecx = ebx;
    /* 35BCD2: shl eax, 0x17 */
    eax = lf_shl(&fl, eax, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCD5: and ecx, 0x20 */
    ecx = lf_logic(&fl, ecx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCD8: or eax, 0x4200000 */
    eax = lf_logic(&fl, eax | 0x4200000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCDD: shl ecx, 0x17 */
    ecx = lf_shl(&fl, ecx, 0x17u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCE0: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
L_35BCE2: ;
    /* 35BCE2: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 35BCE6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 35BCEA: mov ecx, ebx */
    ecx = ebx;
    /* 35BCEC: and ecx, 0x48 */
    ecx = lf_logic(&fl, ecx & 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BCEF: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 35BCF1: mov dword ptr [ecx + edi], eax */
    U32((ecx + edi), 0) = (uint32_t)(eax);
    /* 35BCF4: mov dword ptr [ecx + edi + 0x24], edx */
    U32((ecx + edi + 0x24u), 0) = (uint32_t)(edx);
    /* 35BCF8: js 0x35bd1f */
    if (CC_S(fl)) goto L_35BD1F;
    /* 35BCFA: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 35BCFE: mov ecx, dword ptr [eax + 0x44] */
    ecx = U32((eax + 0x44u), 0);
    /* 35BD01: mov esi, dword ptr [eax + 0x48] */
    esi = U32((eax + 0x48u), 0);
    /* 35BD04: mov ebp, dword ptr [eax + 0x4c] */
    ebp = U32((eax + 0x4Cu), 0);
    /* 35BD07: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 35BD0A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 35BD0E: or ebx, 0xe8 */
    ebx = lf_logic(&fl, ebx | 0xE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD14: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 35BD18: mov edi, ecx */
    edi = ecx;
    /* 35BD1A: jmp 0x35b980 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_35B980; }
L_35BD1F: ;
    /* 35BD1F: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 35BD23: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 35BD27: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD2A: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35BD2B: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD30: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD33: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 35BD37: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 35BD3B: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 35BD3F: je 0x35bd53 */
    if (CC_E(fl)) goto L_35BD53;
    /* 35BD41: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 35BD45: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 35BD48: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD4B: mov ebx, esi */
    ebx = esi;
    /* 35BD4D: jne 0x35b950 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35B950; }
L_35BD53: ;
    /* 35BD53: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_35BD55: ;
    /* 35BD55: sub esi, dword ptr [esp + 0x1c] */
    esi = lf_sub(&fl, esi, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35BD59: mov eax, 8 */
    eax = 0x8u;
    /* 35BD5E: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
L_35BD60: ;
    /* 35BD60: mov dword ptr [edi], ebp */
    U32((edi), 0) = (uint32_t)(ebp);
    /* 35BD62: mov dword ptr [edi + 0x24], ebp */
    U32((edi + 0x24u), 0) = (uint32_t)(ebp);
    /* 35BD65: mov dword ptr [edi + 0x48], ebp */
    U32((edi + 0x48u), 0) = (uint32_t)(ebp);
    /* 35BD68: mov dword ptr [edi + 0x6c], ebp */
    U32((edi + 0x6Cu), 0) = (uint32_t)(ebp);
    /* 35BD6B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BD6E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35BD6F: jne 0x35bd60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_35BD60; }
    /* 35BD71: mov ecx, dword ptr [esp + 0xcc] */
    ecx = P_U32((esp + 0xCCu), 0);
    /* 35BD78: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 35BD7A: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35BD7D: mov dword ptr [esp + 0x38], 0x200ac0 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x200AC0u);
    /* 35BD85: mov dword ptr [esp + 0x5c], 0x201e40 */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x201E40u);
    /* 35BD8D: mov dword ptr [esp + 0x80], 0x200260 */
    P_U32((esp + 0x80u), 0) = (uint32_t)(0x200260u);
    /* 35BD98: mov dword ptr [esp + 0xa4], 0x200aa0 */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(0x200AA0u);
    /* 35BDA3: jb 0x35bdb3 */
    if (CC_B(fl)) goto L_35BDB3;
    /* 35BDA5: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 35BDAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BDAB: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35BDAE: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35BDB3: ;
    /* 35BDB3: mov dword ptr [eax], 0x41e60 */
    U32((eax), 0) = (uint32_t)(0x41E60u);
    /* 35BDB9: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 35BDBC: lea edi, [eax + 8] */
    edi = (eax + 0x8u);
    /* 35BDBF: mov ecx, 0x24 */
    ecx = 0x24u;
    /* 35BDC4: lea esi, [esp + 0x38] */
    esi = (esp + 0x38u);
    /* 35BDC8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 35BDCA: mov esi, dword ptr [esp + 0xcc] */
    esi = P_U32((esp + 0xCCu), 0);
    /* 35BDD1: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* 35BDD5: lea ecx, [eax + 0x98] */
    ecx = (eax + 0x98u);
    /* 35BDDB: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 35BDDE: mov edx, eax */
    edx = eax;
    /* 35BDE0: xor edx, edi */
    edx = lf_logic(&fl, edx ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDE2: test dl, 0x40 */
    (void)lf_logic(&fl, LO8(edx) & 0x40u, 0xFFu, 0x80u);
    /* 35BDE5: je 0x35be03 */
    if (CC_E(fl)) goto L_35BE03;
    /* 35BDE7: mov edx, dword ptr [0x360094] */
    edx = U32(0x00360094u, 0);
    /* 35BDED: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDEF: jne 0x35be03 */
    if (CC_NE(fl)) goto L_35BE03;
    /* 35BDF1: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDF4: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BDF7: mov dword ptr [ecx], 0x403b8 */
    U32((ecx), 0) = (uint32_t)(0x403B8u);
    /* 35BDFD: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 35BE00: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_35BE03: ;
    /* 35BE03: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 35BE06: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 35BE08: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BE0D: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 35BE0F: je 0x35be1c */
    if (CC_E(fl)) goto L_35BE1C;
    /* 35BE11: or dword ptr [esp + 0xd0], 0x400f */
    P_U32((esp + 0xD0u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0xD0u), 0) | 0x400Fu, 0xFFFFFFFFu, 0x80000000u));
L_35BE1C: ;
    /* 35BE1C: mov eax, dword ptr [esp + 0xd0] */
    eax = P_U32((esp + 0xD0u), 0);
    /* 35BE23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35BE24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35BE25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35BE26: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35BE27: add esp, 0xb8 */
    esp = lf_add(&fl, esp, 0xB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35BE2D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
