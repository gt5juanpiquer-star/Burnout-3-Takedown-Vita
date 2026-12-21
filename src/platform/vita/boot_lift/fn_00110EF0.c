#include "platform/vita/efectos_carrera.h"
/* 0x00110EF0 — elevado automáticamente de 1585 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — re-arms the byte every frame in `FUN_00110AF0` @0x00110E20/E46/E70/EA2, || manager `FUN_00110AF0` drives one update per frame per allocated body through */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include <string.h>
#include <stdio.h> /*DIAG*/
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_000114E0(void);
extern void fn_00011510(void);
extern void fn_0010D590(void);
extern void fn_001120D0(void);
extern void fn_00114670(void);
extern void fn_00114A10(void);
extern void fn_00115260(void);
extern void fn_0012FE40(void);
extern void fn_00243870(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);

static unsigned long long bv_t0, bv_t1; static uint32_t bv_n, bv_p[256][2]; static int bv_pend;
/* (13-dic) una llamada del bucle repartido: método +0x10 del objeto (b3par.c la ejecuta en cualquier núcleo, con la pila del hilo) */
/* (17-dic) ablación riv_fisica: ¿es o el cuerpo físico del coche del jugador? (un puntero dentro del coche, o el coche mismo / un trozo suyo) */
int xb_cuerpo_jugador(uint32_t o)
{
    extern uint32_t xb_coche_jugador; static uint32_t car_, cuerpo_; uint32_t c = xb_coche_jugador, q;
    if (!c) return 1;
    if (c != car_) { car_ = c; cuerpo_ = 0; }
    if (cuerpo_) return o == cuerpo_;
    if (o >= c && o < c + 0x3000u) { cuerpo_ = o; return 1; }
    for (q = 0; q < 0x3000u; q += 4u) if (U32(c, q) == o) { extern void boot_log(const char *, ...); boot_log("RIV_FISICA: cuerpo del jugador %X en coche %X +%X", o, c, q); cuerpo_ = o; return 1; }
    return 0;
}
static void par_m10_110EF0(uint32_t o)
{
    typedef uint32_t (*m10_t)(uint32_t);
    XFNV(m10_t, U32(U32(o, 0) + 0x10u, 0))(o);
}
void fn_00110EF0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3060);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(752), esp;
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
    esp = lf_base + 752 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_110EF0: ;
    /* 110EF0: sub esp, 0x224 */
    esp = lf_sub(&fl, esp, 0x224u, 0xFFFFFFFFu, 0x80000000u);
    /* 110EF6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 110EF7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 110EF8: mov ebp, dword ptr [esp + 0x230] */
    ebp = P_U32((esp + 0x230u), 0);
    /* 110EFF: mov ecx, dword ptr [ebp + 0x1cb70] */
    ecx = U32((ebp + 0x1CB70u), 0);
    /* 110F05: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 110F06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 110F07: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110F09: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 110F0B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110F0D: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 110F11: lea eax, [ebp + 0x70] */
    eax = (ebp + 0x70u);
    /* 110F14: jle 0x110f2e */
    if (CC_LE(fl)) goto L_110F2E;
L_110F16: ;
    /* 110F16: cmp byte ptr [eax], 5 */
    (void)lf_sub(&fl, U8((eax), 0), 0x5u, 0xFFu, 0x80u);
    /* 110F19: je 0x110f20 */
    if (CC_E(fl)) goto L_110F20;
    /* 110F1B: call 0x114670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00114670)(eax);
L_110F20: ;
    /* 110F20: mov ecx, dword ptr [ebp + 0x1cb70] */
    ecx = U32((ebp + 0x1CB70u), 0);
    /* 110F26: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 110F29: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110F2A: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 110F2C: jl 0x110f16 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110F16; }
L_110F2E: ;
    /* NATIVO (29-nov): relleno de las claves de los extremos 110F2E..110F6B (por extremo: objeto ebp+0x70+S16(+4)·0x30, clave = su +0x10 si
     * el byte +6 (inicio) o su +0x20 si no). Después solo se leen registros que se vuelven a cargar (edx/eax/ecx) y edi sigue a 0. */
    { int32_t j_; uint32_t e_ = ebp + 0xE5F0u;
      for (j_ = 0; j_ < S32(ebp + 0x1CB74u, 0); j_++, e_ += 8u) { uint32_t o_ = ebp + 0x70u + (uint32_t)(int32_t)S16(e_, 4) * 0x30u; U32(e_, 0) = U8(e_, 6) ? U32(o_, 0x10) : U32(o_, 0x20); }
      goto L_110F6D; }
    /* 110F2E: mov eax, dword ptr [ebp + 0x1cb74] */
    eax = U32((ebp + 0x1CB74u), 0);
    /* 110F34: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 110F36: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110F38: jle 0x110f6d */
    if (CC_LE(fl)) goto L_110F6D;
    /* 110F3A: lea eax, [ebp + 0xe5f0] */
    eax = (ebp + 0xE5F0u);
L_110F40: ;
    /* 110F40: movsx ecx, word ptr [eax + 4] */
    ecx = SX16(U16((eax + 0x4u), 0));
    /* 110F44: mov bl, byte ptr [eax + 6] */
    SET_LO8(ebx, U8((eax + 0x6u), 0));
    /* 110F47: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 110F4A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 110F4D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 110F4F: lea ecx, [ecx + ebp + 0x70] */
    ecx = (ecx + ebp + 0x70u);
    /* 110F53: je 0x110f5a */
    if (CC_E(fl)) goto L_110F5A;
    /* 110F55: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 110F58: jmp 0x110f5d */
    goto L_110F5D;
L_110F5A: ;
    /* 110F5A: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
L_110F5D: ;
    /* 110F5D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 110F5F: mov ecx, dword ptr [ebp + 0x1cb74] */
    ecx = U32((ebp + 0x1CB74u), 0);
    /* 110F65: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110F66: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 110F69: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 110F6B: jl 0x110f40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110F40; }
L_110F6D: ;
    /* 110F6D: mov edx, dword ptr [ebp + 0x1cb74] */
    edx = U32((ebp + 0x1CB74u), 0);
    /* 110F73: push 0x110ed0 */
    esp -= 4;
    P_U32(esp, 0) = 0x110ED0u;
    /* 110F78: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 110F7A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 110F7B: lea eax, [ebp + 0xe5f0] */
    eax = (ebp + 0xE5F0u);
    /* 110F81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 110F82: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 110F87: mov eax, dword ptr [ebp + 0x1cb74] */
    eax = U32((ebp + 0x1CB74u), 0);
    /* 110F8D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 110F90: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110F92: mov dword ptr [ebp + 0xe9c90], edi */
    U32((ebp + 0xE9C90u), 0) = (uint32_t)(edi);
    /* 110F98: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 110F9C: jle 0x11117d */
    if (CC_LE(fl)) goto L_11117D;
    /* NATIVO (15-nov): barrido de la fase ancha 110FA2..111177 escrito a mano (era ~1,4 ms por paso elevado). Mismas lecturas, comparaciones (comiss/jbe) y escrituras
     * que el original; la lista de activos vive en un local de C (nadie más la lee). barrido_elevado.on vuelve al código elevado. */
    { extern int xk_barrido_elevado(void); extern unsigned long long sceKernelGetProcessTimeWide(void);
      if (xk_barrido_elevado() == 2) bv_t0 = sceKernelGetProcessTimeWide();
      if (xk_barrido_elevado() != 1) {
        typedef uint8_t (*nf8_)(uint32_t, uint32_t); typedef int32_t (*nfi_)(int32_t, int32_t);
        int16_t act_[2048]; int32_t cnt_ = 0, i_, k_; uint32_t e_ = ebp + 0xE5F4u;
        xb_pila_sp = esp - 16;
        for (i_ = 0; i_ < S32(ebp + 0x1CB74u, 0); i_++, e_ += 8) {
            if (U8(e_, 2)) {
                for (k_ = 0; k_ < cnt_; k_++) {
                    int32_t a_ = S16(e_, 0), b_ = act_[k_]; uint32_t A_ = ebp + (uint32_t)a_ * 0x30u, B_ = ebp + (uint32_t)b_ * 0x30u, c_; int32_t r_;
                    if (!(F32(A_, 0x98) > F32(B_, 0x88))) continue;
                    if (!(F32(B_, 0x98) > F32(A_, 0x88))) continue;
                    if (!((nf8_)fn_00114A10)(A_ + 0x70u, B_ + 0x70u)) continue;
                    if (!(F32(A_, 0x94) > F32(B_, 0x84))) continue;
                    if (!(F32(B_, 0x94) > F32(A_, 0x84))) continue;
                    if (S32(ebp + 0xE9C90u, 0) >= 0x100) continue;
                    r_ = ((nfi_)fn_00011510)(a_, b_); c_ = U32(ebp + 0xE9C90u, 0);
                    U32(ebp + c_ * 0x30u + 0xE6CB8u, 0) = ebp + (uint32_t)r_ * 0x30u + 0x70u;
                    r_ = ((nfi_)fn_000114E0)(a_, b_); c_ = U32(ebp + 0xE9C90u, 0);
                    U32(ebp + c_ * 0x30u + 0xE6CB4u, 0) = ebp + (uint32_t)r_ * 0x30u + 0x70u;
                    U32(ebp + 0xE9C90u, 0) = U32(ebp + 0xE9C90u, 0) + 1u;
                }
                if (cnt_ < 2048) act_[cnt_] = S16(e_, 0);
                cnt_++;
            } else {
                int16_t v_ = S16(e_, 0);
                for (k_ = 0; k_ < cnt_; k_++) if (act_[k_] == v_) break;
                if (k_ < cnt_ - 1) memmove(&act_[k_], &act_[k_ + 1], (size_t)(cnt_ - 1 - k_) * 2u);
                cnt_--;
            }
        }
        if (xk_barrido_elevado() != 2) goto L_11117D;
        /* barrido_verifica.on: guarda el resultado nativo, repite con el código elevado y compara en L_11117D (más los tiempos de cada uno) */
        { extern unsigned long long sceKernelGetProcessTimeWide(void); uint32_t n_ = U32(ebp + 0xE9C90u, 0), j_;
          bv_n = n_; for (j_ = 0; j_ < n_ && j_ < 256; j_++) { bv_p[j_][0] = U32(ebp + j_ * 0x30u + 0xE6CB4u, 0); bv_p[j_][1] = U32(ebp + j_ * 0x30u + 0xE6CB8u, 0); }
          U32(ebp + 0xE9C90u, 0) = 0; bv_t1 = sceKernelGetProcessTimeWide(); bv_pend = 1; }
      }
    }
    /* 110FA2: lea ecx, [ebp + 0xe5f4] */
    ecx = (ebp + 0xE5F4u);
    /* 110FA8: mov dword ptr [esp + 0x20], 0xffffffff */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 110FB0: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
L_110FB4: ;
    /* 110FB4: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 110FB8: mov al, byte ptr [edx + 2] */
    SET_LO8(eax, U8((edx + 0x2u), 0));
    /* 110FBB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 110FBD: je 0x111119 */
    if (CC_E(fl)) goto L_111119;
    /* 110FC3: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 110FC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110FC9: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 110FD1: jle 0x1110fd */
    if (CC_LE(fl)) goto L_1110FD;
    /* 110FD7: jmp 0x110fe0 */
    goto L_110FE0;
L_110FE0: ;
    /* 110FE0: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 110FE4: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 110FE7: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 110FEB: mov cx, word ptr [esp + ecx*2 + 0x34] */
    SET_LO16(ecx, U16((esp + ecx * 2 + 0x34u), 0));
    /* 110FF0: movsx ebx, ax */
    ebx = SX16(LO16(eax));
    /* 110FF3: movsx eax, cx */
    eax = SX16(LO16(ecx));
    /* 110FF6: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 110FFA: lea edx, [ebx + ebx*2] */
    edx = (ebx + ebx * 2);
    /* 110FFD: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 111000: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111003: movss xmm0, dword ptr [edx + ebp + 0x98] */
    xm0.u[0] = U32((edx + ebp + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11100C: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 11100E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111011: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 111013: comiss xmm0, dword ptr [eax + 0x88] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x88u), 0));
    /* 11101A: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 11101E: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 111022: jbe 0x1110e8 */
    if (CC_BE(fl)) goto L_1110E8;
    /* 111028: mov ecx, eax */
    ecx = eax;
    /* 11102A: movss xmm0, dword ptr [ecx + 0x98] */
    xm0.u[0] = U32((ecx + 0x98u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111032: comiss xmm0, dword ptr [edx + 0x88] */
    lf_comiss(&fl, xm0.f[0], F32((edx + 0x88u), 0));
    /* 111039: jbe 0x1110e8 */
    if (CC_BE(fl)) goto L_1110E8;
    /* 11103F: mov esi, eax */
    esi = eax;
    /* 111041: mov edi, edx */
    edi = edx;
    /* 111043: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 111046: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 111049: call 0x114a10 */
    xb_pila_sp = esp - 16;
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); extern unsigned long long sceKernelGetProcessTimeWide(void); static unsigned h_[16][16][2]; static unsigned long long u_; unsigned ta_ = 0, tb_ = 0; int on_ = xk_colcnt(); if (on_) { ta_ = U8(edi, 0) & 15u; tb_ = U8(esi, 0) & 15u; }
    eax = ((lfs_uint32_t_u_u)fn_00114A10)(edi, esi);
    if (on_ && !(eax & 0xFF) && ((ta_ == 0 && tb_ == 5) || (ta_ == 5 && tb_ == 0))) { static unsigned kr_; if (kr_++ < 12) { uint32_t cA_ = U32(edi, 0xC), cB_ = U32(esi, 0xC); boot_log("RECHAZO0-5 tA=%u tB=%u cuerpoA=%X cuerpoB=%X celdaA=%d celdaB=%d 20E_A=%X 20E_B=%X 1353_A=%02X 1353_B=%02X", ta_, tb_, cA_, cB_, (int)(int8_t)U8(cA_, 0x216), (int)(int8_t)U8(cB_, 0x216), (unsigned)U8(cA_, 0x20E), (unsigned)U8(cB_, 0x20E), (unsigned)U8(cA_, 0x1353), (unsigned)U8(cB_, 0x1353)); } }
    if (on_) { unsigned long long a_ = sceKernelGetProcessTimeWide(); h_[ta_][tb_][(eax & 0xFF) ? 1 : 0]++; if (a_ - u_ > 4000000ull) { char b_[800]; int o_ = 0, i_, j_; u_ = a_; for (i_ = 0; i_ < 16; i_++) for (j_ = 0; j_ < 16; j_++) if ((h_[i_][j_][0] + h_[i_][j_][1]) && o_ < 740) o_ += snprintf(b_ + o_, 40, " %u-%u:rechaza=%u,acepta=%u", i_, j_, h_[i_][j_][0], h_[i_][j_][1]); boot_log("FILTRO114A10%s", b_); } } }
    /* 11104E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 111050: je 0x1110e8 */
    if (CC_E(fl)) goto L_1110E8;
    /* 111056: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 11105A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 11105E: movss xmm0, dword ptr [eax + 0x94] */
    xm0.u[0] = U32((eax + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111066: comiss xmm0, dword ptr [ecx + 0x84] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x84u), 0));
    /* 11106D: jbe 0x1110e8 */
    if (CC_BE(fl)) goto L_1110E8;
    /* 11106F: movss xmm0, dword ptr [ecx + 0x94] */
    xm0.u[0] = U32((ecx + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111077: comiss xmm0, dword ptr [eax + 0x84] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x84u), 0));
    /* 11107E: jbe 0x1110e8 */
    if (CC_BE(fl)) goto L_1110E8;
    /* 111080: cmp dword ptr [ebp + 0xe9c90], 0x100 */
    (void)lf_sub(&fl, U32((ebp + 0xE9C90u), 0), 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 11108A: jge 0x1110e8 */
    if (CC_GE(fl)) goto L_1110E8;
    /* 11108C: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 111090: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111091: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111092: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 111097: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 11109A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11109D: lea ecx, [eax + ebp + 0x70] */
    ecx = (eax + ebp + 0x70u);
    /* 1110A1: mov eax, dword ptr [ebp + 0xe9c90] */
    eax = U32((ebp + 0xE9C90u), 0);
    /* 1110A7: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1110AA: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1110AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1110AE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1110AF: mov dword ptr [edx + ebp + 0xe6cb8], ecx */
    U32((edx + ebp + 0xE6CB8u), 0) = (uint32_t)(ecx);
    /* 1110B6: call 0x114e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000114E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1110BB: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1110BE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1110C1: lea ecx, [eax + ebp + 0x70] */
    ecx = (eax + ebp + 0x70u);
    /* 1110C5: mov eax, dword ptr [ebp + 0xe9c90] */
    eax = U32((ebp + 0xE9C90u), 0);
    /* 1110CB: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1110CE: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1110D1: mov dword ptr [edx + ebp + 0xe6cb4], ecx */
    U32((edx + ebp + 0xE6CB4u), 0) = (uint32_t)(ecx);
    /* 1110D8: mov eax, dword ptr [ebp + 0xe9c90] */
    eax = U32((ebp + 0xE9C90u), 0);
    /* 1110DE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1110E1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1110E2: mov dword ptr [ebp + 0xe9c90], eax */
    U32((ebp + 0xE9C90u), 0) = (uint32_t)(eax);
L_1110E8: ;
    /* 1110E8: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1110EC: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1110F0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1110F1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1110F3: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1110F7: jl 0x110fe0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110FE0; }
L_1110FD: ;
    /* 1110FD: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 111101: mov cx, word ptr [eax] */
    SET_LO16(ecx, U16((eax), 0));
    /* 111104: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 111108: mov word ptr [esp + eax*2 + 0x34], cx */
    U16((esp + eax * 2 + 0x34u), 0) = (uint16_t)(LO16(ecx));
    /* 11110D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11110E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 111112: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 111116: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111117: jmp 0x111157 */
    goto L_111157;
L_111119: ;
    /* 111119: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 11111D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11111F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111121: jle 0x111132 */
    if (CC_LE(fl)) goto L_111132;
    /* 111123: mov dx, word ptr [edx] */
    SET_LO16(edx, U16((edx), 0));
L_111126: ;
    /* 111126: cmp word ptr [esp + eax*2 + 0x34], dx */
    (void)lf_sub(&fl, U16((esp + eax * 2 + 0x34u), 0), LO16(edx), 0xFFFFu, 0x8000u);
    /* 11112B: je 0x111132 */
    if (CC_E(fl)) goto L_111132;
    /* 11112D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11112E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111130: jl 0x111126 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111126; }
L_111132: ;
    /* 111132: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 111136: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111138: jge 0x11114d */
    if (CC_GE(fl)) goto L_11114D;
    /* 11113A: mov ecx, edx */
    ecx = edx;
    /* 11113C: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11113E: lea edi, [esp + eax*2 + 0x34] */
    edi = (esp + eax * 2 + 0x34u);
    /* 111142: lea esi, [esp + eax*2 + 0x36] */
    esi = (esp + eax * 2 + 0x36u);
    /* 111146: rep movsw word ptr es:[edi], word ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; }
    /* 111149: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
L_11114D: ;
    /* 11114D: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 111151: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111152: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 111156: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_111157: ;
    /* 111157: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 11115B: mov ecx, dword ptr [ebp + 0x1cb74] */
    ecx = U32((ebp + 0x1CB74u), 0);
    /* 111161: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 111165: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 111169: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11116A: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11116D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11116F: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 111173: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 111177: jl 0x110fb4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110FB4; }
L_11117D: ;
    if (bv_pend) { extern unsigned long long sceKernelGetProcessTimeWide(void); extern void boot_log(const char *, ...); unsigned long long t_ = sceKernelGetProcessTimeWide(); uint32_t n_ = U32(ebp + 0xE9C90u, 0), j_; static unsigned long long sn_, se_; static unsigned nc_, nd_, np_;
        bv_pend = 0; sn_ += bv_t1 - bv_t0; se_ += t_ - bv_t1; np_ += n_;
        if (n_ != bv_n) nd_++; else for (j_ = 0; j_ < n_ && j_ < 256; j_++) if (bv_p[j_][0] != U32(ebp + j_ * 0x30u + 0xE6CB4u, 0) || bv_p[j_][1] != U32(ebp + j_ * 0x30u + 0xE6CB8u, 0)) { nd_++; break; }
        if ((++nc_ % 500) == 0) { boot_log("BARRIDO verifica: %u pasos, nativo=%llu us/paso elevado=%llu us/paso, pares/paso=%u, extremos=%d, DIFERENTES=%u", nc_, sn_ / 500, se_ / 500, np_ / 500, S32(ebp + 0x1CB74u, 0), nd_); sn_ = se_ = 0; np_ = 0; } }
    /* MULTINÚCLEO (13-dic): bucle 11117D..1111DD (método +0x10 de cada objeto de la física: coches y tráfico, 123100 ≈ 470 us cada uno)
     * repartido entre núcleos (b3par.c; plan_multinucleo.md §5-6). Comprobado (diagnóstico por objeto, par_dg_*) que cada llamada solo toca lo de su objeto.
     * Mismo orden de efectos que el original: 1) qué objetos se llaman (las condiciones no dependen de las llamadas), 2) las llamadas,
     * 3) el byte +0x211 a 0 de cada objeto de los tipos 0,1,2,4,6,7 (lo escribe el bucle tras su llamada y ninguna llamada lo lee de otro). */
    {   extern void par_ejecutar(void (*)(uint32_t), const uint32_t *, int);
        uint32_t lista_[64], e_ = ebp + 0x70u; int nl_ = 0, k_, n_ = S32(ebp + 0x1CB70u, 0);
        int traff_ = xb_int(INT_TRAF_FISICA), ncoch_ = S32(ebp - 0x3C910u + 0x12B79Cu, 0);
        int rivf_ = xb_int(INT_RIV_FISICA) ? 0 : S32(ebp - 0x3C910u + 0x12B79Cu, 0); extern uint32_t xb_coche_jugador;      /* (17-dic) ablación: los primeros objetos son los coches */
        for (k_ = 0; k_ < n_; k_++, e_ += 0x30u) {
            uint8_t t_ = U8(e_, 0); uint32_t o_;
            if (!(t_ == 0 || t_ == 1 || t_ == 2 || t_ == 4 || t_ == 6 || t_ == 7)) continue;
            o_ = U32(e_, 0xCu); ecx = o_; SET_LO8(edx, U8(o_, 0x20Eu));
            if (U8(o_, 0x20Eu) != 0 && t_ != 7) continue;
            if (U8(e_, 1) != 0) continue;
            if (k_ < rivf_ && !xb_cuerpo_jugador(o_)) continue;
            if (!traff_ && k_ >= ncoch_) continue;      /* (17-dic) ablación traf_fisica: los cuerpos tras los coches de la carrera (tráfico y sueltos) */
            edx = U32(o_, 0);
            if (nl_ < 64) lista_[nl_++] = o_; else { xb_pila_sp = esp - 16; XFNV(lfv1, U32(edx + 0x10u, 0))(o_); }
        }
        xb_pila_sp = esp - 16;
        if (nl_ > 0) {      /* el último en el hilo del juego, después: deja la tabla 0x5A3E50 y el contexto 0x5A6680 como el bucle original */
            par_ejecutar(par_m10_110EF0, lista_, nl_ - 1);
            xb_pila_sp = esp - 16; par_m10_110EF0(lista_[nl_ - 1]);
        }
        {   extern uint32_t par_tabla_5A3E50[];      /* tabla de contactos de un trabajador en +0x200 (la pone 123100): la original, como en serie */
            for (k_ = 0; k_ < nl_ - 1; k_++) { uint32_t t2_ = U32(lista_[k_], 0x200u); if (t2_ == par_tabla_5A3E50[1] || t2_ == par_tabla_5A3E50[2] || t2_ == par_tabla_5A3E50[3]) U32(lista_[k_], 0x200u) = 0x5A3E50u; } }
        for (k_ = 0, e_ = ebp + 0x70u; k_ < n_; k_++, e_ += 0x30u) {
            uint8_t t_ = U8(e_, 0);
            if (t_ == 0 || t_ == 1 || t_ == 2 || t_ == 4 || t_ == 6 || t_ == 7) U8(U32(e_, 0xCu), 0x211u) = 0;
        }
        edi = (uint32_t)(n_ > 0 ? n_ : 0); esi = ebp + 0x70u + edi * 0x30u;
    }
L_1111DF: ;
    /* 1111DF: mov eax, dword ptr [ebp + 0xe9c90] */
    eax = U32((ebp + 0xE9C90u), 0);
    /* 1111E5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1111E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1111E9: jle 0x111207 */
    if (CC_LE(fl)) goto L_111207;
    /* 1111EB: lea edi, [ebp + 0xe6c90] */
    edi = (ebp + 0xE6C90u);
L_1111F1: ;
    /* 1111F1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1111F2: mov eax, edi */
    eax = edi;
    /* 1111F4: call 0x1120d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001120D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 1111F9: mov eax, dword ptr [ebp + 0xe9c90] */
    eax = U32((ebp + 0xE9C90u), 0);
    /* 1111FF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111200: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 111203: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111205: jl 0x1111f1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1111F1; }
L_111207: ;
    /* 111207: mov ecx, dword ptr [ebp + 0xe6c80] */
    ecx = U32((ebp + 0xE6C80u), 0);
    /* 11120D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11120F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111211: jle 0x111234 */
    if (CC_LE(fl)) goto L_111234;
    /* 111213: lea ecx, [ebp + 0x1ded3] */
    ecx = (ebp + 0x1DED3u);
    /* 111219: lea esp, [esp] */
    esp = (esp);
L_111220: ;
    /* 111220: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 111223: mov edx, dword ptr [ebp + 0xe6c80] */
    edx = U32((ebp + 0xE6C80u), 0);
    /* 111229: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11122A: add ecx, 0x4ad0 */
    ecx = lf_add(&fl, ecx, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 111230: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111232: jl 0x111220 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111220; }
L_111234: ;
    /* 111234: mov ecx, dword ptr [ebp + 0xe6c84] */
    ecx = U32((ebp + 0xE6C84u), 0);
    /* 11123A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11123C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11123E: jle 0x11125a */
    if (CC_LE(fl)) goto L_11125A;
    /* 111240: lea ecx, [ebp + 0x27473] */
    ecx = (ebp + 0x27473u);
L_111246: ;
    /* 111246: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 111249: mov edx, dword ptr [ebp + 0xe6c84] */
    edx = U32((ebp + 0xE6C84u), 0);
    /* 11124F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111250: add ecx, 0x1580 */
    ecx = lf_add(&fl, ecx, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 111256: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111258: jl 0x111246 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111246; }
L_11125A: ;
    /* 11125A: mov ecx, dword ptr [ebp + 0xe6c88] */
    ecx = U32((ebp + 0xE6C88u), 0);
    /* 111260: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111262: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111264: jle 0x111284 */
    if (CC_LE(fl)) goto L_111284;
    /* 111266: lea ecx, [ebp + 0x2dff3] */
    ecx = (ebp + 0x2DFF3u);
    /* 11126C: lea esp, [esp] */
    esp = (esp);
L_111270: ;
    /* 111270: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 111273: mov edx, dword ptr [ebp + 0xe6c88] */
    edx = U32((ebp + 0xE6C88u), 0);
    /* 111279: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11127A: add ecx, 0x1560 */
    ecx = lf_add(&fl, ecx, 0x1560u, 0xFFFFFFFFu, 0x80000000u);
    /* 111280: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 111282: jl 0x111270 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111270; }
L_111284: ;
    /* 111284: mov ecx, dword ptr [ebp + 0xe6c8c] */
    ecx = U32((ebp + 0xE6C8Cu), 0);
    /* 11128A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11128C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11128E: jle 0x1112b7 */
    if (CC_LE(fl)) goto L_1112B7;
    /* 111290: lea ecx, [ebp + 0xe6b80] */
    ecx = (ebp + 0xE6B80u);
    /* 111296: jmp 0x1112a0 */
    goto L_1112A0;
L_1112A0: ;
    /* 1112A0: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1112A2: mov byte ptr [edx + 0x1353], 0 */
    U8((edx + 0x1353u), 0) = (uint8_t)(0x0u);
    /* 1112A9: mov edx, dword ptr [ebp + 0xe6c8c] */
    edx = U32((ebp + 0xE6C8Cu), 0);
    /* 1112AF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1112B0: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1112B3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1112B5: jl 0x1112a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1112A0; }
L_1112B7: ;
    /* 1112B7: mov esi, ebp */
    esi = ebp;
    /* 1112B9: call 0x115260 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00115260)(esi);
    /* 1112BE: mov ebx, dword ptr [esp + 0x23c] */
    ebx = P_U32((esp + 0x23Cu), 0);
    /* 1112C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1112C6: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 1112CB: call 0x10d590 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0010D590)(P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 1112D0: mov eax, dword ptr [ebp + 0xe6c80] */
    eax = U32((ebp + 0xE6C80u), 0);
    /* 1112D6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1112D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1112DA: jle 0x1112fa */
    if (CC_LE(fl)) goto L_1112FA;
    /* 1112DC: lea esi, [ebp + 0x1cb80] */
    esi = (ebp + 0x1CB80u);
L_1112E2: ;
    /* 1112E2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1112E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1112E5: mov ecx, esi */
    ecx = esi;
    /* 1112E7: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
/*DIAG*/ { uint32_t _p=U32((eax), 0); if(_p<0x1000) fprintf(stderr,"DIAG110EF0 linea 713 p=%X ecx=%X\n",_p,ecx); }
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1112E9: mov eax, dword ptr [ebp + 0xe6c80] */
    eax = U32((ebp + 0xE6C80u), 0);
    /* 1112EF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1112F0: add esi, 0x4ad0 */
    esi = lf_add(&fl, esi, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1112F6: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1112F8: jl 0x1112e2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1112E2; }
L_1112FA: ;
    /* 1112FA: mov eax, dword ptr [ebp + 0xe6c84] */
    eax = U32((ebp + 0xE6C84u), 0);
    /* 111300: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111302: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111304: jle 0x111328 */
    if (CC_LE(fl)) goto L_111328;
    /* 111306: lea esi, [ebp + 0x26120] */
    esi = (ebp + 0x26120u);
    /* 11130C: lea esp, [esp] */
    esp = (esp);
L_111310: ;
    /* 111310: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 111312: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111313: mov ecx, esi */
    ecx = esi;
    /* 111315: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
/*DIAG*/ { uint32_t _p=U32((edx), 0); if(_p<0x1000) fprintf(stderr,"DIAG110EF0 linea 749 p=%X ecx=%X\n",_p,ecx); }
    eax = XFNV(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 111317: mov eax, dword ptr [ebp + 0xe6c84] */
    eax = U32((ebp + 0xE6C84u), 0);
    /* 11131D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11131E: add esi, 0x1580 */
    esi = lf_add(&fl, esi, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 111324: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111326: jl 0x111310 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111310; }
L_111328: ;
    /* 111328: mov eax, dword ptr [ebp + 0xe6c88] */
    eax = U32((ebp + 0xE6C88u), 0);
    /* 11132E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111330: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111332: jle 0x111358 */
    if (CC_LE(fl)) goto L_111358;
    /* 111334: lea esi, [ebp + 0x2cca0] */
    esi = (ebp + 0x2CCA0u);
    /* 11133A: lea ebx, [ebx] */
    ebx = (ebx);
L_111340: ;
    /* 111340: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 111342: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111343: mov ecx, esi */
    ecx = esi;
    /* 111345: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
/*DIAG*/ { uint32_t _p=U32((eax), 0); if(_p<0x1000) fprintf(stderr,"DIAG110EF0 linea 785 p=%X ecx=%X\n",_p,ecx); }
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 111347: mov eax, dword ptr [ebp + 0xe6c88] */
    eax = U32((ebp + 0xE6C88u), 0);
    /* 11134D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11134E: add esi, 0x1560 */
    esi = lf_add(&fl, esi, 0x1560u, 0xFFFFFFFFu, 0x80000000u);
    /* 111354: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111356: jl 0x111340 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111340; }
L_111358: ;
    /* 111358: mov eax, dword ptr [ebp + 0xe6c8c] */
    eax = U32((ebp + 0xE6C8Cu), 0);
    /* 11135E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 111360: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111362: jle 0x111385 */
    if (CC_LE(fl)) goto L_111385;
    /* 111364: lea edi, [ebp + 0xe6b80] */
    edi = (ebp + 0xE6B80u);
    /* 11136A: lea ebx, [ebx] */
    ebx = (ebx);
L_111370: ;
    /* 111370: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 111372: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 111374: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 111375: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
/*DIAG*/ { uint32_t _p=U32((edx), 0); if(_p<0x1000) fprintf(stderr,"DIAG110EF0 linea 821 p=%X ecx=%X\n",_p,ecx); }
    eax = XFNV(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 111377: mov eax, dword ptr [ebp + 0xe6c8c] */
    eax = U32((ebp + 0xE6C8Cu), 0);
    /* 11137D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11137E: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111381: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111383: jl 0x111370 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111370; }
L_111385: ;
    /* 111385: lea eax, [ebp + 0xc4380] */
    eax = (ebp + 0xC4380u);
    /* 11138B: mov esi, 1 */
    esi = 0x1u;
    /* 111390: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111392: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 111396: mov dword ptr [esp + 0x14], 0x20 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x20u);
    /* 11139E: mov edi, edi */
    edi = edi;
L_1113A0: ;
    /* 1113A0: mov eax, dword ptr [ebp + 0xe9ca0] */
    eax = U32((ebp + 0xE9CA0u), 0);
    /* 1113A6: mov ecx, dword ptr [ebp + 0xe9ca4] */
    ecx = U32((ebp + 0xE9CA4u), 0);
    /* 1113AC: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1113AE: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1113B0: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1113B2: je 0x1113bd */
    if (CC_E(fl)) goto L_1113BD;
    /* 1113B4: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1113B8: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1113BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1113BB: call dword ptr [edx] */
    xb_pila_sp = esp - 16;
/*DIAG*/ { uint32_t _p=U32((edx), 0); if(_p<0x1000) fprintf(stderr,"DIAG110EF0 linea 869 p=%X ecx=%X\n",_p,ecx); }
    eax = XFNV(lfn2, U32((edx), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_1113BD: ;
    /* 1113BD: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1113C1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1113C5: shld edi, esi, 1 */
    { uint32_t lf_d = edi, lf_s = esi, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edi = lf_d; }
    /* 1113C9: add ecx, 0x780 */
    ecx = lf_add(&fl, ecx, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 1113CF: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1113D1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1113D2: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1113D6: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1113DA: jne 0x1113a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1113A0; }
    /* 1113DC: mov esi, 1 */
    esi = 0x1u;
    /* 1113E1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1113E3: lea ebx, [ebp + 0xd3380] */
    ebx = (ebp + 0xD3380u);
    /* 1113E9: mov dword ptr [esp + 0x14], 0x40 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x40u);
L_1113F1: ;
    /* 1113F1: mov eax, dword ptr [ebp + 0xe9c98] */
    eax = U32((ebp + 0xE9C98u), 0);
    /* 1113F7: mov ecx, dword ptr [ebp + 0xe9c9c] */
    ecx = U32((ebp + 0xE9C9Cu), 0);
    /* 1113FD: and eax, esi */
    eax = lf_logic(&fl, eax & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1113FF: and ecx, edi */
    ecx = lf_logic(&fl, ecx & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111401: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 111403: je 0x111413 */
    if (CC_E(fl)) goto L_111413;
    /* 111405: mov ecx, dword ptr [esp + 0x23c] */
    ecx = P_U32((esp + 0x23Cu), 0);
    /* 11140C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 11140E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11140F: mov ecx, ebx */
    ecx = ebx;
    /* 111411: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
/*DIAG*/ { uint32_t _p=U32((eax), 0); if(_p<0x1000) fprintf(stderr,"DIAG110EF0 linea 923 p=%X ecx=%X\n",_p,ecx); }
    eax = XFNV(lfn2, U32((eax), 0))(ecx, P_U32(esp, 0));
    esp += 4;
L_111413: ;
    /* 111413: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 111417: shld edi, esi, 1 */
    { uint32_t lf_d = edi, lf_s = esi, lf_n = 0x1u; if (lf_n) { fl.cf = (lf_d >> (32 - lf_n)) & 1; lf_d = (lf_d << lf_n) | (lf_s >> (32 - lf_n)); (void)lf_logic(&fl, lf_d, 0xFFFFFFFFu, 0x80000000u); } edi = lf_d; }
    /* 11141B: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 11141D: add ebx, 0x4e0 */
    ebx = lf_add(&fl, ebx, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 111423: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111424: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 111428: jne 0x1113f1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1113F1; }
    /* 11142A: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 11142F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 111431: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111433: jle 0x111514 */
    if (CC_LE(fl)) goto L_111514;
    /* 111439: add ebp, 0x7c */
    ebp = lf_add(&fl, ebp, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 11143C: lea esp, [esp] */
    esp = (esp);
L_111440: ;
    /* 111440: mov esi, dword ptr [ebp] */
    esi = U32((ebp), 0);
    /* 111443: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 111449: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11144B: je 0x1114f6 */
    if (CC_E(fl)) goto L_1114F6;
    /* 111451: cmp dword ptr [esi + 0x198], 1 */
    (void)lf_sub(&fl, U32((esi + 0x198u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 111458: jne 0x1114f6 */
    if (CC_NE(fl)) goto L_1114F6;
    /* 11145E: mov al, byte ptr [esi + 0x210] */
    SET_LO8(eax, U8((esi + 0x210u), 0));
    /* 111464: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 111466: je 0x1114f6 */
    if (CC_E(fl)) goto L_1114F6;
    /* 11146C: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 111472: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 111478: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 11147B: movss xmm0, dword ptr [esi + 0x194] */
    xm0.u[0] = U32((esi + 0x194u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111483: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 111489: ja 0x1114a0 */
    if (CC_A(fl)) goto L_1114A0;
    /* 11148B: jmp dword ptr [eax*4 + 0x111524] */
    switch (eax) {
    case 0: goto L_111492;
    case 1: goto L_1114A0;
    case 2: goto L_111499;
    case 3: goto L_1114A0;
    default: goto Lret;
    }
L_111492: ;
    /* 111492: mov edx, 2 */
    edx = 0x2u;
    /* 111497: jmp 0x1114a2 */
    goto L_1114A2;
L_111499: ;
    /* 111499: mov edx, 1 */
    edx = 0x1u;
    /* 11149E: jmp 0x1114a2 */
    goto L_1114A2;
L_1114A0: ;
    /* 1114A0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
L_1114A2: ;
    /* 1114A2: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1114A6: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 1114AC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1114AE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114AF: lea ebx, [esi + 0x170] */
    ebx = (esi + 0x170u);
    /* 1114B5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114B6: lea ebx, [esi + 0x160] */
    ebx = (esi + 0x160u);
    /* 1114BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114BD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1114BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114C0: mov edx, dword ptr [ecx + 0x1974] */
    edx = U32((ecx + 0x1974u), 0);
    /* 1114C6: mov ecx, dword ptr [ecx + 0x1970] */
    ecx = U32((ecx + 0x1970u), 0);
    /* 1114CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114CD: mov edx, dword ptr [esi + 0xcc0] */
    edx = U32((esi + 0xCC0u), 0);
    /* 1114D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114D5: lea ecx, [eax + 0x300] */
    ecx = (eax + 0x300u);
    /* 1114DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1114DD: mov ecx, 0xc */
    ecx = 0xCu;
    /* 1114E2: call 0x12fe40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_f_u)fn_0012FE40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_F32(esp, 36), P_U32(esp, 40));
    esp += 44;   /* ret 44 del llamado: stdcall limpia sus argumentos */
    /* 1114E7: mov edx, dword ptr [esi + 0xcc4] */
    edx = U32((esi + 0xCC4u), 0);
    /* 1114ED: mov byte ptr [edx + 0x344], 1 */
    U8((edx + 0x344u), 0) = (uint8_t)(0x1u);
    /* 1114F4: jmp 0x111503 */
    goto L_111503;
L_1114F6: ;
    /* 1114F6: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 1114FC: mov byte ptr [eax + 0x344], 0 */
    U8((eax + 0x344u), 0) = (uint8_t)(0x0u);
L_111503: ;
    /* 111503: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 111508: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111509: add ebp, 0x30 */
    ebp = lf_add(&fl, ebp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11150C: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11150E: jl 0x111440 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111440; }
L_111514: ;
    /* 111514: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111515: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111516: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 111517: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 111518: add esp, 0x224 */
    esp = lf_add(&fl, esp, 0x224u, 0xFFFFFFFFu, 0x80000000u);
    /* 11151E: ret 8 */
    goto Lret;
Lret:
    xk_cr(5, "00110EF0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return;
}
