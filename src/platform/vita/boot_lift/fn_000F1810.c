/* 0x000F1810 — elevado automáticamente de 2444 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000F1560(void);
extern void fn_000F1720(void);
extern void fn_00141740(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000F1810(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2897);
    const uint32_t yo_ent = ecx;      /* la lista (para la opción Live bloqueada, al final) */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_F1810: ;
    {   /* PS Vita: el elemento de lista deseleccionado vuelve a su posición (sangrado). La animación original dejaba a x=0 los elementos ya visitados: el desplazamiento horizontal (+0 del objeto del elemento) se lleva hacia el sangrado registrado cuando el elemento no es el seleccionado */
        static struct { uint32_t w; float ind; } tb_[8];
        uint32_t sp_ = U32(ecx, 0xC);
        if (U32(ecx, 0) == 0x3AB978u && sp_ > 0x400000u && sp_ < 0x3F00000u) {
            unsigned sel_ = U16(sp_, 0), cnt_ = U16(sp_, 2), i_, k_; float ind_ = 0.0f;
            if (cnt_ > 0 && cnt_ <= 16) {
                for (k_ = 0; k_ < 8 && tb_[k_].w && tb_[k_].w != ecx; k_++) {}
                if (k_ < 8) { if (!tb_[k_].w) { tb_[k_].w = ecx; tb_[k_].ind = 0.0f; } ind_ = tb_[k_].ind; }
                for (i_ = 0; i_ < cnt_; i_++) { uint32_t it_ = U32(ecx, 0x14 + 4 * i_); if (it_ > 0x400000u && it_ < 0x3F00000u) { float x_ = F32(it_, 0); if (i_ != sel_ && x_ > ind_ && x_ < 400.0f) ind_ = x_; } }
                if (k_ < 8) tb_[k_].ind = ind_;
                if (ind_ > 0.0f)
                    for (i_ = 0; i_ < cnt_; i_++) { uint32_t it_ = U32(ecx, 0x14 + 4 * i_); if (it_ > 0x400000u && it_ < 0x3F00000u && i_ != sel_) { float x_ = F32(it_, 0); if (x_ >= 0.0f && x_ < ind_) { x_ += 12.0f; if (x_ > ind_) x_ = ind_; F32(it_, 0) = x_; } } }
            }
        }
    }
    /* F1810: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1811: mov ebp, esp */
    ebp = esp;
    /* F1813: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F1816: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* F1819: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* F181C: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1821: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1822: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1823: mov esi, ecx */
    esi = ecx;
    /* F1825: movss xmm0, dword ptr [esi + 0xc4] */
    xm0.u[0] = U32((esi + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F182D: comiss xmm0, xmm6 */
    lf_comiss(&fl, xm0.f[0], xm6.f[0]);
    /* F1830: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1831: jb 0xf1846 */
    if (CC_B(fl)) goto L_F1846;
    /* F1833: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* F1836: addss xmm0, dword ptr [esi + 0xc4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xC4u), 0);
    /* F183E: movss dword ptr [esi + 0xc4], xmm0 */
    U32((esi + 0xC4u), 0) = xm0.u[0];
L_F1846: ;
    /* F1846: mov al, byte ptr [esi + 0xd2] */
    SET_LO8(eax, U8((esi + 0xD2u), 0));
    /* F184C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F184E: movss xmm1, dword ptr [0x572508] */
    xm1.u[0] = U32(0x00572508u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1856: movss xmm0, dword ptr [esi + 0xc4] */
    xm0.u[0] = U32((esi + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F185E: je 0xf186f */
    if (CC_E(fl)) goto L_F186F;
    /* F1860: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* F1863: jb 0xf1884 */
    if (CC_B(fl)) goto L_F1884;
    /* F1865: movss dword ptr [esi + 0xc4], xmm1 */
    U32((esi + 0xC4u), 0) = xm1.u[0];
    /* F186D: jmp 0xf1884 */
    goto L_F1884;
L_F186F: ;
    /* F186F: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* F1872: jb 0xf1884 */
    if (CC_B(fl)) goto L_F1884;
    /* F1874: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F187C: movss dword ptr [esi + 0xc4], xmm0 */
    U32((esi + 0xC4u), 0) = xm0.u[0];
L_F1884: ;
    /* F1884: movss xmm0, dword ptr [esi + 0xc4] */
    xm0.u[0] = U32((esi + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F188C: comiss xmm0, xmm6 */
    lf_comiss(&fl, xm0.f[0], xm6.f[0]);
    /* F188F: jb 0xf1bf9 */
    if (CC_B(fl)) goto L_F1BF9;
    /* F1895: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F1897: je 0xf1a9a */
    if (CC_E(fl)) goto L_F1A9A;
    /* F189D: mov cl, byte ptr [esi + 0xd3] */
    SET_LO8(ecx, U8((esi + 0xD3u), 0));
    /* F18A3: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* F18A6: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* F18AA: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F18AD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* F18AF: divss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] / xm1.f[0];
    /* F18B3: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* F18B9: je 0xf18c7 */
    if (CC_E(fl)) goto L_F18C7;
    /* F18BB: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F18BE: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* F18C1: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* F18C5: jmp 0xf18cb */
    goto L_F18CB;
L_F18C7: ;
    /* F18C7: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_F18CB: ;
    /* F18CB: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* F18D1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F18D3: jl 0xf1937 */
    if (CC_L(fl)) goto L_F1937;
    /* F18D5: mov dword ptr [esi + 0xa4], eax */
    U32((esi + 0xA4u), 0) = (uint32_t)(eax);
    /* F18DB: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F18DE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F18E0: cmp word ptr [eax + 2], di */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F18E4: jbe 0xf1937 */
    if (CC_BE(fl)) goto L_F1937;
    /* F18E6: lea ebx, [esi + 0x14] */
    ebx = (esi + 0x14u);
    /* F18E9: lea esp, [esp] */
    esp = (esp);
L_F18F0: ;
    /* F18F0: cmp edi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F18F4: movss xmm5, dword ptr [esi + 0xbc] */
    xm5.u[0] = U32((esi + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F18FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F18FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F18FE: jne 0xf1918 */
    if (CC_NE(fl)) goto L_F1918;
    /* F1900: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* F1902: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F1907: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* F1909: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1911: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* F1916: jmp 0xf191f */
    goto L_F191F;
L_F1918: ;
    /* F1918: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* F191A: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_F191F: ;
    /* F191F: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F1922: movzx eax, word ptr [edx + 2] */
    eax = U16((edx + 0x2u), 0);
    /* F1926: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F1927: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F192A: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F192C: jl 0xf18f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F18F0; }
    /* F192E: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* F1931: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_F1937: ;
    /* F1937: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F193F: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* F1942: movss xmm4, dword ptr [0x3b1a48] */
    xm4.u[0] = U32(0x003B1A48u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F194A: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1952: jbe 0xf1964 */
    if (CC_BE(fl)) goto L_F1964;
    /* F1954: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* F1957: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* F195B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* F195E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F1962: jmp 0xf196f */
    goto L_F196F;
L_F1964: ;
    /* F1964: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F196C: movaps xmm1, xmm2 */
    xm1 = xm2;
L_F196F: ;
    /* F196F: mov al, byte ptr [esi + 0xd1] */
    SET_LO8(eax, U8((esi + 0xD1u), 0));
    /* F1975: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F1977: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* F197B: mulss xmm2, dword ptr [0x397270] */
    xm2.f[0] = xm2.f[0] * F32(0x00397270u, 0);
    /* F1983: je 0xf1992 */
    if (CC_E(fl)) goto L_F1992;
    /* F1985: addss xmm2, dword ptr [esi + 0xbc] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0xBCu), 0);
    /* F198D: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* F1990: jmp 0xf199e */
    goto L_F199E;
L_F1992: ;
    /* F1992: movss xmm3, dword ptr [esi + 0xbc] */
    xm3.u[0] = U32((esi + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F199A: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
L_F199E: ;
    /* F199E: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F19A1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F19A3: cmp word ptr [ecx + 2], di */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F19A7: jbe 0xf1a18 */
    if (CC_BE(fl)) goto L_F1A18;
    /* F19A9: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
    /* F19AC: lea esp, [esp] */
    esp = (esp);
L_F19B0: ;
    /* F19B0: cmp edi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F19B4: je 0xf1a09 */
    if (CC_E(fl)) goto L_F1A09;
    /* F19B6: mov eax, dword ptr [ecx - 0x24] */
    eax = U32((ecx + 0xFFFFFFDCu), 0);
    /* F19B9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F19BB: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* F19BF: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F19C2: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* F19C8: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* F19CC: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F19CE: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F19D1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* F19D3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F19D5: je 0xf1a09 */
    if (CC_E(fl)) goto L_F1A09;
    /* F19D7: mov edx, dword ptr [ecx - 0x24] */
    edx = U32((ecx + 0xFFFFFFDCu), 0);
    /* F19DA: movss xmm7, dword ptr [edx] */
    xm7.u[0] = U32((edx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F19DE: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F19E3: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* F19E7: subss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] - xm2.f[0];
    /* F19EB: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F19F0: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
    /* F19F6: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* F19FA: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* F1A00: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F1A02: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* F1A06: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_F1A09: ;
    /* F1A09: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F1A0C: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* F1A10: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F1A11: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F1A14: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F1A16: jl 0xf19b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F19B0; }
L_F1A18: ;
    /* F1A18: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* F1A1C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F1A1E: jl 0xf2187 */
    if (CC_L(fl)) goto L_F2187;
    /* F1A24: mov eax, dword ptr [esi + ecx*4 + 0x14] */
    eax = U32((esi + ecx * 4 + 0x14u), 0);
    /* F1A28: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F1A2B: mov edx, eax */
    edx = eax;
    /* F1A2D: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* F1A2F: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* F1A33: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* F1A36: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* F1A3A: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* F1A3D: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* F1A40: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F1A44: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* F1A48: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* F1A4E: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* F1A53: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* F1A56: mov eax, dword ptr [esi + ecx*4 + 0x14] */
    eax = U32((esi + ecx * 4 + 0x14u), 0);
    /* F1A5A: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F1A5D: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* F1A60: jbe 0xf1a6c */
    if (CC_BE(fl)) goto L_F1A6C;
    /* F1A62: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1A6A: jmp 0xf1a70 */
    goto L_F1A70;
L_F1A6C: ;
    /* F1A6C: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
L_F1A70: ;
    /* F1A70: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* F1A75: mov ecx, dword ptr [esi + ecx*4 + 0x38] */
    ecx = U32((esi + ecx * 4 + 0x38u), 0);
    /* F1A79: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F1A7B: je 0xf2187 */
    if (CC_E(fl)) goto L_F2187;
    /* F1A81: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* F1A85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1A86: mov eax, esi */
    eax = esi;
    /* F1A88: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* F1A8C: call 0xf1720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1720)(eax, P_U32(esp, 0));
    esp += 4;
    /* F1A91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F1A92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F1A93: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F1A94: mov esp, ebp */
    esp = ebp;
    /* F1A96: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F1A97: ret 4 */
    goto Lret;
L_F1A9A: ;
    /* F1A9A: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F1A9D: movzx eax, word ptr [ecx + 2] */
    eax = U16((ecx + 0x2u), 0);
    /* F1AA1: movss xmm0, dword ptr [esi + 0xc4] */
    xm0.u[0] = U32((esi + 0xC4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1AA9: movss xmm2, dword ptr [0x3a6d80] */
    xm2.u[0] = U32(0x003A6D80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1AB1: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* F1AB5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* F1AB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1AB9: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* F1ABD: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F1AC3: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* F1AC7: jle 0xf1be4 */
    if (CC_LE(fl)) goto L_F1BE4;
    /* F1ACD: movss xmm3, dword ptr [0x57255c] */
    xm3.u[0] = U32(0x0057255Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F1AD5: movss xmm4, dword ptr [0x572500] */
    xm4.u[0] = U32(0x00572500u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F1ADD: movss xmm7, dword ptr [0x3b1a44] */
    xm7.u[0] = U32(0x003B1A44u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F1AE5: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F1AED: movss xmm6, dword ptr [0x397270] */
    xm6.u[0] = U32(0x00397270u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F1AF5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F1AFB: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
    /* F1AFE: mov edi, edi */
    edi = edi;
L_F1B00: ;
    /* F1B00: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F1B04: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* F1B08: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* F1B0B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* F1B0F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F1B15: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* F1B1B: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1B21: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* F1B27: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* F1B2D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F1B33: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1B39: mov eax, dword ptr [ecx - 0x24] */
    eax = U32((ecx + 0xFFFFFFDCu), 0);
    /* F1B3C: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* F1B3E: mov bl, byte ptr [esi + 0xd1] */
    SET_LO8(ebx, U8((esi + 0xD1u), 0));
    /* F1B44: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F1B46: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F1B4A: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* F1B4E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F1B54: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1B5A: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* F1B5D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F1B61: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* F1B65: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* F1B68: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* F1B6C: je 0xf1b7e */
    if (CC_E(fl)) goto L_F1B7E;
    /* F1B6E: addss xmm0, dword ptr [esi + 0xbc] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xBCu), 0);
    /* F1B76: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F1B7C: jmp 0xf1b90 */
    goto L_F1B90;
L_F1B7E: ;
    /* F1B7E: movss xmm1, dword ptr [esi + 0xbc] */
    xm1.u[0] = U32((esi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1B86: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F1B8A: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
L_F1B90: ;
    /* F1B90: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* F1B94: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F1B96: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* F1B99: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* F1B9B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1B9D: je 0xf1bd1 */
    if (CC_E(fl)) goto L_F1BD1;
    /* F1B9F: mov edi, dword ptr [ecx - 0x24] */
    edi = U32((ecx + 0xFFFFFFDCu), 0);
    /* F1BA2: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1BA6: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1BAB: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* F1BAF: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F1BB3: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1BB8: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* F1BBE: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* F1BC2: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* F1BC8: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* F1BCA: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* F1BCE: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
L_F1BD1: ;
    /* F1BD1: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F1BD4: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* F1BD8: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F1BD9: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F1BDC: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1BDE: jl 0xf1b00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F1B00; }
L_F1BE4: ;
    /* F1BE4: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* F1BE8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1BE9: mov eax, esi */
    eax = esi;
    /* F1BEB: call 0xf1720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1720)(eax, P_U32(esp, 0));
    esp += 4;
    /* F1BF0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F1BF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F1BF2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F1BF3: mov esp, ebp */
    esp = ebp;
    /* F1BF5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F1BF6: ret 4 */
    goto Lret;
L_F1BF9: ;
    /* F1BF9: mov ecx, dword ptr [0x557e24] */
    ecx = U32(0x00557E24u, 0);
    /* F1BFF: lea eax, [ecx - 2] */
    eax = (ecx + 0xFFFFFFFEu);
    /* F1C02: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F1C05: ja 0xf2193 */
    if (CC_A(fl)) goto L_F2193;
    /* F1C0B: jmp dword ptr [eax*4 + 0xf219c] */
    switch (eax) {
    case 0: goto L_F1C12;
    case 1: goto L_F1F99;
    case 2: goto L_F1F99;
    case 3: goto L_F1D8C;
    default: goto Lret;
    }
L_F1C12: ;
    /* F1C12: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F1C15: movzx eax, word ptr [edx + 2] */
    eax = U16((edx + 0x2u), 0);
    /* F1C19: movss xmm3, dword ptr [0x3a6d80] */
    xm3.u[0] = U32(0x003A6D80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F1C21: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* F1C25: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* F1C29: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1C31: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* F1C33: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1C35: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* F1C3B: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* F1C3E: jle 0xf1d77 */
    if (CC_LE(fl)) goto L_F1D77;
    /* F1C44: movss xmm4, dword ptr [0x57255c] */
    xm4.u[0] = U32(0x0057255Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F1C4C: movss xmm5, dword ptr [0x572500] */
    xm5.u[0] = U32(0x00572500u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F1C54: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* F1C5C: movss xmm7, dword ptr [0x397270] */
    xm7.u[0] = U32(0x00397270u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F1C64: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* F1C6A: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
    /* F1C6D: lea ecx, [ecx] */
    ecx = (ecx);
L_F1C70: ;
    /* F1C70: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* F1C74: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* F1C78: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* F1C7B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* F1C7F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* F1C85: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* F1C8B: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1C91: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* F1C97: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* F1C9D: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* F1CA3: mov eax, dword ptr [ecx - 0x24] */
    eax = U32((ecx + 0xFFFFFFDCu), 0);
    /* F1CA6: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1CAC: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* F1CAE: mov bl, byte ptr [esi + 0xd4] */
    SET_LO8(ebx, U8((esi + 0xD4u), 0));
    /* F1CB4: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F1CB6: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F1CBA: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* F1CBE: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* F1CC4: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1CCA: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* F1CCD: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* F1CD1: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* F1CD4: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F1CD8: je 0xf1ce7 */
    if (CC_E(fl)) goto L_F1CE7;
    /* F1CDA: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1CDF: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
L_F1CE7: ;
    /* F1CE7: mov bl, byte ptr [esi + 0xd1] */
    SET_LO8(ebx, U8((esi + 0xD1u), 0));
    /* F1CED: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F1CEF: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* F1CF3: je 0xf1d09 */
    if (CC_E(fl)) goto L_F1D09;
    /* F1CF5: addss xmm0, dword ptr [esi + 0xbc] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0xBCu), 0);
    /* F1CFD: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F1D01: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* F1D07: jmp 0xf1d1f */
    goto L_F1D1F;
L_F1D09: ;
    /* F1D09: movss xmm1, dword ptr [esi + 0xbc] */
    xm1.u[0] = U32((esi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1D11: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F1D15: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* F1D19: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
L_F1D1F: ;
    /* F1D1F: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* F1D23: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F1D25: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* F1D28: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* F1D2A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1D2C: je 0xf1d64 */
    if (CC_E(fl)) goto L_F1D64;
    /* F1D2E: mov edi, dword ptr [ecx - 0x24] */
    edi = U32((ecx + 0xFFFFFFDCu), 0);
    /* F1D31: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1D35: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1D3A: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* F1D42: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* F1D46: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1D4B: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* F1D51: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* F1D55: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* F1D5B: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* F1D5D: mov edi, dword ptr [esp + 0x34] */
    edi = P_U32((esp + 0x34u), 0);
    /* F1D61: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
L_F1D64: ;
    /* F1D64: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F1D67: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* F1D6B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F1D6C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F1D6F: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1D71: jl 0xf1c70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F1C70; }
L_F1D77: ;
    /* F1D77: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* F1D7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1D7C: mov eax, esi */
    eax = esi;
    /* F1D7E: call 0xf1720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1720)(eax, P_U32(esp, 0));
    esp += 4;
    /* F1D83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F1D84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F1D85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F1D86: mov esp, ebp */
    esp = ebp;
    /* F1D88: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F1D89: ret 4 */
    goto Lret;
L_F1D8C: ;
    /* F1D8C: mov eax, dword ptr [0x557d54] */
    eax = U32(0x00557D54u, 0);
    /* F1D91: mov edx, dword ptr [0x557d50] */
    edx = U32(0x00557D50u, 0);
    /* F1D97: mov ecx, dword ptr [0x557d58] */
    ecx = U32(0x00557D58u, 0);
    /* F1D9D: movss xmm0, dword ptr [esi + 0xcc] */
    xm0.u[0] = U32((esi + 0xCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1DA5: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* F1DA9: mov al, byte ptr [esi + 0xd0] */
    SET_LO8(eax, U8((esi + 0xD0u), 0));
    /* F1DAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F1DB1: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* F1DB5: mov edx, dword ptr [0x557d5c] */
    edx = U32(0x00557D5Cu, 0);
    /* F1DBB: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* F1DBF: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F1DC3: je 0xf1de3 */
    if (CC_E(fl)) goto L_F1DE3;
    /* F1DC5: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F1DC9: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* F1DCC: movss dword ptr [esi + 0xcc], xmm0 */
    U32((esi + 0xCCu), 0) = xm0.u[0];
    /* F1DD4: jb 0xf1e0e */
    if (CC_B(fl)) goto L_F1E0E;
    /* F1DD6: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* F1DD9: movss dword ptr [esi + 0xcc], xmm6 */
    U32((esi + 0xCCu), 0) = xm6.u[0];
    /* F1DE1: jmp 0xf1e16 */
    goto L_F1E16;
L_F1DE3: ;
    /* F1DE3: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1DEB: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F1DEF: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* F1DF2: movss dword ptr [esi + 0xcc], xmm0 */
    U32((esi + 0xCCu), 0) = xm0.u[0];
    /* F1DFA: jb 0xf1e0e */
    if (CC_B(fl)) goto L_F1E0E;
    /* F1DFC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1E04: movss dword ptr [esi + 0xcc], xmm1 */
    U32((esi + 0xCCu), 0) = xm1.u[0];
    /* F1E0C: jmp 0xf1e16 */
    goto L_F1E16;
L_F1E0E: ;
    /* F1E0E: mulss xmm0, dword ptr [0x5724dc] */
    xm0.f[0] = xm0.f[0] * F32(0x005724DCu, 0);
L_F1E16: ;
    /* F1E16: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* F1E1C: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* F1E22: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* F1E27: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* F1E2B: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F1E2E: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* F1E31: mov eax, dword ptr [esi + 0xa4] */
    eax = U32((esi + 0xA4u), 0);
    /* F1E37: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1E39: je 0xf1f43 */
    if (CC_E(fl)) goto L_F1F43;
    /* F1E3F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1E41: jge 0xf1ef7 */
    if (CC_GE(fl)) goto L_F1EF7;
    /* F1E47: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F1E49: cmp word ptr [ecx + 2], di */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F1E4D: jbe 0xf1f08 */
    if (CC_BE(fl)) goto L_F1F08;
    /* F1E53: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1E5B: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
    /* F1E5E: mov edi, edi */
    edi = edi;
L_F1E60: ;
    /* F1E60: mov eax, dword ptr [ecx - 0x24] */
    eax = U32((ecx + 0xFFFFFFDCu), 0);
    /* F1E63: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F1E65: mov bl, byte ptr [esi + 0xd4] */
    SET_LO8(ebx, U8((esi + 0xD4u), 0));
    /* F1E6B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F1E6D: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* F1E71: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F1E74: je 0xf1e93 */
    if (CC_E(fl)) goto L_F1E93;
    /* F1E76: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1E7B: movss xmm2, dword ptr [esi + 0xbc] */
    xm2.u[0] = U32((esi + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1E83: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F1E87: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* F1E8B: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* F1E91: jmp 0xf1ea1 */
    goto L_F1EA1;
L_F1E93: ;
    /* F1E93: movss xmm1, dword ptr [esi + 0xbc] */
    xm1.u[0] = U32((esi + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1E9B: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
L_F1EA1: ;
    /* F1EA1: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* F1EA5: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F1EA7: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F1EAA: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* F1EAC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F1EAE: je 0xf1ee2 */
    if (CC_E(fl)) goto L_F1EE2;
    /* F1EB0: mov edx, dword ptr [ecx - 0x24] */
    edx = U32((ecx + 0xFFFFFFDCu), 0);
    /* F1EB3: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1EB7: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1EBC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* F1EC0: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* F1EC4: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1EC9: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* F1ECF: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* F1ED3: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* F1ED9: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F1EDB: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* F1EDF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_F1EE2: ;
    /* F1EE2: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F1EE5: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* F1EE9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F1EEA: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F1EED: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F1EEF: jl 0xf1e60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F1E60; }
    /* F1EF5: jmp 0xf1f08 */
    goto L_F1F08;
L_F1EF7: ;
    /* F1EF7: movss xmm5, dword ptr [esi + 0xbc] */
    xm5.u[0] = U32((esi + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F1EFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1F00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1F01: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* F1F03: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_F1F08: ;
    /* F1F08: mov eax, 0x411930 */
    eax = 0x411930u;
    /* F1F0D: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* F1F12: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F1F15: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* F1F18: movss xmm5, dword ptr [esi + 0xbc] */
    xm5.u[0] = U32((esi + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F1F20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1F21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1F22: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* F1F24: mov dword ptr [esi + 0xa4], eax */
    U32((esi + 0xA4u), 0) = (uint32_t)(eax);
    /* F1F2A: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F1F2F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* F1F34: mov eax, esi */
    eax = esi;
    /* F1F36: call 0xf1720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1720)(eax, P_U32(esp, 0));
    esp += 4;
    /* F1F3B: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* F1F3E: movss xmm2, dword ptr [ebp + 8] */
    xm2.u[0] = U32((ebp + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_F1F43: ;
    /* F1F43: comiss xmm6, dword ptr [esi + 0xc8] */
    lf_comiss(&fl, xm6.f[0], F32((esi + 0xC8u), 0));
    /* F1F4A: ja 0xf2193 */
    if (CC_A(fl)) goto L_F2193;
    /* F1F50: movss xmm0, dword ptr [esi + 0xc8] */
    xm0.u[0] = U32((esi + 0xC8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F1F58: movss xmm1, dword ptr [0x3b1aa8] */
    xm1.u[0] = U32(0x003B1AA8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1F60: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* F1F64: movss dword ptr [esi + 0xc8], xmm0 */
    U32((esi + 0xC8u), 0) = xm0.u[0];
    /* F1F6C: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* F1F6F: mulss xmm0, dword ptr [0x57251c] */
    xm0.f[0] = xm0.f[0] * F32(0x0057251Cu, 0);
    /* F1F77: ja 0xf1f81 */
    if (CC_A(fl)) goto L_F1F81;
    /* F1F79: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_F1F81: ;
    /* F1F81: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* F1F87: mov edx, dword ptr [esi + ecx*4 + 0x14] */
    edx = U32((esi + ecx * 4 + 0x14u), 0);
    /* F1F8B: movss dword ptr [edx + 0x2c], xmm0 */
    U32((edx + 0x2Cu), 0) = xm0.u[0];
    /* F1F90: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F1F91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F1F92: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F1F93: mov esp, ebp */
    esp = ebp;
    /* F1F95: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F1F96: ret 4 */
    goto Lret;
L_F1F99: ;
    /* F1F99: movss xmm3, dword ptr [0x557e20] */
    xm3.u[0] = U32(0x00557E20u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F1FA1: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* F1FA4: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* F1FA7: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* F1FAD: jne 0xf1fbb */
    if (CC_NE(fl)) goto L_F1FBB;
    /* F1FAF: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F1FB2: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* F1FB5: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* F1FB9: jmp 0xf1fbf */
    goto L_F1FBF;
L_F1FBB: ;
    /* F1FBB: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_F1FBF: ;
    /* F1FBF: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* F1FC5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F1FC7: jl 0xf2027 */
    if (CC_L(fl)) goto L_F2027;
    /* F1FC9: mov dword ptr [esi + 0xa4], eax */
    U32((esi + 0xA4u), 0) = (uint32_t)(eax);
    /* F1FCF: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F1FD2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F1FD4: cmp word ptr [eax + 2], di */
    (void)lf_sub(&fl, U16((eax + 0x2u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F1FD8: jbe 0xf2027 */
    if (CC_BE(fl)) goto L_F2027;
    /* F1FDA: lea ebx, [esi + 0x14] */
    ebx = (esi + 0x14u);
    /* F1FDD: lea ecx, [ecx] */
    ecx = (ecx);
L_F1FE0: ;
    /* F1FE0: cmp edi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F1FE4: movss xmm5, dword ptr [esi + 0xbc] */
    xm5.u[0] = U32((esi + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F1FEC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1FED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1FEE: jne 0xf2008 */
    if (CC_NE(fl)) goto L_F2008;
    /* F1FF0: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* F1FF2: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* F1FF7: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* F1FF9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F2001: movss dword ptr [ecx + 0x2c], xmm0 */
    U32((ecx + 0x2Cu), 0) = xm0.u[0];
    /* F2006: jmp 0xf200f */
    goto L_F200F;
L_F2008: ;
    /* F2008: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* F200A: call 0xf1560 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000F1560 */
    eax = ((lfs_uint32_t_u_u_u)fn_000F1560)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_F200F: ;
    /* F200F: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* F2012: movzx eax, word ptr [edx + 2] */
    eax = U16((edx + 0x2u), 0);
    /* F2016: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F2017: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F201A: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* F201C: jl 0xf1fe0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F1FE0; }
    /* F201E: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* F2021: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_F2027: ;
    /* F2027: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F202F: comiss xmm4, xmm3 */
    lf_comiss(&fl, xm4.f[0], xm3.f[0]);
    /* F2032: movss xmm5, dword ptr [0x3b1a48] */
    xm5.u[0] = U32(0x003B1A48u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F203A: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F2042: jbe 0xf2054 */
    if (CC_BE(fl)) goto L_F2054;
    /* F2044: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* F2047: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* F204B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* F204E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F2052: jmp 0xf205f */
    goto L_F205F;
L_F2054: ;
    /* F2054: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F205C: movaps xmm1, xmm2 */
    xm1 = xm2;
L_F205F: ;
    /* F205F: mov al, byte ptr [esi + 0xd1] */
    SET_LO8(eax, U8((esi + 0xD1u), 0));
    /* F2065: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* F2067: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* F206B: mulss xmm2, dword ptr [0x397270] */
    xm2.f[0] = xm2.f[0] * F32(0x00397270u, 0);
    /* F2073: je 0xf2082 */
    if (CC_E(fl)) goto L_F2082;
    /* F2075: addss xmm2, dword ptr [esi + 0xbc] */
    xm2.f[0] = xm2.f[0] + F32((esi + 0xBCu), 0);
    /* F207D: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* F2080: jmp 0xf208e */
    goto L_F208E;
L_F2082: ;
    /* F2082: movss xmm3, dword ptr [esi + 0xbc] */
    xm3.u[0] = U32((esi + 0xBCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F208A: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
L_F208E: ;
    /* F208E: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* F2091: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* F2093: cmp word ptr [ecx + 2], di */
    (void)lf_sub(&fl, U16((ecx + 0x2u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* F2097: jbe 0xf212e */
    if (CC_BE(fl)) goto L_F212E;
    /* F209D: lea ecx, [esi + 0x38] */
    ecx = (esi + 0x38u);
L_F20A0: ;
    /* F20A0: cmp edi, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* F20A4: je 0xf211b */
    if (CC_E(fl)) goto L_F211B;
    /* F20A6: mov eax, dword ptr [ecx - 0x24] */
    eax = U32((ecx + 0xFFFFFFDCu), 0);
    /* F20A9: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* F20AB: mov bl, byte ptr [esi + 0xd4] */
    SET_LO8(ebx, U8((esi + 0xD4u), 0));
    /* F20B1: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F20B3: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* F20B7: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* F20BA: je 0xf20d4 */
    if (CC_E(fl)) goto L_F20D4;
    /* F20BC: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F20C1: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* F20C5: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* F20C8: subss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] - xm2.f[0];
    /* F20CC: movss dword ptr [esp + 0x28], xmm7 */
    P_U32((esp + 0x28u), 0) = xm7.u[0];
    /* F20D2: jmp 0xf20da */
    goto L_F20DA;
L_F20D4: ;
    /* F20D4: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
L_F20DA: ;
    /* F20DA: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* F20DE: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* F20E0: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* F20E3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* F20E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* F20E7: je 0xf211b */
    if (CC_E(fl)) goto L_F211B;
    /* F20E9: mov edx, dword ptr [ecx - 0x24] */
    edx = U32((ecx + 0xFFFFFFDCu), 0);
    /* F20EC: movss xmm7, dword ptr [edx] */
    xm7.u[0] = U32((edx), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* F20F0: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F20F5: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* F20F9: subss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] - xm2.f[0];
    /* F20FD: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F2102: movss dword ptr [esp + 0x30], xmm7 */
    P_U32((esp + 0x30u), 0) = xm7.u[0];
    /* F2108: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* F210C: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* F2112: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* F2114: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* F2118: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_F211B: ;
    /* F211B: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* F211E: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* F2122: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* F2123: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* F2126: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* F2128: jl 0xf20a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_F20A0; }
L_F212E: ;
    /* F212E: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* F2132: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* F2134: jl 0xf2187 */
    if (CC_L(fl)) goto L_F2187;
    /* F2136: mov eax, dword ptr [esi + ecx*4 + 0x14] */
    eax = U32((esi + ecx * 4 + 0x14u), 0);
    /* F213A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F213D: mov edx, eax */
    edx = eax;
    /* F213F: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* F2141: mov dword ptr [esp + 0x30], edi */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edi);
    /* F2145: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* F2148: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* F214C: mov edi, dword ptr [edx + 8] */
    edi = U32((edx + 0x8u), 0);
    /* F214F: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* F2152: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* F2156: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* F215A: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* F2160: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* F2165: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* F2168: mov eax, dword ptr [esi + ecx*4 + 0x14] */
    eax = U32((esi + ecx * 4 + 0x14u), 0);
    /* F216C: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* F216F: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* F2172: jbe 0xf217e */
    if (CC_BE(fl)) goto L_F217E;
    /* F2174: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F217C: jmp 0xf2182 */
    goto L_F2182;
L_F217E: ;
    /* F217E: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
L_F2182: ;
    /* F2182: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
L_F2187: ;
    /* F2187: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* F218B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F218C: mov eax, esi */
    eax = esi;
    /* F218E: call 0xf1720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000F1720)(eax, P_U32(esp, 0));
    esp += 4;
L_F2193: ;
    /* F2193: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F2194: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F2195: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F2196: mov esp, ebp */
    esp = ebp;
    /* F2198: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F2199: ret 4 */
    goto Lret;
Lret:
    /* (4-dic) PS Vita sin Live: en el menú principal (cabecera 0x559764, 5 elementos) la opción 3 (VITA LIVE) se ve apagada en gris,
     * como el Online de PS2 sin adaptador de red; se puede marcar pero no entrar (fn_00067D40) */
    if (U32(yo_ent, 0xC) == 0x559764u && (U16(0x559766u, 0) == 5 || U16(0x559766u, 0) == 6)) { uint32_t o_ = U32(yo_ent, 0x14 + 3 * 4);
        U8(0x559784u, 0) = 1;      /* +4 del elemento 3: bloqueado (fn_00078430 se traga el X sin salir de la página) */
        if (o_) { F32(o_, 0x10) = 0.40f; F32(o_, 0x14) = 0.44f; F32(o_, 0x18) = 0.50f; } }
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
