/* 0x0024A9D1 — elevado automáticamente de 471 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1387(void);
extern void fn_001D1CEB(void);
extern void fn_0024A45E(void);
extern void fn_0024A467(void);
extern void fn_0024A470(void);
extern void fn_0024A4E3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024A9D1(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6530);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24A9D1: ;
    /* 24A9D1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A9D2: mov ebp, esp */
    ebp = esp;
    /* 24A9D4: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9D7: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24A9DB: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A9E0: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 24A9E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A9E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A9E5: mov edx, ebx */
    edx = ebx;
    /* 24A9E7: je 0x24aba1 */
    if (CC_E(fl)) goto L_24ABA1;
    /* 24A9ED: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24A9F0: mov ecx, eax */
    ecx = eax;
    /* 24A9F2: and eax, 0x1f */
    eax = lf_logic(&fl, eax & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9F5: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9F8: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 24A9FB: lea edi, [ecx*4 + 0x76bbe0] */
    edi = (ecx * 4 + 0x76BBE0u);
    /* 24AA02: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AA04: shl esi, 3 */
    esi = lf_shl(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AA07: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24AA09: mov cl, byte ptr [eax + 4] */
    SET_LO8(ecx, U8((eax + 0x4u), 0));
    /* 24AA0C: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 24AA0F: jne 0x24aba1 */
    if (CC_NE(fl)) goto L_24ABA1;
    /* 24AA15: test cl, 0x48 */
    (void)lf_logic(&fl, LO8(ecx) & 0x48u, 0xFFu, 0x80u);
    /* 24AA18: je 0x24aa3c */
    if (CC_E(fl)) goto L_24AA3C;
    /* 24AA1A: cmp byte ptr [eax + 5], 0xa */
    (void)lf_sub(&fl, U8((eax + 0x5u), 0), 0xAu, 0xFFu, 0x80u);
    /* 24AA1E: je 0x24aa3c */
    if (CC_E(fl)) goto L_24AA3C;
    /* 24AA20: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AA22: mov al, byte ptr [eax + esi + 5] */
    SET_LO8(eax, U8((eax + esi + 0x5u), 0));
    /* 24AA26: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24AA29: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
    /* 24AA2B: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AA2D: lea edx, [ebx + 1] */
    edx = (ebx + 0x1u);
    /* 24AA30: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
    /* 24AA37: mov byte ptr [eax + esi + 5], 0xa */
    U8((eax + esi + 0x5u), 0) = (uint8_t)(0xAu);
L_24AA3C: ;
    /* 24AA3C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24AA3E: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24AA41: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AA42: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AA45: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AA47: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AA48: push dword ptr [eax + esi] */
    { uint32_t lf_v = U32((eax + esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AA4B: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 24AA50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AA52: jne 0x24aa8c */
    if (CC_NE(fl)) goto L_24AA8C;
    /* 24AA54: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24AA59: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 24AA5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24AA5C: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24AA5E: jne 0x24aa74 */
    if (CC_NE(fl)) goto L_24AA74;
    /* 24AA60: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24AA65: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 24AA6B: call 0x24a467 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A467)();
    /* 24AA70: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 24AA72: jmp 0x24aa84 */
    goto L_24AA84;
L_24AA74: ;
    /* 24AA74: cmp eax, 0x6d */
    (void)lf_sub(&fl, eax, 0x6Du, 0xFFFFFFFFu, 0x80000000u);
    /* 24AA77: je 0x24aba1 */
    if (CC_E(fl)) goto L_24ABA1;
    /* 24AA7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AA7E: call 0x24a470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A470)(P_U32(esp, 0));
    /* 24AA83: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24AA84: ;
    /* 24AA84: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AA87: jmp 0x24aba3 */
    goto L_24ABA3;
L_24AA8C: ;
    /* 24AA8C: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24AA8F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 24AA91: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 24AA94: test byte ptr [ecx + esi + 4], 0x80 */
    (void)lf_logic(&fl, U8((ecx + esi + 0x4u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 24AA99: je 0x24ab9c */
    if (CC_E(fl)) goto L_24AB9C;
    /* 24AA9F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AAA1: je 0x24aab3 */
    if (CC_E(fl)) goto L_24AAB3;
    /* 24AAA3: cmp byte ptr [ebx], 0xa */
    (void)lf_sub(&fl, U8((ebx), 0), 0xAu, 0xFFu, 0x80u);
    /* 24AAA6: jne 0x24aab3 */
    if (CC_NE(fl)) goto L_24AAB3;
    /* 24AAA8: mov eax, ecx */
    eax = ecx;
    /* 24AAAA: lea eax, [eax + esi + 4] */
    eax = (eax + esi + 0x4u);
    /* 24AAAE: or byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x4u, 0xFFu, 0x80u));
    /* 24AAB1: jmp 0x24aabc */
    goto L_24AABC;
L_24AAB3: ;
    /* 24AAB3: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AAB5: lea eax, [eax + esi + 4] */
    eax = (eax + esi + 0x4u);
    /* 24AAB9: and byte ptr [eax], 0xfb */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) & 0xFBu, 0xFFu, 0x80u));
L_24AABC: ;
    /* 24AABC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24AABF: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24AAC2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AAC4: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AAC6: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 24AAC9: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 24AACC: jae 0x24ab96 */
    if (CC_AE(fl)) goto L_24AB96;
L_24AAD2: ;
    /* 24AAD2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 24AAD5: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 24AAD7: cmp al, 0x1a */
    (void)lf_sub(&fl, LO8(eax), 0x1Au, 0xFFu, 0x80u);
    /* 24AAD9: je 0x24ab86 */
    if (CC_E(fl)) goto L_24AB86;
    /* 24AADF: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 24AAE1: je 0x24aaee */
    if (CC_E(fl)) goto L_24AAEE;
    /* 24AAE3: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
    /* 24AAE5: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24AAE6: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24AAE9: jmp 0x24ab78 */
    goto L_24AB78;
L_24AAEE: ;
    /* 24AAEE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24AAEF: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AAF2: jae 0x24ab08 */
    if (CC_AE(fl)) goto L_24AB08;
    /* 24AAF4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 24AAF7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24AAF8: cmp byte ptr [eax], 0xa */
    (void)lf_sub(&fl, U8((eax), 0), 0xAu, 0xFFu, 0x80u);
    /* 24AAFB: jne 0x24ab03 */
    if (CC_NE(fl)) goto L_24AB03;
    /* 24AAFD: add dword ptr [ebp + 0x10], 2 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 24AB01: jmp 0x24ab5a */
    goto L_24AB5A;
L_24AB03: ;
    /* 24AB03: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 24AB06: jmp 0x24ab74 */
    goto L_24AB74;
L_24AB08: ;
    /* 24AB08: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24AB0B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24AB0D: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 24AB10: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AB11: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24AB13: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 24AB16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AB17: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AB19: push dword ptr [eax + esi] */
    { uint32_t lf_v = U32((eax + esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AB1C: call 0x1d1387 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D1387)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 24AB21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AB23: jne 0x24ab2e */
    if (CC_NE(fl)) goto L_24AB2E;
    /* 24AB25: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24AB2A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24AB2C: jne 0x24ab74 */
    if (CC_NE(fl)) goto L_24AB74;
L_24AB2E: ;
    /* 24AB2E: cmp dword ptr [ebp - 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24AB32: je 0x24ab74 */
    if (CC_E(fl)) goto L_24AB74;
    /* 24AB34: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AB36: test byte ptr [eax + esi + 4], 0x48 */
    (void)lf_logic(&fl, U8((eax + esi + 0x4u), 0) & 0x48u, 0xFFu, 0x80u);
    /* 24AB3B: je 0x24ab4f */
    if (CC_E(fl)) goto L_24AB4F;
    /* 24AB3D: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* 24AB40: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 24AB42: je 0x24ab5a */
    if (CC_E(fl)) goto L_24AB5A;
    /* 24AB44: mov byte ptr [ebx], 0xd */
    U8((ebx), 0) = (uint8_t)(0xDu);
    /* 24AB47: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 24AB49: mov byte ptr [ecx + esi + 5], al */
    U8((ecx + esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 24AB4D: jmp 0x24ab77 */
    goto L_24AB77;
L_24AB4F: ;
    /* 24AB4F: cmp ebx, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24AB52: jne 0x24ab5f */
    if (CC_NE(fl)) goto L_24AB5F;
    /* 24AB54: cmp byte ptr [ebp - 1], 0xa */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0xAu, 0xFFu, 0x80u);
    /* 24AB58: jne 0x24ab5f */
    if (CC_NE(fl)) goto L_24AB5F;
L_24AB5A: ;
    /* 24AB5A: mov byte ptr [ebx], 0xa */
    U8((ebx), 0) = (uint8_t)(0xAu);
    /* 24AB5D: jmp 0x24ab77 */
    goto L_24AB77;
L_24AB5F: ;
    /* 24AB5F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24AB61: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 24AB63: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24AB66: call 0x24a4e3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024A4E3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24AB6B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24AB6E: cmp byte ptr [ebp - 1], 0xa */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), 0xAu, 0xFFu, 0x80u);
    /* 24AB72: je 0x24ab78 */
    if (CC_E(fl)) goto L_24AB78;
L_24AB74: ;
    /* 24AB74: mov byte ptr [ebx], 0xd */
    U8((ebx), 0) = (uint8_t)(0xDu);
L_24AB77: ;
    /* 24AB77: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24AB78: ;
    /* 24AB78: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24AB7B: cmp dword ptr [ebp + 0x10], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24AB7E: jb 0x24aad2 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_24AAD2; }
    /* 24AB84: jmp 0x24ab96 */
    goto L_24AB96;
L_24AB86: ;
    /* 24AB86: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24AB88: test byte ptr [eax + esi + 4], 0x40 */
    (void)lf_logic(&fl, U8((eax + esi + 0x4u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 24AB8D: jne 0x24ab96 */
    if (CC_NE(fl)) goto L_24AB96;
    /* 24AB8F: lea esi, [eax + esi + 4] */
    esi = (eax + esi + 0x4u);
    /* 24AB93: or byte ptr [esi], 2 */
    U8((esi), 0) = (uint8_t)(lf_logic(&fl, U8((esi), 0) | 0x2u, 0xFFu, 0x80u));
L_24AB96: ;
    /* 24AB96: sub ebx, dword ptr [ebp + 0xc] */
    ebx = lf_sub(&fl, ebx, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24AB99: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
L_24AB9C: ;
    /* 24AB9C: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24AB9F: jmp 0x24aba3 */
    goto L_24ABA3;
L_24ABA1: ;
    /* 24ABA1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24ABA3: ;
    /* 24ABA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24ABA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24ABA5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24ABA6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24ABA7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
