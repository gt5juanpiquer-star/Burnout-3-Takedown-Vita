extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x000770F0 — elevado automáticamente de 301 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00077080(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000770F0_elev(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1946);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_770F0: ;
    /* 770F0: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 770F6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 770F8: je 0x771c2 */
    if (CC_E(fl)) goto L_771C2;
    /* 770FE: cmp dword ptr [ecx + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((ecx + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 77108: jne 0x7718e */
    if (CC_NE(fl)) goto L_7718E;
    /* 7710E: mov ecx, dword ptr [0x73b658] */
    ecx = U32(0x0073B658u, 0);
    /* 77114: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 77116: jne 0x77133 */
    if (CC_NE(fl)) goto L_77133;
    /* 77118: mov ecx, dword ptr [eax + 0x12c] */
    ecx = U32((eax + 0x12Cu), 0);
    /* 7711E: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 77121: jge 0x77133 */
    if (CC_GE(fl)) goto L_77133;
    /* 77123: lea edx, [eax + 4] */
    edx = (eax + 0x4u);
    /* 77126: mov dword ptr [eax + ecx*4 + 0x108], edx */
    U32((eax + ecx * 4 + 0x108u), 0) = (uint32_t)(edx);
    /* 7712D: inc dword ptr [eax + 0x12c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_77133: ;
    /* 77133: mov ecx, dword ptr [0x4d55e0] */
    ecx = U32(0x004D55E0u, 0);
    /* 77139: mov edx, dword ptr [ecx*4 + 0x463fdc] */
    edx = U32((ecx * 4 + 0x463FDCu), 0);
    /* 77140: mov ecx, dword ptr [edx + 0x14] */
    ecx = U32((edx + 0x14u), 0);
    /* 77143: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 77146: ja 0x7718e */
    if (CC_A(fl)) goto L_7718E;
    /* 77148: jmp dword ptr [ecx*4 + 0x77220] */
    switch (ecx) {
    case 0: goto L_7714F;
    case 1: goto L_7714F;
    case 2: goto L_7718E;
    case 3: goto L_7716C;
    case 4: goto L_77179;
    case 5: goto L_7718E;
    case 6: goto L_77186;
    default: goto Lret;
    }
L_7714F: ;
    /* 7714F: lea edx, [eax + 0x74] */
    edx = (eax + 0x74u);
    /* 77152: call 0x77080 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00077080)(eax, edx);      /* EAXT: fn_00077080 no escribe EAX en x86 (17-nov) */
    /* 77157: lea edx, [eax + 0x14] */
    edx = (eax + 0x14u);
    /* 7715A: call 0x77080 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00077080)(eax, edx);      /* EAXT: fn_00077080 no escribe EAX en x86 (17-nov) */
    /* 7715F: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 77162: call 0x77080 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00077080)(eax, edx);      /* EAXT: fn_00077080 no escribe EAX en x86 (17-nov) */
    /* 77167: lea edx, [eax + 0x5c] */
    edx = (eax + 0x5Cu);
    /* 7716A: jmp 0x77189 */
    goto L_77189;
L_7716C: ;
    /* 7716C: lea edx, [eax + 0x5c] */
    edx = (eax + 0x5Cu);
    /* 7716F: call 0x77080 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00077080)(eax, edx);      /* EAXT: fn_00077080 no escribe EAX en x86 (17-nov) */
    /* 77174: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 77177: jmp 0x77189 */
    goto L_77189;
L_77179: ;
    /* 77179: lea edx, [eax + 0x74] */
    edx = (eax + 0x74u);
    /* 7717C: call 0x77080 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00077080)(eax, edx);      /* EAXT: fn_00077080 no escribe EAX en x86 (17-nov) */
    /* 77181: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
    /* 77184: jmp 0x77189 */
    goto L_77189;
L_77186: ;
    /* 77186: lea edx, [eax + 0x44] */
    edx = (eax + 0x44u);
L_77189: ;
    /* 77189: call 0x77080 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_00077080)(eax, edx);      /* EAXT: fn_00077080 no escribe EAX en x86 (17-nov) */
L_7718E: ;
    /* 7718E: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 77194: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 77196: je 0x771c2 */
    if (CC_E(fl)) goto L_771C2;
    /* 77198: cmp dword ptr [ecx + 0x1b8], 0x4d4fe8 */
    (void)lf_sub(&fl, U32((ecx + 0x1B8u), 0), 0x4D4FE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 771A2: jne 0x771c2 */
    if (CC_NE(fl)) goto L_771C2;
    /* 771A4: mov ecx, dword ptr [eax + 0x12c] */
    ecx = U32((eax + 0x12Cu), 0);
    /* 771AA: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 771AD: jge 0x771c2 */
    if (CC_GE(fl)) goto L_771C2;
    /* 771AF: lea edx, [eax + 0x8c] */
    edx = (eax + 0x8Cu);
    /* 771B5: mov dword ptr [eax + ecx*4 + 0x108], edx */
    U32((eax + ecx * 4 + 0x108u), 0) = (uint32_t)(edx);
    /* 771BC: inc dword ptr [eax + 0x12c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_771C2: ;
    /* 771C2: mov ecx, dword ptr [eax + 0x12c] */
    ecx = U32((eax + 0x12Cu), 0);
    /* 771C8: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 771CB: jge 0x771e0 */
    if (CC_GE(fl)) goto L_771E0;
    /* 771CD: lea edx, [eax + 0x98] */
    edx = (eax + 0x98u);
    /* 771D3: mov dword ptr [eax + ecx*4 + 0x108], edx */
    U32((eax + ecx * 4 + 0x108u), 0) = (uint32_t)(edx);
    /* 771DA: inc dword ptr [eax + 0x12c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_771E0: ;
    /* 771E0: mov ecx, dword ptr [eax + 0x12c] */
    ecx = U32((eax + 0x12Cu), 0);
    /* 771E6: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 771E9: jge 0x771fe */
    if (CC_GE(fl)) goto L_771FE;
    /* 771EB: lea edx, [eax + 0xb0] */
    edx = (eax + 0xB0u);
    /* 771F1: mov dword ptr [eax + ecx*4 + 0x108], edx */
    U32((eax + ecx * 4 + 0x108u), 0) = (uint32_t)(edx);
    /* 771F8: inc dword ptr [eax + 0x12c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_771FE: ;
    /* 771FE: mov ecx, dword ptr [eax + 0x12c] */
    ecx = U32((eax + 0x12Cu), 0);
    /* 77204: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 77207: jge 0x7721c */
    if (CC_GE(fl)) goto L_7721C;
    /* 77209: lea edx, [eax + 0xa4] */
    edx = (eax + 0xA4u);
    /* 7720F: mov dword ptr [eax + ecx*4 + 0x108], edx */
    U32((eax + ecx * 4 + 0x108u), 0) = (uint32_t)(edx);
    /* 77216: inc dword ptr [eax + 0x12c] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x12Cu), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x12Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_7721C: ;
    /* 7721C: ret  */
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
uint32_t fn_000770F0_nat(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_000770F0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x000770F0U)) return fn_000770F0_elev(eax, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5); 
    if (!cmp_on_()) return fn_000770F0_nat(eax, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5);
    {
        uint32_t re_, rn_;
        re_ = fn_000770F0_elev(eax, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5);
        rn_ = fn_000770F0_nat(eax, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 770F0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 770F0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
