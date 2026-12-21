extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001AD980 — elevado automáticamente de 198 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_0003A5D0(void);
extern void fn_001B2790(void);
extern void fn_001D80D0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001AD980_elev(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3766);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1AD980: ;
    /* 1AD980: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1AD984: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1AD988: imul eax, eax, 0xa9 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xA9u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AD98E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD98F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD990: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 1AD994: mov ecx, dword ptr [ebp + 0x1c4] */
    ecx = U32((ebp + 0x1C4u), 0);
    /* 1AD99A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD99C: mov al, byte ptr [eax + ecx + 0x180] */
    SET_LO8(eax, U8((eax + ecx + 0x180u), 0));
    /* 1AD9A3: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1AD9A5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD9A7: jl 0x1ada41 */
    if (CC_L(fl)) goto L_1ADA41;
    /* 1AD9AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD9AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD9AF: nop  */
L_1AD9B0: ;
    /* 1AD9B0: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1AD9B4: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1AD9B7: lea edi, [eax + eax*8] */
    edi = (eax + eax * 8);
    /* 1AD9BA: mov eax, dword ptr [ebp + edx*4 + 0xc4] */
    eax = U32((ebp + edx * 4 + 0xC4u), 0);
    /* 1AD9C1: mov ecx, dword ptr [eax + 0x5c] */
    ecx = U32((eax + 0x5Cu), 0);
    /* 1AD9C4: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 1AD9C8: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD9CB: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD9CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD9CF: jne 0x1ad9e3 */
    if (CC_NE(fl)) goto L_1AD9E3;
    /* 1AD9D1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD9D2: push 0x4d6bb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6BB0u;
    /* 1AD9D7: call 0x1b2790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B2790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1AD9DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD9DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD9E1: je 0x1ada31 */
    if (CC_E(fl)) goto L_1ADA31;
L_1AD9E3: ;
    /* 1AD9E3: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1AD9E5: jne 0x1ada14 */
    if (CC_NE(fl)) goto L_1ADA14;
    /* 1AD9E7: mov ecx, dword ptr [ebp + 0x1c4] */
    ecx = U32((ebp + 0x1C4u), 0);
    /* 1AD9ED: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1AD9F1: movsx eax, word ptr [ecx + edx*2 + 0x84] */
    eax = SX16(U16((ecx + edx * 2 + 0x84u), 0));
    /* 1AD9F9: mov ecx, dword ptr [0x739b64] */
    ecx = U32(0x00739B64u, 0);
    /* 1AD9FF: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1ADA02: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1ADA05: lea esi, [edx + eax*8] */
    esi = (edx + eax * 8);
    /* 1ADA08: mov eax, 0x54a210 */
    eax = 0x54A210u;
    /* 1ADA0D: call 0x3a5d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_0003A5D0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1ADA12: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
L_1ADA14: ;
    /* 1ADA14: mov eax, dword ptr [edi + 0x88] */
    eax = U32((edi + 0x88u), 0);
    /* 1ADA1A: mov ecx, dword ptr [edi + 0x84] */
    ecx = U32((edi + 0x84u), 0);
    /* 1ADA20: mov edx, dword ptr [edi + 0x80] */
    edx = U32((edi + 0x80u), 0);
    /* 1ADA26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADA27: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADA28: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ADA29: call 0x1d80d0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "1ADA29"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
    { extern int nativo_pista_on(void); extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t); if (nativo_pista_on() && nativo_pista_malla(0, edi, esi)) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }      /* (17-nov) renderizador propio */
    /* 1ADA2E: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1ADA31: ;
    /* 1ADA31: mov al, byte ptr [edi + 0x8c] */
    SET_LO8(eax, U8((edi + 0x8Cu), 0));
    /* 1ADA37: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADA39: jge 0x1ad9b0 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_1AD9B0; }
    /* 1ADA3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ADA40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1ADA41: ;
    /* 1ADA41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ADA42: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ADA43: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (22-nov) sin comparador útil (solo dibuja: las dos pasadas darían registros de dibujo distintos); verificada con la pasada visual.
 * (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_001AD980_nat(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_001AD980(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x001AD980U)) return fn_001AD980_elev(a_s0, a_s1, a_s2, a_s3); 
    if (!cmp_on_()) return fn_001AD980_nat(a_s0, a_s1, a_s2, a_s3);
    {
        uint32_t re_, rn_;
        re_ = fn_001AD980_elev(a_s0, a_s1, a_s2, a_s3);
        rn_ = fn_001AD980_nat(a_s0, a_s1, a_s2, a_s3); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 1AD980 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1AD980 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
