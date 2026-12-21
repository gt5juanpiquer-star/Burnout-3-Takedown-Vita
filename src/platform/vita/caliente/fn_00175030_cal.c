extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00175030 — elevado automáticamente de 369 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_00174CF0` seeds missing/stale navigator state by scanning every || `FUN_00174960`; that routine seeds missing state with `FUN_00174CF0`, then */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00175030_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3526);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_175030: ;
    /* 175030: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175031: mov ebp, esp */
    ebp = esp;
    /* 175033: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 175036: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 175039: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 17503C: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 17503F: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 175042: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175043: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 175049: mov word ptr [edx], 0xffff */
    U16((edx), 0) = (uint16_t)(0xFFFFu);
    /* 17504E: mov ebx, dword ptr [0x73a528] */
    ebx = U32(0x0073A528u, 0);
    /* 175054: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 175056: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175057: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175058: je 0x17519a */
    if (CC_E(fl)) goto L_17519A;
    /* 17505E: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 175062: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 175065: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 175068: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 175069: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17506C: jp 0x17508e */
    if (CC_P(fl)) goto L_17508E;
    /* 17506E: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 175073: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 175076: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 175077: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 17507A: jp 0x17508e */
    if (CC_P(fl)) goto L_17508E;
    /* 17507C: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 175081: ucomiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 175084: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 175085: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 175088: jnp 0x17519a */
    if (CC_NP(fl)) goto L_17519A;
L_17508E: ;
    /* 17508E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 175090: movss xmm3, dword ptr [0x3b1aec] */
    xm3.u[0] = U32(0x003B1AECu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 175098: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1750A0: jle 0x17519a */
    if (CC_LE(fl)) goto L_17519A;
    /* 1750A6: movss xmm4, dword ptr [0x3b1af0] */
    xm4.u[0] = U32(0x003B1AF0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1750AE: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 1750B4: mov esi, 0x60ede0 */
    esi = 0x60EDE0u;
    /* 1750B9: lea esp, [esp] */
    esp = (esp);
L_1750C0: ;
    /* 1750C0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1750C2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1750C4: cmp word ptr [eax + 0xc], cx */
    (void)lf_sub(&fl, U16((eax + 0xCu), 0), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1750C8: lea edi, [esi - 4] */
    edi = (esi + 0xFFFFFFFCu);
    /* 1750CB: jbe 0x175186 */
    if (CC_BE(fl)) goto L_175186;
    /* 1750D1: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1750D5: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 1750DB: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1750DF: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
L_1750E3: ;
    /* 1750E3: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1750E5: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1750E7: movzx ebx, word ptr [eax + ecx*4 + 2] */
    ebx = U16((eax + ecx * 4 + 0x2u), 0);
    /* 1750EC: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 1750EF: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1750F2: movaps xmm1, xmmword ptr [ebx + edx] */
    lf_load_ps(&xm1, (ebx + edx));
    /* 1750F6: movzx ebx, word ptr [eax] */
    ebx = U16((eax), 0);
    /* 1750F9: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1750FC: movaps xmm0, xmmword ptr [ebx + edx] */
    lf_load_ps(&xm0, (ebx + edx));
    /* 175100: movzx ebx, word ptr [eax + 4] */
    ebx = U16((eax + 0x4u), 0);
    /* 175104: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 175108: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 17510B: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17510E: movaps xmm1, xmmword ptr [ebx + edx] */
    lf_load_ps(&xm1, (ebx + edx));
    /* 175112: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 175115: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 175118: movaps xmm1, xmmword ptr [eax + edx] */
    lf_load_ps(&xm1, (eax + edx));
    /* 17511C: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 17511F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 175122: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 175125: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 175128: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 17512B: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 17512E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 175131: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 175135: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 175138: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17513C: shufps xmm5, xmm1, 0x39 */
    lf_shufps(&xm5, &xm1, 0x39);
    /* 175140: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 175144: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 175148: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 17514C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 175152: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 175155: jbe 0x175171 */
    if (CC_BE(fl)) goto L_175171;
    /* 175157: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 17515A: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 17515D: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 17515F: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 175162: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 175165: mov byte ptr [edx], 0 */
    U8((edx), 0) = (uint8_t)(0x0u);
    /* 175168: mov edx, dword ptr [0x73a524] */
    edx = U32(0x0073A524u, 0);
    /* 17516E: movaps xmm3, xmm0 */
    xm3 = xm0;
L_175171: ;
    /* 175171: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 175173: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 175177: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 175178: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17517A: jl 0x1750e3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1750E3; }
    /* 175180: mov ebx, dword ptr [0x73a528] */
    ebx = U32(0x0073A528u, 0);
L_175186: ;
    /* 175186: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 17518A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17518B: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17518E: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 175190: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 175194: jl 0x1750c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1750C0; }
L_17519A: ;
    /* 17519A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17519B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17519C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17519D: mov esp, ebp */
    esp = ebp;
    /* 17519F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1751A0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y a_s0[4], a_s1[2], a_s2[1]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00175030_nat(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00175030(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00175030U)) return fn_00175030_elev(a_s0, a_s1, a_s2, a_s3); 
    if (!cmp_on_()) return fn_00175030_nat(a_s0, a_s1, a_s2, a_s3);
    {
        uint8_t a_[7], e_[7]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 4);
        memcpy(a_ + 4, (void *)&U8((uint32_t)(a_s1), 0), 2);
        memcpy(a_ + 6, (void *)&U8((uint32_t)(a_s2), 0), 1);
        uint32_t re_, rn_;
        re_ = fn_00175030_elev(a_s0, a_s1, a_s2, a_s3);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(a_s0), 0), 4); memcpy((void *)&U8((uint32_t)(a_s0), 0), a_ + 0, 4);
        memcpy(e_ + 4, (void *)&U8((uint32_t)(a_s1), 0), 2); memcpy((void *)&U8((uint32_t)(a_s1), 0), a_ + 4, 2);
        memcpy(e_ + 6, (void *)&U8((uint32_t)(a_s2), 0), 1); memcpy((void *)&U8((uint32_t)(a_s2), 0), a_ + 6, 1);
        rn_ = fn_00175030_nat(a_s0, a_s1, a_s2, a_s3); n_++;
        if (0 && memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 175030 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 175030 zona 0 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(a_s1), 0), e_ + 4, 2)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 175030 zona 1 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(a_s2), 0), e_ + 6, 1)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 175030 zona 2 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(a_s0), 0), e_ + 0, 4);
            memcpy((void *)&U8((uint32_t)(a_s1), 0), e_ + 4, 2);
            memcpy((void *)&U8((uint32_t)(a_s2), 0), e_ + 6, 1);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 175030 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
