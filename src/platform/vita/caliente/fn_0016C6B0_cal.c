extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016C6B0 — elevado automáticamente de 21 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0016C6B0_elev(uint32_t eax, uint32_t ecx)
{
    XB_COV(3457);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_16C6B0: ;
    /* 16C6B0: movzx edx, byte ptr [ecx + eax + 0x140] */
    edx = U8((ecx + eax + 0x140u), 0);
    /* 16C6B8: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 16C6BC: mulss xmm0, dword ptr [0x3b1adc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ADCu, 0);
    /* 16C6C4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
float fn_0016C6B0_nat(uint32_t eax, uint32_t ecx);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
float fn_0016C6B0(uint32_t eax, uint32_t ecx)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016C6B0U)) return fn_0016C6B0_elev(eax, ecx); 
    if (!cmp_on_()) return fn_0016C6B0_nat(eax, ecx);
    {
        float re_, rn_;
        re_ = fn_0016C6B0_elev(eax, ecx);
        rn_ = fn_0016C6B0_nat(eax, ecx); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16C6B0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16C6B0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
