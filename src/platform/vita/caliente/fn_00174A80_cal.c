extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00174A80 — elevado automáticamente de 316 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_00174740` builds the forward direction from the two-point pairs at || retail graph, uses `FUN_00174740`'s four-pair forward difference for heading, */
#include "decomp/decomp.h"
#include "decomp/lift.h"


uint32_t fn_00174A80_elev(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3519);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_174A80: ;
    /* 174A80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174A81: mov ebp, esp */
    ebp = esp;
    /* 174A83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 174A86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174A87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174A88: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 174A8B: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 174A8E: movzx ecx, word ptr [edx + 0xc] */
    ecx = U16((edx + 0xCu), 0);
    /* 174A92: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174A93: movzx eax, ax */
    eax = LO16(eax);
    /* 174A96: lea esi, [ecx - 2] */
    esi = (ecx + 0xFFFFFFFEu);
    /* 174A99: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 174A9B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174A9C: jne 0x174ae2 */
    if (CC_NE(fl)) goto L_174AE2;
    /* 174A9E: mov cl, byte ptr [edx + 0xe] */
    SET_LO8(ecx, U8((edx + 0xEu), 0));
    /* 174AA1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 174AA3: mov ecx, edx */
    ecx = edx;
    /* 174AA5: je 0x174abf */
    if (CC_E(fl)) goto L_174ABF;
    /* 174AA7: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 174AA9: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 174AAB: movzx esi, word ptr [ecx + 4] */
    esi = U16((ecx + 0x4u), 0);
    /* 174AAF: movzx edi, word ptr [ecx + 6] */
    edi = U16((ecx + 0x6u), 0);
    /* 174AB3: movzx ecx, word ptr [edx + eax*4 + 8] */
    ecx = U16((edx + eax * 4 + 0x8u), 0);
    /* 174AB8: movzx edx, word ptr [edx + eax*4 + 0xa] */
    edx = U16((edx + eax * 4 + 0xAu), 0);
    /* 174ABD: jmp 0x174b34 */
    goto L_174B34;
L_174ABF: ;
    /* 174ABF: movzx edx, word ptr [ecx + 0xc] */
    edx = U16((ecx + 0xCu), 0);
    /* 174AC3: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 174AC5: movzx esi, word ptr [ecx + edx*4] */
    esi = U16((ecx + edx * 4), 0);
    /* 174AC9: movzx edi, word ptr [ecx + edx*4 + 2] */
    edi = U16((ecx + edx * 4 + 0x2u), 0);
    /* 174ACE: lea ecx, [ecx + edx*4] */
    ecx = (ecx + edx * 4);
    /* 174AD1: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 174AD4: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 174AD6: movzx ecx, word ptr [edx + eax*4 + 8] */
    ecx = U16((edx + eax * 4 + 0x8u), 0);
    /* 174ADB: movzx edx, word ptr [edx + eax*4 + 0xa] */
    edx = U16((edx + eax * 4 + 0xAu), 0);
    /* 174AE0: jmp 0x174b34 */
    goto L_174B34;
L_174AE2: ;
    /* 174AE2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 174AE3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 174AE5: jne 0x174b1b */
    if (CC_NE(fl)) goto L_174B1B;
    /* 174AE7: mov cl, byte ptr [edx + 0xe] */
    SET_LO8(ecx, U8((edx + 0xEu), 0));
    /* 174AEA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 174AEC: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 174AEF: je 0x174b05 */
    if (CC_E(fl)) goto L_174B05;
    /* 174AF1: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 174AF3: movzx ecx, word ptr [edi + 4] */
    ecx = U16((edi + 0x4u), 0);
    /* 174AF7: movzx edx, word ptr [edi + 6] */
    edx = U16((edi + 0x6u), 0);
    /* 174AFB: movzx esi, word ptr [edi + 8] */
    esi = U16((edi + 0x8u), 0);
    /* 174AFF: movzx edi, word ptr [edi + 0xa] */
    edi = U16((edi + 0xAu), 0);
    /* 174B03: jmp 0x174b34 */
    goto L_174B34;
L_174B05: ;
    /* 174B05: movzx edx, word ptr [ecx + 0xc] */
    edx = U16((ecx + 0xCu), 0);
    /* 174B09: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 174B0B: lea edx, [ecx + edx*4] */
    edx = (ecx + edx * 4);
    /* 174B0E: movzx ecx, word ptr [edx] */
    ecx = U16((edx), 0);
    /* 174B11: movzx edx, word ptr [edx + 2] */
    edx = U16((edx + 0x2u), 0);
    /* 174B15: mov esi, ecx */
    esi = ecx;
    /* 174B17: mov edi, edx */
    edi = edx;
    /* 174B19: jmp 0x174b34 */
    goto L_174B34;
L_174B1B: ;
    /* 174B1B: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 174B1E: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 174B20: movzx ecx, word ptr [edi + eax*4 + 8] */
    ecx = U16((edi + eax * 4 + 0x8u), 0);
    /* 174B25: movzx edx, word ptr [edi + eax*4 + 0xa] */
    edx = U16((edi + eax * 4 + 0xAu), 0);
    /* 174B2A: movzx esi, word ptr [edi + eax*4 + 0xc] */
    esi = U16((edi + eax * 4 + 0xCu), 0);
    /* 174B2F: movzx edi, word ptr [edi + eax*4 + 0xe] */
    edi = U16((edi + eax * 4 + 0xEu), 0);
L_174B34: ;
    /* 174B34: mov ebx, dword ptr [ebx + 4] */
    ebx = U32((ebx + 0x4u), 0);
    /* 174B37: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 174B39: lea eax, [ebx + eax*4] */
    eax = (ebx + eax * 4);
    /* 174B3C: movzx ebx, word ptr [eax + 2] */
    ebx = U16((eax + 0x2u), 0);
    /* 174B40: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174B43: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 174B47: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 174B4C: movaps xmm1, xmmword ptr [ebx + eax] */
    lf_load_ps(&xm1, (ebx + eax));
    /* 174B50: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 174B54: movzx ebx, word ptr [ebx] */
    ebx = U16((ebx), 0);
    /* 174B57: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174B5A: movaps xmm0, xmmword ptr [ebx + eax] */
    lf_load_ps(&xm0, (ebx + eax));
    /* 174B5E: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 174B62: movzx ebx, word ptr [ebx + 4] */
    ebx = U16((ebx + 0x4u), 0);
    /* 174B66: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 174B69: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174B6C: movaps xmm1, xmmword ptr [ebx + eax] */
    lf_load_ps(&xm1, (ebx + eax));
    /* 174B70: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 174B73: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174B76: movaps xmm1, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm1, (ecx + eax));
    /* 174B7A: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 174B7E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174B81: movaps xmm2, xmmword ptr [edx + eax] */
    lf_load_ps(&xm2, (edx + eax));
    /* 174B85: movzx edx, word ptr [ecx + 6] */
    edx = U16((ecx + 0x6u), 0);
    /* 174B89: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 174B8C: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174B8F: movaps xmm2, xmmword ptr [esi + eax] */
    lf_load_ps(&xm2, (esi + eax));
    /* 174B93: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 174B96: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174B99: movaps xmm2, xmmword ptr [edx + eax] */
    lf_load_ps(&xm2, (edx + eax));
    /* 174B9D: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 174BA0: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 174BA3: movaps xmm2, xmmword ptr [edi + eax] */
    lf_load_ps(&xm2, (edi + eax));
    /* 174BA7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 174BAA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174BAB: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 174BAE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 174BAF: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 174BB2: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 174BB5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174BB6: mov esp, ebp */
    esp = ebp;
    /* 174BB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174BB9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y a_s1[16]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_00174A80_nat(uint32_t eax, uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_00174A80(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x00174A80U)) return fn_00174A80_elev(eax, a_s0, a_s1); 
    if (!cmp_on_()) return fn_00174A80_nat(eax, a_s0, a_s1);
    {
        uint8_t a_[16], e_[16]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(a_s1), 0), 16);
        uint32_t re_, rn_;
        re_ = fn_00174A80_elev(eax, a_s0, a_s1);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(a_s1), 0), 16); memcpy((void *)&U8((uint32_t)(a_s1), 0), a_ + 0, 16);
        rn_ = fn_00174A80_nat(eax, a_s0, a_s1); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 174A80 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(a_s1), 0), e_ + 0, 16)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 174A80 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(a_s1), 0), e_ + 0, 16);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 174A80 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
