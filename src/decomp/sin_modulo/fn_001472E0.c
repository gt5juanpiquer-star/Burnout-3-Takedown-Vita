// @difftest args=edi:ptr,s0:u32 ret=void calls=fn_00013CD0:eax:f32|fn_000155D0:eax|fn_0003B270:eax:u8|fn_00048970:eax:st0|fn_000FF430:eax|fn_00148130:edx,s0:pop|fn_001481E0:s0:pop|fn_001482D0:s0:pop|fn_001483C0:s0:pop|fn_001484E0:esi,fs0:pop|fn_00148740:eax,fs0,fs1:pop|fn_00148860:eax,s0,fs1,fs2,fs3,fs4,s5:pop|fn_00148A10:esi,ecx,fs0,fs1,s2:pop|fn_00148B60:esi,fs0:pop|fn_00148CF0:eax,s0,s1,s2:pop|fn_001CD160:esi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001472E0 — elevado automáticamente de 1879 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 1879 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_f_f)(uint32_t, float, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_f_f_f_u)(uint32_t, uint32_t, float, float, float, float, uint32_t);
typedef void (*lfs_void_u_u_f_f_u)(uint32_t, uint32_t, float, float, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_001472E0(uint32_t edi, uint32_t a_s0)
{
    XB_COV(565);
    XB_SIN_ENT("fn_001472E0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 336 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1472E0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1472E1: mov ebp, esp */
    ebp = esp;
    /* 1472E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1472E6: sub esp, 0x78 */
    esp = lf_sub(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 1472E9: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1472EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1472ED: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1472EE: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1472EF: je 0x147a2f */
    if (CC_E(fl)) goto L_147A2F;
    /* 1472F5: mov cl, byte ptr [edi + 0x124] */
    SET_LO8(ecx, U8((edi + 0x124u), 0));
    /* 1472FB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1472FD: je 0x147a2f */
    if (CC_E(fl)) goto L_147A2F;
    /* 147303: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 147306: movaps xmm0, xmmword ptr [eax + 0xa0] */
    lf_load_ps(&xm0, (eax + 0xA0u));
    /* 14730D: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 14730E: lea ebx, [edi + 0xe4] */
    ebx = (edi + 0xE4u);
    /* 147314: lea eax, [edi + 0xe0] */
    eax = (edi + 0xE0u);
    /* 14731A: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14731B: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14731C: mov eax, edi */
    eax = edi;
    /* 14731E: movaps xmmword ptr [edi + 0xb0], xmm0 */
    lf_store_ps((edi + 0xB0u), &xm0);
    /* 147325: call 0x148cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00148CF0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 14732A: mov eax, dword ptr [edi + 0x120] */
    eax = U32((edi + 0x120u), 0);
    /* 147330: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 147333: je 0x14733a */
    if (CC_E(fl)) goto L_14733A;
    /* 147335: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 147338: jne 0x147356 */
    if (CC_NE(fl)) goto L_147356;
L_14733A:
    /* 14733A: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 147340: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147342: jne 0x14734c */
    if (CC_NE(fl)) goto L_14734C;
    /* 147344: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 147345: call 0x1482d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001482D0)(U32(esp, 0));
    esp += 4;
    /* 14734A: jmp 0x147356 */
    goto L_147356;
L_14734C:
    /* 14734C: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 14734E: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 14734F: mov esi, edi */
    esi = edi;
    /* 147351: call 0x148b60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_00148B60)(esi, F32(esp, 0));
    esp += 4;
L_147356:
    /* 147356: movsx eax, byte ptr [edi + 0x12c] */
    eax = SX8(U8((edi + 0x12Cu), 0));
    /* 14735D: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 14735F: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 147362: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 147365: mov esi, dword ptr [eax + 0x64b73c] */
    esi = U32((eax + 0x64B73Cu), 0);
    /* 14736B: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 147372: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 147377: movaps xmm0, xmmword ptr [ecx + 0x90] */
    lf_load_ps(&xm0, (ecx + 0x90u));
    /* 14737E: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 147382: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 147387: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 14738C: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 147394: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 147397: jbe 0x1473aa */
    if (CC_BE(fl)) goto L_1473AA;
    /* 147399: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 14739F: movaps xmm0, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm0, (edx + 0x20u));
    /* 1473A3: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 1473A8: jmp 0x1473b3 */
    goto L_1473B3;
L_1473AA:
    /* 1473AA: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1473AE: call 0xff430 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF430)(eax);
L_1473B3:
    /* 1473B3: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 1473B9: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1473BD: movaps xmm0, xmmword ptr [edi + 0xb0] */
    lf_load_ps(&xm0, (edi + 0xB0u));
    /* 1473C4: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 1473C9: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1473CC: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1473D0: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps((esp + 0x60u), &xm1);
    /* 1473D5: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps((esp + 0x50u), &xm0);
    /* 1473DA: call 0x3b270 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_0003B270)(eax));
    /* 1473DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1473E1: jne 0x1473ec */
    if (CC_NE(fl)) goto L_1473EC;
    /* 1473E3: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1473E7: call 0xff430 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF430)(eax);
L_1473EC:
    /* 1473EC: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1473F0: call 0x3b270 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_0003B270)(eax));
    /* 1473F5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1473F7: jne 0x147402 */
    if (CC_NE(fl)) goto L_147402;
    /* 1473F9: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1473FD: call 0xff430 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF430)(eax);
L_147402:
    /* 147402: movaps xmm2, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm2, (esp + 0x40u));
    /* 147407: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 14740A: mulps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 14740F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 147412: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 147416: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 14741A: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 14741D: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 147421: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 147425: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 147429: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 14742D: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* 147432: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 147435: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 147438: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 14743C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 147440: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 147443: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 147447: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 14744B: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 14744F: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 147453: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm0, (esp + 0x60u));
    /* 147458: subps xmm0, xmmword ptr [esp + 0x70] */
    { XMM lf_s; lf_load_ps(&lf_s, (esp + 0x70u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 14745D: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 147461: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 147466: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 14746B: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 147471: comiss xmm1, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1AA0u, 0));
    /* 147478: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 14747E: ja 0x1477e9 */
    if (CC_A(fl)) goto L_1477E9;
    /* 147484: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 14748A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14748C: jne 0x147544 */
    if (CC_NE(fl)) goto L_147544;
    /* 147492: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 147496: fld qword ptr [0x3b2190] */
    fp[1] = lf_ldd(0x003B2190u);
    /* 14749C: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 14749E: fstp st(0) */
    /* 1474A0: jbe 0x1477e9 */
    if (CC_BE(fl)) goto L_1477E9;
    /* 1474A6: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1474AE: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1474B1: jbe 0x1474f6 */
    if (CC_BE(fl)) goto L_1474F6;
    /* 1474B3: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((esp + 0x1Cu), 0)));
    /* 1474B7: fld qword ptr [0x3b2188] */
    fp[1] = lf_ldd(0x003B2188u);
    /* 1474BD: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1474BF: fstp st(0) */
    /* 1474C1: jbe 0x1474f6 */
    if (CC_BE(fl)) goto L_1474F6;
    /* 1474C3: mov ecx, dword ptr [edi + 0x114] */
    ecx = U32((edi + 0x114u), 0);
    /* 1474C9: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 1474CC: jne 0x1474f6 */
    if (CC_NE(fl)) goto L_1474F6;
    /* 1474CE: mov eax, dword ptr [edi + 0x120] */
    eax = U32((edi + 0x120u), 0);
    /* 1474D4: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1474D7: je 0x1474ed */
    if (CC_E(fl)) goto L_1474ED;
    /* 1474D9: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1474DC: je 0x1474ed */
    if (CC_E(fl)) goto L_1474ED;
    /* 1474DE: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1474E1: je 0x1474ed */
    if (CC_E(fl)) goto L_1474ED;
    /* 1474E3: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1474E6: je 0x1474ed */
    if (CC_E(fl)) goto L_1474ED;
    /* 1474E8: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1474EB: jne 0x1474f6 */
    if (CC_NE(fl)) goto L_1474F6;
L_1474ED:
    /* 1474ED: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1474F0: mov dword ptr [edi + 0x114], ecx */
    U32((edi + 0x114u), 0) = (uint32_t)(ecx);
L_1474F6:
    /* 1474F6: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1474FE: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 147501: jbe 0x1477e9 */
    if (CC_BE(fl)) goto L_1477E9;
    /* 147507: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 147508: call 0x1483c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001483C0)(U32(esp, 0));
    esp += 4;
    /* 14750D: mov eax, 0x40ff88 */
    eax = 0x40FF88u;
    /* 147512: mov byte ptr [edi + 0x126], 1 */
    U8((edi + 0x126u), 0) = (uint8_t)(0x1u);
    /* 147519: mov byte ptr [edi + 0x12a], 0 */
    U8((edi + 0x12Au), 0) = (uint8_t)(0x0u);
    /* 147520: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 147525: mov ecx, dword ptr [0x410044] */
    ecx = U32(0x00410044u, 0);
    /* 14752B: mov esi, dword ptr [0x41004c] */
    esi = U32(0x0041004Cu, 0);
    /* 147531: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147533: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147535: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 147537: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 147539: mov byte ptr [edi + 0x12b], dl */
    U8((edi + 0x12Bu), 0) = (uint8_t)(LO8(edx));
    /* 14753F: jmp 0x1477e9 */
    goto L_1477E9;
L_147544:
    /* 147544: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 14754B: lea eax, [esp + 0x70] */
    eax = (esp + 0x70u);
    /* 14754F: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps((esp + 0x70u), &xm0);
    /* 147554: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 147559: comiss xmm0, dword ptr [0x3b1a74] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A74u, 0));
    /* 147560: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 147563: jbe 0x1475ee */
    if (CC_BE(fl)) goto L_1475EE;
    /* 147569: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147571: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 147577: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14757F: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x20u), 0);
    /* 147585: mulss xmm0, dword ptr [0x3a8298] */
    xm0.f[0] = xm0.f[0] * F32(0x003A8298u, 0);
    /* 14758D: movss dword ptr [esp + 0x24], xmm2 */
    U32((esp + 0x24u), 0) = xm2.u[0];
    /* 147593: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 147599: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14759F: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0x24u), 0));
    /* 1475A5: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x18u), 0));
    /* 1475AB: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1475B1: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1475B7: movss xmm3, dword ptr [ebp + 8] */
    xm3.u[0] = U32((ebp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1475BC: comiss xmm3, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm3.f[0], F32(0x003B1A44u, 0));
    /* 1475C3: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1475C6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1475CA: jbe 0x1475d6 */
    if (CC_BE(fl)) goto L_1475D6;
    /* 1475CC: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1475CF: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1475D3: movaps xmm0, xmm3 */
    xm0 = xm3;
L_1475D6:
    /* 1475D6: mulss xmm1, dword ptr [0x41003c] */
    xm1.f[0] = xm1.f[0] * F32(0x0041003Cu, 0);
    /* 1475DE: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1475E1: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1475E7: jbe 0x1475f7 */
    if (CC_BE(fl)) goto L_1475F7;
    /* 1475E9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1475EC: jmp 0x1475f1 */
    goto L_1475F1;
L_1475EE:
    /* 1475EE: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_1475F1:
    /* 1475F1: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
L_1475F7:
    /* 1475F7: mov ecx, dword ptr [edi + 0x114] */
    ecx = U32((edi + 0x114u), 0);
    /* 1475FD: test cl, 0x10 */
    (void)lf_logic(&fl, LO8(ecx) & 0x10u, 0xFFu, 0x80u);
    /* 147600: jne 0x1477b6 */
    if (CC_NE(fl)) goto L_1477B6;
    /* 147606: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14760C: comiss xmm0, dword ptr [0x3b1a54] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A54u, 0));
    /* 147613: jbe 0x1477b6 */
    if (CC_BE(fl)) goto L_1477B6;
    /* 147619: mov al, byte ptr [edi + 0x12b] */
    SET_LO8(eax, U8((edi + 0x12Bu), 0));
    /* 14761F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 147621: je 0x1476da */
    if (CC_E(fl)) goto L_1476DA;
    /* 147627: movss xmm0, dword ptr [edi + 0xd8] */
    xm0.u[0] = U32((edi + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14762F: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 147631: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 147634: mov byte ptr [edi + 0x12b], al */
    U8((edi + 0x12Bu), 0) = (uint8_t)(LO8(eax));
    /* 14763A: jbe 0x147659 */
    if (CC_BE(fl)) goto L_147659;
    /* 14763C: subss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1AF0u, 0);
    /* 147644: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 147647: movss dword ptr [edi + 0xd8], xmm0 */
    U32((edi + 0xD8u), 0) = xm0.u[0];
    /* 14764F: jbe 0x147659 */
    if (CC_BE(fl)) goto L_147659;
    /* 147651: movss dword ptr [edi + 0xd8], xmm2 */
    U32((edi + 0xD8u), 0) = xm2.u[0];
L_147659:
    /* 147659: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14765B: movss xmm0, dword ptr [edi + 0xd8] */
    xm0.u[0] = U32((edi + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147663: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 147669: jg 0x1477b6 */
    if (CC_G(fl)) goto L_1477B6;
    /* 14766F: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 147672: je 0x1476b1 */
    if (CC_E(fl)) goto L_1476B1;
    /* 147674: mov al, byte ptr [edi + 0x127] */
    SET_LO8(eax, U8((edi + 0x127u), 0));
    /* 14767A: movsx ecx, byte ptr [edi + 0x128] */
    ecx = SX8(U8((edi + 0x128u), 0));
    /* 147681: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 147684: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 147687: mov cl, byte ptr [ecx + edx + 0x39cb40] */
    SET_LO8(ecx, U8((ecx + edx + 0x39CB40u), 0));
    /* 14768E: mov byte ptr [edi + 0x12a], cl */
    U8((edi + 0x12Au), 0) = (uint8_t)(LO8(ecx));
L_147694:
    /* 147694: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 147696: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 147699: and edx, 0x8000000f */
    edx = lf_logic(&fl, edx & 0x8000000Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 14769F: jns 0x1476a6 */
    if (CC_NS(fl)) goto L_1476A6;
    /* 1476A1: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1476A2: or edx, 0xfffffff0 */
    edx = lf_logic(&fl, edx | 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1476A5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1476A6:
    /* 1476A6: mov byte ptr [edi + 0x127], dl */
    U8((edi + 0x127u), 0) = (uint8_t)(LO8(edx));
    /* 1476AC: jmp 0x1477b6 */
    goto L_1477B6;
L_1476B1:
    /* 1476B1: mov eax, 0x40ff88 */
    eax = 0x40FF88u;
    /* 1476B6: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 1476BB: mov ecx, dword ptr [0x410040] */
    ecx = U32(0x00410040u, 0);
    /* 1476C1: mov esi, dword ptr [0x410048] */
    esi = U32(0x00410048u, 0);
    /* 1476C7: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1476C9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1476CB: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1476CD: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1476CF: mov byte ptr [edi + 0x12a], dl */
    U8((edi + 0x12Au), 0) = (uint8_t)(LO8(edx));
    /* 1476D5: jmp 0x1477b3 */
    goto L_1477B3;
L_1476DA:
    /* 1476DA: mov al, byte ptr [edi + 0x12a] */
    SET_LO8(eax, U8((edi + 0x12Au), 0));
    /* 1476E0: mov dl, byte ptr [edi + 0x126] */
    SET_LO8(edx, U8((edi + 0x126u), 0));
    /* 1476E6: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1476E8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1476EA: mov byte ptr [edi + 0x12a], al */
    U8((edi + 0x12Au), 0) = (uint8_t)(LO8(eax));
    /* 1476F0: je 0x147729 */
    if (CC_E(fl)) goto L_147729;
    /* 1476F2: mulss xmm1, dword ptr [0x38997c] */
    xm1.f[0] = xm1.f[0] * F32(0x0038997Cu, 0);
    /* 1476FA: comiss xmm1, dword ptr [edi + 0xd8] */
    lf_comiss(&fl, xm1.f[0], F32((edi + 0xD8u), 0));
    /* 147701: jb 0x147753 */
    if (CC_B(fl)) goto L_147753;
    /* 147703: movss xmm0, dword ptr [edi + 0xd8] */
    xm0.u[0] = U32((edi + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14770B: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
    /* 147713: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 147716: movss dword ptr [edi + 0xd8], xmm0 */
    U32((edi + 0xD8u), 0) = xm0.u[0];
    /* 14771E: jbe 0x147753 */
    if (CC_BE(fl)) goto L_147753;
    /* 147720: mov byte ptr [edi + 0x126], 0 */
    U8((edi + 0x126u), 0) = (uint8_t)(0x0u);
    /* 147727: jmp 0x14774b */
    goto L_14774B;
L_147729:
    /* 147729: movss xmm0, dword ptr [edi + 0xd8] */
    xm0.u[0] = U32((edi + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147731: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 147734: jb 0x147753 */
    if (CC_B(fl)) goto L_147753;
    /* 147736: subss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] - F32(0x003A6D7Cu, 0);
    /* 14773E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 147741: movss dword ptr [edi + 0xd8], xmm0 */
    U32((edi + 0xD8u), 0) = xm0.u[0];
    /* 147749: jbe 0x147753 */
    if (CC_BE(fl)) goto L_147753;
L_14774B:
    /* 14774B: movss dword ptr [edi + 0xd8], xmm1 */
    U32((edi + 0xD8u), 0) = xm1.u[0];
L_147753:
    /* 147753: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 147755: movss xmm0, dword ptr [edi + 0xd8] */
    xm0.u[0] = U32((edi + 0xD8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14775D: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 147763: jg 0x1477b6 */
    if (CC_G(fl)) goto L_1477B6;
    /* 147765: test cl, 0x20 */
    (void)lf_logic(&fl, LO8(ecx) & 0x20u, 0xFFu, 0x80u);
    /* 147768: je 0x14778f */
    if (CC_E(fl)) goto L_14778F;
    /* 14776A: mov al, byte ptr [edi + 0x127] */
    SET_LO8(eax, U8((edi + 0x127u), 0));
    /* 147770: movsx ecx, byte ptr [edi + 0x128] */
    ecx = SX8(U8((edi + 0x128u), 0));
    /* 147777: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 14777A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14777D: mov cl, byte ptr [ecx + edx + 0x39cb40] */
    SET_LO8(ecx, U8((ecx + edx + 0x39CB40u), 0));
    /* 147784: mov byte ptr [edi + 0x12b], cl */
    U8((edi + 0x12Bu), 0) = (uint8_t)(LO8(ecx));
    /* 14778A: jmp 0x147694 */
    goto L_147694;
L_14778F:
    /* 14778F: mov eax, 0x40ff88 */
    eax = 0x40FF88u;
    /* 147794: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 147799: mov ecx, dword ptr [0x410044] */
    ecx = U32(0x00410044u, 0);
    /* 14779F: mov esi, dword ptr [0x41004c] */
    esi = U32(0x0041004Cu, 0);
    /* 1477A5: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1477A7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1477A9: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1477AB: add dl, cl */
    SET_LO8(edx, lf_add(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u));
    /* 1477AD: mov byte ptr [edi + 0x12b], dl */
    U8((edi + 0x12Bu), 0) = (uint8_t)(LO8(edx));
L_1477B3:
    /* 1477B3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_1477B6:
    /* 1477B6: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1477BC: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1477BF: mov byte ptr [esp + 0x17], 0 */
    U8((esp + 0x17u), 0) = (uint8_t)(0x0u);
    /* 1477C4: jbe 0x1477cb */
    if (CC_BE(fl)) goto L_1477CB;
    /* 1477C6: mov byte ptr [esp + 0x17], 1 */
    U8((esp + 0x17u), 0) = (uint8_t)(0x1u);
L_1477CB:
    /* 1477CB: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 1477CE: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1477CF: fmul dword ptr [0x3a59b8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A59B8u, 0))));
    /* 1477D5: mov esi, edi */
    esi = edi;
    /* 1477D7: fadd qword ptr [0x3b2180] */
    fp[0] = x87_add(fp[0], lf_ldd(0x003B2180u));
    /* 1477DD: fmul dword ptr [esp + 0x1c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x1Cu), 0))));
    /* 1477E1: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1477E4: call 0x1484e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001484E0)(esi, F32(esp, 0));
    esp += 4;
L_1477E9:
    /* 1477E9: cmp dword ptr [edi + 0x120], 7 */
    (void)lf_sub(&fl, U32((edi + 0x120u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1477F0: jne 0x1479f0 */
    if (CC_NE(fl)) goto L_1479F0;
    /* 1477F6: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 1477FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1477FE: lea esi, [edi + 0xc4] */
    esi = (edi + 0xC4u);
    /* 147804: jne 0x14783b */
    if (CC_NE(fl)) goto L_14783B;
    /* 147806: mov eax, dword ptr [edi + 0x108] */
    eax = U32((edi + 0x108u), 0);
    /* 14780C: mov ecx, dword ptr [0x3ec688] */
    ecx = U32(0x003EC688u, 0);
    /* 147812: mov edx, dword ptr [0x3ec684] */
    edx = U32(0x003EC684u, 0);
    /* 147818: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 147819: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14781A: mov eax, dword ptr [0x3ec680] */
    eax = U32(0x003EC680u, 0);
    /* 14781F: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 147820: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 147821: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 147822: mov eax, dword ptr [edi + 0xd0] */
    eax = U32((edi + 0xD0u), 0);
    /* 147828: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 147829: call 0x148860 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_f_u)fn_00148860)(eax, U32(esp, 0), F32(esp, 4), F32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 14782E: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 147830: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* 147833: mov dword ptr [edi + 0x11c], edx */
    U32((edi + 0x11Cu), 0) = (uint32_t)(edx);
    /* 147839: jmp 0x147857 */
    goto L_147857;
L_14783B:
    /* 14783B: mov ecx, dword ptr [0x3ec680] */
    ecx = U32(0x003EC680u, 0);
    /* 147841: mov esi, dword ptr [edi + 0xd0] */
    esi = U32((edi + 0xD0u), 0);
    /* 147847: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 147848: mov eax, dword ptr [edi + 0x108] */
    eax = U32((edi + 0x108u), 0);
    /* 14784E: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14784F: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 147850: mov ecx, edi */
    ecx = edi;
    /* 147852: call 0x148a10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_u)fn_00148A10)(esi, ecx, F32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
L_147857:
    /* 147857: mov esi, dword ptr [edi + 0xc0] */
    esi = U32((edi + 0xC0u), 0);
    /* 14785D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14785F: mov al, byte ptr [edi + 0x129] */
    SET_LO8(eax, U8((edi + 0x129u), 0));
    /* 147865: lea ebx, [edi + 0xc0] */
    ebx = (edi + 0xC0u);
    /* 14786B: jne 0x147913 */
    if (CC_NE(fl)) goto L_147913;
    /* 147871: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 147873: jne 0x14795e */
    if (CC_NE(fl)) goto L_14795E;
    /* 147879: test byte ptr [edi + 0x114], 4 */
    (void)lf_logic(&fl, U8((edi + 0x114u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 147880: je 0x14795e */
    if (CC_E(fl)) goto L_14795E;
    /* 147886: mov eax, 0x40ff88 */
    eax = 0x40FF88u;
    /* 14788B: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 147890: fmul dword ptr [0x3ec698] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003EC698u, 0))));
    /* 147896: mov eax, 0x40ff88 */
    eax = 0x40FF88u;
    /* 14789B: fadd dword ptr [0x3ec694] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003EC694u, 0))));
    /* 1478A1: fstp dword ptr [edi + 0x100] */
    U32((edi + 0x100u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1478A7: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 1478AC: fmul dword ptr [0x3ec67c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003EC67Cu, 0))));
    /* 1478B2: mov edx, dword ptr [edi + 0x100] */
    edx = U32((edi + 0x100u), 0);
    /* 1478B8: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1478B9: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1478BA: fadd dword ptr [0x3ec678] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003EC678u, 0))));
    /* 1478C0: fst dword ptr [esp + 0x34] */
    U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1478C4: mov edx, dword ptr [esp + 0x34] */
    edx = U32((esp + 0x34u), 0);
    /* 1478C8: fstp dword ptr [edi + 0x104] */
    U32((edi + 0x104u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1478CE: mov eax, dword ptr [0x3ec688] */
    eax = U32(0x003EC688u, 0);
    /* 1478D3: mov ecx, dword ptr [0x3ec684] */
    ecx = U32(0x003EC684u, 0);
    /* 1478D9: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1478DA: mov eax, dword ptr [edi + 0xcc] */
    eax = U32((edi + 0xCCu), 0);
    /* 1478E0: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1478E1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1478E2: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1478E3: call 0x148860 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_f_f_u)fn_00148860)(eax, U32(esp, 0), F32(esp, 4), F32(esp, 8), F32(esp, 12), F32(esp, 16), U32(esp, 20));
    esp += 24;
    /* 1478E8: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1478EA: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1478ED: mov eax, 0x40ff88 */
    eax = 0x40FF88u;
    /* 1478F2: mov dword ptr [edi + 0x118], ecx */
    U32((edi + 0x118u), 0) = (uint32_t)(ecx);
    /* 1478F8: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 1478FD: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1478FF: div dword ptr [0x3ec68c] */
    { uint32_t lf_d = U32(0x003EC68Cu, 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 147905: add dl, byte ptr [0x3ec670] */
    SET_LO8(edx, lf_add(&fl, LO8(edx), U8(0x003EC670u, 0), 0xFFu, 0x80u));
    /* 14790B: mov byte ptr [edi + 0x129], dl */
    U8((edi + 0x129u), 0) = (uint8_t)(LO8(edx));
    /* 147911: jmp 0x14795e */
    goto L_14795E;
L_147913:
    /* 147913: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 147915: jne 0x147942 */
    if (CC_NE(fl)) goto L_147942;
    /* 147917: call 0x1cd160 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CD160)(esi);
    /* 14791C: mov eax, 0x40ff88 */
    eax = 0x40FF88u;
    /* 147921: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 147927: call 0x155d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000155D0)(eax);
    /* 14792C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14792E: div dword ptr [0x3ec690] */
    { uint32_t lf_d = U32(0x003EC690u, 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 147934: add dl, byte ptr [0x3ec674] */
    SET_LO8(edx, lf_add(&fl, LO8(edx), U8(0x003EC674u, 0), 0xFFu, 0x80u));
    /* 14793A: mov byte ptr [edi + 0x129], dl */
    U8((edi + 0x129u), 0) = (uint8_t)(LO8(edx));
    /* 147940: jmp 0x14795e */
    goto L_14795E;
L_147942:
    /* 147942: mov edx, dword ptr [edi + 0x100] */
    edx = U32((edi + 0x100u), 0);
    /* 147948: mov eax, dword ptr [edi + 0x104] */
    eax = U32((edi + 0x104u), 0);
    /* 14794E: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14794F: mov esi, dword ptr [edi + 0xcc] */
    esi = U32((edi + 0xCCu), 0);
    /* 147955: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 147956: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 147957: mov ecx, edi */
    ecx = edi;
    /* 147959: call 0x148a10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_f_u)fn_00148A10)(esi, ecx, F32(esp, 0), F32(esp, 4), U32(esp, 8));
    esp += 12;
L_14795E:
    /* 14795E: mov dl, byte ptr [edi + 0x129] */
    SET_LO8(edx, U8((edi + 0x129u), 0));
    /* 147964: mov eax, dword ptr [edi + 0x114] */
    eax = U32((edi + 0x114u), 0);
    /* 14796A: movss xmm0, dword ptr [edi + 0x108] */
    xm0.u[0] = U32((edi + 0x108u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147972: dec dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_dec(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 147974: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 147976: mov byte ptr [edi + 0x129], dl */
    U8((edi + 0x129u), 0) = (uint8_t)(LO8(edx));
    /* 14797C: je 0x1479b7 */
    if (CC_E(fl)) goto L_1479B7;
    /* 14797E: addss xmm0, dword ptr [0x3ec66c] */
    xm0.f[0] = xm0.f[0] + F32(0x003EC66Cu, 0);
    /* 147986: movss dword ptr [edi + 0x108], xmm0 */
    U32((edi + 0x108u), 0) = xm0.u[0];
    /* 14798E: comiss xmm0, dword ptr [0x3ec664] */
    lf_comiss(&fl, xm0.f[0], F32(0x003EC664u, 0));
    /* 147995: jb 0x147a24 */
    if (CC_B(fl)) goto L_147A24;
    /* 14799B: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 14799E: mov dword ptr [edi + 0x114], eax */
    U32((edi + 0x114u), 0) = (uint32_t)(eax);
    /* 1479A4: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1479A7: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1479A8: mov edx, edi */
    edx = edi;
    /* 1479AA: call 0x148130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00148130)(edx, U32(esp, 0));
    esp += 4;
    /* 1479AF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1479B0: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1479B1: mov esp, ebp */
    esp = ebp;
    /* 1479B3: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1479B4: ret 4 */
    goto Lret;
L_1479B7:
    /* 1479B7: subss xmm0, dword ptr [0x3ec66c] */
    xm0.f[0] = xm0.f[0] - F32(0x003EC66Cu, 0);
    /* 1479BF: movss dword ptr [edi + 0x108], xmm0 */
    U32((edi + 0x108u), 0) = xm0.u[0];
    /* 1479C7: movss xmm1, dword ptr [0x3ec668] */
    xm1.u[0] = U32(0x003EC668u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1479CF: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1479D2: jb 0x147a24 */
    if (CC_B(fl)) goto L_147A24;
    /* 1479D4: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1479D7: mov dword ptr [edi + 0x114], eax */
    U32((edi + 0x114u), 0) = (uint32_t)(eax);
    /* 1479DD: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1479E0: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1479E1: mov edx, edi */
    edx = edi;
    /* 1479E3: call 0x148130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00148130)(edx, U32(esp, 0));
    esp += 4;
    /* 1479E8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1479E9: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1479EA: mov esp, ebp */
    esp = ebp;
    /* 1479EC: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1479ED: ret 4 */
    goto Lret;
L_1479F0:
    /* 1479F0: mov eax, dword ptr [edi + 0xc0] */
    eax = U32((edi + 0xC0u), 0);
    /* 1479F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1479F8: jne 0x147a13 */
    if (CC_NE(fl)) goto L_147A13;
    /* 1479FA: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1479FB: call 0x1481e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001481E0)(U32(esp, 0));
    esp += 4;
    /* 147A00: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 147A03: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 147A04: mov edx, edi */
    edx = edi;
    /* 147A06: call 0x148130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00148130)(edx, U32(esp, 0));
    esp += 4;
    /* 147A0B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 147A0C: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 147A0D: mov esp, ebp */
    esp = ebp;
    /* 147A0F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 147A10: ret 4 */
    goto Lret;
L_147A13:
    /* 147A13: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 147A15: mov edx, dword ptr [edi + 0xe0] */
    edx = U32((edi + 0xE0u), 0);
    /* 147A1B: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 147A1C: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 147A1D: mov eax, edi */
    eax = edi;
    /* 147A1F: call 0x148740 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f)fn_00148740)(eax, F32(esp, 0), F32(esp, 4));
    esp += 8;
L_147A24:
    /* 147A24: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 147A27: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 147A28: mov edx, edi */
    edx = edi;
    /* 147A2A: call 0x148130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00148130)(edx, U32(esp, 0));
    esp += 4;
L_147A2F:
    /* 147A2F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 147A30: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 147A31: mov esp, ebp */
    esp = ebp;
    /* 147A33: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 147A34: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
