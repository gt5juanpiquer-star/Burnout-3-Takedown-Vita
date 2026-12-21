extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001AD8B0 — elevado automáticamente de 195 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_000395D0(void);
extern void fn_001B2790(void);
extern void fn_001D80D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001AD8B0_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3765);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
L_1AD8B0: ;
    /* 1AD8B0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1AD8B4: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1AD8B8: imul eax, eax, 0xa9 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xA9u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AD8BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD8BF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD8C0: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1AD8C4: mov ecx, dword ptr [ebp + 0x1c4] */
    ecx = U32((ebp + 0x1C4u), 0);
    /* 1AD8CA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD8CC: mov al, byte ptr [eax + ecx + 0x12d] */
    SET_LO8(eax, U8((eax + ecx + 0x12Du), 0));
    /* 1AD8D3: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1AD8D5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD8D7: jl 0x1ad96e */
    if (CC_L(fl)) goto L_1AD96E;
    /* 1AD8DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD8DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD8DF: nop  */
L_1AD8E0: ;
    /* 1AD8E0: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1AD8E4: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1AD8E7: lea edi, [eax + eax*8] */
    edi = (eax + eax * 8);
    /* 1AD8EA: mov eax, dword ptr [ebp + edx*4 + 0x7c] */
    eax = U32((ebp + edx * 4 + 0x7Cu), 0);
    /* 1AD8EE: mov ecx, dword ptr [eax + 0x5c] */
    ecx = U32((eax + 0x5Cu), 0);
    /* 1AD8F1: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 1AD8F5: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD8F8: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD8FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD8FC: jne 0x1ad910 */
    if (CC_NE(fl)) goto L_1AD910;
    /* 1AD8FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD8FF: push 0x4d6bb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6BB0u;
    /* 1AD904: call 0x1b2790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B2790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1AD909: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD90C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD90E: je 0x1ad95e */
    if (CC_E(fl)) goto L_1AD95E;
L_1AD910: ;
    /* 1AD910: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1AD912: jne 0x1ad941 */
    if (CC_NE(fl)) goto L_1AD941;
    /* 1AD914: mov ecx, dword ptr [ebp + 0x1c4] */
    ecx = U32((ebp + 0x1C4u), 0);
    /* 1AD91A: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1AD91E: movsx eax, word ptr [ecx + edx*2 + 0x84] */
    eax = SX16(U16((ecx + edx * 2 + 0x84u), 0));
    /* 1AD926: mov ecx, dword ptr [0x739b64] */
    ecx = U32(0x00739B64u, 0);
    /* 1AD92C: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1AD92F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1AD932: lea esi, [edx + eax*8] */
    esi = (edx + eax * 8);
    /* 1AD935: mov eax, 0x54a210 */
    eax = 0x54A210u;
    /* 1AD93A: call 0x395d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000395D0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1AD93F: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_1AD941: ;
    /* 1AD941: mov eax, dword ptr [edi + 0x88] */
    eax = U32((edi + 0x88u), 0);
    /* 1AD947: mov ecx, dword ptr [edi + 0x84] */
    ecx = U32((edi + 0x84u), 0);
    /* 1AD94D: mov edx, dword ptr [edi + 0x80] */
    edx = U32((edi + 0x80u), 0);
    /* 1AD953: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD954: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD955: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD956: call 0x1d80d0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "1AD956"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
    { extern int nativo_pista_on(void); extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t); if (nativo_pista_on() && nativo_pista_malla(0, edi, esi)) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }      /* (17-nov) renderizador propio */
    /* 1AD95B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1AD95E: ;
    /* 1AD95E: mov al, byte ptr [edi + 0x8c] */
    SET_LO8(eax, U8((edi + 0x8Cu), 0));
    /* 1AD964: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD966: jge 0x1ad8e0 */
    if (CC_GE(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_1; if (++lc_1 % 100000u == 0) boot_log("DIAGLOOP fn_001AD8B0 L_1AD8E0 n=%u", lc_1); } goto L_1AD8E0; }
    /* 1AD96C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AD96D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1AD96E: ;
    /* 1AD96E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AD96F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AD970: ret 0x10 */
    goto Lret;
Lret:
    xk_cr(7, "001AD8B0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y 0x739B64[4]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_001AD8B0_nat(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_001AD8B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x001AD8B0U)) return fn_001AD8B0_elev(a_s0, a_s1, a_s2, a_s3); 
    if (!cmp_on_()) return fn_001AD8B0_nat(a_s0, a_s1, a_s2, a_s3);
    {
        uint8_t a_[4], e_[4]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(0x739B64), 0), 4);
        uint32_t re_, rn_;
        re_ = fn_001AD8B0_elev(a_s0, a_s1, a_s2, a_s3);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(0x739B64), 0), 4); memcpy((void *)&U8((uint32_t)(0x739B64), 0), a_ + 0, 4);
        rn_ = fn_001AD8B0_nat(a_s0, a_s1, a_s2, a_s3); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 1AD8B0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(0x739B64), 0), e_ + 0, 4)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 1AD8B0 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(0x739B64), 0), e_ + 0, 4);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1AD8B0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
