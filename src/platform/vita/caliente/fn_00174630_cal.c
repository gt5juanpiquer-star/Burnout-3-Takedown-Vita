extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x00174630 — elevado automáticamente de 502 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00174630_elev(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3513);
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
L_174630: ;
    /* 174630: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174631: mov ebp, esp */
    ebp = esp;
    /* 174633: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 174636: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 174639: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 17463C: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 17463F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174640: movzx ebx, word ptr [ebp + 0xc] */
    ebx = U16((ebp + 0xCu), 0);
    /* 174644: movzx eax, ax */
    eax = LO16(eax);
    /* 174647: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174648: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 17464A: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17464C: lea edx, [eax + ebx] */
    edx = (eax + ebx);
    /* 17464F: lea edx, [esi + edx*4] */
    edx = (esi + edx * 4);
    /* 174652: mov si, word ptr [edx] */
    SET_LO16(esi, U16((edx), 0));
    /* 174655: mov dx, word ptr [edx + 2] */
    SET_LO16(edx, U16((edx + 0x2u), 0));
    /* 174659: mov word ptr [esp + 0x14], si */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(esi));
    /* 17465E: lea esi, [eax + eax*4] */
    esi = (eax + eax * 4);
    /* 174661: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 174664: shl esi, 1 */
    esi = lf_shl(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 174666: mov cx, word ptr [eax + esi + 6] */
    SET_LO16(ecx, U16((eax + esi + 0x6u), 0));
    /* 17466B: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17466D: mov word ptr [esp + 0x10], dx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(edx));
    /* 174672: mov dl, byte ptr [eax + 4] */
    SET_LO8(edx, U8((eax + 0x4u), 0));
    /* 174675: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 174676: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 17467A: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 17467E: mov word ptr [esp + 0xc], cx */
    P_U16((esp + 0xCu), 0) = (uint16_t)(LO16(ecx));
L_174683: ;
    /* 174683: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 174686: je 0x174710 */
    if (CC_E(fl)) goto L_174710;
    /* 17468C: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 174690: movzx edx, dl */
    edx = LO8(edx);
    /* 174693: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 174696: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 17469C: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 17469F: mov esi, 1 */
    esi = 0x1u;
L_1746A4: ;
    /* 1746A4: movzx eax, cx */
    eax = LO16(ecx);
    /* 1746A7: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1746AA: mov al, byte ptr [edi + eax*2 + 3] */
    SET_LO8(eax, U8((edi + eax * 2 + 0x3u), 0));
    /* 1746AE: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 1746B0: add esi, 0xffff */
    esi = lf_add(&fl, esi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1746B6: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 1746B8: je 0x17470c */
    if (CC_E(fl)) goto L_17470C;
    /* 1746BA: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 1746C0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1746C1: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 1746C5: jb 0x1746d0 */
    if (CC_B(fl)) goto L_1746D0;
    /* 1746C7: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 1746CA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1746CC: je 0x1746d5 */
    if (CC_E(fl)) goto L_1746D5;
    /* 1746CE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1746D0: ;
    /* 1746D0: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 1746D3: jne 0x1746a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1746A4; }
L_1746D5: ;
    /* 1746D5: movzx eax, word ptr [esp + 0xc] */
    eax = P_U16((esp + 0xCu), 0);
    /* 1746DA: mov edx, dword ptr [edx + 0x60ede0] */
    edx = U32((edx + 0x60EDE0u), 0);
    /* 1746E0: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1746E2: lea ecx, [eax + ebx] */
    ecx = (eax + ebx);
    /* 1746E5: mov cx, word ptr [esi + ecx*4] */
    SET_LO16(ecx, U16((esi + ecx * 4), 0));
    /* 1746E9: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1746ED: mov word ptr [esp + 0x18], cx */
    P_U16((esp + 0x18u), 0) = (uint16_t)(LO16(ecx));
    /* 1746F2: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 1746F5: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1746F8: mov dl, byte ptr [ecx + eax*2 + 4] */
    SET_LO8(edx, U8((ecx + eax * 2 + 0x4u), 0));
    /* 1746FC: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 1746FF: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 174703: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 174707: jmp 0x174683 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_174683; }
L_17470C: ;
    /* 17470C: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
L_174710: ;
    /* 174710: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 174713: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 174716: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 174719: mov cx, word ptr [eax + esi + 8] */
    SET_LO16(ecx, U16((eax + esi + 0x8u), 0));
    /* 17471E: mov dl, byte ptr [eax + esi + 5] */
    SET_LO8(edx, U8((eax + esi + 0x5u), 0));
    /* 174722: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 174724: mov word ptr [esp + 0xc], cx */
    P_U16((esp + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 174729: lea esp, [esp] */
    esp = (esp);
L_174730: ;
    /* 174730: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 174733: je 0x1747af */
    if (CC_E(fl)) goto L_1747AF;
    /* 174735: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 174739: movzx edx, dl */
    edx = LO8(edx);
    /* 17473C: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 17473F: mov ebx, dword ptr [edx + 0x60ede0] */
    ebx = U32((edx + 0x60EDE0u), 0);
    /* 174745: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 174748: mov esi, 1 */
    esi = 0x1u;
    /* 17474D: lea ecx, [ecx] */
    ecx = (ecx);
L_174750: ;
    /* 174750: movzx eax, cx */
    eax = LO16(ecx);
    /* 174753: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 174756: mov al, byte ptr [edi + eax*2 + 3] */
    SET_LO8(eax, U8((edi + eax * 2 + 0x3u), 0));
    /* 17475A: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 17475C: add esi, 0xffff */
    esi = lf_add(&fl, esi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 174762: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 174764: je 0x1747af */
    if (CC_E(fl)) goto L_1747AF;
    /* 174766: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 174767: cmp cx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 17476B: jb 0x174776 */
    if (CC_B(fl)) goto L_174776;
    /* 17476D: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 174770: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 174772: je 0x17477b */
    if (CC_E(fl)) goto L_17477B;
    /* 174774: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_174776: ;
    /* 174776: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 174779: jne 0x174750 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_174750; }
L_17477B: ;
    /* 17477B: movzx eax, word ptr [esp + 0xc] */
    eax = P_U16((esp + 0xCu), 0);
    /* 174780: mov edx, dword ptr [edx + 0x60ede0] */
    edx = U32((edx + 0x60EDE0u), 0);
    /* 174786: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 17478A: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 17478C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17478E: mov cx, word ptr [esi + ecx*4 + 2] */
    SET_LO16(ecx, U16((esi + ecx * 4 + 0x2u), 0));
    /* 174793: mov word ptr [esp + 0x14], cx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(ecx));
    /* 174798: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 17479B: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 17479E: mov dl, byte ptr [ecx + eax*2 + 5] */
    SET_LO8(edx, U8((ecx + eax * 2 + 0x5u), 0));
    /* 1747A2: lea eax, [ecx + eax*2] */
    eax = (ecx + eax * 2);
    /* 1747A5: movzx eax, word ptr [eax + 8] */
    eax = U16((eax + 0x8u), 0);
    /* 1747A9: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1747AD: jmp 0x174730 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_174730; }
L_1747AF: ;
    /* 1747AF: movzx ecx, word ptr [esp + 0x14] */
    ecx = P_U16((esp + 0x14u), 0);
    /* 1747B4: movzx edx, word ptr [esp + 0x18] */
    edx = P_U16((esp + 0x18u), 0);
    /* 1747B9: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 1747BE: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1747C1: movaps xmm0, xmmword ptr [ecx + eax] */
    lf_load_ps(&xm0, (ecx + eax));
    /* 1747C5: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1747C8: movaps xmm1, xmmword ptr [edx + eax] */
    lf_load_ps(&xm1, (edx + eax));
    /* 1747CC: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1747CF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1747D2: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps((esp + 0x20u), &xm1);
    /* 1747D7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1747DD: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 1747E2: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1747E5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1747E8: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1747EC: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1747F0: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1747F3: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1747F7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1747FB: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 174800: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 174804: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 174805: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 17480B: movaps xmm0, xmmword ptr [esp + 0x1c] */
    lf_load_ps(&xm0, (esp + 0x1Cu));
    /* 174810: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 174814: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 174815: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 174819: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17481F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 174820: mov esp, ebp */
    esp = ebp;
    /* 174822: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 174823: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}

/* (19-nov) selector COMPARADOR: con comparar_nat.on (o B3_CMPNAT en el Mac) ejecuta la elevada y la nativa con cada llamada real
 * de la partida, compara el resultado bit a bit (cuenta y registra diferencias) y devuelve el de la elevada; sin el fichero, la nativa.
 * elev_caliente.txt con 00174630 fuerza la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
float fn_00174630_nat(uint32_t eax, uint32_t a_s0, uint32_t a_s1);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static int cmp_on_(void) { static int v; static unsigned long long t; unsigned long long a = sceKernelGetProcessTimeWide(); if (a - t > 2000000ull) { t = a; v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
float fn_00174630(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    if (xk_elev_cal(0x00174630U)) return fn_00174630_elev(eax, a_s0, a_s1);
    if (cmp_on_()) {
        static unsigned n_, d_; float e = fn_00174630_elev(eax, a_s0, a_s1), v = fn_00174630_nat(eax, a_s0, a_s1); uint32_t be, bv;
        memcpy(&be, &e, 4); memcpy(&bv, &v, 4); n_++;
        if (be != bv) { if (d_++ < 20) boot_log("CMPNAT 174630 DIFERENTE eax=%X s0=%X s1=%X elev=%08X nat=%08X", eax, a_s0, a_s1, be, bv); }
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 174630 llamadas=%u diferencias=%u", n_, d_);
        return e; }
    return fn_00174630_nat(eax, a_s0, a_s1);
}
