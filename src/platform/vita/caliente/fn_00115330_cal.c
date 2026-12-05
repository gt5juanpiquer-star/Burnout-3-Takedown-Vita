/* 0x00115330 — elevado automáticamente de 511 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

void fn_00115330_elev(uint32_t a_s0, uint32_t a_s1, uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_115330: ;
    /* 115330: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115331: mov ebp, esp */
    ebp = esp;
    /* 115333: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 115336: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 115339: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 11533C: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 11533F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115340: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 115343: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115344: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 115347: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 11534D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11534F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 115350: mov edi, dword ptr [edx + 0xc] */
    edi = U32((edx + 0xCu), 0);
    /* 115353: je 0x115437 */
    if (CC_E(fl)) goto L_115437;
    /* 115359: mov eax, ebx */
    eax = ebx;
    /* 11535B: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 115360: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 115362: jne 0x115437 */
    if (CC_NE(fl)) goto L_115437;
    /* 115368: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 11536B: movaps xmm1, xmmword ptr [esi + 0x170] */
    lf_load_ps(&xm1, (esi + 0x170u));
    /* 115372: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 115377: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11537A: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 11537F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115382: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 115386: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 115389: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11538D: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 115391: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 115395: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 115399: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 11539D: movss xmm0, dword ptr [0x3b1ae0] */
    xm0.u[0] = U32(0x003B1AE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1153A5: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 1153AA: jbe 0x115437 */
    if (CC_BE(fl)) goto L_115437;
    /* 1153B0: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1153B4: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 1153B9: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 1153BE: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1153C4: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1153CA: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1153D0: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 1153D4: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1153D8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1153DC: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1153DF: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 1153E4: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1153E7: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1153EB: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1153F0: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 1153F5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1153F7: jne 0x115404 */
    if (CC_NE(fl)) goto L_115404;
    /* 1153F9: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1153FD: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 115402: jmp 0x11541c */
    goto L_11541C;
L_115404: ;
    /* 115404: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11540A: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11540B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 11540F: call 0x11570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011570)(eax, U32(esp, 0));
    esp += 4;
    /* 115414: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 115417: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
L_11541C: ;
    /* 11541C: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115422: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 115426: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 11542A: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 11542F: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 115434: movaps xmmword ptr [ebx], xmm0 */
    lf_store_ps((ebx), &xm0);
L_115437: ;
    /* 115437: mov al, byte ptr [edi + 0x212] */
    SET_LO8(eax, U8((edi + 0x212u), 0));
    /* 11543D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11543F: je 0x115526 */
    if (CC_E(fl)) goto L_115526;
    /* 115445: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 115448: mov eax, esi */
    eax = esi;
    /* 11544A: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 11544F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 115451: jne 0x115526 */
    if (CC_NE(fl)) goto L_115526;
    /* 115457: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 11545A: movaps xmm1, xmmword ptr [edi + 0x170] */
    lf_load_ps(&xm1, (edi + 0x170u));
    /* 115461: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 115466: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 115469: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 11546E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 115471: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 115475: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 115478: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11547C: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 115480: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 115484: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 115488: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11548C: movss xmm0, dword ptr [0x3b1ae0] */
    xm0.u[0] = U32(0x003B1AE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115494: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], F32((esp + 0x1Cu), 0));
    /* 115499: jbe 0x115526 */
    if (CC_BE(fl)) goto L_115526;
    /* 11549F: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1154A3: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 1154A8: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 1154AD: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1154B3: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1154B9: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1154BF: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1154C3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1154C7: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1154CB: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1154CE: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 1154D3: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1154D6: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1154DA: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 1154DF: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 1154E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1154E6: jne 0x1154f3 */
    if (CC_NE(fl)) goto L_1154F3;
    /* 1154E8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1154EC: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 1154F1: jmp 0x11550b */
    goto L_11550B;
L_1154F3: ;
    /* 1154F3: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1154F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1154FA: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1154FE: call 0x11570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011570)(eax, U32(esp, 0));
    esp += 4;
    /* 115503: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 115506: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
L_11550B: ;
    /* 11550B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 115511: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 115515: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 115519: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 11551E: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 115523: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
L_115526: ;
    /* 115526: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 115527: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 115528: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 115529: mov esp, ebp */
    esp = ebp;
    /* 11552B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11552C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00115330_nat(uint32_t c, uint32_t a, uint32_t b);
void fn_00115330(uint32_t c, uint32_t a, uint32_t b) { if (xk_elev_cal(0x00115330U)) { fn_00115330_elev((uint32_t)a, (uint32_t)b, (uint32_t)c); return; } fn_00115330_nat(c, a, b); }
