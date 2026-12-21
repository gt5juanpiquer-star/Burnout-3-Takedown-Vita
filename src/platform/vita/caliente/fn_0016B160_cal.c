extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016B160 — elevado automáticamente de 118 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — -> FUN_0016ADF0 / FUN_0016AE20 commit AI+0x770, AI+0x784 || ### 9.1 `FUN_0016AE20` — direction and time-to-target */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_0002C1D0(void);
extern void fn_00178BE0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);

uint32_t fn_0016B160_elev(uint32_t esi)
{
    XB_COV(3454);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_16B160: ;
    /* 16B160: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 16B166: mov byte ptr [esi + 0x788], al */
    U8((esi + 0x788u), 0) = (uint8_t)(LO8(eax));
    /* 16B16C: mov al, byte ptr [esi + 0x190] */
    SET_LO8(eax, U8((esi + 0x190u), 0));
    /* 16B172: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16B174: mov byte ptr [esi + 0x789], 1 */
    U8((esi + 0x789u), 0) = (uint8_t)(0x1u);
    /* 16B17B: lea ecx, [esi + 0x770] */
    ecx = (esi + 0x770u);
    /* 16B181: je 0x16b1c5 */
    if (CC_E(fl)) goto L_16B1C5;
    /* 16B183: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 16B186: movaps xmm0, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm0, (edx + 0x40u));
    /* 16B18A: movaps xmm1, xmmword ptr [esi + 0x180] */
    lf_load_ps(&xm1, (esi + 0x180u));
    /* 16B191: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16B194: mov eax, ecx */
    eax = ecx;
    /* 16B196: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 16B199: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 16B19E: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 16B1A1: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 16B1A7: movss xmm1, dword ptr [ecx + 0xbc] */
    xm1.u[0] = U32((ecx + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16B1AF: comiss xmm1, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A4Cu, 0));
    /* 16B1B6: jbe 0x16b1cd */
    if (CC_BE(fl)) goto L_16B1CD;
    /* 16B1B8: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    if (xk_diagp) {   /* DIAG (17-nov): origen del NaN de la IA en +0x784 (distancia/velocidad): se registran las entradas cuando sale NaN */
        float r_ = xm0.f[0]; if (r_ != r_) { extern void boot_log(const char *, ...); static unsigned nn_; uint32_t c_ = U32(esi, 4), f_ = U32(c_, 0x2440u);
            if (nn_++ < 25) boot_log("NAN784 %s ia=%X coche=%X pos=(%g,%g,%g) objetivo180=(%g,%g,%g) tiene190=%u vel=%g | ruta110=(%g,%g,%g) 120=(%g,%g,%g) 130=(%g,%g,%g) 140=(%g,%g,%g) 151=%u 154=%X",
                "objetivo", esi, c_, F32(c_, 0x40), F32(c_, 0x44), F32(c_, 0x48), F32(esi, 0x180), F32(esi, 0x184), F32(esi, 0x188), U8(esi, 0x190), F32(f_, 0xBC),
                F32(esi, 0x120), F32(esi, 0x124), F32(esi, 0x128), F32(esi, 0x130), F32(esi, 0x134), F32(esi, 0x138), F32(esi, 0x140), F32(esi, 0x144), F32(esi, 0x148), F32(esi, 0x150), F32(esi, 0x154), F32(esi, 0x158), U8(esi, 0x161), U32(esi, 0x164)); }
    }
    /* 16B1BC: movss dword ptr [esi + 0x784], xmm0 */
    U32((esi + 0x784u), 0) = xm0.u[0];
    /* 16B1C4: ret  */
    goto Lret;
L_16B1C5: ;
    /* 16B1C5: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 16B1C8: call 0x178be0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00178BE0)(eax, ecx);
L_16B1CD: ;
    if (xk_diagp) {   /* DIAG (17-nov): origen del NaN de la IA en +0x784 (distancia/velocidad): se registran las entradas cuando sale NaN */
        float r_ = xm0.f[0]; if (r_ != r_) { extern void boot_log(const char *, ...); static unsigned nn_; uint32_t c_ = U32(esi, 4), f_ = U32(c_, 0x2440u);
            if (nn_++ < 25) boot_log("NAN784 %s ia=%X coche=%X pos=(%g,%g,%g) objetivo180=(%g,%g,%g) tiene190=%u vel=%g | ruta110=(%g,%g,%g) 120=(%g,%g,%g) 130=(%g,%g,%g) 140=(%g,%g,%g) 151=%u 154=%X",
                "ruta178BE0", esi, c_, F32(c_, 0x40), F32(c_, 0x44), F32(c_, 0x48), F32(esi, 0x180), F32(esi, 0x184), F32(esi, 0x188), U8(esi, 0x190), F32(f_, 0xBC),
                F32(esi, 0x120), F32(esi, 0x124), F32(esi, 0x128), F32(esi, 0x130), F32(esi, 0x134), F32(esi, 0x138), F32(esi, 0x140), F32(esi, 0x144), F32(esi, 0x148), F32(esi, 0x150), F32(esi, 0x154), F32(esi, 0x158), U8(esi, 0x161), U32(esi, 0x164)); }
    }
    /* 16B1CD: movss dword ptr [esi + 0x784], xmm0 */
    U32((esi + 0x784u), 0) = xm0.u[0];
    /* 16B1D5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y esi+0x770[16], esi+0x784[8]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0016B160_nat(uint32_t esi);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0016B160(uint32_t esi)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016B160U)) return fn_0016B160_elev(esi); 
    if (!cmp_on_()) return fn_0016B160_nat(esi);
    {
        uint8_t a_[24], e_[24]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(esi+0x770), 0), 16);
        memcpy(a_ + 16, (void *)&U8((uint32_t)(esi+0x784), 0), 8);
        uint32_t re_, rn_;
        re_ = fn_0016B160_elev(esi);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(esi+0x770), 0), 16); memcpy((void *)&U8((uint32_t)(esi+0x770), 0), a_ + 0, 16);
        memcpy(e_ + 16, (void *)&U8((uint32_t)(esi+0x784), 0), 8); memcpy((void *)&U8((uint32_t)(esi+0x784), 0), a_ + 16, 8);
        rn_ = fn_0016B160_nat(esi); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16B160 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(esi+0x770), 0), e_ + 0, 16)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16B160 zona 0 distinta"); }
        if (memcmp((void *)&U8((uint32_t)(esi+0x784), 0), e_ + 16, 8)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16B160 zona 1 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(esi+0x770), 0), e_ + 0, 16);
            memcpy((void *)&U8((uint32_t)(esi+0x784), 0), e_ + 16, 8);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16B160 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
