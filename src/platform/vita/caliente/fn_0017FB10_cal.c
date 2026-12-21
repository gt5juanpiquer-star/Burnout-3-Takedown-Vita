extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0017FB10 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0003B4C0(void);
extern void fn_0003C4B0(void);
extern void fn_0003C5A0(void);
extern void fn_0003C9A0(void);
extern void fn_00045080(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0017FB10_elev(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3607);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_17FB10: ;
    /* 17FB10: mov al, byte ptr [0x4d6594] */
    SET_LO8(eax, U8(0x004D6594u, 0));
    /* 17FB15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FB17: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB18: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 17FB1C: je 0x17fb73 */
    if (CC_E(fl)) goto L_17FB73;
    /* 17FB1E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB1F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB20: call 0x3c4b0 */
    xb_pila_sp = esp - 16;
    {  xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_v)fn_0003C4B0)();
    {  ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 17FB25: lea edi, [esi + 0x30] */
    edi = (esi + 0x30u);
    /* 17FB28: mov ebx, 4 */
    ebx = 0x4u;
    /* 17FB2D: lea ecx, [ecx] */
    ecx = (ecx);
L_17FB30: ;
    /* 17FB30: mov eax, dword ptr [esi + 0x64578] */
    eax = U32((esi + 0x64578u), 0);
    /* 17FB36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB37: call 0x3c5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0003C5A0)(edi, P_U32(esp, 0));
    /* 17FB3C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FB3F: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 17FB42: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17FB43: jne 0x17fb30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17FB30; }
    /* 17FB45: call 0x3c9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0003C9A0)();
    /* 17FB4A: lea ecx, [esi + 0x3a370] */
    ecx = (esi + 0x3A370u);
    /* 17FB50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17FB51: call 0x3b4c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B4C0)(P_U32(esp, 0));
    esp += 4;
    /* 17FB56: imul ebp, ebp, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17FB5C: mov al, byte ptr [ebp + 0x73be7a] */
    SET_LO8(eax, U8((ebp + 0x73BE7Au), 0));
    /* 17FB62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17FB64: je 0x17fb71 */
    if (CC_E(fl)) goto L_17FB71;
    /* 17FB66: lea ebx, [esi + 0x5b9b0] */
    ebx = (esi + 0x5B9B0u);
    /* 17FB6C: call 0x45080 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00045080)(ebx);
L_17FB71: ;
    /* 17FB71: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17FB72: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_17FB73: ;
    /* 17FB73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17FB74: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0017FB10_nat(uint32_t esi, uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0017FB10(uint32_t esi, uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0017FB10U)) return fn_0017FB10_elev(esi, a_s0); 
    return fn_0017FB10_nat(esi, a_s0);      /* (18-dic) dibujo: sin comparador (dibujaría dos veces) */
    if (!cmp_on_()) return fn_0017FB10_nat(esi, a_s0);
    {
        uint32_t re_, rn_;
        re_ = fn_0017FB10_elev(esi, a_s0);
        rn_ = fn_0017FB10_nat(esi, a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 17FB10 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 17FB10 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
