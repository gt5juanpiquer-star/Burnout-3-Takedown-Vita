/* 0x0015B880 — elevado automáticamente de 302 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_0003B270(void);
extern void fn_0015B440(void);
extern void fn_0015B660(void);
extern void fn_00162D70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0015B880(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    {   /* DIAG cámara del choque (18-nov): estado del subobjeto del modo 6 (this = ecx) en cada llamada (unas pocas por segundo) */
        extern void boot_log(const char *, ...); static unsigned nd_; if ((nd_++ % 6u) == 0u) { uint32_t t_ = U32(ecx, 0x94), o_ = t_ >= 0x10000u && t_ < 0x4000000u ? U32(t_, 0x40) : 0, m_ = o_ >= 0x10000u && o_ < 0x4000000u ? U32(o_, 0x204) : 0;
            boot_log("CAMCHOQUE this=%X a0=%X dt=%g estado=%u f1E0=%u f1E1=%u ojo=(%.1f %.1f %.1f) obj=%X coche=(%.1f %.1f %.1f) a0pos=(%.1f %.1f %.1f) 10:(%.1f %.1f %.1f) C0:(%.2f %.2f %.2f %.2f) AC=%.2f", ecx, a_s0, (double)xb_u2f(a_s1), U32(ecx, 0xDC), U8(ecx, 0x1E0), U8(ecx, 0x1E1),
                (double)F32(ecx, 0x80), (double)F32(ecx, 0x84), (double)F32(ecx, 0x88), o_, m_ ? (double)F32(m_, 0x30) : 0.0, m_ ? (double)F32(m_, 0x34) : 0.0, m_ ? (double)F32(m_, 0x38) : 0.0,
                a_s0 >= 0x10000u && a_s0 < 0x4000000u ? (double)F32(a_s0, 0x30) : 0.0, a_s0 >= 0x10000u && a_s0 < 0x4000000u ? (double)F32(a_s0, 0x34) : 0.0, a_s0 >= 0x10000u && a_s0 < 0x4000000u ? (double)F32(a_s0, 0x38) : 0.0,
                (double)F32(ecx, 0x10), (double)F32(ecx, 0x14), (double)F32(ecx, 0x18), (double)F32(ecx, 0xC0), (double)F32(ecx, 0xC4), (double)F32(ecx, 0xC8), (double)F32(ecx, 0xCC), (double)F32(ecx, 0xAC)); } }

    XB_COV(3331);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_15B880: ;
    /* 15B880: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B881: mov ebp, esp */
    ebp = esp;
    /* 15B883: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B886: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B889: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B88A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B88B: mov edi, ecx */
    edi = ecx;
    /* 15B88D: mov eax, dword ptr [edi + 0xdc] */
    eax = U32((edi + 0xDCu), 0);
    /* 15B893: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15B895: jne 0x15b8aa */
    if (CC_NE(fl)) goto L_15B8AA;
    /* 15B897: movss xmm5, dword ptr [ebp + 0xc] */
    xm5.u[0] = U32((ebp + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 15B89C: mov eax, edi */
    eax = edi;
    /* 15B89E: call 0x15b660 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_0015B660 */
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0015B660)(eax, xm5.u[0]);      /* (18-nov) dt en XMM5 (15B897) */
    /* 15B8A3: mov byte ptr [edi + 0x1e1], 0 */
    U8((edi + 0x1E1u), 0) = (uint8_t)(0x0u);
L_15B8AA: ;
    /* 15B8AA: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15B8AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B8AE: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 15B8B1: call 0x15b440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0015B440)(eax, P_U32(esp, 0));
    esp += 4;
    /* 15B8B6: mov eax, dword ptr [edi + 0x94] */
    eax = U32((edi + 0x94u), 0);
    /* 15B8BC: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 15B8BF: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 15B8C5: movaps xmm1, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm1, (edx + 0x30u));
    /* 15B8C9: movaps xmm0, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm0, (edi + 0x80u));
    /* 15B8D0: mov ecx, dword ptr [edi + 0xd4] */
    ecx = U32((edi + 0xD4u), 0);
    /* 15B8D6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 15B8D9: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 15B8DC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15B8DF: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15B8E3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15B8E7: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15B8EA: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15B8EE: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15B8F2: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15B8F7: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15B8FB: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15B901: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 15B906: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 15B90A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15B90E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 15B912: mov eax, dword ptr [esi + 0x40] */
    eax = U32((esi + 0x40u), 0);
    /* 15B915: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B916: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B917: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15B918: call 0x162d70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00162D70)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 15B91D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15B920: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15B922: mov byte ptr [edi + 0x1e0], al */
    U8((edi + 0x1E0u), 0) = (uint8_t)(LO8(eax));
    /* 15B928: je 0x15b9a6 */
    if (CC_E(fl)) goto L_15B9A6;
    /* 15B92A: cmp dword ptr [edi + 0xdc], 3 */
    (void)lf_sub(&fl, U32((edi + 0xDCu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 15B931: jne 0x15b9a6 */
    if (CC_NE(fl)) goto L_15B9A6;
    /* 15B933: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 15B937: movaps xmm1, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm1, (edi + 0x80u));
    /* 15B93E: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 15B943: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 15B946: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15B94A: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 15B94F: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 15B954: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15B956: je 0x15b96c */
    if (CC_E(fl)) goto L_15B96C;
    /* 15B958: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 15B95D: movaps xmmword ptr [edi + 0x80], xmm0 */
    lf_store_ps((edi + 0x80u), &xm0);
    /* 15B964: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15B965: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15B966: mov esp, ebp */
    esp = ebp;
    /* 15B968: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15B969: ret 8 */
    goto Lret;
L_15B96C: ;
    /* 15B96C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 15B970: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15B975: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B97D: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 15B982: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 15B988: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 15B98C: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15B990: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15B994: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15B997: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 15B99C: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15B99F: movaps xmmword ptr [edi + 0x80], xmm0 */
    lf_store_ps((edi + 0x80u), &xm0);
L_15B9A6: ;
    /* 15B9A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15B9A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15B9A8: mov esp, ebp */
    esp = ebp;
    /* 15B9AA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15B9AB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
