extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016D630 — elevado automáticamente de 298 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0016D2F0 @0x0016D32F` resets three parallel 256-entry arrays every || | 4 | **AVOIDANCE** | **`FUN_0016C450`** → `FUN_0016D2F0` + `FUN_0016C4B0` | `AI+0x720` dir, `AI+0x734` tt, `AI+0x738` speed, `AI+0x740..0x74C` risks, `AI+0x75C` sta */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016ED80(void);
extern void fn_0016EEA0(void);
extern void fn_0016EFB0(void);
extern void fn_0016FA00(void);
extern void fn_00170440(void);
extern void fn_001705A0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0016D630_elev(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3463);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_16D630: ;
    /* 16D630: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D633: movss xmm1, dword ptr [0x3b1c0c] */
    xm1.u[0] = U32(0x003B1C0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D63B: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D643: movss xmm2, dword ptr [0x3b1bf4] */
    xm2.u[0] = U32(0x003B1BF4u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16D64B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D64C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D64D: mov esi, eax */
    esi = eax;
    /* 16D64F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16D655: movss xmm1, dword ptr [0x3b1c08] */
    xm1.u[0] = U32(0x003B1C08u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D65D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D65E: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 16D663: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16D669: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16D66F: lea eax, [esi + 0x40] */
    eax = (esi + 0x40u);
    /* 16D672: lea ecx, [esi + 0x240] */
    ecx = (esi + 0x240u);
    /* 16D678: mov edx, 0x100 */
    edx = 0x100u;
    /* 16D67D: mov bl, 0xff */
    SET_LO8(ebx, 0xFFu);
    /* 16D67F: nop  */
L_16D680: ;
    /* 16D680: mov byte ptr [eax + 0x100], bl */
    U8((eax + 0x100u), 0) = (uint8_t)(LO8(ebx));
    /* 16D686: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D68C: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16D692: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16D698: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16D69E: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D6A4: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16D6A8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16D6AC: cvttss2si edi, xmm0 */
    edi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 16D6B0: mov word ptr [ecx], di */
    U16((ecx), 0) = (uint16_t)(LO16(edi));
    /* 16D6B3: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D6B6: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
    /* 16D6B9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D6BA: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D6BB: jne 0x16d680 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16D680; }
    /* 16D6BD: mov ebx, esi */
    ebx = esi;
    /* 16D6BF: call 0x1705a0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_001705A0)(ebx);
    /* 16D6C4: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16D6CA: mov ecx, dword ptr [eax + 0x1198] */
    ecx = U32((eax + 0x1198u), 0);
    /* 16D6D0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16D6D3: add eax, 0x10d0 */
    eax = lf_add(&fl, eax, 0x10D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D6D8: comiss xmm0, dword ptr [ecx + 0x1598] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x1598u), 0));
    /* 16D6DF: ja 0x16d702 */
    if (CC_A(fl)) goto L_16D702;
    /* 16D6E1: mov eax, ecx */
    eax = ecx;
    /* 16D6E3: movss xmm0, dword ptr [eax + 0x1598] */
    xm0.u[0] = U32((eax + 0x1598u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D6EB: addss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A48u, 0);
    /* 16D6F3: movss xmm1, dword ptr [eax + 0x10dc] */
    xm1.u[0] = U32((eax + 0x10DCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16D6FB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16D6FE: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 16D700: jbe 0x16d706 */
    if (CC_BE(fl)) goto L_16D706;
L_16D702: ;
    /* 16D702: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, P_U8((esp + 0xFu), 0));
L_16D706: ;
    /* 16D706: mov eax, dword ptr [esi + 0x454] */
    eax = U32((esi + 0x454u), 0);
    /* 16D70C: movss xmm0, dword ptr [eax + 0x1654] */
    xm0.u[0] = U32((eax + 0x1654u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D714: addss xmm0, dword ptr [0x47a620] */
    xm0.f[0] = xm0.f[0] + F32(0x0047A620u, 0);
    /* 16D71C: comiss xmm0, dword ptr [eax + 0x10dc] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x10DCu), 0));
    /* 16D723: ja 0x16d74c */
    if (CC_A(fl)) goto L_16D74C;
    /* 16D725: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16D727: jne 0x16d74c */
    if (CC_NE(fl)) goto L_16D74C;
    /* 16D729: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D72A: call 0x16fa00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016FA00)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 16D72F: mov eax, esi */
    eax = esi;
    /* 16D731: call 0x16ed80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016ED80)(eax);
    /* 16D736: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* 16D73A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16D73C: je 0x16d74c */
    if (CC_E(fl)) goto L_16D74C;
    /* 16D73E: mov eax, esi */
    eax = esi;
    /* 16D740: call 0x16eea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016EEA0)(eax);
    /* 16D745: mov edi, esi */
    edi = esi;
    /* 16D747: call 0x16efb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016EFB0)(edi);
L_16D74C: ;
    /* 16D74C: call 0x170440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00170440)(esi);
    /* 16D751: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16D752: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16D753: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16D754: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D757: ret 4 */
    goto Lret;
Lret:
    xk_cr(26, "0016D630", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y eax+0x40[1024]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0016D630_nat(uint32_t eax, uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0016D630(uint32_t eax, uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016D630U)) return fn_0016D630_elev(eax, a_s0); 
    if (!cmp_on_()) return fn_0016D630_nat(eax, a_s0);
    {
        uint8_t a_[1024], e_[1024]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(eax+0x40), 0), 1024);
        uint32_t re_, rn_;
        re_ = fn_0016D630_elev(eax, a_s0);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(eax+0x40), 0), 1024); memcpy((void *)&U8((uint32_t)(eax+0x40), 0), a_ + 0, 1024);
        rn_ = fn_0016D630_nat(eax, a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16D630 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(eax+0x40), 0), e_ + 0, 1024)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16D630 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(eax+0x40), 0), e_ + 0, 1024);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16D630 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
