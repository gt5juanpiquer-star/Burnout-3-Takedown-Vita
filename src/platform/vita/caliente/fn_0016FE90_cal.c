extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016FE90 — elevado automáticamente de 384 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0016FB50` (the arbitrator's "risk at this world position" query) is the || r_here = FUN_0016FB50(car position) # risk at our own strip */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000114E0(void);
extern void fn_00011510(void);
extern void fn_00011640(void);
extern void fn_00170010(void);
extern void fn_00174630(void);
extern void fn_00174BC0(void);
extern void fn_001756D0(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0016FE90_elev(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3472);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_16FE90: ;
    /* 16FE90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FE91: mov ebp, esp */
    ebp = esp;
    /* 16FE93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FE96: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FE99: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 16FE9C: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 16FE9F: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 16FEA2: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 16FEA5: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* 16FEA9: movss dword ptr [ecx], xmm4 */
    U32((ecx), 0) = xm4.u[0];
    /* 16FEAD: movss dword ptr [edx], xmm4 */
    U32((edx), 0) = xm4.u[0];
    /* 16FEB1: movss xmm0, dword ptr [esi + 0x444] */
    xm0.u[0] = U32((esi + 0x444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16FEB9: ucomiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 16FEBC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 16FEBD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 16FEC0: jnp 0x16fef0 */
    if (CC_NP(fl)) goto L_16FEF0;
    /* 16FEC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FEC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FEC4: mov eax, edi */
    eax = edi;
    /* 16FEC6: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16FECB: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16FED1: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 16FED7: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 16FEDB: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16FEDD: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16FEE1: movss xmm1, dword ptr [0x3845a8] */
    xm1.u[0] = U32(0x003845A8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16FEE9: comiss xmm1, dword ptr [esp + 4] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x4u), 0));
    /* 16FEEE: jb 0x16fef8 */
    if (CC_B(fl)) goto L_16FEF8;
L_16FEF0: ;
    /* 16FEF0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16FEF2: mov esp, ebp */
    esp = ebp;
    /* 16FEF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16FEF5: ret 0x10 */
    goto Lret;
L_16FEF8: ;
    /* 16FEF8: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16FEFE: cmp di, word ptr [eax + 0x18c8] */
    (void)lf_sub(&fl, LO16(edi), U16((eax + 0x18C8u), 0), 0xFFFFu, 0x8000u);
    /* 16FF05: jne 0x16ff0f */
    if (CC_NE(fl)) goto L_16FF0F;
    /* 16FF07: cmp ebx, dword ptr [eax + 0x18c4] */
    (void)lf_sub(&fl, ebx, U32((eax + 0x18C4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16FF0D: je 0x16ff2b */
    if (CC_E(fl)) goto L_16FF2B;
L_16FF0F: ;
    /* 16FF0F: mov ecx, dword ptr [esi + 0x454] */
    ecx = U32((esi + 0x454u), 0);
    /* 16FF15: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16FF17: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 16FF1E: mov ecx, dword ptr [ecx + 0x18c4] */
    ecx = U32((ecx + 0x18C4u), 0);
    /* 16FF24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FF25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FF26: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_16FF2B: ;
    /* 16FF2B: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 16FF2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FF30: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 16FF32: mov eax, edi */
    eax = edi;
    /* 16FF34: mov ecx, ebx */
    ecx = ebx;
    /* 16FF36: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16FF3C: call 0x1756d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001756D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16FF41: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 16FF45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FF46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FF47: mov ecx, ebx */
    ecx = ebx;
    /* 16FF49: call 0x174bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174BC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16FF4E: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 16FF52: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 16FF58: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 16FF5D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16FF60: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 16FF65: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 16FF68: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16FF6B: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
    /* 16FF70: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16FF73: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16FF76: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16FF7A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16FF7E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16FF81: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16FF85: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16FF89: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 16FF8D: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16FF91: movss xmm0, dword ptr [esi + 0x444] */
    xm0.u[0] = U32((esi + 0x444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16FF99: subss xmm0, dword ptr [esi + 0x44c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x44Cu), 0);
    /* 16FFA1: divss xmm0, dword ptr [esi + 0x444] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x444u), 0);
    /* 16FFA9: movss xmm1, dword ptr [esp + 8] */
    xm1.u[0] = P_U32((esp + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16FFAF: divss xmm1, dword ptr [esp + 0xc] */
    xm1.f[0] = xm1.f[0] / P_F32((esp + 0xCu), 0);
    /* 16FFB5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16FFB9: mulss xmm1, dword ptr [esp + 4] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x4u), 0);
    /* 16FFBF: mulss xmm1, dword ptr [0x5a9a9c] */
    xm1.f[0] = xm1.f[0] * F32(0x005A9A9Cu, 0);
    /* 16FFC7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16FFCA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 16FFCE: subss xmm0, dword ptr [0x3b1f30] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1F30u, 0);
    /* 16FFD6: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 16FFDA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 16FFDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FFDD: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 16FFE2: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 16FFE7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FFE8: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 16FFED: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 16FFF0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16FFF3: mov edx, eax */
    edx = eax;
    /* 16FFF5: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 16FFF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FFF9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 16FFFC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FFFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16FFFE: mov ecx, esi */
    ecx = esi;
    /* 170000: call 0x170010 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00170010)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 170005: movsx eax, byte ptr [edx + esi + 0x40] */
    eax = SX8(U8((edx + esi + 0x40u), 0));
    /* 17000A: mov esp, ebp */
    esp = ebp;
    /* 17000C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17000D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y a_s1[4], a_s2[4], a_s3[4]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0016FE90_nat(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0016FE90(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016FE90U)) return fn_0016FE90_elev(ebx, esi, edi, a_s0, a_s1, a_s2, a_s3); 
    if (!cmp_on_()) return fn_0016FE90_nat(ebx, esi, edi, a_s0, a_s1, a_s2, a_s3);
    {
        uint8_t a_[12], e_[12]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(a_s1), 0), 4);
        memcpy(a_ + 4, (void *)&U8((uint32_t)(a_s2), 0), 4);
        memcpy(a_ + 8, (void *)&U8((uint32_t)(a_s3), 0), 4);
        uint32_t re_, rn_;
        re_ = fn_0016FE90_elev(ebx, esi, edi, a_s0, a_s1, a_s2, a_s3);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(a_s1), 0), 4); memcpy((void *)&U8((uint32_t)(a_s1), 0), a_ + 0, 4);
        memcpy(e_ + 4, (void *)&U8((uint32_t)(a_s2), 0), 4); memcpy((void *)&U8((uint32_t)(a_s2), 0), a_ + 4, 4);
        memcpy(e_ + 8, (void *)&U8((uint32_t)(a_s3), 0), 4); memcpy((void *)&U8((uint32_t)(a_s3), 0), a_ + 8, 4);
        rn_ = fn_0016FE90_nat(ebx, esi, edi, a_s0, a_s1, a_s2, a_s3); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16FE90 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(a_s1), 0), e_ + 0, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16FE90 zona 0 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(a_s2), 0), e_ + 4, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16FE90 zona 1 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(a_s3), 0), e_ + 8, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16FE90 zona 2 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(a_s1), 0), e_ + 0, 4);
            memcpy((void *)&U8((uint32_t)(a_s2), 0), e_ + 4, 4);
            memcpy((void *)&U8((uint32_t)(a_s3), 0), e_ + 8, 4);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16FE90 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
