/* 0x002472B0 — elevado automáticamente de 676 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1AC6(void);
extern void fn_00247A71(void);
extern void fn_00247A7C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002472B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(6452);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 40;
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
L_2472B0: ;
    /* 2472B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2472B1: mov ebp, esp */
    ebp = esp;
    /* 2472B3: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2472B6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2472B8: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
    /* 2472BB: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2472BE: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 2472C1: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2472C4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2472C5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2472C7: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* 2472CA: mov cl, byte ptr [ebp + 0x10] */
    SET_LO8(ecx, U8((ebp + 0x10u), 0));
    /* 2472CD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2472CE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2472CF: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 2472D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2472D3: je 0x2472e2 */
    if (CC_E(fl)) goto L_2472E2;
    /* 2472D5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2472D8: or dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 2472DB: mov dword ptr [ebp + 0x10], 0xc000008f */
    U32((ebp + 0x10u), 0) = (uint32_t)(0xC000008Fu);
L_2472E2: ;
    /* 2472E2: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 2472E5: je 0x2472f5 */
    if (CC_E(fl)) goto L_2472F5;
    /* 2472E7: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2472EA: or dword ptr [eax + 4], 2 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 2472EE: mov dword ptr [ebp + 0x10], 0xc0000093 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0xC0000093u);
L_2472F5: ;
    /* 2472F5: test bl, cl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2472F7: je 0x247307 */
    if (CC_E(fl)) goto L_247307;
    /* 2472F9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2472FC: or dword ptr [eax + 4], 4 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 247300: mov dword ptr [ebp + 0x10], 0xc0000091 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0xC0000091u);
L_247307: ;
    /* 247307: test cl, 4 */
    (void)lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 24730A: je 0x24731a */
    if (CC_E(fl)) goto L_24731A;
    /* 24730C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24730F: or dword ptr [eax + 4], 8 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 247313: mov dword ptr [ebp + 0x10], 0xc000008e */
    U32((ebp + 0x10u), 0) = (uint32_t)(0xC000008Eu);
L_24731A: ;
    /* 24731A: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 24731D: je 0x24732d */
    if (CC_E(fl)) goto L_24732D;
    /* 24731F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247322: or dword ptr [eax + 4], 0x10 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 247326: mov dword ptr [ebp + 0x10], 0xc0000090 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0xC0000090u);
L_24732D: ;
    /* 24732D: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 247330: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 247332: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247335: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 247338: not ecx */
    ecx = ~ecx;
    /* 24733A: xor ecx, dword ptr [eax + 8] */
    ecx = lf_logic(&fl, ecx ^ U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24733D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24733F: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 247342: xor dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 247345: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 247347: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24734A: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24734C: not ecx */
    ecx = ~ecx;
    /* 24734E: xor ecx, dword ptr [eax + 8] */
    ecx = lf_logic(&fl, ecx ^ U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247351: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 247352: and ecx, 8 */
    ecx = lf_logic(&fl, ecx & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 247355: xor dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 247358: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24735A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24735D: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24735F: not ecx */
    ecx = ~ecx;
    /* 247361: xor ecx, dword ptr [eax + 8] */
    ecx = lf_logic(&fl, ecx ^ U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247364: and ecx, 4 */
    ecx = lf_logic(&fl, ecx & 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 247367: xor dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 24736A: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24736C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24736F: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 247372: not ecx */
    ecx = ~ecx;
    /* 247374: xor ecx, dword ptr [eax + 8] */
    ecx = lf_logic(&fl, ecx ^ U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247377: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 247379: xor dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 24737C: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24737E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247381: shr ecx, 5 */
    ecx = lf_shr(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 247384: not ecx */
    ecx = ~ecx;
    /* 247386: xor ecx, dword ptr [eax + 8] */
    ecx = lf_logic(&fl, ecx ^ U32((eax + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247389: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24738B: xor dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x8u), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 24738E: call 0x247a71 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00247A71)();
    /* 247393: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 247395: je 0x24739e */
    if (CC_E(fl)) goto L_24739E;
    /* 247397: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 24739A: or dword ptr [ecx + 0xc], 0x10 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
L_24739E: ;
    /* 24739E: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2473A0: je 0x2473a9 */
    if (CC_E(fl)) goto L_2473A9;
    /* 2473A2: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2473A5: or dword ptr [ecx + 0xc], 8 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_2473A9: ;
    /* 2473A9: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 2473AB: je 0x2473b4 */
    if (CC_E(fl)) goto L_2473B4;
    /* 2473AD: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2473B0: or dword ptr [ecx + 0xc], 4 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
L_2473B4: ;
    /* 2473B4: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 2473B6: je 0x2473be */
    if (CC_E(fl)) goto L_2473BE;
    /* 2473B8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2473BB: or dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
L_2473BE: ;
    /* 2473BE: test al, 0x20 */
    (void)lf_logic(&fl, LO8(eax) & 0x20u, 0xFFu, 0x80u);
    /* 2473C0: je 0x2473c8 */
    if (CC_E(fl)) goto L_2473C8;
    /* 2473C2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2473C5: or dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xCu), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
L_2473C8: ;
    /* 2473C8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2473CA: mov ecx, 0xc00 */
    ecx = 0xC00u;
    /* 2473CF: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2473D1: je 0x247407 */
    if (CC_E(fl)) goto L_247407;
    /* 2473D3: cmp eax, 0x400 */
    (void)lf_sub(&fl, eax, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 2473D8: je 0x2473f9 */
    if (CC_E(fl)) goto L_2473F9;
    /* 2473DA: cmp eax, 0x800 */
    (void)lf_sub(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 2473DF: je 0x2473ed */
    if (CC_E(fl)) goto L_2473ED;
    /* 2473E1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2473E3: jne 0x24740d */
    if (CC_NE(fl)) goto L_24740D;
    /* 2473E5: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2473E8: or dword ptr [eax], 3 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x3u, 0xFFFFFFFFu, 0x80000000u));
    /* 2473EB: jmp 0x24740d */
    goto L_24740D;
L_2473ED: ;
    /* 2473ED: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2473F0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2473F2: and ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2473F5: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2473F7: jmp 0x247403 */
    goto L_247403;
L_2473F9: ;
    /* 2473F9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2473FC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2473FE: and ecx, 0xfffffffd */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 247401: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
L_247403: ;
    /* 247403: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 247405: jmp 0x24740d */
    goto L_24740D;
L_247407: ;
    /* 247407: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24740A: and dword ptr [eax], 0xfffffffc */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u));
L_24740D: ;
    /* 24740D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 24740F: mov ecx, 0x300 */
    ecx = 0x300u;
    /* 247414: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 247416: je 0x247438 */
    if (CC_E(fl)) goto L_247438;
    /* 247418: cmp eax, 0x200 */
    (void)lf_sub(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 24741D: je 0x24742b */
    if (CC_E(fl)) goto L_24742B;
    /* 24741F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 247421: jne 0x247445 */
    if (CC_NE(fl)) goto L_247445;
    /* 247423: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247426: and dword ptr [eax], 0xffffffe3 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0xFFFFFFE3u, 0xFFFFFFFFu, 0x80000000u));
    /* 247429: jmp 0x247445 */
    goto L_247445;
L_24742B: ;
    /* 24742B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24742E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 247430: and ecx, 0xffffffe7 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFE7u, 0xFFFFFFFFu, 0x80000000u);
    /* 247433: or ecx, 4 */
    ecx = lf_logic(&fl, ecx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 247436: jmp 0x247443 */
    goto L_247443;
L_247438: ;
    /* 247438: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24743B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24743D: and ecx, 0xffffffeb */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFEBu, 0xFFFFFFFFu, 0x80000000u);
    /* 247440: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_247443: ;
    /* 247443: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_247445: ;
    /* 247445: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247448: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 24744B: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24744E: xor ecx, dword ptr [eax] */
    ecx = lf_logic(&fl, ecx ^ U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 247450: and ecx, 0x1ffe0 */
    ecx = lf_logic(&fl, ecx & 0x1FFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247456: xor dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 247458: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24745B: or dword ptr [eax + 0x20], ebx */
    U32((eax + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x20u), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 24745E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247461: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 247464: and ecx, 0xffffffe3 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFE3u, 0xFFFFFFFFu, 0x80000000u);
    /* 247467: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 247469: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 24746C: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 24746F: fld qword ptr [eax] */
    fp[0] = lf_ldd((eax));
    /* 247471: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247474: fstp qword ptr [eax + 0x10] */
    lf_std((eax + 0x10u), fp[0]);
    /* 247477: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24747A: or dword ptr [eax + 0x60], ebx */
    U32((eax + 0x60u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x60u), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 24747D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247480: mov ecx, dword ptr [eax + 0x60] */
    ecx = U32((eax + 0x60u), 0);
    /* 247483: and ecx, 0xffffffe3 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFE3u, 0xFFFFFFFFu, 0x80000000u);
    /* 247486: or ecx, edi */
    ecx = lf_logic(&fl, ecx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 247488: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 24748B: mov dword ptr [eax + 0x60], ecx */
    U32((eax + 0x60u), 0) = (uint32_t)(ecx);
    /* 24748E: fld qword ptr [edi] */
    fp[0] = lf_ldd((edi));
    /* 247490: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 247493: fstp qword ptr [eax + 0x50] */
    lf_std((eax + 0x50u), fp[0]);
    /* 247496: call 0x247a7c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00247A7C)();
    /* 24749B: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 24749E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24749F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2474A0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2474A2: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2474A5: call 0x1d1ac6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1AC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2474AA: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2474AD: test byte ptr [eax + 8], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 2474B1: je 0x2474b6 */
    if (CC_E(fl)) goto L_2474B6;
    /* 2474B3: and dword ptr [esi], 0xfffffffe */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
L_2474B6: ;
    /* 2474B6: test byte ptr [eax + 8], 8 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 2474BA: je 0x2474bf */
    if (CC_E(fl)) goto L_2474BF;
    /* 2474BC: and dword ptr [esi], 0xfffffffb */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u));
L_2474BF: ;
    /* 2474BF: test byte ptr [eax + 8], 4 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2474C3: je 0x2474c8 */
    if (CC_E(fl)) goto L_2474C8;
    /* 2474C5: and dword ptr [esi], 0xfffffff7 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
L_2474C8: ;
    /* 2474C8: test byte ptr [eax + 8], 2 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 2474CC: je 0x2474d1 */
    if (CC_E(fl)) goto L_2474D1;
    /* 2474CE: and dword ptr [esi], 0xffffffef */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u));
L_2474D1: ;
    /* 2474D1: test byte ptr [eax + 8], bl */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 2474D4: je 0x2474d9 */
    if (CC_E(fl)) goto L_2474D9;
    /* 2474D6: and dword ptr [esi], 0xffffffdf */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0xFFFFFFDFu, 0xFFFFFFFFu, 0x80000000u));
L_2474D9: ;
    /* 2474D9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2474DB: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2474DE: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2474E1: mov edx, 0xfffff3ff */
    edx = 0xFFFFF3FFu;
    /* 2474E6: je 0x247519 */
    if (CC_E(fl)) goto L_247519;
    /* 2474E8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2474E9: je 0x247507 */
    if (CC_E(fl)) goto L_247507;
    /* 2474EB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2474EC: je 0x2474f7 */
    if (CC_E(fl)) goto L_2474F7;
    /* 2474EE: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2474EF: jne 0x24751b */
    if (CC_NE(fl)) goto L_24751B;
    /* 2474F1: or byte ptr [esi + 1], 0xc */
    U8((esi + 0x1u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1u), 0) | 0xCu, 0xFFu, 0x80u));
    /* 2474F5: jmp 0x24751b */
    goto L_24751B;
L_2474F7: ;
    /* 2474F7: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2474F9: and ecx, 0xfffffbff */
    ecx = lf_logic(&fl, ecx & 0xFFFFFBFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2474FF: or ecx, 0x800 */
    ecx = lf_logic(&fl, ecx | 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 247505: jmp 0x247515 */
    goto L_247515;
L_247507: ;
    /* 247507: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 247509: and ecx, 0xfffff7ff */
    ecx = lf_logic(&fl, ecx & 0xFFFFF7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24750F: or ecx, 0x400 */
    ecx = lf_logic(&fl, ecx | 0x400u, 0xFFFFFFFFu, 0x80000000u);
L_247515: ;
    /* 247515: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 247517: jmp 0x24751b */
    goto L_24751B;
L_247519: ;
    /* 247519: and dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & edx, 0xFFFFFFFFu, 0x80000000u));
L_24751B: ;
    /* 24751B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24751D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 247520: and ecx, 7 */
    ecx = lf_logic(&fl, ecx & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 247523: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 247526: je 0x24753e */
    if (CC_E(fl)) goto L_24753E;
    /* 247528: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247529: je 0x247532 */
    if (CC_E(fl)) goto L_247532;
    /* 24752B: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24752C: jne 0x24754a */
    if (CC_NE(fl)) goto L_24754A;
    /* 24752E: and dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & edx, 0xFFFFFFFFu, 0x80000000u));
    /* 247530: jmp 0x24754a */
    goto L_24754A;
L_247532: ;
    /* 247532: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 247534: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 247536: or ecx, 0x200 */
    ecx = lf_logic(&fl, ecx | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 24753C: jmp 0x247548 */
    goto L_247548;
L_24753E: ;
    /* 24753E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 247540: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 247542: or ecx, 0x300 */
    ecx = lf_logic(&fl, ecx | 0x300u, 0xFFFFFFFFu, 0x80000000u);
L_247548: ;
    /* 247548: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
L_24754A: ;
    /* 24754A: fld qword ptr [eax + 0x50] */
    fp[0] = lf_ldd((eax + 0x50u));
    /* 24754D: fstp qword ptr [edi] */
    lf_std((edi), fp[0]);
    /* 24754F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 247550: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 247551: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 247552: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 247553: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
