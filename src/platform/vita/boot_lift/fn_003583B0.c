/* 0x003583B0 — elevado automáticamente de 482 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
void d3d_rec_niebla(void);
#include "decomp/lift.h"
extern void fn_0034F950(void);
extern void fn_00351C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003583B0(uint32_t eax)
{
    d3d_rec_niebla();      /* estado propio (d3d_propio.c) */
    XB_COV(8622);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_3583B0: ;
    /* 3583B0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3583B3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3583B4: mov esi, eax */
    esi = eax;
    /* 3583B6: call 0x34f950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F950)(esi);
    /* 3583BB: mov eax, dword ptr [0x360068] */
    eax = U32(0x00360068u, 0);
    /* 3583C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3583C2: je 0x358526 */
    if (CC_E(fl)) goto L_358526;
    /* 3583C8: mov ecx, dword ptr [0x360070] */
    ecx = U32(0x00360070u, 0);
    /* 3583CE: mov eax, dword ptr [0x36006c] */
    eax = U32(0x0036006Cu, 0);
    /* 3583D3: mov edx, dword ptr [0x360074] */
    edx = U32(0x00360074u, 0);
    /* 3583D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3583DA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3583DC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3583DD: mov edi, dword ptr [0x36007c] */
    edi = U32(0x0036007Cu, 0);
    /* 3583E3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3583E5: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 3583E8: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3583EC: mov ecx, dword ptr [0x360078] */
    ecx = U32(0x00360078u, 0);
    /* 3583F2: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 3583F6: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 3583FA: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3583FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3583FD: jne 0x358418 */
    if (CC_NE(fl)) goto L_358418;
    /* 3583FF: mov dword ptr [esp + 0xc], 0x3f800000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3F800000u);
    /* 358407: mov dword ptr [esp + 0x10], 0x3f800000 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3F800000u);
    /* 35840F: mov edi, 0x2601 */
    edi = 0x2601u;
    /* 358414: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 358416: jmp 0x35848a */
    goto L_35848A;
L_358418: ;
    /* 358418: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 35841B: jne 0x35845d */
    if (CC_NE(fl)) goto L_35845D;
    /* 35841D: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 358421: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 358425: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 358427: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 358429: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 35842C: jnp 0x35843e */
    if (CC_NP(fl)) goto L_35843E;
    /* 35842E: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 358432: fsub dword ptr [esp + 0xc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 358436: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 35843C: jmp 0x358444 */
    goto L_358444;
L_35843E: ;
    /* 35843E: fld dword ptr [0x35c2b8] */
    fp[0] = x87_ld(xb_u2f(U32(0x0035C2B8u, 0)));
L_358444: ;
    /* 358444: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 358448: mov edi, 0x2601 */
    edi = 0x2601u;
    /* 35844D: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 35844F: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 358455: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 358459: fchs  */
    fp[0] = -fp[0];
    /* 35845B: jmp 0x358486 */
    goto L_358486;
L_35845D: ;
    /* 35845D: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358460: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 358464: mov dword ptr [esp + 0xc], 0x3fc00000 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3FC00000u);
    /* 35846C: jne 0x35847b */
    if (CC_NE(fl)) goto L_35847B;
    /* 35846E: fmul dword ptr [0x3b2214] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2214u, 0))));
    /* 358474: mov edi, 0x800 */
    edi = 0x800u;
    /* 358479: jmp 0x358486 */
    goto L_358486;
L_35847B: ;
    /* 35847B: fmul dword ptr [0x3b2210] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2210u, 0))));
    /* 358481: mov edi, 0x801 */
    edi = 0x801u;
L_358486: ;
    /* 358486: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
L_35848A: ;
    /* 35848A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 35848C: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35848F: jb 0x35849f */
    if (CC_B(fl)) goto L_35849F;
    /* 358491: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 358496: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358497: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358499: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35849A: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35849F: ;
    /* 35849F: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 3584A3: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 3584A7: mov dword ptr [eax], 0x802a0 */
    U32((eax), 0) = (uint32_t)(0x802A0u);
    /* 3584AD: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* 3584B0: mov dword ptr [eax + 8], 1 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x1u);
    /* 3584B7: mov dword ptr [eax + 0xc], 0x4029c */
    U32((eax + 0xCu), 0) = (uint32_t)(0x4029Cu);
    /* 3584BE: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
    /* 3584C1: mov dword ptr [eax + 0x14], 0xc09c0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0xC09C0u);
    /* 3584C8: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 3584CB: mov dword ptr [eax + 0x1c], ecx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 3584CE: mov dword ptr [eax + 0x20], 0 */
    U32((eax + 0x20u), 0) = (uint32_t)(0x0u);
    /* 3584D5: mov ecx, dword ptr [esi + 0x784] */
    ecx = U32((esi + 0x784u), 0);
    /* 3584DB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3584DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3584DE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3584DF: je 0x3584f5 */
    if (CC_E(fl)) goto L_3584F5;
    /* 3584E1: mov ecx, dword ptr [esi + 0x788] */
    ecx = U32((esi + 0x788u), 0);
    /* 3584E7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3584E9: je 0x3584f5 */
    if (CC_E(fl)) goto L_3584F5;
    /* 3584EB: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 3584EE: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3584F0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3584F1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3584F4: ret  */
    goto Lret;
L_3584F5: ;
    /* 3584F5: mov ecx, dword ptr [0x360094] */
    ecx = U32(0x00360094u, 0);
    /* 3584FB: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3584FD: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3584FF: and ecx, 0x20000 */
    ecx = lf_logic(&fl, ecx & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 358505: add ecx, 0x130c0300 */
    ecx = lf_add(&fl, ecx, 0x130C0300u, 0xFFFFFFFFu, 0x80000000u);
    /* 35850B: mov dword ptr [eax + 0x24], 0x80288 */
    U32((eax + 0x24u), 0) = (uint32_t)(0x80288u);
    /* 358512: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 358515: mov dword ptr [eax + 0x2c], 0x1c80 */
    U32((eax + 0x2Cu), 0) = (uint32_t)(0x1C80u);
    /* 35851C: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 35851F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 358521: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 358522: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 358525: ret  */
    goto Lret;
L_358526: ;
    /* 358526: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 358528: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35852B: jb 0x35853b */
    if (CC_B(fl)) goto L_35853B;
    /* 35852D: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 358532: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358533: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 358535: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 358536: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_35853B: ;
    /* 35853B: mov dword ptr [eax], 0x402a4 */
    U32((eax), 0) = (uint32_t)(0x402A4u);
    /* 358541: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 358548: mov ecx, dword ptr [esi + 0x784] */
    ecx = U32((esi + 0x784u), 0);
    /* 35854E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 358550: je 0x358566 */
    if (CC_E(fl)) goto L_358566;
    /* 358552: mov ecx, dword ptr [esi + 0x788] */
    ecx = U32((esi + 0x788u), 0);
    /* 358558: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35855A: je 0x358566 */
    if (CC_E(fl)) goto L_358566;
    /* 35855C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 35855F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 358561: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 358562: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 358565: ret  */
    goto Lret;
L_358566: ;
    /* 358566: mov edx, dword ptr [0x360094] */
    edx = U32(0x00360094u, 0);
    /* 35856C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 35856E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 358570: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 358573: mov dword ptr [eax + 8], 0x80288 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x80288u);
    /* 35857A: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 35857D: lea ecx, [ecx + ecx + 0xc] */
    ecx = (ecx + ecx + 0xCu);
    /* 358581: mov dword ptr [eax - 8], ecx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 358584: mov dword ptr [eax - 4], 0x1c80 */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(0x1C80u);
    /* 35858B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 35858D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35858E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 358591: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
