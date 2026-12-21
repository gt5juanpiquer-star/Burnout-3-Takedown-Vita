/* 0x00185700 — elevado automáticamente de 3267 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00185360 -> FUN_0014D0F0 -> FUN_0014EEA0 (IMPACTWORL) / FUN_0014F130 || `FUN_00185360` (the chassis contact handler) hands every world contact to the */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00045100(void);
extern void fn_00048970(void);
extern void fn_00106A70(void);
extern void fn_0014D430(void);
extern void fn_001809F0(void);
extern void fn_00181E20(void);
extern void fn_001834E0(void);
extern void fn_00183880(void);
extern void fn_001881E0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_f_f_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_f_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00185700(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3612);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(528), esp;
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
    esp = lf_base + 528 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_185700: ;
    /* 185700: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185701: mov ebp, esp */
    ebp = esp;
    /* 185703: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 185706: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18570C: movaps xmm0, xmmword ptr [ebx + 0x160] */
    lf_load_ps(&xm0, (ebx + 0x160u));
    /* 185713: mov eax, dword ptr [ebx + 0xcc0] */
    eax = U32((ebx + 0xCC0u), 0);
    /* 185719: mov ecx, dword ptr [ebx + 0xcc4] */
    ecx = U32((ebx + 0xCC4u), 0);
    /* 18571F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 185721: mov dl, byte ptr [ebx + 0x190] */
    SET_LO8(edx, U8((ebx + 0x190u), 0));
    /* 185727: movaps xmmword ptr [esp + 0x88], xmm0 */
    lf_store_ps_p((esp + 0x88u), &xm0);
    /* 18572F: movaps xmm0, xmmword ptr [ebx + 0x170] */
    lf_load_ps(&xm0, (ebx + 0x170u));
    /* 185736: movaps xmmword ptr [esp + 0x18], xmm0 */
    lf_store_ps_p((esp + 0x18u), &xm0);
    /* 18573B: movss xmm0, dword ptr [ebx + 0x194] */
    xm0.u[0] = U32((ebx + 0x194u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185743: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 185749: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185752: subss xmm0, dword ptr [eax + 0x34] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x34u), 0);
    /* 185757: addss xmm0, dword ptr [ecx + 0x49c] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x49Cu), 0);
    /* 18575F: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 185765: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185766: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 185769: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18576A: add edx, 0x3a3fb8 */
    edx = lf_add(&fl, edx, 0x3A3FB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 185770: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 185777: mov esi, edx */
    esi = edx;
    /* 185779: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18577A: lea eax, [esp + 0xa4] */
    eax = (esp + 0xA4u);
    /* 185781: mov ecx, ebx */
    ecx = ebx;
    /* 185783: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 185789: mov dword ptr [esp + 0x3c], esi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 18578D: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 185792: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 185795: mov dl, byte ptr [ebx + 0x210] */
    SET_LO8(edx, U8((ebx + 0x210u), 0));
    /* 18579B: movaps xmmword ptr [esp + 0xa0], xmm0 */
    lf_store_ps_p((esp + 0xA0u), &xm0);
    /* 1857A3: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1857A6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1857A9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1857AD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1857B1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1857B4: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1857B8: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1857BC: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1857C1: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1857C5: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1857C9: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1857CF: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1857D4: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1857D8: mov cl, byte ptr [esi + 0xe] */
    SET_LO8(ecx, U8((esi + 0xEu), 0));
    /* 1857DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1857DD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1857DF: mov byte ptr [esp + 0x1c], dl */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(edx));
    /* 1857E3: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 1857E7: je 0x18583c */
    if (CC_E(fl)) goto L_18583C;
    /* 1857E9: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 1857EF: mov dl, byte ptr [ecx + 0x18fa] */
    SET_LO8(edx, U8((ecx + 0x18FAu), 0));
    /* 1857F5: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1857F7: je 0x18583c */
    if (CC_E(fl)) goto L_18583C;
    /* 1857F9: movss xmm1, dword ptr [0x3a3978] */
    xm1.u[0] = U32(0x003A3978u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 185801: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18580A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 18580D: jb 0x185815 */
    if (CC_B(fl)) goto L_185815;
    /* 18580F: mov dword ptr [esp + 0x5c], eax */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(eax);
    /* 185813: jmp 0x18583c */
    goto L_18583C;
L_185815: ;
    /* 185815: comiss xmm0, dword ptr [0x3a39a4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A39A4u, 0));
    /* 18581C: jb 0x185828 */
    if (CC_B(fl)) goto L_185828;
    /* 18581E: mov dword ptr [esp + 0x5c], 0x18 */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x18u);
    /* 185826: jmp 0x18583c */
    goto L_18583C;
L_185828: ;
    /* 185828: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18582C: mulss xmm0, dword ptr [0x3b1ad4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AD4u, 0);
    /* 185834: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 185838: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
L_18583C: ;
    /* 18583C: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 18583F: mov eax, dword ptr [ebx + 0xcc0] */
    eax = U32((ebx + 0xCC0u), 0);
    /* 185845: movss xmm0, dword ptr [edi + 0x6457c] */
    xm0.u[0] = U32((edi + 0x6457Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18584D: mulss xmm0, dword ptr [ebx + 0xbc] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0xBCu), 0);
    /* 185855: add eax, 0x5c */
    eax = lf_add(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 185858: lea ecx, [esp + 0x88] */
    ecx = (esp + 0x88u);
    /* 18585F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 185865: call 0x1809f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001809F0)(eax, ecx);
    /* 18586A: mov eax, dword ptr [edi + 0x64558] */
    eax = U32((edi + 0x64558u), 0);
    /* 185870: mov ecx, dword ptr [edi + 0x6455c] */
    ecx = U32((edi + 0x6455Cu), 0);
    /* 185876: lea esi, [edi + 0x64558] */
    esi = (edi + 0x64558u);
    /* 18587C: mov edx, eax */
    edx = eax;
    /* 18587E: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185881: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185884: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185886: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 185888: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 18588A: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 18588C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18588E: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 185891: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185893: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 185895: jge 0x18589d */
    if (CC_GE(fl)) goto L_18589D;
    /* 185897: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_18589D: ;
    /* 18589D: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 1858A3: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1858A6: movaps xmm4, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm4, (esp + 0x90u));
    /* 1858AE: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm1, (esp + 0x20u));
    /* 1858B3: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 1858B9: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 1858BF: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 1858C2: fadd dword ptr [0x3b1ae8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1AE8u, 0))));
    /* 1858C8: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1858CC: fst dword ptr [esp + 0x40] */
    P_U32((esp + 0x40u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1858D0: fstp dword ptr [esp + 0x48] */
    P_U32((esp + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1858D4: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1858D9: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 1858DC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1858E4: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1858EA: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 1858F0: movss dword ptr [esp + 0x48], xmm3 */
    P_U32((esp + 0x48u), 0) = xm3.u[0];
    /* 1858F6: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1858FB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1858FE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 185901: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 185905: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 185908: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 18590C: shufps xmm5, xmm1, 0x39 */
    lf_shufps(&xm5, &xm1, 0x39);
    /* 185910: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 185914: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 185918: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18591E: comiss xmm0, dword ptr [0x3b1b4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1B4Cu, 0));
    /* 185925: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps_p((esp + 0x60u), &xm2);
    /* 18592A: jbe 0x1859be */
    if (CC_BE(fl)) goto L_1859BE;
    /* 185930: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185936: comiss xmm0, dword ptr [0x3a39cc] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A39CCu, 0));
    /* 18593D: jbe 0x1859be */
    if (CC_BE(fl)) goto L_1859BE;
    /* 18593F: movaps xmm1, xmmword ptr [ebx + 0x11b0] */
    lf_load_ps(&xm1, (ebx + 0x11B0u));
    /* 185946: lea eax, [ebx + 0x11b0] */
    eax = (ebx + 0x11B0u);
    /* 18594C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 18594F: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 185952: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 185955: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 185958: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 18595C: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 18595F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 185963: shufps xmm5, xmm1, 0x39 */
    lf_shufps(&xm5, &xm1, 0x39);
    /* 185967: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 18596B: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 18596F: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 185973: movss xmm0, dword ptr [0x41a8f8] */
    xm0.u[0] = U32(0x0041A8F8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18597B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18597E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 185982: comiss xmm1, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x10u), 0));
    /* 185987: jbe 0x1859b7 */
    if (CC_BE(fl)) goto L_1859B7;
    /* 185989: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18598B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18598D: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 185991: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185992: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 185996: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185997: lea edx, [edi + 0x5b9b0] */
    edx = (edi + 0x5B9B0u);
    /* 18599D: mov edi, eax */
    edi = eax;
    /* 18599F: call 0x45100 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_00045100)(edi, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1859A4: movaps xmm2, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm2, (esp + 0x60u));
    /* 1859A9: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1859AC: movaps xmm4, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm4, (esp + 0x90u));
    /* 1859B4: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_1859B7: ;
    /* 1859B7: movaps xmmword ptr [ebx + 0x11b0], xmm2 */
    lf_store_ps((ebx + 0x11B0u), &xm2);
L_1859BE: ;
    /* 1859BE: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1859C4: comiss xmm0, dword ptr [0x3b1d0c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1D0Cu, 0));
    /* 1859CB: jbe 0x185f26 */
    if (CC_BE(fl)) goto L_185F26;
    /* 1859D1: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 1859D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1859D7: je 0x185f26 */
    if (CC_E(fl)) goto L_185F26;
    /* 1859DD: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 1859E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1859E2: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1859EA: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* 1859F0: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 1859F6: movss dword ptr [esp + 0x68], xmm3 */
    P_U32((esp + 0x68u), 0) = xm3.u[0];
    /* 1859FC: movaps xmmword ptr [esp + 0x40], xmm4 */
    lf_store_ps_p((esp + 0x40u), &xm4);
    /* 185A01: movaps xmmword ptr [esp + 0x70], xmm4 */
    lf_store_ps_p((esp + 0x70u), &xm4);
    /* 185A06: je 0x185b5c */
    if (CC_E(fl)) goto L_185B5C;
    /* 185A0C: mov eax, esi */
    eax = esi;
    /* 185A0E: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185A13: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185A19: mov eax, esi */
    eax = esi;
    /* 185A1B: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 185A21: fadd dword ptr [esp + 0x70] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x70u), 0))));
    /* 185A25: fstp dword ptr [esp + 0x70] */
    P_U32((esp + 0x70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185A29: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185A2E: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185A34: mov eax, esi */
    eax = esi;
    /* 185A36: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 185A3C: fadd dword ptr [esp + 0x78] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x78u), 0))));
    /* 185A40: fstp dword ptr [esp + 0x78] */
    P_U32((esp + 0x78u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185A44: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185A49: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185A4F: mov eax, esi */
    eax = esi;
    /* 185A51: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 185A57: fstp dword ptr [esp + 0x60] */
    P_U32((esp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185A5B: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185A60: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185A66: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185A6C: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 185A74: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 185A7A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185A82: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 185A88: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 185A8E: fstp dword ptr [esp + 0x68] */
    P_U32((esp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185A92: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185A98: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 185A9E: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 185AA4: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185AAA: mov eax, esi */
    eax = esi;
    /* 185AAC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 185AB2: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185AB7: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 185ABD: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 185AC1: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185AC9: fmul dword ptr [0x3b1a44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185ACF: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 185AD5: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 185AD7: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185ADD: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185AE1: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 185AE5: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 185AE7: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185AEB: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185AF1: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 185AF7: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 185AFD: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 185B01: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 185B05: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 185B0B: mov ecx, dword ptr [ebx + 0xcc4] */
    ecx = U32((ebx + 0xCC4u), 0);
    /* 185B11: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 185B15: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B16: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 185B18: add ecx, 0x1017 */
    ecx = lf_add(&fl, ecx, 0x1017u, 0xFFFFFFFFu, 0x80000000u);
    /* 185B1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B1F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B20: fadd dword ptr [0x3a59b8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003A59B8u, 0))));
    /* 185B26: lea eax, [esp + 0x98] */
    eax = (esp + 0x98u);
    /* 185B2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B2F: fmul dword ptr [0x3b1a54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A54u, 0))));
    /* 185B35: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* 185B39: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 185B3D: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185B40: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 185B45: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B46: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B47: lea eax, [esp + 0x94] */
    eax = (esp + 0x94u);
    /* 185B4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185B50: mov eax, 2 */
    eax = 0x2u;
    /* 185B55: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
    /* 185B5A: jmp 0x185bac */
    goto L_185BAC;
L_185B5C: ;
    /* 185B5C: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 185B64: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 185B6A: movss xmm0, dword ptr [0x39b670] */
    xm0.u[0] = U32(0x0039B670u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185B72: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 185B78: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185B7E: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 185B84: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 185B8A: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185B90: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 185B94: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 185B9A: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185B9F: ucomiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 185BA2: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 185BA3: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 185BA6: jp 0x185da3 */
    if (CC_P(fl)) goto L_185DA3;
L_185BAC: ;
    /* 185BAC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185BAE: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 185BB1: mov edx, eax */
    edx = eax;
    /* 185BB3: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185BB6: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185BB9: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185BBB: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 185BBD: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 185BBF: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 185BC1: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185BC3: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 185BC6: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185BC8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 185BCA: jge 0x185bd2 */
    if (CC_GE(fl)) goto L_185BD2;
    /* 185BCC: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_185BD2: ;
    /* 185BD2: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 185BD8: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185BDA: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 185BDD: mov edx, eax */
    edx = eax;
    /* 185BDF: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185BE5: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185BE8: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185BEB: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185BED: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 185BEF: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 185BF5: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 185BF7: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185BF9: fadd dword ptr [esp + 0x70] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x70u), 0))));
    /* 185BFD: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 185C00: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185C02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 185C04: fstp dword ptr [esp + 0x70] */
    P_U32((esp + 0x70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185C08: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 185C0A: jge 0x185c12 */
    if (CC_GE(fl)) goto L_185C12;
    /* 185C0C: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_185C12: ;
    /* 185C12: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 185C18: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185C1A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 185C1D: mov edx, eax */
    edx = eax;
    /* 185C1F: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185C25: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185C28: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185C2B: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185C2D: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 185C2F: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 185C35: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 185C37: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185C39: fadd dword ptr [esp + 0x78] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x78u), 0))));
    /* 185C3D: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 185C40: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185C42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 185C44: fstp dword ptr [esp + 0x78] */
    P_U32((esp + 0x78u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185C48: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 185C4A: jge 0x185c52 */
    if (CC_GE(fl)) goto L_185C52;
    /* 185C4C: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_185C52: ;
    /* 185C52: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 185C58: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185C5A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 185C5D: mov edx, eax */
    edx = eax;
    /* 185C5F: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185C62: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185C65: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185C67: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 185C69: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185C6F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 185C71: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185C73: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 185C79: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 185C7C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185C7E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 185C80: fstp dword ptr [esp + 0x60] */
    P_U32((esp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185C84: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 185C86: jge 0x185c8e */
    if (CC_GE(fl)) goto L_185C8E;
    /* 185C88: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_185C8E: ;
    /* 185C8E: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 185C94: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185C9A: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 185C9E: mulss xmm0, dword ptr [0x3b1ac8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AC8u, 0);
    /* 185CA6: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* 185CAB: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 185CB3: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185CB9: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 185CBF: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 185CC5: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 185CCB: fstp dword ptr [esp + 0x68] */
    P_U32((esp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185CCF: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185CD5: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 185CDB: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 185CE1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185CE3: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 185CE6: mov edx, eax */
    edx = eax;
    /* 185CE8: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185CEB: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 185CEE: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185CF0: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 185CF2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 185CF4: fild dword ptr [esi] */
    fp[0] = x87_ild((int32_t)U32((esi), 0));
    /* 185CF6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 185CF8: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 185CFB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 185CFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 185CFF: jge 0x185d07 */
    if (CC_GE(fl)) goto L_185D07;
    /* 185D01: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_185D07: ;
    /* 185D07: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 185D0D: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 185D13: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 185D19: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 185D1D: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185D23: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185D27: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 185D2B: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 185D2D: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185D31: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185D37: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 185D3D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 185D43: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 185D47: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 185D4B: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 185D51: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 185D57: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 185D5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 185D5E: add edx, 0x1018 */
    edx = lf_add(&fl, edx, 0x1018u, 0xFFFFFFFFu, 0x80000000u);
    /* 185D64: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D66: fadd dword ptr [0x3a59b8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003A59B8u, 0))));
    /* 185D6C: lea ecx, [esp + 0x98] */
    ecx = (esp + 0x98u);
    /* 185D73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D74: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D75: fmul dword ptr [0x3b1a54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A54u, 0))));
    /* 185D7B: lea edx, [esp + 0x78] */
    edx = (esp + 0x78u);
    /* 185D7F: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 185D83: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185D86: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 185D8B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D8D: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 185D94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185D96: mov eax, 3 */
    eax = 0x3u;
    /* 185D9B: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
    /* 185DA0: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
L_185DA3: ;
    /* 185DA3: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 185DA7: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185DAC: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 185DAF: jbe 0x185ed5 */
    if (CC_BE(fl)) goto L_185ED5;
    /* 185DB5: mov eax, esi */
    eax = esi;
    /* 185DB7: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185DBC: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185DC2: mov eax, esi */
    eax = esi;
    /* 185DC4: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 185DCA: fadd dword ptr [esp + 0x70] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x70u), 0))));
    /* 185DCE: fstp dword ptr [esp + 0x70] */
    P_U32((esp + 0x70u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185DD2: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185DD7: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185DDD: mov eax, esi */
    eax = esi;
    /* 185DDF: fmul dword ptr [0x3b1a50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A50u, 0))));
    /* 185DE5: fadd dword ptr [esp + 0x78] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x78u), 0))));
    /* 185DE9: fstp dword ptr [esp + 0x78] */
    P_U32((esp + 0x78u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185DED: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185DF2: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185DF8: mov eax, esi */
    eax = esi;
    /* 185DFA: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 185E00: fstp dword ptr [esp + 0x60] */
    P_U32((esp + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185E04: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185E09: fsub dword ptr [0x3b1a44] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185E0F: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 185E13: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185E18: mulss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x18u), 0);
    /* 185E1E: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 185E24: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 185E2A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185E32: fstp dword ptr [esp + 0x68] */
    P_U32((esp + 0x68u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185E36: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 185E3C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185E42: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 185E48: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 185E4E: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185E54: comiss xmm0, dword ptr [0x3a6d7c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A6D7Cu, 0));
    /* 185E5B: jbe 0x185ed5 */
    if (CC_BE(fl)) goto L_185ED5;
    /* 185E5D: mov eax, esi */
    eax = esi;
    /* 185E5F: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 185E64: fadd dword ptr [0x3b1a4c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 185E6A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 185E6E: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 185E74: fmul dword ptr [esp + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 185E78: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185E79: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 185E7B: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 185E81: add edx, 0x1019 */
    edx = lf_add(&fl, edx, 0x1019u, 0xFFFFFFFFu, 0x80000000u);
    /* 185E87: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185E88: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 185E8F: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185E93: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 185E97: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 185E9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185E9C: fmul dword ptr [0x3b1af0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AF0u, 0))));
    /* 185EA2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185EA3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185EA4: lea edx, [esp + 0x78] */
    edx = (esp + 0x78u);
    /* 185EA8: fadd dword ptr [0x3a59b8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003A59B8u, 0))));
    /* 185EAE: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 185EB2: lea ecx, [esp + 0x88] */
    ecx = (esp + 0x88u);
    /* 185EB9: fmul dword ptr [0x3b1a54] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A54u, 0))));
    /* 185EBF: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 185EC2: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 185EC7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185EC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185EC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185ECA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185ECB: mov eax, 4 */
    eax = 0x4u;
    /* 185ED0: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
L_185ED5: ;
    /* 185ED5: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* 185ED9: mov al, byte ptr [edx + 0xc] */
    SET_LO8(eax, U8((edx + 0xCu), 0));
    /* 185EDC: cmp al, 0x1a */
    (void)lf_sub(&fl, LO8(eax), 0x1Au, 0xFFu, 0x80u);
    /* 185EDE: je 0x185f26 */
    if (CC_E(fl)) goto L_185F26;
    /* 185EE0: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 185EE4: mov edx, dword ptr [ebx + 0xcc4] */
    edx = U32((ebx + 0xCC4u), 0);
    /* 185EEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185EEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 185EED: add edx, 0x101a */
    edx = lf_add(&fl, edx, 0x101Au, 0xFFFFFFFFu, 0x80000000u);
    /* 185EF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185EF4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 185EF9: lea ecx, [esp + 0x98] */
    ecx = (esp + 0x98u);
    /* 185F00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185F01: push 0x40a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40A00000u;
    /* 185F06: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 185F0B: lea edx, [esp + 0x7c] */
    edx = (esp + 0x7Cu);
    /* 185F0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185F10: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 185F14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185F15: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 185F1C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185F1D: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 185F20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185F21: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
L_185F26: ;
    /* 185F26: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 185F2C: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 185F32: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 185F34: je 0x18600d */
    if (CC_E(fl)) goto L_18600D;
    /* 185F3A: movaps xmm2, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm2, (ebx + 0xB0u));
    /* 185F41: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 185F45: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps_p((esp + 0x60u), &xm2);
    /* 185F4A: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 185F4E: mov dword ptr [esp + 8], 0x80000000 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x80000000u);
    /* 185F56: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 185F5A: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185F60: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 185F64: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 185F67: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 185F6C: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 185F71: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 185F79: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 185F7C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 185F7F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 185F83: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 185F86: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 185F8A: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 185F8E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 185F92: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 185F96: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 185F9A: movss xmm0, dword ptr [0x3b1de0] */
    xm0.u[0] = U32(0x003B1DE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185FA2: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 185FA7: jbe 0x18600d */
    if (CC_BE(fl)) goto L_18600D;
    /* 185FA9: movss xmm0, dword ptr [esp + 0x84] */
    xm0.u[0] = P_U32((esp + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185FB2: comiss xmm0, dword ptr [0x3a39d4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A39D4u, 0));
    /* 185FB9: jbe 0x18600d */
    if (CC_BE(fl)) goto L_18600D;
    /* 185FBB: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 185FBF: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185FC7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185FC8: push 0x43480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43480000u;
    /* 185FCD: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 185FD3: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 185FD7: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 185FDB: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 185FDF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185FE0: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 185FE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185FE5: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 185FE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185FEA: lea edx, [esp + 0xa4] */
    edx = (esp + 0xA4u);
    /* 185FF1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185FF2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 185FF6: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 185FF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 185FFA: mov ecx, 3 */
    ecx = 0x3u;
    /* 185FFF: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 186003: movaps xmmword ptr [esp + 0x5c], xmm2 */
    lf_store_ps_p((esp + 0x5Cu), &xm2);
    /* 186008: call 0x1834e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_f_f)fn_001834E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_F32(esp, 20), P_F32(esp, 24));
    esp += 28;
L_18600D: ;
    /* 18600D: push 0x60e3c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x60E3C0u;
    /* 186012: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186013: mov eax, ebx */
    eax = ebx;
    /* 186015: call 0x1881e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001881E0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18601A: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 18601E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 186020: je 0x186059 */
    if (CC_E(fl)) goto L_186059;
    /* 186022: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 186026: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186027: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 18602B: lea edx, [esp + 0x8c] */
    edx = (esp + 0x8Cu);
    /* 186032: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186033: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186034: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186035: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 186039: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 18603E: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 186042: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186043: lea eax, [esp + 0xb4] */
    eax = (esp + 0xB4u);
    /* 18604A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18604B: lea ecx, [esp + 0xa8] */
    ecx = (esp + 0xA8u);
    /* 186052: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186053: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186054: call 0x183880 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_f_f_u_u)fn_00183880)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16), P_F32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
L_186059: ;
    /* 186059: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 186060: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 186061: push 0x40f640 */
    esp -= 4;
    P_U32(esp, 0) = 0x40F640u;
    /* 186066: mov esi, ebx */
    esi = ebx;
    /* 186068: call 0x14d430 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_0014D430)(esi, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;
    /* 18606D: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 186070: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 186072: je 0x1863bb */
    if (CC_E(fl)) goto L_1863BB;
    /* 186078: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 186080: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 186088: comiss xmm0, dword ptr [0x3a7d10] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A7D10u, 0));
    /* 18608F: jbe 0x1863bb */
    if (CC_BE(fl)) goto L_1863BB;
    /* 186095: movaps xmm2, xmmword ptr [ebx + 0x170] */
    lf_load_ps(&xm2, (ebx + 0x170u));
    /* 18609C: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 1860A2: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1860A5: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1860A8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1860AB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1860AE: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1860B2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1860B6: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1860B9: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1860BD: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1860C1: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1860C5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1860C9: movaps xmm0, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm0, (ebx + 0xB0u));
    /* 1860D0: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1860D3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1860D6: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1860DA: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1860DD: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1860E1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1860E5: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1860E9: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1860ED: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1860F1: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1860F5: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1860F7: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1860FF: fdiv dword ptr [0x41a8f4] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32(0x0041A8F4u, 0))));
    /* 186105: mov eax, dword ptr [ebx + 0x13f4] */
    eax = U32((ebx + 0x13F4u), 0);
    /* 18610B: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 186111: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 186115: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18611B: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 186121: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 186127: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18612D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 186130: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 186133: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 186137: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 18613D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 186143: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 186149: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18614F: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 186155: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 18615B: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 186161: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 186169: subss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0xCu), 0);
    /* 18616F: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* 186175: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 18617B: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 186181: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 186187: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 18618D: minss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 186193: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 186199: mov cl, byte ptr [eax + 0x18fa] */
    SET_LO8(ecx, U8((eax + 0x18FAu), 0));
    /* 18619F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1861A1: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1861A7: mov eax, dword ptr [eax + 0x27d0] */
    eax = U32((eax + 0x27D0u), 0);
    /* 1861AD: je 0x1862ba */
    if (CC_E(fl)) goto L_1862BA;
    /* 1861B3: mov ecx, dword ptr [0x3c884c] */
    ecx = U32(0x003C884Cu, 0);
    /* 1861B9: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1861BC: mulss xmm0, dword ptr [0x3c8850] */
    xm0.f[0] = xm0.f[0] * F32(0x003C8850u, 0);
    /* 1861C4: je 0x18626b */
    if (CC_E(fl)) goto L_18626B;
    /* 1861CA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1861CB: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 1861D1: mov cl, byte ptr [0x4af148] */
    SET_LO8(ecx, U8(0x004AF148u, 0));
    /* 1861D7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1861D9: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 1861DF: mov cl, byte ptr [0x7530e3] */
    SET_LO8(ecx, U8(0x007530E3u, 0));
    /* 1861E5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1861E7: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 1861ED: mov ecx, dword ptr [0x557e30] */
    ecx = U32(0x00557E30u, 0);
    /* 1861F3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1861F5: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 1861FB: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1861FE: movsx edx, byte ptr [eax + 0x4af105] */
    edx = SX8(U8((eax + 0x4AF105u), 0));
    /* 186205: mov cl, byte ptr [edx + 0x4af109] */
    SET_LO8(ecx, U8((edx + 0x4AF109u), 0));
    /* 18620B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 18620D: je 0x1863bb */
    if (CC_E(fl)) goto L_1863BB;
    /* 186213: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 18621B: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 186222: jbe 0x1863bb */
    if (CC_BE(fl)) goto L_1863BB;
    /* 186228: movss xmm1, dword ptr [0x3c8854] */
    xm1.u[0] = U32(0x003C8854u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 186230: movss dword ptr [eax*4 + 0x4af130], xmm1 */
    U32((eax * 4 + 0x4AF130u), 0) = xm1.u[0];
    /* 186239: movss xmm1, dword ptr [0x4a2090] */
    xm1.u[0] = U32(0x004A2090u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 186241: movss dword ptr [eax*4 + 0x4af140], xmm1 */
    U32((eax * 4 + 0x4AF140u), 0) = xm1.u[0];
    /* 18624A: movss xmm1, dword ptr [0x3843c8] */
    xm1.u[0] = U32(0x003843C8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 186252: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 186255: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 186259: jbe 0x1863bb */
    if (CC_BE(fl)) goto L_1863BB;
    /* 18625F: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 186263: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 186264: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 186265: mov esp, ebp */
    esp = ebp;
    /* 186267: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 186268: ret 8 */
    goto Lret;
L_18626B: ;
    /* 18626B: mov cl, byte ptr [0x4af148] */
    SET_LO8(ecx, U8(0x004AF148u, 0));
    /* 186271: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 186273: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 186279: mov cl, byte ptr [0x7530e3] */
    SET_LO8(ecx, U8(0x007530E3u, 0));
    /* 18627F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 186281: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 186287: mov ecx, dword ptr [0x557e30] */
    ecx = U32(0x00557E30u, 0);
    /* 18628D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18628F: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 186295: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 186298: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 18629F: mov dl, byte ptr [ecx + 0x4af109] */
    SET_LO8(edx, U8((ecx + 0x4AF109u), 0));
    /* 1862A5: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1862A7: je 0x1863bb */
    if (CC_E(fl)) goto L_1863BB;
    /* 1862AD: movss xmm0, dword ptr [0x3c8854] */
    xm0.u[0] = U32(0x003C8854u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1862B5: jmp 0x1863a8 */
    goto L_1863A8;
L_1862BA: ;
    /* 1862BA: mov ecx, dword ptr [0x4a2088] */
    ecx = U32(0x004A2088u, 0);
    /* 1862C0: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1862C3: mulss xmm0, dword ptr [0x3c8844] */
    xm0.f[0] = xm0.f[0] * F32(0x003C8844u, 0);
    /* 1862CB: je 0x18636e */
    if (CC_E(fl)) goto L_18636E;
    /* 1862D1: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1862D2: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 1862D8: mov cl, byte ptr [0x4af148] */
    SET_LO8(ecx, U8(0x004AF148u, 0));
    /* 1862DE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1862E0: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 1862E6: mov cl, byte ptr [0x7530e3] */
    SET_LO8(ecx, U8(0x007530E3u, 0));
    /* 1862EC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1862EE: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 1862F4: mov ecx, dword ptr [0x557e30] */
    ecx = U32(0x00557E30u, 0);
    /* 1862FA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1862FC: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 186302: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 186305: movsx edx, byte ptr [eax + 0x4af105] */
    edx = SX8(U8((eax + 0x4AF105u), 0));
    /* 18630C: mov cl, byte ptr [edx + 0x4af109] */
    SET_LO8(ecx, U8((edx + 0x4AF109u), 0));
    /* 186312: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 186314: je 0x1863bb */
    if (CC_E(fl)) goto L_1863BB;
    /* 18631A: comiss xmm0, dword ptr [eax*4 + 0x4af138] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF138u), 0));
    /* 186322: lea ecx, [eax*4 + 0x4af138] */
    ecx = (eax * 4 + 0x4AF138u);
    /* 186329: jbe 0x1863bb */
    if (CC_BE(fl)) goto L_1863BB;
    /* 18632F: movss xmm1, dword ptr [0x3c8848] */
    xm1.u[0] = U32(0x003C8848u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 186337: movss dword ptr [eax*4 + 0x4af130], xmm1 */
    U32((eax * 4 + 0x4AF130u), 0) = xm1.u[0];
    /* 186340: movss xmm1, dword ptr [0x4a208c] */
    xm1.u[0] = U32(0x004A208Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 186348: movss dword ptr [eax*4 + 0x4af140], xmm1 */
    U32((eax * 4 + 0x4AF140u), 0) = xm1.u[0];
    /* 186351: movss xmm1, dword ptr [0x3843c8] */
    xm1.u[0] = U32(0x003843C8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 186359: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 18635C: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 186360: jbe 0x1863bb */
    if (CC_BE(fl)) goto L_1863BB;
    /* 186362: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 186366: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 186367: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 186368: mov esp, ebp */
    esp = ebp;
    /* 18636A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 18636B: ret 8 */
    goto Lret;
L_18636E: ;
    /* 18636E: mov cl, byte ptr [0x4af148] */
    SET_LO8(ecx, U8(0x004AF148u, 0));
    /* 186374: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 186376: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 186378: mov cl, byte ptr [0x7530e3] */
    SET_LO8(ecx, U8(0x007530E3u, 0));
    /* 18637E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 186380: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 186382: mov ecx, dword ptr [0x557e30] */
    ecx = U32(0x00557E30u, 0);
    /* 186388: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18638A: jne 0x1863bb */
    if (CC_NE(fl)) goto L_1863BB;
    /* 18638C: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 18638F: movsx ecx, byte ptr [eax + 0x4af105] */
    ecx = SX8(U8((eax + 0x4AF105u), 0));
    /* 186396: mov dl, byte ptr [ecx + 0x4af109] */
    SET_LO8(edx, U8((ecx + 0x4AF109u), 0));
    /* 18639C: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 18639E: je 0x1863bb */
    if (CC_E(fl)) goto L_1863BB;
    /* 1863A0: movss xmm0, dword ptr [0x3c8848] */
    xm0.u[0] = U32(0x003C8848u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1863A8: ;
    /* 1863A8: comiss xmm0, dword ptr [eax*4 + 0x4af128] */
    lf_comiss(&fl, xm0.f[0], F32((eax * 4 + 0x4AF128u), 0));
    /* 1863B0: jbe 0x1863bb */
    if (CC_BE(fl)) goto L_1863BB;
    /* 1863B2: movss dword ptr [eax*4 + 0x4af128], xmm0 */
    U32((eax * 4 + 0x4AF128u), 0) = xm0.u[0];
L_1863BB: ;
    /* 1863BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1863BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1863BD: mov esp, ebp */
    esp = ebp;
    /* 1863BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1863C0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
