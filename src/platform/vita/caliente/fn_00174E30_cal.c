extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00174E30 — elevado automáticamente de 229 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `from > to`); `D` is `FUN_00174AF0` (@`0x00176204`), the projection inside || `FUN_00174AF0` approach projection and no-go outputs remain. `FUN_00178310` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00174830(void);
extern void fn_00174A80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

float fn_00174E30_elev(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3524);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_174E30: ;
    /* 174E30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174E31: mov ebp, esp */
    ebp = esp;
    /* 174E33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 174E36: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 174E39: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174E3A: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 174E3D: test bx, bx */
    (void)lf_logic(&fl, LO16(ebx) & LO16(ebx), 0xFFFFu, 0x8000u);
    /* 174E40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174E41: mov esi, eax */
    esi = eax;
    /* 174E43: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 174E46: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 174E49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174E4A: movzx eax, bx */
    eax = LO16(ebx);
    /* 174E4D: jbe 0x174e5f */
    if (CC_BE(fl)) goto L_174E5F;
    /* 174E4F: movss xmm0, dword ptr [edx + eax*8] */
    xm0.u[0] = U32((edx + eax * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174E54: subss xmm0, dword ptr [edx + eax*8 - 8] */
    xm0.f[0] = xm0.f[0] - F32((edx + eax * 8 + 0xFFFFFFF8u), 0);
    /* 174E5A: lea ecx, [edx + eax*8] */
    ecx = (edx + eax * 8);
    /* 174E5D: jmp 0x174e64 */
    goto L_174E64;
L_174E5F: ;
    /* 174E5F: movss xmm0, dword ptr [edx + eax*8] */
    xm0.u[0] = U32((edx + eax * 8), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_174E64: ;
    /* 174E64: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 174E67: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 174E69: movzx eax, word ptr [edx + eax*4] */
    eax = U16((edx + eax * 4), 0);
    /* 174E6D: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 174E73: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 174E76: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174E79: movaps xmm1, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm1, (eax + ecx));
    /* 174E7D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 174E83: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 174E86: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 174E89: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 174E8D: mov eax, ebx */
    eax = ebx;
    /* 174E8F: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 174E94: call 0x174830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174830)(eax, esi, edi);
    /* 174E99: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 174E9B: jne 0x174ea8 */
    if (CC_NE(fl)) goto L_174EA8;
    /* 174E9D: mov eax, edi */
    eax = edi;
    /* 174E9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174EA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174EA1: mov eax, ebx */
    eax = ebx;
    /* 174EA3: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_174EA8: ;
    /* 174EA8: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 174EAC: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 174EB1: movaps xmm1, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm1, (esp + 0x20u));
    /* 174EB6: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* 174EBB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 174EBE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 174EC1: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 174EC5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 174EC9: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 174ECC: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 174ED0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 174ED4: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 174ED8: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 174EDC: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174EE2: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 174EE8: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174EEE: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 174EF4: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174EFA: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 174F00: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 174F06: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 174F0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174F0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 174F0E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174F0F: mov esp, ebp */
    esp = ebp;
    /* 174F11: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174F12: ret 8 */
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
float fn_00174E30_nat(uint32_t eax, uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
float fn_00174E30(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00174E30U)) return fn_00174E30_elev(eax, a_s0, a_s1); 
    if (!cmp_on_()) return fn_00174E30_nat(eax, a_s0, a_s1);
    {
        float re_, rn_;
        re_ = fn_00174E30_elev(eax, a_s0, a_s1);
        rn_ = fn_00174E30_nat(eax, a_s0, a_s1); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 174E30 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 174E30 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
