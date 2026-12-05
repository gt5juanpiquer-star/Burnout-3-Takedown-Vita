/* 0x0017B440 — elevado automáticamente de 1510 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_00031540(void);
extern void fn_000FF560(void);
extern void fn_0017B170(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0017B440(uint32_t esi)
{
    XB_COV(3587);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_17B440: ;
    /* 17B440: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B441: mov ebp, esp */
    ebp = esp;
    /* 17B443: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B446: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B449: mov eax, dword ptr [esi + 0x228] */
    eax = U32((esi + 0x228u), 0);
    /* 17B44F: lea ecx, [eax + 0xd0] */
    ecx = (eax + 0xD0u);
    /* 17B455: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 17B457: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 17B45B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 17B45E: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 17B462: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 17B465: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B466: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 17B46A: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 17B46D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B46E: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 17B472: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B475: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B476: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17B477: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 17B47B: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 17B47F: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 17B484: movaps xmm4, xmmword ptr [eax] */
    lf_load_ps(&xm4, (eax));
    /* 17B487: mov al, byte ptr [esi + 0x119] */
    SET_LO8(eax, U8((esi + 0x119u), 0));
    /* 17B48D: movaps xmmword ptr [esp + 0x18], xmm4 */
    lf_store_ps((esp + 0x18u), &xm4);
    /* 17B492: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17B498: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17B49E: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B4A4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B4A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17B4A9: jne 0x17b50c */
    if (CC_NE(fl)) goto L_17B50C;
    /* 17B4AB: mov eax, dword ptr [esi + 0x334] */
    eax = U32((esi + 0x334u), 0);
    /* 17B4B1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B4B3: jg 0x17b50c */
    if (CC_G(fl)) goto L_17B50C;
    /* 17B4B5: movss xmm5, dword ptr [esi + 0x150] */
    xm5.u[0] = U32((esi + 0x150u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B4BD: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 17B4C3: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 17B4C7: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B4CC: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B4D1: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 17B4D5: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B4DB: movss dword ptr [esp + 8], xmm5 */
    P_U32((esp + 0x8u), 0) = xm5.u[0];
    /* 17B4E1: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 17B4E5: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B4EB: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B4F1: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 17B4F3: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 17B4F7: movss xmm5, dword ptr [esp + 8] */
    xm5.u[0] = P_U32((esp + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B4FD: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 17B500: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 17B501: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17B504: jp 0x17b50e */
    if (CC_P(fl)) goto L_17B50E;
    /* 17B506: mov byte ptr [esp + 8], cl */
    P_U8((esp + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 17B50A: jmp 0x17b517 */
    goto L_17B517;
L_17B50C: ;
    /* 17B50C: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
L_17B50E: ;
    /* 17B50E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17B510: mov byte ptr [esp + 8], 1 */
    P_U8((esp + 0x8u), 0) = (uint8_t)(0x1u);
    /* 17B515: jne 0x17b56d */
    if (CC_NE(fl)) goto L_17B56D;
L_17B517: ;
    /* 17B517: movss xmm5, dword ptr [esi + 0x154] */
    xm5.u[0] = U32((esi + 0x154u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B51F: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 17B525: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 17B529: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B52E: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B533: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 17B537: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B53D: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* 17B543: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 17B547: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B54D: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B553: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 17B557: movss xmm5, dword ptr [esp + 0xc] */
    xm5.u[0] = P_U32((esp + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B55D: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 17B560: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 17B561: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17B564: jp 0x17b56d */
    if (CC_P(fl)) goto L_17B56D;
    /* 17B566: mov byte ptr [esp + 9], 0 */
    P_U8((esp + 0x9u), 0) = (uint8_t)(0x0u);
    /* 17B56B: jmp 0x17b576 */
    goto L_17B576;
L_17B56D: ;
    /* 17B56D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17B56F: mov byte ptr [esp + 9], 1 */
    P_U8((esp + 0x9u), 0) = (uint8_t)(0x1u);
    /* 17B574: jne 0x17b5ca */
    if (CC_NE(fl)) goto L_17B5CA;
L_17B576: ;
    /* 17B576: movss xmm5, dword ptr [esi + 0x158] */
    xm5.u[0] = U32((esi + 0x158u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B57E: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 17B584: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 17B588: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B58D: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B592: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 17B596: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B59C: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* 17B5A2: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 17B5A6: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B5AC: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B5B2: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 17B5B6: movss xmm5, dword ptr [esp + 0xc] */
    xm5.u[0] = P_U32((esp + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B5BC: ucomiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 17B5BF: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 17B5C0: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17B5C3: mov byte ptr [esp + 0xa], 0 */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x0u);
    /* 17B5C8: jnp 0x17b5cf */
    if (CC_NP(fl)) goto L_17B5CF;
L_17B5CA: ;
    /* 17B5CA: mov byte ptr [esp + 0xa], 1 */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x1u);
L_17B5CF: ;
    /* 17B5CF: movss xmm0, dword ptr [0x3a8298] */
    xm0.u[0] = U32(0x003A8298u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B5D7: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 17B5DD: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 17B5E1: and edx, 0xbf800000 */
    edx = lf_logic(&fl, edx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B5E7: or edx, 0x3f800000 */
    edx = lf_logic(&fl, edx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B5ED: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 17B5F1: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B5F7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17B5FA: jbe 0x17b614 */
    if (CC_BE(fl)) goto L_17B614;
    /* 17B5FC: movss xmm1, dword ptr [0x60edcc] */
    xm1.u[0] = U32(0x0060EDCCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B604: addss xmm1, dword ptr [esi + 0x180] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x180u), 0);
    /* 17B60C: movss dword ptr [esi + 0x180], xmm1 */
    U32((esi + 0x180u), 0) = xm1.u[0];
L_17B614: ;
    /* 17B614: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* 17B61A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 17B61E: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B623: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B628: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 17B62C: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B632: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17B635: jbe 0x17b64f */
    if (CC_BE(fl)) goto L_17B64F;
    /* 17B637: movss xmm1, dword ptr [0x60edcc] */
    xm1.u[0] = U32(0x0060EDCCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B63F: addss xmm1, dword ptr [esi + 0x184] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x184u), 0);
    /* 17B647: movss dword ptr [esi + 0x184], xmm1 */
    U32((esi + 0x184u), 0) = xm1.u[0];
L_17B64F: ;
    /* 17B64F: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 17B655: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 17B659: and ecx, 0xbf800000 */
    ecx = lf_logic(&fl, ecx & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B65F: or ecx, 0x3f800000 */
    ecx = lf_logic(&fl, ecx | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B665: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 17B669: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B66F: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17B672: jbe 0x17b68c */
    if (CC_BE(fl)) goto L_17B68C;
    /* 17B674: movss xmm0, dword ptr [esi + 0x188] */
    xm0.u[0] = U32((esi + 0x188u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B67C: addss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] + F32(0x0060EDCCu, 0);
    /* 17B684: movss dword ptr [esi + 0x188], xmm0 */
    U32((esi + 0x188u), 0) = xm0.u[0];
L_17B68C: ;
    /* 17B68C: movss xmm2, dword ptr [0x3b1bd8] */
    xm2.u[0] = U32(0x003B1BD8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17B694: movss xmm0, dword ptr [0x39c2e4] */
    xm0.u[0] = U32(0x0039C2E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B69C: movss xmm3, dword ptr [0x3b1c34] */
    xm3.u[0] = U32(0x003B1C34u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17B6A4: mov edx, dword ptr [0x754f18] */
    edx = U32(0x00754F18u, 0);
    /* 17B6AA: movss xmm1, dword ptr [0x754f14] */
    xm1.u[0] = U32(0x00754F14u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B6B2: mov eax, 3 */
    eax = 0x3u;
L_17B6B7: ;
    /* 17B6B7: mov cl, byte ptr [esp + eax + 7] */
    SET_LO8(ecx, U8((esp + eax + 0x7u), 0));
    /* 17B6BB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B6BC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17B6BE: je 0x17b785 */
    if (CC_E(fl)) goto L_17B785;
    /* 17B6C4: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 17B6C7: jne 0x17b6cf */
    if (CC_NE(fl)) goto L_17B6CF;
    /* 17B6C9: or edx, 1 */
    edx = lf_logic(&fl, edx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B6CC: movaps xmm1, xmm2 */
    xm1 = xm2;
L_17B6CF: ;
    /* 17B6CF: movss xmm5, dword ptr [esi + eax*4 + 0x18c] */
    xm5.u[0] = U32((esi + eax * 4 + 0x18Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B6D8: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* 17B6DE: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 17B6E2: fabs  */
    fp[0] = fabs(fp[0]);
    /* 17B6E4: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 17B6E8: movss xmm6, dword ptr [esp + 0xc] */
    xm6.u[0] = P_U32((esp + 0xCu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 17B6EE: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 17B6F1: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* 17B6F5: comiss xmm6, xmm5 */
    lf_comiss(&fl, xm6.f[0], xm5.f[0]);
    /* 17B6F8: jae 0x17b7bd */
    if (CC_AE(fl)) goto L_17B7BD;
L_17B6FE: ;
    /* 17B6FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B700: jne 0x17b6b7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17B6B7; }
    /* 17B702: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17B705: movss dword ptr [0x754f14], xmm1 */
    U32(0x00754F14u, 0) = xm1.u[0];
    /* 17B70D: mov dword ptr [0x754f18], edx */
    U32(0x00754F18u, 0) = (uint32_t)(edx);
L_17B713: ;
    /* 17B713: mov ebx, 3 */
    ebx = 0x3u;
L_17B718: ;
    /* 17B718: mov al, byte ptr [esp + ebx + 7] */
    SET_LO8(eax, U8((esp + ebx + 0x7u), 0));
    /* 17B71C: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B71D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17B71F: je 0x17b96a */
    if (CC_E(fl)) goto L_17B96A;
    /* 17B725: mov eax, dword ptr [esi + ebx*4 + 0x164] */
    eax = U32((esi + ebx * 4 + 0x164u), 0);
    /* 17B72C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B72E: jle 0x17b951 */
    if (CC_LE(fl)) goto L_17B951;
    /* 17B734: mov eax, ebx */
    eax = ebx;
    /* 17B736: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B739: je 0x17b9e6 */
    if (CC_E(fl)) goto L_17B9E6;
    /* 17B73F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B740: je 0x17b8af */
    if (CC_E(fl)) goto L_17B8AF;
    /* 17B746: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B747: jne 0x17b951 */
    if (CC_NE(fl)) goto L_17B951;
    /* 17B74D: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 17B753: mov eax, ecx */
    eax = ecx;
    /* 17B755: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 17B756: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B758: mov edi, eax */
    edi = eax;
    /* 17B75A: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B75C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 17B75E: jle 0x17b848 */
    if (CC_LE(fl)) goto L_17B848;
    /* 17B764: mov ecx, esi */
    ecx = esi;
    /* 17B766: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B76B: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17B771: mov dword ptr [eax + 4], 5 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x5u);
    /* 17B778: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 17B77B: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17B780: jmp 0x17b951 */
    goto L_17B951;
L_17B785: ;
    /* 17B785: movss xmm5, dword ptr [esi + eax*4 + 0x18c] */
    xm5.u[0] = U32((esi + eax * 4 + 0x18Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B78E: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 17B791: jb 0x17b799 */
    if (CC_B(fl)) goto L_17B799;
    /* 17B793: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* 17B797: jmp 0x17b7b4 */
    goto L_17B7B4;
L_17B799: ;
    /* 17B799: comiss xmm3, dword ptr [esi + eax*4 + 0x18c] */
    lf_comiss(&fl, xm3.f[0], F32((esi + eax * 4 + 0x18Cu), 0));
    /* 17B7A1: jb 0x17b6fe */
    if (CC_B(fl)) { XB_PUNTO(); goto L_17B6FE; }
    /* 17B7A7: movss xmm5, dword ptr [esi + eax*4 + 0x18c] */
    xm5.u[0] = U32((esi + eax * 4 + 0x18Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17B7B0: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
L_17B7B4: ;
    /* 17B7B4: movss dword ptr [esi + eax*4 + 0x18c], xmm5 */
    U32((esi + eax * 4 + 0x18Cu), 0) = xm5.u[0];
L_17B7BD: ;
    /* 17B7BD: mov ecx, dword ptr [esi + eax*4 + 0x164] */
    ecx = U32((esi + eax * 4 + 0x164u), 0);
    /* 17B7C4: mov ebx, dword ptr [esi + eax*4 + 0x170] */
    ebx = U32((esi + eax * 4 + 0x170u), 0);
    /* 17B7CB: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B7CC: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B7CD: mov dword ptr [esi + eax*4 + 0x164], ecx */
    U32((esi + eax * 4 + 0x164u), 0) = (uint32_t)(ecx);
    /* 17B7D4: mov dword ptr [esi + eax*4 + 0x170], ebx */
    U32((esi + eax * 4 + 0x170u), 0) = (uint32_t)(ebx);
    /* 17B7DB: mov edi, dword ptr [esi + 0x17c] */
    edi = U32((esi + 0x17Cu), 0);
    /* 17B7E1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B7E2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B7E5: mov dword ptr [esi + 0x17c], edi */
    U32((esi + 0x17Cu), 0) = (uint32_t)(edi);
    /* 17B7EB: jne 0x17b817 */
    if (CC_NE(fl)) goto L_17B817;
    /* 17B7ED: mov cl, byte ptr [esi + 0x1bc] */
    SET_LO8(ecx, U8((esi + 0x1BCu), 0));
    /* 17B7F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 17B7F5: je 0x17b6b7 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_17B6B7; }
    /* 17B7FB: mov ecx, dword ptr [esi + 0x198] */
    ecx = U32((esi + 0x198u), 0);
    /* 17B801: mov edi, dword ptr [esi + ecx*4 + 0x19c] */
    edi = U32((esi + ecx * 4 + 0x19Cu), 0);
    /* 17B808: lea ecx, [esi + ecx*4 + 0x19c] */
    ecx = (esi + ecx * 4 + 0x19Cu);
    /* 17B80F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17B810: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 17B812: jmp 0x17b6b7 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17B6B7; }
L_17B817: ;
    /* 17B817: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17B819: jne 0x17b6b7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17B6B7; }
    /* 17B81F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17B822: comiss xmm0, dword ptr [esi + 0x150] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x150u), 0));
    /* 17B829: movss dword ptr [0x754f14], xmm1 */
    U32(0x00754F14u, 0) = xm1.u[0];
    /* 17B831: mov dword ptr [0x754f18], edx */
    U32(0x00754F18u, 0) = (uint32_t)(edx);
    /* 17B837: jbe 0x17b713 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_17B713; }
    /* 17B83D: inc dword ptr [esi + 0x1b8] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x1B8u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x1B8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 17B843: jmp 0x17b713 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17B713; }
L_17B848: ;
    /* 17B848: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 17B84B: je 0x17b951 */
    if (CC_E(fl)) goto L_17B951;
    /* 17B851: mov eax, dword ptr [esi + 0x198] */
    eax = U32((esi + 0x198u), 0);
    /* 17B857: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B85A: jne 0x17b881 */
    if (CC_NE(fl)) goto L_17B881;
    /* 17B85C: mov ecx, esi */
    ecx = esi;
    /* 17B85E: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B863: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17B869: mov dword ptr [eax + 4], 4 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x4u);
    /* 17B870: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 17B877: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17B87C: jmp 0x17b951 */
    goto L_17B951;
L_17B881: ;
    /* 17B881: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B884: jne 0x17b951 */
    if (CC_NE(fl)) goto L_17B951;
    /* 17B88A: mov ecx, esi */
    ecx = esi;
    /* 17B88C: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B891: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17B897: mov dword ptr [eax + 4], 3 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x3u);
    /* 17B89E: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 17B8A5: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17B8AA: jmp 0x17b951 */
    goto L_17B951;
L_17B8AF: ;
    /* 17B8AF: mov edx, dword ptr [esi + 0x228] */
    edx = U32((esi + 0x228u), 0);
    /* 17B8B5: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 17B8BB: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B8BE: mov ecx, 0x40ac90 */
    ecx = 0x40AC90u;
    /* 17B8C3: call 0xff560 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_000FF560)(eax, ecx); xm0.f[0] = xb_xm0_ret; }
    /* 17B8C8: comiss xmm0, dword ptr [0x3b1a78] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A78u, 0));
    /* 17B8CF: jbe 0x17b8f0 */
    if (CC_BE(fl)) goto L_17B8F0;
    /* 17B8D1: comiss xmm0, dword ptr [0x3b1fcc] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1FCCu, 0));
    /* 17B8D8: jbe 0x17b8f0 */
    if (CC_BE(fl)) goto L_17B8F0;
    /* 17B8DA: mov edi, dword ptr [esi + 0x168] */
    edi = U32((esi + 0x168u), 0);
    /* 17B8E0: mov ecx, esi */
    ecx = esi;
    /* 17B8E2: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B8E7: mov dword ptr [eax + 4], 9 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x9u);
    /* 17B8EE: jmp 0x17b93d */
    goto L_17B93D;
L_17B8F0: ;
    /* 17B8F0: mov al, byte ptr [esi + 0x1be] */
    SET_LO8(eax, U8((esi + 0x1BEu), 0));
    /* 17B8F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17B8F8: je 0x17b920 */
    if (CC_E(fl)) goto L_17B920;
    /* 17B8FA: mov eax, dword ptr [esi + 0x198] */
    eax = U32((esi + 0x198u), 0);
    /* 17B900: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B903: je 0x17b90a */
    if (CC_E(fl)) goto L_17B90A;
    /* 17B905: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B908: jne 0x17b94e */
    if (CC_NE(fl)) goto L_17B94E;
L_17B90A: ;
    /* 17B90A: mov edi, dword ptr [esi + 0x168] */
    edi = U32((esi + 0x168u), 0);
    /* 17B910: mov ecx, esi */
    ecx = esi;
    /* 17B912: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B917: mov dword ptr [eax + 4], 8 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x8u);
    /* 17B91E: jmp 0x17b93d */
    goto L_17B93D;
L_17B920: ;
    /* 17B920: cmp dword ptr [esi + 0x198], 2 */
    (void)lf_sub(&fl, U32((esi + 0x198u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 17B927: jne 0x17b94e */
    if (CC_NE(fl)) goto L_17B94E;
    /* 17B929: mov edi, dword ptr [esi + 0x168] */
    edi = U32((esi + 0x168u), 0);
    /* 17B92F: mov ecx, esi */
    ecx = esi;
    /* 17B931: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B936: mov dword ptr [eax + 4], 0xd */
    U32((eax + 0x4u), 0) = (uint32_t)(0xDu);
L_17B93D: ;
    /* 17B93D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17B940: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17B946: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 17B949: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
L_17B94E: ;
    /* 17B94E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_17B951: ;
    /* 17B951: movaps xmm4, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm4, (esp + 0x10u));
    /* 17B956: movss dword ptr [esi + ebx*4 + 0x18c], xmm0 */
    U32((esi + ebx * 4 + 0x18Cu), 0) = xm0.u[0];
    /* 17B95F: mov dword ptr [esi + ebx*4 + 0x164], 0 */
    U32((esi + ebx * 4 + 0x164u), 0) = (uint32_t)(0x0u);
L_17B96A: ;
    /* 17B96A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17B96C: jne 0x17b718 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17B718; }
    /* 17B972: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B97A: movss xmm1, dword ptr [esi + 0x18c] */
    xm1.u[0] = U32((esi + 0x18Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B982: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 17B988: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 17B98C: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17B990: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 17B994: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 17B997: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 17B99A: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 17B99F: addss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x10u), 0);
    /* 17B9A5: movss dword ptr [esi + 0x18c], xmm1 */
    U32((esi + 0x18Cu), 0) = xm1.u[0];
    /* 17B9AD: movss xmm1, dword ptr [esi + 0x190] */
    xm1.u[0] = U32((esi + 0x190u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B9B5: addss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x14u), 0);
    /* 17B9BB: movss dword ptr [esi + 0x190], xmm1 */
    U32((esi + 0x190u), 0) = xm1.u[0];
    /* 17B9C3: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B9C9: addss xmm1, dword ptr [esi + 0x194] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x194u), 0);
    /* 17B9D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17B9D2: movss dword ptr [esi + 0x194], xmm1 */
    U32((esi + 0x194u), 0) = xm1.u[0];
    /* 17B9DA: movaps xmmword ptr [esi + 0x150], xmm0 */
    lf_store_ps((esi + 0x150u), &xm0);
    /* 17B9E1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17B9E2: mov esp, ebp */
    esp = ebp;
    /* 17B9E4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17B9E5: ret  */
    goto Lret;
L_17B9E6: ;
    /* 17B9E6: movss xmm1, dword ptr [esi + 0x150] */
    xm1.u[0] = U32((esi + 0x150u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17B9EE: mov edi, dword ptr [esi + 0x164] */
    edi = U32((esi + 0x164u), 0);
    /* 17B9F4: mov ecx, esi */
    ecx = esi;
    /* 17B9F6: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17B9FB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 17B9FE: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17BA03: mov dword ptr [eax + 8], edi */
    U32((eax + 0x8u), 0) = (uint32_t)(edi);
    /* 17BA06: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 17BA0C: jbe 0x17ba1a */
    if (CC_BE(fl)) goto L_17BA1A;
    /* 17BA0E: mov dword ptr [eax + 4], 6 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x6u);
    /* 17BA15: jmp 0x17b951 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17B951; }
L_17BA1A: ;
    /* 17BA1A: mov dword ptr [eax + 4], 7 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x7u);
    /* 17BA21: jmp 0x17b951 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17B951; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
