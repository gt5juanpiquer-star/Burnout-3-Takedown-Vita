extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0017A7C0 — elevado automáticamente de 1339 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ## 4. The level — `FUN_0017A480`'s tail [C] || * **Drain/stop** (`FUN_0017A480` head, EAX=racecar, ECX=record): while */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00179B30(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0017A7C0_elev(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3576);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 256 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_17A7C0: ;
    /* 17A7C0: movss xmm0, dword ptr [eax + 0x10dc] */
    xm0.u[0] = U32((eax + 0x10DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17A7C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A7C9: mov bl, byte ptr [ecx + 0x52] */
    SET_LO8(ebx, U8((ecx + 0x52u), 0));
    /* 17A7CC: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 17A7CE: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 17A7D0: mov bl, byte ptr [ecx + 0x50] */
    SET_LO8(ebx, U8((ecx + 0x50u), 0));
    /* 17A7D3: je 0x17a84d */
    if (CC_E(fl)) goto L_17A84D;
    /* 17A7D5: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 17A7D7: jne 0x17a7fb */
    if (CC_NE(fl)) goto L_17A7FB;
    /* 17A7D9: cmp byte ptr [ecx + 0x51], dl */
    (void)lf_sub(&fl, U8((ecx + 0x51u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 17A7DC: jne 0x17a7fb */
    if (CC_NE(fl)) goto L_17A7FB;
    /* 17A7DE: movss xmm1, dword ptr [ecx + 0x40] */
    xm1.u[0] = U32((ecx + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A7E3: mulss xmm1, dword ptr [0x60edcc] */
    xm1.f[0] = xm1.f[0] * F32(0x0060EDCCu, 0);
    /* 17A7EB: movss xmm2, dword ptr [ecx + 0x38] */
    xm2.u[0] = U32((ecx + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17A7F0: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 17A7F4: movss dword ptr [ecx + 0x38], xmm2 */
    U32((ecx + 0x38u), 0) = xm2.u[0];
    /* 17A7F9: jmp 0x17a803 */
    goto L_17A803;
L_17A7FB: ;
    /* 17A7FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17A7FC: mov esi, dword ptr [ecx + 0x34] */
    esi = U32((ecx + 0x34u), 0);
    /* 17A7FF: mov dword ptr [ecx + 0x38], esi */
    U32((ecx + 0x38u), 0) = (uint32_t)(esi);
    /* 17A802: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_17A803: ;
    /* 17A803: cmp byte ptr [ecx + 0x55], dl */
    (void)lf_sub(&fl, U8((ecx + 0x55u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 17A806: je 0x17a80c */
    if (CC_E(fl)) goto L_17A80C;
    /* 17A808: mov byte ptr [ecx + 0x56], 1 */
    U8((ecx + 0x56u), 0) = (uint8_t)(0x1u);
L_17A80C: ;
    /* 17A80C: cmp byte ptr [ecx + 0x53], dl */
    (void)lf_sub(&fl, U8((ecx + 0x53u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 17A80F: je 0x17a842 */
    if (CC_E(fl)) goto L_17A842;
    /* 17A811: movss xmm1, dword ptr [ecx + 0x24] */
    xm1.u[0] = U32((ecx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17A816: addss xmm1, dword ptr [0x3f76ac] */
    xm1.f[0] = xm1.f[0] + F32(0x003F76ACu, 0);
    /* 17A81E: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 17A821: jb 0x17a85c */
    if (CC_B(fl)) goto L_17A85C;
    /* 17A823: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17A826: comiss xmm1, dword ptr [ecx + 0x38] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x38u), 0));
    /* 17A82A: jbe 0x17a831 */
    if (CC_BE(fl)) goto L_17A831;
L_17A82C: ;
    /* 17A82C: movss dword ptr [ecx + 0x38], xmm1 */
    U32((ecx + 0x38u), 0) = xm1.u[0];
L_17A831: ;
    /* 17A831: mov byte ptr [ecx + 0x52], dl */
    U8((ecx + 0x52u), 0) = (uint8_t)(LO8(edx));
    /* 17A834: mov byte ptr [ecx + 0x53], dl */
    U8((ecx + 0x53u), 0) = (uint8_t)(LO8(edx));
    /* 17A837: movss dword ptr [ecx + 0x28], xmm0 */
    U32((ecx + 0x28u), 0) = xm0.u[0];
    /* 17A83C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17A83D: jmp 0x179b30 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00179B30)(eax, ecx);
    esp -= 4;
    goto Lret;
L_17A842: ;
    /* 17A842: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 17A845: comiss xmm1, dword ptr [ecx + 0x38] */
    lf_comiss(&fl, xm1.f[0], F32((ecx + 0x38u), 0));
    /* 17A849: jb 0x17a85c */
    if (CC_B(fl)) goto L_17A85C;
    /* 17A84B: jmp 0x17a82c */
    XB_PUNTO();
    { XB_PUNTO(); goto L_17A82C; }
L_17A84D: ;
    /* 17A84D: cmp bl, dl */
    (void)lf_sub(&fl, LO8(ebx), LO8(edx), 0xFFu, 0x80u);
    /* 17A84F: jne 0x17a856 */
    if (CC_NE(fl)) goto L_17A856;
    /* 17A851: cmp byte ptr [ecx + 0x51], dl */
    (void)lf_sub(&fl, U8((ecx + 0x51u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 17A854: je 0x17a85c */
    if (CC_E(fl)) goto L_17A85C;
L_17A856: ;
    /* 17A856: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* 17A859: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
L_17A85C: ;
    /* 17A85C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17A85D: jmp 0x179b30 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00179B30)(eax, ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y ecx[96]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0017A7C0_nat(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0017A7C0(uint32_t eax, uint32_t ecx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0017A7C0U)) return fn_0017A7C0_elev(eax, ecx, edi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5); 
    if (!cmp_on_()) return fn_0017A7C0_nat(eax, ecx, edi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5);
    {
        uint8_t a_[96], e_[96]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(ecx), 0), 96);
        uint32_t re_, rn_;
        re_ = fn_0017A7C0_elev(eax, ecx, edi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(ecx), 0), 96); memcpy((void *)&U8((uint32_t)(ecx), 0), a_ + 0, 96);
        rn_ = fn_0017A7C0_nat(eax, ecx, edi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 17A7C0 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(ecx), 0), e_ + 0, 96)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 17A7C0 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(ecx), 0), e_ + 0, 96);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 17A7C0 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
