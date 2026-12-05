/* 0x000785E0 — elevado automáticamente de 1178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_00058BE0(void);
extern void fn_00063870(void);
extern void fn_000B8AF0(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C3710(void);
extern void fn_000C92B0(void);
extern void fn_000C95E0(void);
extern void fn_000CA2B0(void);
extern void fn_000CA5A0(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_001B3200(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000785E0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1971);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_785E0: ;
    /* 785E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 785E1: mov ebp, esp */
    ebp = esp;
    /* 785E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 785E6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 785E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 785EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 785EB: mov ebx, eax */
    ebx = eax;
    /* 785ED: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 785F7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 785F8: mov edi, 5 */
    edi = 0x5u;
    /* 785FD: mov dword ptr [esp + 0x1c], 0x547 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x547u);
    /* 78605: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 78609: mov byte ptr [esp + 0x1b], 1 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x1u);
    /* 7860E: jne 0x78621 */
    if (CC_NE(fl)) goto L_78621;
    /* 78610: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 78615: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7861A: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_78621: ;
    /* 78621: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 78624: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 78627: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 7862D: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 78634: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7863C: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 78646: mov byte ptr [esi + 0xf], 0 */
    U8((esi + 0xFu), 0) = (uint8_t)(0x0u);
    /* 7864A: mov eax, dword ptr [0x4d4604] */
    eax = U32(0x004D4604u, 0);
    /* 7864F: cmp eax, 0x18 */
    (void)lf_sub(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 78652: je 0x7866e */
    if (CC_E(fl)) goto L_7866E;
    /* 78654: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 78657: je 0x7866e */
    if (CC_E(fl)) goto L_7866E;
    /* 78659: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* 7865E: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* 78663: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78664: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 78669: mov edi, 5 */
    edi = 0x5u;
L_7866E: ;
    /* 7866E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 78671: movss xmm0, dword ptr [0x56b4a8] */
    xm0.u[0] = U32(0x0056B4A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78679: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7867A: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 7867D: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 78682: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 78686: ja 0x7892b */
    if (CC_A(fl)) goto L_7892B;
    /* 7868C: jmp dword ptr [eax*4 + 0x78a7c] */
    switch (eax) {
    case 0: goto L_786BC;
    case 1: goto L_786F6;
    case 2: goto L_7873F;
    case 3: goto L_78773;
    case 4: goto L_787AC;
    case 5: goto L_78693;
    case 6: goto L_7892B;
    case 7: goto L_788C9;
    case 8: goto L_788AA;
    case 9: goto L_78884;
    case 10: goto L_7886A;
    default: goto Lret;
    }
L_78693: ;
    /* 78693: mov eax, dword ptr [ebx*4 + 0x390244] */
    eax = U32((ebx * 4 + 0x390244u), 0);
    /* 7869A: mov edi, dword ptr [ebx*4 + 0x390230] */
    edi = U32((ebx * 4 + 0x390230u), 0);
    /* 786A1: movss xmm0, dword ptr [0x56b4b4] */
    xm0.u[0] = U32(0x0056B4B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 786A9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 786AD: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 786B2: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 786B7: jmp 0x7892f */
    goto L_7892F;
L_786BC: ;
    /* 786BC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 786C2: mov ecx, dword ptr [ebx*4 + 0x39ff10] */
    ecx = U32((ebx * 4 + 0x39FF10u), 0);
    /* 786C9: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 786CC: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* 786CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 786D0: mov esi, 0x550ff8 */
    esi = 0x550FF8u;
    /* 786D5: mov dword ptr [esp + 0x20], 0x6d4 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x6D4u);
    /* 786DD: mov dword ptr [esp + 0x24], 9 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x9u);
    /* 786E5: call 0xca5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CA5A0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 786EA: mov edi, dword ptr [ebx*4 + 0x390320] */
    edi = U32((ebx * 4 + 0x390320u), 0);
    /* 786F1: jmp 0x7892f */
    goto L_7892F;
L_786F6: ;
    /* 786F6: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 786FB: mov edx, dword ptr [ebx*4 + 0x39ed38] */
    edx = U32((ebx * 4 + 0x39ED38u), 0);
    /* 78702: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 78705: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* 78708: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78709: mov esi, 0x550ff8 */
    esi = 0x550FF8u;
    /* 7870E: mov dword ptr [esp + 0x20], 0x6d9 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x6D9u);
    /* 78716: mov dword ptr [esp + 0x24], 9 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x9u);
    /* 7871E: call 0xca5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CA5A0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 78723: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 78726: movss xmm0, dword ptr [0x56b4a0] */
    xm0.u[0] = U32(0x0056B4A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7872E: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 78733: mov edi, dword ptr [ebx*4 + 0x3902d0] */
    edi = U32((ebx * 4 + 0x3902D0u), 0);
    /* 7873A: jmp 0x7892f */
    goto L_7892F;
L_7873F: ;
    /* 7873F: mov ecx, dword ptr [ebx*4 + 0x390258] */
    ecx = U32((ebx * 4 + 0x390258u), 0);
    /* 78746: mov edi, dword ptr [ebx*4 + 0x390280] */
    edi = U32((ebx * 4 + 0x390280u), 0);
    /* 7874D: movss xmm0, dword ptr [0x56b468] */
    xm0.u[0] = U32(0x0056B468u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78755: mov dword ptr [esp + 0x1c], 0x9a8 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x9A8u);
    /* 7875D: mov dword ptr [esp + 0x20], 6 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x6u);
    /* 78765: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 78769: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 7876E: jmp 0x7892f */
    goto L_7892F;
L_78773: ;
    /* 78773: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 78778: mov edx, dword ptr [ebx*4 + 0x39ecb8] */
    edx = U32((ebx * 4 + 0x39ECB8u), 0);
    /* 7877F: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 78782: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
    /* 78785: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78786: mov esi, 0x550ff8 */
    esi = 0x550FF8u;
    /* 7878B: mov dword ptr [esp + 0x20], 0x6d8 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x6D8u);
    /* 78793: mov dword ptr [esp + 0x24], 6 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x6u);
    /* 7879B: call 0xca5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000CA5A0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 787A0: mov edi, dword ptr [ebx*4 + 0x3902a8] */
    edi = U32((ebx * 4 + 0x3902A8u), 0);
    /* 787A7: jmp 0x7892f */
    goto L_7892F;
L_787AC: ;
    /* 787AC: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 787B1: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 787B4: mov ecx, dword ptr [ebx*4 + 0x39e1b0] */
    ecx = U32((ebx * 4 + 0x39E1B0u), 0);
    /* 787BB: mov edi, dword ptr [eax + ecx*4] */
    edi = U32((eax + ecx * 4), 0);
    /* 787BE: mov edx, dword ptr [ebx*4 + 0x39e1d8] */
    edx = U32((ebx * 4 + 0x39E1D8u), 0);
    /* 787C5: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
    /* 787C8: mov ecx, dword ptr [ebx*4 + 0x39e20c] */
    ecx = U32((ebx * 4 + 0x39E20Cu), 0);
    /* 787CF: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 787D3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 787D5: cmp word ptr [edi], ax */
    (void)lf_sub(&fl, U16((edi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 787D8: mov dword ptr [esp + 0x1c], 0x6d7 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x6D7u);
    /* 787E0: mov dword ptr [esp + 0x20], 7 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x7u);
    /* 787E8: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 787EC: je 0x787f8 */
    if (CC_E(fl)) goto L_787F8;
    /* 787EE: mov edi, edi */
    edi = edi;
L_787F0: ;
    /* 787F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 787F1: cmp word ptr [edi + eax*2], 0 */
    (void)lf_sub(&fl, U16((edi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 787F6: jne 0x787f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_787F0; }
L_787F8: ;
    /* 787F8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 787FA: lea ebx, [ebx] */
    ebx = (ebx);
L_78800: ;
    /* 78800: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 78801: cmp word ptr [ecx*2 + 0x39037c], 0 */
    (void)lf_sub(&fl, U16((ecx * 2 + 0x39037Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7880A: jne 0x78800 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_78800; }
    /* 7880C: mov esi, dword ptr [0x559638] */
    esi = U32(0x00559638u, 0);
    /* 78812: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 78814: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 78818: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78819: lea edx, [esi + ecx*2 + 0x84] */
    edx = (esi + ecx * 2 + 0x84u);
    /* 78820: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78821: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 78825: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* 7882B: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 78830: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 78833: mov ecx, 0x39037c */
    ecx = 0x39037Cu;
    /* 78838: mov eax, esi */
    eax = esi;
    /* 7883A: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
    /* 7883F: mov ecx, edi */
    ecx = edi;
    /* 78841: mov eax, esi */
    eax = esi;
    /* 78843: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
    /* 78848: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78850: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 78855: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 78857: mov eax, esi */
    eax = esi;
    /* 78859: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
    /* 7885E: mov edi, dword ptr [ebx*4 + 0x390330] */
    edi = U32((ebx * 4 + 0x390330u), 0);
    /* 78865: jmp 0x7892f */
    goto L_7892F;
L_7886A: ;
    /* 7886A: mov dword ptr [esp + 0x1c], 0xca4 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xCA4u);
    /* 78872: mov dword ptr [esp + 0x20], 7 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x7u);
    /* 7887A: mov edi, 0x24 */
    edi = 0x24u;
    /* 7887F: jmp 0x7892f */
    goto L_7892F;
L_78884: ;
    /* 78884: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 78887: mov dword ptr [esp + 0x1c], 0xca4 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xCA4u);
    /* 7888F: mov dword ptr [esp + 0x20], 7 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x7u);
    /* 78897: jge 0x788a2 */
    if (CC_GE(fl)) goto L_788A2;
    /* 78899: mov ecx, 1 */
    ecx = 0x1u;
    /* 7889E: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 788A0: mov ebx, ecx */
    ebx = ecx;
L_788A2: ;
    /* 788A2: lea edi, [ebx + 0x23] */
    edi = (ebx + 0x23u);
    /* 788A5: jmp 0x7892f */
    goto L_7892F;
L_788AA: ;
    /* 788AA: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 788AD: mov dword ptr [esp + 0x1c], 0xca5 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xCA5u);
    /* 788B5: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 788B9: jge 0x788c4 */
    if (CC_GE(fl)) goto L_788C4;
    /* 788BB: mov edx, 1 */
    edx = 0x1u;
    /* 788C0: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 788C2: mov ebx, edx */
    ebx = edx;
L_788C4: ;
    /* 788C4: lea edi, [ebx + 0x23] */
    edi = (ebx + 0x23u);
    /* 788C7: jmp 0x7892f */
    goto L_7892F;
L_788C9: ;
    /* 788C9: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 788CC: mov eax, dword ptr [ebx*4 + 0x390364] */
    eax = U32((ebx * 4 + 0x390364u), 0);
    /* 788D3: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 788D7: mov edi, dword ptr [ebx*4 + 0x390358] */
    edi = U32((ebx * 4 + 0x390358u), 0);
    /* 788DE: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 788E2: jne 0x788fc */
    if (CC_NE(fl)) goto L_788FC;
    /* 788E4: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 788EC: mov byte ptr [esi + 0xf], 1 */
    U8((esi + 0xFu), 0) = (uint8_t)(0x1u);
    /* 788F0: movss dword ptr [esi + 8], xmm0 */
    U32((esi + 0x8u), 0) = xm0.u[0];
    /* 788F5: mov byte ptr [esp + 0x1b], 0 */
    P_U8((esp + 0x1Bu), 0) = (uint8_t)(0x0u);
    /* 788FA: jmp 0x7892f */
    goto L_7892F;
L_788FC: ;
    /* 788FC: mov al, byte ptr [ebp + 0x10] */
    SET_LO8(eax, U8((ebp + 0x10u), 0));
    /* 788FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78901: jne 0x7892f */
    if (CC_NE(fl)) goto L_7892F;
    /* 78903: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 78908: mov edx, dword ptr [ebx*4 + 0x390370] */
    edx = U32((ebx * 4 + 0x390370u), 0);
    /* 7890F: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 78912: mov eax, dword ptr [eax + edx*4] */
    eax = U32((eax + edx * 4), 0);
    /* 78915: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7891D: push 0x550ff8 */
    esp -= 4;
    P_U32(esp, 0) = 0x550FF8u;
    /* 78922: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 78924: call 0xca2b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, float))fn_000CA2B0)(eax, P_U32(esp, 0), xm0.f[0]);
    esp += 4;
    /* 78929: jmp 0x7892f */
    goto L_7892F;
L_7892B: ;
    /* 7892B: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
L_7892F: ;
    /* 7892F: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 78936: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 7893C: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 78944: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 78947: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7894A: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 78950: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 78956: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78959: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 78960: mov byte ptr [0x5502fb], 0 */
    U8(0x005502FBu, 0) = (uint8_t)(0x0u);
    /* 78967: mov byte ptr [0x550359], 4 */
    U8(0x00550359u, 0) = (uint8_t)(0x4u);
    /* 7896E: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 78976: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 7897E: mov byte ptr [0x550358], 0 */
    U8(0x00550358u, 0) = (uint8_t)(0x0u);
    /* 78985: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 7898C: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 78992: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 78995: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 78997: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 7899C: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 789A3: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 789A8: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
    /* 789AD: mov bl, byte ptr [ebp + 0x10] */
    SET_LO8(ebx, U8((ebp + 0x10u), 0));
    /* 789B0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 789B2: mov dword ptr [0x4d4608], edi */
    U32(0x004D4608u, 0) = (uint32_t)(edi);
    /* 789B8: mov edx, 3 */
    edx = 0x3u;
    /* 789BD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 789BF: je 0x789d6 */
    if (CC_E(fl)) goto L_789D6;
    /* 789C1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 789C3: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 789C8: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 789CD: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 789D0: mov byte ptr [esi + 0xe], 1 */
    U8((esi + 0xEu), 0) = (uint8_t)(0x1u);
    /* 789D4: jmp 0x78a05 */
    goto L_78A05;
L_789D6: ;
    /* 789D6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 789D8: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 789DD: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 789E2: mov al, byte ptr [esp + 0x1b] */
    SET_LO8(eax, P_U8((esp + 0x1Bu), 0));
    /* 789E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 789E8: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 789EB: mov byte ptr [edx + 0xe], 0 */
    U8((edx + 0xEu), 0) = (uint8_t)(0x0u);
    /* 789EF: je 0x78a02 */
    if (CC_E(fl)) goto L_78A02;
    /* 789F1: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 789F5: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 789F8: mov eax, 0x556b58 */
    eax = 0x556B58u;
    /* 789FD: call 0xb8af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000B8AF0)(eax, ecx, edx);
L_78A02: ;
    /* 78A02: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_78A05: ;
    /* 78A05: mov al, byte ptr [esi + 0xf] */
    SET_LO8(eax, U8((esi + 0xFu), 0));
    /* 78A08: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 78A0A: je 0x78a18 */
    if (CC_E(fl)) goto L_78A18;
    /* 78A0C: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 78A0E: mov ecx, 0x557870 */
    ecx = 0x557870u;
    /* 78A13: call 0xc3710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C3710)(eax, ecx);
L_78A18: ;
    /* 78A18: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 78A1C: cmp eax, 0x547 */
    (void)lf_sub(&fl, eax, 0x547u, 0xFFFFFFFFu, 0x80000000u);
    /* 78A21: je 0x78a47 */
    if (CC_E(fl)) goto L_78A47;
    /* 78A23: cmp eax, 0xf91 */
    (void)lf_sub(&fl, eax, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 78A28: je 0x78a47 */
    if (CC_E(fl)) goto L_78A47;
    /* 78A2A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 78A30: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 78A33: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 78A36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78A37: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 78A3B: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 78A40: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 78A45: jmp 0x78a56 */
    goto L_78A56;
L_78A47: ;
    /* 78A47: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 78A4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 78A4C: push 0x550d88 */
    esp -= 4;
    P_U32(esp, 0) = 0x550D88u;
    /* 78A51: call 0xc92b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000C92B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
L_78A56: ;
    /* 78A56: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 78A5B: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 78A60: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 78A61: mov dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x0u);
    /* 78A68: mov byte ptr [esi + 0xc], 0 */
    U8((esi + 0xCu), 0) = (uint8_t)(0x0u);
    /* 78A6C: mov byte ptr [esi + 0xd], 0 */
    U8((esi + 0xDu), 0) = (uint8_t)(0x0u);
    /* 78A70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 78A71: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 78A73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 78A74: mov esp, ebp */
    esp = ebp;
    /* 78A76: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 78A77: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
