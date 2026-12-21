extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001AD3F0 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_000395D0(void);
extern void fn_001B1240(void);
extern void fn_001B2790(void);
extern void fn_001D80D0(void);
extern void fn_0034F150(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001AD3F0_elev(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3762);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1AD3F0: ;
    /* 1AD3F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD3F1: mov ebp, esp */
    ebp = esp;
    /* 1AD3F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD3F6: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD3FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD3FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD3FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD3FF: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1AD403: call 0x1b1240 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B1240)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1AD408: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1AD40C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD40D: push 0x4d6bb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6BB0u;
    /* 1AD412: call 0x1b2790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B2790)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1AD417: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD41A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD41C: je 0x1ad4a9 */
    if (CC_E(fl)) goto L_1AD4A9;
    /* 1AD422: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1AD424: lea ecx, [ebx + 0x40] */
    ecx = (ebx + 0x40u);
    /* 1AD427: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD428: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD42A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD42B: call 0x34f150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034F150)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1AD430: cmp word ptr [ebx + 0x50], si */
    (void)lf_sub(&fl, U16((ebx + 0x50u), 0), LO16(esi), 0xFFFFu, 0x8000u);
    /* 1AD434: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 1AD438: jle 0x1ad4a9 */
    if (CC_LE(fl)) goto L_1AD4A9;
    /* 1AD43A: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 1AD43E: mov edi, edi */
    edi = edi;
L_1AD440: ;
    /* 1AD440: mov edi, dword ptr [ebx + 0x4c] */
    edi = U32((ebx + 0x4Cu), 0);
    /* 1AD443: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1AD447: mov edx, dword ptr [ebx + 0x54] */
    edx = U32((ebx + 0x54u), 0);
    /* 1AD44A: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD44C: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1AD450: movsx eax, word ptr [edx + eax*2] */
    eax = SX16(U16((edx + eax * 2), 0));
    /* 1AD454: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1AD457: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 1AD45A: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 1AD45D: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1AD460: lea esi, [edx + ecx*8] */
    esi = (edx + ecx * 8);
    /* 1AD463: mov eax, 0x54a210 */
    eax = 0x54A210u;
    /* 1AD468: call 0x395d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000395D0)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1AD46D: mov eax, dword ptr [edi + 0x88] */
    eax = U32((edi + 0x88u), 0);
    /* 1AD473: mov ecx, dword ptr [edi + 0x84] */
    ecx = U32((edi + 0x84u), 0);
    /* 1AD479: mov edx, dword ptr [edi + 0x80] */
    edx = U32((edi + 0x80u), 0);
    /* 1AD47F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD480: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD481: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    if (xk_diagp) {   /* SONDA (17-nov, renderizador propio): qué datos usa una malla de pista (solo diag.on, pocas muestras) */
        extern void boot_log(const char *, ...); static unsigned ns_; uint32_t g_ = ebx, m_ = edi, vb_ = g_ + 0x40u, tx_ = U32(0x75DF30u, 0);
        if (ns_ < 12 && U32(0x567534u, 0) == 0x567560u) { ns_++;
            boot_log("SONDA PISTA grupo=%X vb[+0..+C]=%08X %08X %08X %08X nmallas=%d malla=%X prim=%X nidx=%X idx=%X idx0..3=%u %u %u %u",
                g_, U32(vb_, 0), U32(vb_, 4), U32(vb_, 8), U32(vb_, 0xC), (int)(int16_t)U16(g_, 0x50), m_, U32(m_, 0x80), U32(m_, 0x84), U32(m_, 0x88),
                U16(U32(m_, 0x88), 0), U16(U32(m_, 0x88), 2), U16(U32(m_, 0x88), 4), U16(U32(m_, 0x88), 6));
            {   uint32_t d_ = U32(vb_, 4) & 0x0FFFFFFFu;      /* Data del recurso D3D: dirección física */
                boot_log("SONDA PISTA vertice0 @%X: %g %g %g | %08X %08X | %g %g || v1: %g %g %g | %08X %08X | %g %g", d_,
                    F32(d_, 0), F32(d_, 4), F32(d_, 8), U32(d_, 12), U32(d_, 16), F32(d_, 20), F32(d_, 24),
                    F32(d_, 28), F32(d_, 32), F32(d_, 36), U32(d_, 40), U32(d_, 44), F32(d_, 48), F32(d_, 52)); }
            boot_log("SONDA PISTA material=%X tipo=%d f4=%g f8=%g lista=%X sel=%d f20=%g band=%X | tex[75DF30]=%X tex+0..1C: %08X %08X %08X %08X %08X %08X %08X %08X",
                esi, (int)U32(esi, 0), F32(esi, 4), F32(esi, 8), U32(esi, 0xC), (int)(int8_t)U8(esi, 0x10), F32(esi, 0x20), U8(esi, 0x24),
                tx_, U32(tx_, 0), U32(tx_, 4), U32(tx_, 8), U32(tx_, 0xC), U32(tx_, 0x10), U32(tx_, 0x14), U32(tx_, 0x18), U32(tx_, 0x1C));
            if (ns_ == 1) boot_log("SONDA PISTA camara 4D6AF0: %g %g %g %g | %g %g %g %g | %g %g %g %g | %g %g %g %g",
                F32(0x4D6AF0u, 0), F32(0x4D6AF0u, 4), F32(0x4D6AF0u, 8), F32(0x4D6AF0u, 12), F32(0x4D6AF0u, 16), F32(0x4D6AF0u, 20), F32(0x4D6AF0u, 24), F32(0x4D6AF0u, 28),
                F32(0x4D6AF0u, 32), F32(0x4D6AF0u, 36), F32(0x4D6AF0u, 40), F32(0x4D6AF0u, 44), F32(0x4D6AF0u, 48), F32(0x4D6AF0u, 52), F32(0x4D6AF0u, 56), F32(0x4D6AF0u, 60));
        }
    }
    /* 1AD482: call 0x1d80d0 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) { extern const char *volatile xk_3503_q2; extern uint32_t xk_3503_r2[6]; xk_3503_q2 = "1AD482"; xk_3503_r2[0] = eax; xk_3503_r2[1] = ecx; xk_3503_r2[2] = edx; xk_3503_r2[3] = esi; xk_3503_r2[4] = edi; xk_3503_r2[5] = ebx; }   /*DIAG 17-nov*/
    { extern int nativo_pista_on(void); extern int nativo_pista_malla(uint32_t, uint32_t, uint32_t);      /* (17-nov) renderizador propio: la malla la dibuja nv2a_nativo.inc */
      if (nativo_pista_on() && nativo_pista_malla(ebx, edi, esi)) ;  else eax = ((lfs_uint32_t_u_u_u)fn_001D80D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); }
    /* 1AD487: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1AD48B: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1AD48F: movsx ecx, word ptr [ebx + 0x50] */
    ecx = SX16(U16((ebx + 0x50u), 0));
    /* 1AD493: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD496: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD497: add esi, 0x90 */
    esi = lf_add(&fl, esi, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD49D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD49F: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1AD4A3: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 1AD4A7: jl 0x1ad440 */
    if (CC_L(fl)) { XB_PUNTO(); { /*DIAG*/ extern void boot_log(const char *, ...); static unsigned lc_1; if (++lc_1 % 100000u == 0) boot_log("DIAGLOOP fn_001AD3F0 L_1AD440 n=%u", lc_1); } goto L_1AD440; }
L_1AD4A9: ;
    /* 1AD4A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AD4AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AD4AB: mov esp, ebp */
    esp = ebp;
    /* 1AD4AD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AD4AE: ret 4 */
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
uint32_t fn_001AD3F0_nat(uint32_t ebx, uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_001AD3F0(uint32_t ebx, uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x001AD3F0U)) return fn_001AD3F0_elev(ebx, a_s0); 
    if (!cmp_on_()) return fn_001AD3F0_nat(ebx, a_s0);
    {
        uint32_t re_, rn_;
        re_ = fn_001AD3F0_elev(ebx, a_s0);
        rn_ = fn_001AD3F0_nat(ebx, a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 1AD3F0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 1AD3F0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
