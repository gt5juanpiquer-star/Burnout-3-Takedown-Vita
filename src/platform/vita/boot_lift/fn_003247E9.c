/* 0x003247E9 — elevado automáticamente de 1082 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D1891(void);
extern void fn_001D25F8(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_00321808(void);
extern void fn_0032184A(void);
extern void fn_00321870(void);
extern void fn_00321AE7(void);
extern void fn_00321D29(void);
extern void fn_00321F00(void);
extern void fn_0032345F(void);
extern void fn_003244EC(void);
extern void fn_003260DB(void);
extern void fn_0032C10F(void);
extern void fn_0032CFC5(void);
extern void fn_0032CFFB(void);
extern void fn_0033BED2(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003247E9(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7743);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_3247E9: ;
    /* 3247E9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3247EA: mov ebp, esp */
    ebp = esp;
    /* 3247EC: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3247EF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3247F0: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3247F3: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 3247F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3247F7: mov esi, ecx */
    esi = ecx;
    /* 3247F9: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3247FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3247FD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3247FF: lea eax, [esi + eax*8 + 0x13b4] */
    eax = (esi + eax * 8 + 0x13B4u);
    /* 324806: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 324809: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 32480C: or dword ptr [eax], 0x10 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 32480F: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* 324812: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324814: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 324817: je 0x324836 */
    if (CC_E(fl)) goto L_324836;
    /* 324819: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32481A: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32481F: cmp eax, 0x1500f1 */
    (void)lf_sub(&fl, eax, 0x1500F1u, 0xFFFFFFFFu, 0x80000000u);
    /* 324824: jne 0x324836 */
    if (CC_NE(fl)) goto L_324836;
    /* 324826: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324829: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 32482C: lea eax, [esi + eax*8 + 0x13b4] */
    eax = (esi + eax * 8 + 0x13B4u);
    /* 324833: or dword ptr [eax], 8 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_324836: ;
    /* 324836: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 324839: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 32483C: je 0x32499d */
    if (CC_E(fl)) goto L_32499D;
    /* 324842: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324843: je 0x324984 */
    if (CC_E(fl)) goto L_324984;
    /* 324849: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32484A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32484B: je 0x32486a */
    if (CC_E(fl)) goto L_32486A;
    /* 32484D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32484E: je 0x32488c */
    if (CC_E(fl)) goto L_32488C;
    /* 324850: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324851: je 0x324909 */
    if (CC_E(fl)) goto L_324909;
    /* 324857: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324858: je 0x324950 */
    if (CC_E(fl)) goto L_324950;
    /* 32485E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32485F: je 0x32497a */
    if (CC_E(fl)) goto L_32497A;
    /* 324865: jmp 0x324be4 */
    goto L_324BE4;
L_32486A: ;
    /* 32486A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32486B: mov ecx, esi */
    ecx = esi;
    /* 32486D: call 0x321808 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321808)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324872: mov edi, eax */
    edi = eax;
    /* 324874: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324876: je 0x324885 */
    if (CC_E(fl)) goto L_324885;
    /* 324878: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32487B: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 324880: jmp 0x324a80 */
    goto L_324A80;
L_324885: ;
    /* 324885: mov dword ptr [ebx + 0x10], 9 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x9u);
L_32488C: ;
    /* 32488C: push dword ptr [esi + 0x14d8] */
    { uint32_t lf_v = U32((esi + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324892: mov ecx, esi */
    ecx = esi;
    /* 324894: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324899: mov edi, eax */
    edi = eax;
    /* 32489B: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3248A1: jne 0x324a80 */
    if (CC_NE(fl)) goto L_324A80;
    /* 3248A7: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 3248AA: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3248AD: mov edi, dword ptr [esi + eax*8 + 0x13d4] */
    edi = U32((esi + eax * 8 + 0x13D4u), 0);
    /* 3248B4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3248B6: je 0x324902 */
    if (CC_E(fl)) goto L_324902;
    /* 3248B8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3248BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3248BB: mov ecx, esi */
    ecx = esi;
    /* 3248BD: call 0x321f00 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321F00)(P_U32(esp, 0), P_U32(esp, 4));
    /* 3248C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3248C4: jne 0x3248c9 */
    if (CC_NE(fl)) goto L_3248C9;
    /* 3248C6: and dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x8u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
L_3248C9: ;
    /* 3248C9: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 3248CC: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3248CF: lea eax, [esi + eax*8 + 0x13d4] */
    eax = (esi + eax * 8 + 0x13D4u);
    /* 3248D6: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 3248D8: mov dword ptr [ebx + 0x30], ecx */
    U32((ebx + 0x30u), 0) = (uint32_t)(ecx);
    /* 3248DB: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3248DE: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 3248E1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3248E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3248E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3248E5: push dword ptr [esi + 0x14d8] */
    { uint32_t lf_v = U32((esi + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3248EB: mov ecx, esi */
    ecx = esi;
    /* 3248ED: push dword ptr [esi + 0x14d4] */
    { uint32_t lf_v = U32((esi + 0x14D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3248F3: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3248F8: mov edi, eax */
    edi = eax;
    /* 3248FA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3248FC: jl 0x324c12 */
    if (CC_L(fl)) goto L_324C12;
L_324902: ;
    /* 324902: mov dword ptr [ebx + 0x10], 0xa */
    U32((ebx + 0x10u), 0) = (uint32_t)(0xAu);
L_324909: ;
    /* 324909: push dword ptr [esi + 0x14d8] */
    { uint32_t lf_v = U32((esi + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32490F: mov ecx, esi */
    ecx = esi;
    /* 324911: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324916: mov edi, eax */
    edi = eax;
    /* 324918: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32491E: jne 0x324a80 */
    if (CC_NE(fl)) goto L_324A80;
    /* 324924: mov eax, dword ptr [ebx + 0x30] */
    eax = U32((ebx + 0x30u), 0);
    /* 324927: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324929: je 0x324937 */
    if (CC_E(fl)) goto L_324937;
    /* 32492B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32492C: mov ecx, esi */
    ecx = esi;
    /* 32492E: call 0x32cfc5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032CFC5)(P_U32(esp, 0));
    esp += 4;
    /* 324933: and dword ptr [ebx + 0x30], 0 */
    U32((ebx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x30u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_324937: ;
    /* 324937: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324938: mov ecx, esi */
    ecx = esi;
    /* 32493A: call 0x32184a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032184A)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32493F: mov edi, eax */
    edi = eax;
    /* 324941: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324943: jl 0x324c12 */
    if (CC_L(fl)) goto L_324C12;
    /* 324949: mov dword ptr [ebx + 0x10], 0xb */
    U32((ebx + 0x10u), 0) = (uint32_t)(0xBu);
L_324950: ;
    /* 324950: push dword ptr [esi + 0x14d8] */
    { uint32_t lf_v = U32((esi + 0x14D8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324956: mov ecx, esi */
    ecx = esi;
    /* 324958: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32495D: mov edi, eax */
    edi = eax;
    /* 32495F: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324965: jne 0x324a80 */
    if (CC_NE(fl)) goto L_324A80;
    /* 32496B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32496C: mov ecx, esi */
    ecx = esi;
    /* 32496E: call 0x321870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321870)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324973: mov dword ptr [ebx + 0x10], 0xc */
    U32((ebx + 0x10u), 0) = (uint32_t)(0xCu);
L_32497A: ;
    /* 32497A: mov edi, 0x1500f0 */
    edi = 0x1500F0u;
    /* 32497F: jmp 0x324c12 */
    goto L_324C12;
L_324984: ;
    /* 324984: cmp dword ptr [ebx + 0x18], edi */
    (void)lf_sub(&fl, U32((ebx + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324987: jne 0x32499d */
    if (CC_NE(fl)) goto L_32499D;
    /* 324989: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32498C: mov dword ptr [ebx + 0x10], 8 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x8u);
    /* 324993: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 324998: jmp 0x324a88 */
    goto L_324A88;
L_32499D: ;
    /* 32499D: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 3249A0: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3249A3: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 3249A6: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 3249A8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3249A9: lea edi, [eax + 0x13bc] */
    edi = (eax + 0x13BCu);
    /* 3249AF: lea esi, [eax + 0x13c4] */
    esi = (eax + 0x13C4u);
    /* 3249B5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3249B7: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 3249B9: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3249BC: je 0x3249fc */
    if (CC_E(fl)) goto L_3249FC;
    /* 3249BE: push dword ptr [eax + 0x13d4] */
    { uint32_t lf_v = U32((eax + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3249C4: mov ecx, esi */
    ecx = esi;
    /* 3249C6: call 0x32345f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032345F)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3249CB: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 3249CE: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3249D1: lea eax, [esi + eax*8] */
    eax = (esi + eax * 8);
    /* 3249D4: mov ecx, dword ptr [eax + 0x13bc] */
    ecx = U32((eax + 0x13BCu), 0);
    /* 3249DA: mov dword ptr [eax + 0x13c4], ecx */
    U32((eax + 0x13C4u), 0) = (uint32_t)(ecx);
    /* 3249E0: mov ecx, dword ptr [eax + 0x13c0] */
    ecx = U32((eax + 0x13C0u), 0);
    /* 3249E6: mov dword ptr [eax + 0x13c8], ecx */
    U32((eax + 0x13C8u), 0) = (uint32_t)(ecx);
    /* 3249EC: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 3249EF: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3249F2: lea eax, [esi + eax*8 + 0x13b4] */
    eax = (esi + eax * 8 + 0x13B4u);
    /* 3249F9: or dword ptr [eax], 8 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_3249FC: ;
    /* 3249FC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3249FE: cmp dword ptr [ebx + 0x18], edi */
    (void)lf_sub(&fl, U32((ebx + 0x18u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324A01: jne 0x324ace */
    if (CC_NE(fl)) goto L_324ACE;
    /* 324A07: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324A0A: lea ecx, [eax + eax*8] */
    ecx = (eax + eax * 8);
    /* 324A0D: test byte ptr [esi + ecx*8 + 0x13b4], 0x20 */
    (void)lf_logic(&fl, U8((esi + ecx * 8 + 0x13B4u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 324A15: jne 0x324a50 */
    if (CC_NE(fl)) goto L_324A50;
    /* 324A17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324A18: mov ecx, esi */
    ecx = esi;
    /* 324A1A: call 0x33bed2 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033BED2)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 324A1F: test al, 3 */
    (void)lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u);
    /* 324A21: jne 0x324a50 */
    if (CC_NE(fl)) goto L_324A50;
    /* 324A23: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324A26: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 324A29: lea eax, [esi + eax*8 + 0x13b4] */
    eax = (esi + eax * 8 + 0x13B4u);
    /* 324A30: or dword ptr [eax], 0x20 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 324A33: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324A36: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 324A39: lea esi, [esi + eax*8 + 0x13b4] */
    esi = (esi + eax * 8 + 0x13B4u);
    /* 324A40: or dword ptr [esi], 8 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 324A43: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324A46: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_324A4B: ;
    /* 324A4B: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324A4E: jmp 0x324a88 */
    goto L_324A88;
L_324A50: ;
    /* 324A50: cmp dword ptr [ebx + 0x34], edi */
    (void)lf_sub(&fl, U32((ebx + 0x34u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324A53: je 0x324a64 */
    if (CC_E(fl)) goto L_324A64;
    /* 324A55: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 324A5A: sub eax, dword ptr [ebx + 0x34] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324A5D: cmp eax, 0x7530 */
    (void)lf_sub(&fl, eax, 0x7530u, 0xFFFFFFFFu, 0x80000000u);
    /* 324A62: jb 0x324ace */
    if (CC_B(fl)) goto L_324ACE;
L_324A64: ;
    /* 324A64: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324A65: mov ecx, esi */
    ecx = esi;
    /* 324A67: mov dword ptr [ebx + 0x34], edi */
    U32((ebx + 0x34u), 0) = (uint32_t)(edi);
    /* 324A6A: call 0x321d29 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321D29)(ecx, P_U32(esp, 0));
    /* 324A6F: mov edi, eax */
    edi = eax;
    /* 324A71: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324A73: jge 0x324ac0 */
    if (CC_GE(fl)) goto L_324AC0;
    /* 324A75: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 324A7A: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
L_324A7D: ;
    /* 324A7D: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_324A80: ;
    /* 324A80: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324A82: jl 0x324c12 */
    if (CC_L(fl)) goto L_324C12;
L_324A88: ;
    /* 324A88: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324A8B: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 324A8E: lea eax, [esi + eax*8 + 0x13b4] */
    eax = (esi + eax * 8 + 0x13B4u);
    /* 324A95: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 324A97: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 324A9A: je 0x324beb */
    if (CC_E(fl)) goto L_324BEB;
    /* 324AA0: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 324AA3: je 0x324beb */
    if (CC_E(fl)) goto L_324BEB;
    /* 324AA9: cmp dword ptr [ebx + 0x10], 5 */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 324AAD: jne 0x324beb */
    if (CC_NE(fl)) goto L_324BEB;
    /* 324AB3: and dword ptr [eax], 0xfffffff7 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
    /* 324AB6: mov edi, 0x1500f1 */
    edi = 0x1500F1u;
    /* 324ABB: jmp 0x324bed */
    goto L_324BED;
L_324AC0: ;
    /* 324AC0: cmp dword ptr [ebx + 0x18], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x18u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324AC4: je 0x324ace */
    if (CC_E(fl)) goto L_324ACE;
    /* 324AC6: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324AC9: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
L_324ACE: ;
    /* 324ACE: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 324AD1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324AD3: je 0x324b91 */
    if (CC_E(fl)) goto L_324B91;
    /* 324AD9: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324ADB: mov ecx, esi */
    ecx = esi;
    /* 324ADD: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324AE2: mov edi, eax */
    edi = eax;
    /* 324AE4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324AE6: je 0x324a7d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_324A7D; }
    /* 324AE8: cmp edi, 0x1500f0 */
    (void)lf_sub(&fl, edi, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324AEE: jne 0x324b2d */
    if (CC_NE(fl)) goto L_324B2D;
    /* 324AF0: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324AF3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 324AF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324AF6: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 324AF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324AFA: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 324AFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324AFE: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 324B01: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B02: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B03: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 324B06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B07: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 324B0A: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B0C: call 0x3260db */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_003260DB)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 324B11: cmp dword ptr [ebp - 8], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 324B14: mov edi, eax */
    edi = eax;
    /* 324B16: je 0x324b21 */
    if (CC_E(fl)) goto L_324B21;
    /* 324B18: cmp dword ptr [ebp - 0xc], 0xc8 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 324B1F: je 0x324b39 */
    if (CC_E(fl)) goto L_324B39;
L_324B21: ;
    /* 324B21: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 324B26: mov edi, 0x80150007 */
    edi = 0x80150007u;
    /* 324B2B: jmp 0x324b36 */
    goto L_324B36;
L_324B2D: ;
    /* 324B2D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324B2F: jge 0x324b3d */
    if (CC_GE(fl)) goto L_324B3D;
    /* 324B31: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
L_324B36: ;
    /* 324B36: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
L_324B39: ;
    /* 324B39: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324B3B: jl 0x324b6e */
    if (CC_L(fl)) goto L_324B6E;
L_324B3D: ;
    /* 324B3D: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B40: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324B43: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B46: mov ecx, esi */
    ecx = esi;
    /* 324B48: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B4B: call 0x3244ec */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003244EC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 324B50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324B52: jl 0x324b66 */
    if (CC_L(fl)) goto L_324B66;
    /* 324B54: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324B57: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 324B5A: lea eax, [esi + eax*8 + 0x13b4] */
    eax = (esi + eax * 8 + 0x13B4u);
    /* 324B61: or dword ptr [eax], 8 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 324B64: jmp 0x324b6e */
    goto L_324B6E;
L_324B66: ;
    /* 324B66: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 324B6B: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
L_324B6E: ;
    /* 324B6E: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 324B71: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 324B73: je 0x324b8e */
    if (CC_E(fl)) goto L_324B8E;
    /* 324B75: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B77: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324B7A: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324B7F: push dword ptr [ebx + 0x18] */
    { uint32_t lf_v = U32((ebx + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B82: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 324B85: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 324B8A: and dword ptr [ebx + 0x18], 0 */
    U32((ebx + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_324B8E: ;
    /* 324B8E: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_324B91: ;
    /* 324B91: cmp dword ptr [ebx + 0x10], 6 */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 324B95: jne 0x324bbb */
    if (CC_NE(fl)) goto L_324BBB;
    /* 324B97: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324B9A: mov dword ptr [ebx + 0x10], 8 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x8u);
    /* 324BA1: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 324BA6: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324BA9: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 324BAC: lea esi, [esi + eax*8 + 0x13b4] */
    esi = (esi + eax * 8 + 0x13B4u);
    /* 324BB3: and dword ptr [esi], 0xfffffff7 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
    /* 324BB6: jmp 0x324a4b */
    XB_PUNTO();
    goto L_324A4B;
L_324BBB: ;
    /* 324BBB: cmp dword ptr [ebx + 0x34], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x34u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 324BBF: je 0x324bd3 */
    if (CC_E(fl)) goto L_324BD3;
    /* 324BC1: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 324BC6: sub eax, dword ptr [ebx + 0x34] */
    eax = lf_sub(&fl, eax, U32((ebx + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324BC9: cmp eax, 0x7530 */
    (void)lf_sub(&fl, eax, 0x7530u, 0xFFFFFFFFu, 0x80000000u);
    /* 324BCE: jb 0x324be1 */
    if (CC_B(fl)) goto L_324BE1;
    /* 324BD0: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_324BD3: ;
    /* 324BD3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324BD4: mov ecx, esi */
    ecx = esi;
    /* 324BD6: call 0x321d29 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00321D29)(ecx, P_U32(esp, 0));
    /* 324BDB: mov edi, eax */
    edi = eax;
    /* 324BDD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324BDF: jl 0x324c0f */
    if (CC_L(fl)) goto L_324C0F;
L_324BE1: ;
    /* 324BE1: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_324BE4: ;
    /* 324BE4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 324BE6: jmp 0x324a80 */
    XB_PUNTO();
    goto L_324A80;
L_324BEB: ;
    /* 324BEB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_324BED: ;
    /* 324BED: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 324BF0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 324BF2: cmp dword ptr [ebx + 0x10], 5 */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 324BF6: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 324BF9: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 324BFC: lea eax, [esi + eax*8 + 0x13b4] */
    eax = (esi + eax * 8 + 0x13B4u);
    /* 324C03: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 324C06: xor ecx, dword ptr [eax] */
    ecx = lf_logic(&fl, ecx ^ U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 324C08: and ecx, 0x10 */
    ecx = lf_logic(&fl, ecx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 324C0B: xor dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) ^ ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 324C0D: jmp 0x324c1a */
    goto L_324C1A;
L_324C0F: ;
    /* 324C0F: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_324C12: ;
    /* 324C12: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324C13: mov ecx, esi */
    ecx = esi;
    /* 324C15: call 0x321ae7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321AE7)(ecx, P_U32(esp, 0));
    esp += 4;
L_324C1A: ;
    /* 324C1A: mov eax, edi */
    eax = edi;
    /* 324C1C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 324C1D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 324C1E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 324C1F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 324C20: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
