/* 0x000DE620 — elevado automáticamente de 5249 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000DFAE0(void);
extern void fn_000E1EF0(void);
extern void fn_00141350(void);
extern void fn_00141890(void);
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000DE620(uint32_t esi, float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2762);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000DE620 esi=%X #%u HSM=%X 550C44=%X", esi, nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 432 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_DE620: ;
    /* DE620: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE621: mov ebp, esp */
    ebp = esp;
    /* DE623: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* DE626: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* DE629: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE62A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE62B: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* DE631: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* DE634: addss xmm0, dword ptr [esi + 0x9b0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x9B0u), 0);
    /* DE63C: addss xmm1, dword ptr [esi + 0x704] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x704u), 0);
    /* DE644: movss dword ptr [esi + 0x9b0], xmm0 */
    U32((esi + 0x9B0u), 0) = xm0.u[0];
    /* DE64C: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DE654: movss dword ptr [esi + 0x704], xmm1 */
    U32((esi + 0x704u), 0) = xm1.u[0];
    /* DE65C: movss xmm1, dword ptr [0x557a78] */
    xm1.u[0] = U32(0x00557A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DE664: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DE668: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* DE66E: movss xmm1, dword ptr [0x557a7c] */
    xm1.u[0] = U32(0x00557A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DE676: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* DE67A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* DE67E: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* DE682: mov eax, dword ptr [esi + 0x254] */
    eax = U32((esi + 0x254u), 0);
    /* DE688: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* DE68B: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* DE691: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* DE694: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* DE698: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE69E: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE6A4: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE6AA: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE6B0: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE6B5: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE6BB: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE6C1: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE6C7: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE6CD: mov ebx, dword ptr [eax + 0x39fc0c] */
    ebx = U32((eax + 0x39FC0Cu), 0);
    /* DE6D3: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* DE6D7: mov ecx, dword ptr [eax + 0x39fc08] */
    ecx = U32((eax + 0x39FC08u), 0);
    /* DE6DD: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DE6E1: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE6E6: mov eax, dword ptr [esi + 0x208] */
    eax = U32((esi + 0x208u), 0);
    /* DE6EC: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DE6F0: mov edx, dword ptr [esi + 0x20c] */
    edx = U32((esi + 0x20Cu), 0);
    /* DE6F6: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE6FC: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE702: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE708: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE70E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE713: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DE717: mov eax, dword ptr [esi + 0x210] */
    eax = U32((esi + 0x210u), 0);
    /* DE71D: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE723: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE729: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE72F: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE735: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE73A: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DE73E: mov edx, dword ptr [esi + 0x214] */
    edx = U32((esi + 0x214u), 0);
    /* DE744: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE74A: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE750: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE756: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE75C: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE761: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DE765: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* DE76B: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE771: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE777: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE77D: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE783: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE788: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DE78C: mov edx, dword ptr [esi + 0x168] */
    edx = U32((esi + 0x168u), 0);
    /* DE792: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE798: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE79E: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE7A4: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE7AA: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE7AF: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DE7B3: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* DE7B9: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE7BF: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE7C5: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE7CB: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE7D1: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE7D6: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DE7DA: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE7E0: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE7E6: mov edx, dword ptr [esi + 0x170] */
    edx = U32((esi + 0x170u), 0);
    /* DE7EC: movss xmm4, dword ptr [0x3b1b98] */
    xm4.u[0] = U32(0x003B1B98u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DE7F4: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE7FA: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE800: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE805: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DE809: mov eax, dword ptr [esi + 0x174] */
    eax = U32((esi + 0x174u), 0);
    /* DE80F: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE815: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE81B: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE821: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE827: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE82C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DE830: mov edx, dword ptr [esi + 0x178] */
    edx = U32((esi + 0x178u), 0);
    /* DE836: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* DE83C: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* DE842: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DE848: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DE84E: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DE853: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DE857: mov eax, dword ptr [esi + 0x218] */
    eax = U32((esi + 0x218u), 0);
    /* DE85D: movss dword ptr [eax + 0x34], xmm4 */
    U32((eax + 0x34u), 0) = xm4.u[0];
    /* DE862: mov eax, dword ptr [esi + 0x21c] */
    eax = U32((esi + 0x21Cu), 0);
    /* DE868: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* DE86B: ja 0xdf94f */
    if (CC_A(fl)) goto L_DF94F;
    /* DE871: jmp dword ptr [eax*4 + 0xdfaa4] */
    switch (eax) {
    case 0: goto L_DE878;
    case 1: goto L_DEA0E;
    case 2: goto L_DEB8C;
    case 3: goto L_DEBD7;
    case 4: goto L_DED65;
    case 5: goto L_DF05D;
    case 6: goto L_DF1EA;
    case 7: goto L_DF235;
    case 8: goto L_DF3F4;
    case 9: goto L_DF577;
    case 10: goto L_DF646;
    case 11: goto L_DF7ED;
    default: goto Lret;
    }
L_DE878: ;
    /* DE878: movss xmm2, dword ptr [esi + 0x704] */
    xm2.u[0] = U32((esi + 0x704u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DE880: mulss xmm2, dword ptr [0x3a82f4] */
    xm2.f[0] = xm2.f[0] * F32(0x003A82F4u, 0);
    /* DE888: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DE890: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* DE893: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DE89B: divss xmm0, dword ptr [0x571940] */
    xm0.f[0] = xm0.f[0] / F32(0x00571940u, 0);
    /* DE8A3: jbe 0xde8a8 */
    if (CC_BE(fl)) goto L_DE8A8;
    /* DE8A5: movaps xmm2, xmm3 */
    xm2 = xm3;
L_DE8A8: ;
    /* DE8A8: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* DE8AB: jbe 0xde8b0 */
    if (CC_BE(fl)) goto L_DE8B0;
    /* DE8AD: movaps xmm0, xmm3 */
    xm0 = xm3;
L_DE8B0: ;
    /* DE8B0: mulss xmm0, dword ptr [0x3b2354] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2354u, 0);
    /* DE8B8: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DE8BE: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DE8C4: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* DE8C8: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* DE8CB: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* DE8CF: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* DE8D5: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* DE8D9: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DE8DD: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* DE8E0: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* DE8E4: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* DE8EA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* DE8EE: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DE8F2: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* DE8F5: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* DE8FB: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* DE901: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* DE905: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* DE909: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* DE90C: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* DE912: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* DE918: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* DE91C: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* DE922: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* DE926: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* DE92A: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DE930: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* DE934: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* DE938: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DE93E: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DE942: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* DE948: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* DE94C: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* DE950: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DE956: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* DE95A: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* DE960: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DE964: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DE96C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DE96E: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* DE972: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DE976: mov eax, dword ptr [ecx*4 + 0x4647d8] */
    eax = U32((ecx * 4 + 0x4647D8u), 0);
    /* DE97D: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* DE981: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE982: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE983: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* DE989: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* DE98D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE98E: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* DE992: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE993: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DE999: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DE9A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DE9A2: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DE9A6: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* DE9AA: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* DE9AE: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* DE9B4: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DE9BA: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* DE9C0: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* DE9C6: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DE9CC: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* DE9D2: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* DE9D8: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* DE9DE: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* DE9E4: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DE9E9: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DE9F1: comiss xmm0, dword ptr [0x571910] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571910u, 0));
    /* DE9F8: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DE9FE: mov dword ptr [esi + 0x21c], 1 */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0x1u);
    /* DEA08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DEA09: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DEA0A: mov esp, ebp */
    esp = ebp;
    /* DEA0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DEA0D: ret  */
    goto Lret;
L_DEA0E: ;
    /* DEA0E: movss xmm2, dword ptr [esi + 0x704] */
    xm2.u[0] = U32((esi + 0x704u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DEA16: divss xmm2, dword ptr [0x571940] */
    xm2.f[0] = xm2.f[0] / F32(0x00571940u, 0);
    /* DEA1E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEA26: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* DEA29: jbe 0xdea2e */
    if (CC_BE(fl)) goto L_DEA2E;
    /* DEA2B: movaps xmm2, xmm0 */
    xm2 = xm0;
L_DEA2E: ;
    /* DEA2E: mulss xmm2, dword ptr [0x3b2354] */
    xm2.f[0] = xm2.f[0] * F32(0x003B2354u, 0);
    /* DEA36: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DEA3C: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DEA42: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* DEA46: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* DEA49: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* DEA4D: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* DEA53: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEA57: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DEA5B: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* DEA5E: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* DEA62: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* DEA68: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DEA6C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DEA70: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* DEA73: subss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x18u), 0);
    /* DEA79: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* DEA7F: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEA83: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* DEA87: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* DEA8A: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* DEA90: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* DEA96: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DEA9A: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* DEAA0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEAA4: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DEAA8: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DEAAE: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* DEAB2: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* DEAB8: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DEABC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DEAC0: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* DEAC4: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* DEACA: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DEAD0: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEAD4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DEAD6: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* DEADA: addss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    /* DEADE: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* DEAE4: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* DEAE8: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DEAEC: mov eax, dword ptr [ecx*4 + 0x4647d8] */
    eax = U32((ecx * 4 + 0x4647D8u), 0);
    /* DEAF3: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* DEAF7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEAF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEAF9: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* DEAFF: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* DEB03: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEB04: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DEB0A: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DEB10: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DEB16: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DEB1C: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEB24: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* DEB28: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEB29: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DEB2F: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEB37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEB38: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DEB3C: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* DEB40: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* DEB44: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DEB4A: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* DEB50: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* DEB56: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* DEB5C: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* DEB62: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DEB67: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEB6F: comiss xmm0, dword ptr [0x571a40] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571A40u, 0));
L_DEB76: ;
    /* DEB76: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DEB7C: mov dword ptr [esi + 0x21c], 3 */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0x3u);
    /* DEB86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DEB87: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DEB88: mov esp, ebp */
    esp = ebp;
    /* DEB8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DEB8B: ret  */
    goto Lret;
L_DEB8C: ;
    /* DEB8C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEB94: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* DEB9A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DEBA0: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DEBA6: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DEBAC: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DEBB2: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DEBB7: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* DEBBB: mov edx, dword ptr [esi + 0x218] */
    edx = U32((esi + 0x218u), 0);
    /* DEBC1: movss dword ptr [edx + 0x34], xmm1 */
    U32((edx + 0x34u), 0) = xm1.u[0];
    /* DEBC6: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEBCE: comiss xmm0, dword ptr [0x571914] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571914u, 0));
    /* DEBD5: jmp 0xdeb76 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DEB76; }
L_DEBD7: ;
    /* DEBD7: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEBDF: subss xmm0, dword ptr [0x571914] */
    xm0.f[0] = xm0.f[0] - F32(0x00571914u, 0);
    /* DEBE7: addss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D74u, 0);
    /* DEBEF: divss xmm0, dword ptr [0x571940] */
    xm0.f[0] = xm0.f[0] / F32(0x00571940u, 0);
    /* DEBF7: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DEBFF: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* DEC02: jbe 0xdec07 */
    if (CC_BE(fl)) goto L_DEC07;
    /* DEC04: movaps xmm0, xmm2 */
    xm0 = xm2;
L_DEC07: ;
    /* DEC07: mulss xmm0, dword ptr [0x3b2354] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2354u, 0);
    /* DEC0F: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DEC15: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DEC1B: mov ecx, dword ptr [ecx*4 + 0x4647d8] */
    ecx = U32((ecx * 4 + 0x4647D8u), 0);
    /* DEC22: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* DEC26: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* DEC29: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* DEC2D: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* DEC33: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* DEC37: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* DEC3B: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* DEC3E: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* DEC42: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* DEC48: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* DEC4C: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* DEC50: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* DEC53: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* DEC59: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DEC5F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* DEC63: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DEC67: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* DEC6A: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* DEC70: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* DEC76: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* DEC7A: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* DEC80: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* DEC84: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* DEC88: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEC8E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* DEC92: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* DEC96: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DEC9C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* DECA0: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* DECA6: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* DECAA: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* DECAE: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DECB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DECB6: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* DECBA: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DECC0: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DECC4: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DECCC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DECD0: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* DECD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DECD5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DECD6: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* DECDC: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* DECE0: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* DECE4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DECE5: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* DECE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DECEA: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DECF0: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DECF8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DECF9: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DECFD: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* DED01: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* DED05: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* DED0B: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DED11: movss dword ptr [esp + 0x50], xmm2 */
    P_U32((esp + 0x50u), 0) = xm2.u[0];
    /* DED17: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* DED1D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DED23: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* DED29: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* DED2F: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* DED35: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* DED3B: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DED40: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DED48: comiss xmm0, dword ptr [0x571b80] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571B80u, 0));
    /* DED4F: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DED55: mov dword ptr [esi + 0x21c], 4 */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0x4u);
    /* DED5F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DED60: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DED61: mov esp, ebp */
    esp = ebp;
    /* DED63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DED64: ret  */
    goto Lret;
L_DED65: ;
    /* DED65: movss xmm3, dword ptr [esi + 0x704] */
    xm3.u[0] = U32((esi + 0x704u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DED6D: subss xmm3, dword ptr [0x571b80] */
    xm3.f[0] = xm3.f[0] - F32(0x00571B80u, 0);
    /* DED75: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DED7D: subss xmm0, dword ptr [0x571914] */
    xm0.f[0] = xm0.f[0] - F32(0x00571914u, 0);
    /* DED85: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DED8D: addss xmm0, dword ptr [0x3a6d74] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D74u, 0);
    /* DED95: divss xmm0, dword ptr [0x571940] */
    xm0.f[0] = xm0.f[0] / F32(0x00571940u, 0);
    /* DED9D: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* DEDA0: mulss xmm4, dword ptr [0x3b1c44] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1C44u, 0);
    /* DEDA8: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* DEDAB: divss xmm3, dword ptr [0x571a7c] */
    xm3.f[0] = xm3.f[0] / F32(0x00571A7Cu, 0);
    /* DEDB3: movss dword ptr [esp + 8], xmm4 */
    P_U32((esp + 0x8u), 0) = xm4.u[0];
    /* DEDB9: jbe 0xdedc1 */
    if (CC_BE(fl)) goto L_DEDC1;
    /* DEDBB: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
L_DEDC1: ;
    /* DEDC1: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* DEDC4: jbe 0xdedc9 */
    if (CC_BE(fl)) goto L_DEDC9;
    /* DEDC6: movaps xmm0, xmm2 */
    xm0 = xm2;
L_DEDC9: ;
    /* DEDC9: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* DEDCC: jbe 0xdedd1 */
    if (CC_BE(fl)) goto L_DEDD1;
    /* DEDCE: movaps xmm3, xmm2 */
    xm3 = xm2;
L_DEDD1: ;
    /* DEDD1: mulss xmm0, dword ptr [0x3b2354] */
    xm0.f[0] = xm0.f[0] * F32(0x003B2354u, 0);
    /* DEDD9: mulss xmm3, dword ptr [0x3b1bac] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1BACu, 0);
    /* DEDE1: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DEDE7: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* DEDEB: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* DEDEF: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* DEDF2: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DEDF8: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* DEDFB: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* DEDFF: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* DEE05: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEE09: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DEE0D: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* DEE10: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* DEE14: movss dword ptr [esp + 0x24], xmm6 */
    P_U32((esp + 0x24u), 0) = xm6.u[0];
    /* DEE1A: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DEE1E: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DEE22: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* DEE25: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* DEE2B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DEE31: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEE35: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* DEE39: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* DEE3C: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* DEE42: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* DEE48: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DEE4C: movss dword ptr [esp + 0x20], xmm5 */
    P_U32((esp + 0x20u), 0) = xm5.u[0];
    /* DEE52: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEE56: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* DEE5A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEE60: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* DEE64: movss dword ptr [esp + 0x24], xmm6 */
    P_U32((esp + 0x24u), 0) = xm6.u[0];
    /* DEE6A: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DEE6E: movss xmm6, dword ptr [0x3b22c0] */
    xm6.u[0] = U32(0x003B22C0u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DEE76: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DEE7A: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* DEE7E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DEE84: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEE8A: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* DEE8E: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* DEE92: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* DEE98: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* DEE9C: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEEA4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DEEA6: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* DEEAA: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DEEAE: mov eax, dword ptr [ecx*4 + 0x4647d8] */
    eax = U32((ecx * 4 + 0x4647D8u), 0);
    /* DEEB5: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* DEEB9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEEBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEEBB: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* DEEC1: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* DEEC5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEEC6: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* DEECA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEECB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEECC: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DEED0: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* DEED4: lea edi, [esp + 0x48] */
    edi = (esp + 0x48u);
    /* DEED8: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* DEEDE: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* DEEE4: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* DEEEA: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* DEEF0: movss dword ptr [esp + 0x38], xmm6 */
    P_U32((esp + 0x38u), 0) = xm6.u[0];
    /* DEEF6: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DEEFC: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DEF02: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DEF08: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* DEF0E: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* DEF14: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DEF19: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* DEF1C: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* DEF20: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* DEF23: mulss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] * xm7.f[0];
    /* DEF27: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* DEF2D: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* DEF31: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* DEF37: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* DEF3B: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DEF3F: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* DEF43: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* DEF46: subss xmm7, dword ptr [esp + 0x28] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x28u), 0);
    /* DEF4C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DEF52: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DEF56: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
    /* DEF5C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* DEF60: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DEF64: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEF6A: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DEF6E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* DEF72: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DEF78: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* DEF7B: subss xmm7, dword ptr [esp + 0x2c] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x2Cu), 0);
    /* DEF81: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* DEF87: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* DEF8B: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* DEF91: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* DEF95: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* DEF99: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEF9F: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* DEFA3: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DEFA7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DEFA9: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* DEFAD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DEFB3: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* DEFB7: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEFBD: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* DEFC1: mov ecx, dword ptr [ebx*4 + 0x4647d8] */
    ecx = U32((ebx * 4 + 0x4647D8u), 0);
    /* DEFC8: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* DEFCC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEFCD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEFCE: mov ecx, dword ptr [esi + 0x208] */
    ecx = U32((esi + 0x208u), 0);
    /* DEFD4: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* DEFD8: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* DEFDC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEFDD: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* DEFE1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEFE2: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* DEFE8: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DEFF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DEFF1: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DEFF5: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* DEFF9: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* DEFFD: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* DF003: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* DF009: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* DF00F: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* DF015: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DF01B: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DF021: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DF027: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DF02D: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DF033: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DF038: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF040: comiss xmm0, dword ptr [0x571968] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571968u, 0));
    /* DF047: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DF04D: mov dword ptr [esi + 0x21c], 5 */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0x5u);
    /* DF057: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DF058: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DF059: mov esp, ebp */
    esp = ebp;
    /* DF05B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DF05C: ret  */
    goto Lret;
L_DF05D: ;
    /* DF05D: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DF065: mov byte ptr [0x4d45fa], 1 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x1u);
    /* DF06C: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF074: subss xmm0, dword ptr [0x571b80] */
    xm0.f[0] = xm0.f[0] - F32(0x00571B80u, 0);
    /* DF07C: divss xmm0, dword ptr [0x571a7c] */
    xm0.f[0] = xm0.f[0] / F32(0x00571A7Cu, 0);
    /* DF084: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* DF087: jbe 0xdf08c */
    if (CC_BE(fl)) goto L_DF08C;
    /* DF089: movaps xmm0, xmm2 */
    xm0 = xm2;
L_DF08C: ;
    /* DF08C: mulss xmm0, dword ptr [0x3b1bac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BACu, 0);
    /* DF094: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DF09A: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DF0A0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* DF0A4: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* DF0A7: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* DF0AB: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* DF0B1: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DF0B5: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DF0B9: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* DF0BC: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* DF0C0: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* DF0C6: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* DF0CA: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* DF0CE: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* DF0D1: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* DF0D7: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DF0DD: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DF0E1: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* DF0E4: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* DF0EA: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* DF0F0: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DF0F4: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* DF0FA: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* DF0FE: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* DF102: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DF106: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF10C: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* DF110: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DF116: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* DF11C: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DF120: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* DF124: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF12A: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* DF12E: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DF132: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DF134: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* DF138: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF13E: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* DF142: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF14A: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* DF14E: mov edx, dword ptr [ebx*4 + 0x4647d8] */
    edx = U32((ebx * 4 + 0x4647D8u), 0);
    /* DF155: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* DF159: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF15A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF15B: mov edx, dword ptr [esi + 0x208] */
    edx = U32((esi + 0x208u), 0);
    /* DF161: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* DF165: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* DF169: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF16A: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* DF16E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF16F: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF175: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF17D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF17E: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DF182: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* DF186: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* DF18A: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* DF190: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* DF196: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* DF19C: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* DF1A2: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DF1A8: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DF1AE: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DF1B4: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DF1BA: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DF1C0: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DF1C5: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF1CD: comiss xmm0, dword ptr [0x571b3c] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571B3Cu, 0));
L_DF1D4: ;
    /* DF1D4: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DF1DA: mov dword ptr [esi + 0x21c], 7 */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0x7u);
    /* DF1E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DF1E5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DF1E6: mov esp, ebp */
    esp = ebp;
    /* DF1E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DF1E9: ret  */
    goto Lret;
L_DF1EA: ;
    /* DF1EA: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF1F2: mov eax, dword ptr [esi + 0x208] */
    eax = U32((esi + 0x208u), 0);
    /* DF1F8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DF1FE: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DF204: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DF20A: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DF210: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* DF215: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DF219: mov ecx, dword ptr [esi + 0x218] */
    ecx = U32((esi + 0x218u), 0);
    /* DF21F: movss dword ptr [ecx + 0x34], xmm1 */
    U32((ecx + 0x34u), 0) = xm1.u[0];
    /* DF224: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF22C: comiss xmm0, dword ptr [0x571a84] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571A84u, 0));
    /* DF233: jmp 0xdf1d4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DF1D4; }
L_DF235: ;
    /* DF235: movss xmm3, dword ptr [esi + 0x704] */
    xm3.u[0] = U32((esi + 0x704u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DF23D: subss xmm3, dword ptr [0x571a84] */
    xm3.f[0] = xm3.f[0] - F32(0x00571A84u, 0);
    /* DF245: addss xmm3, dword ptr [0x3b1e38] */
    xm3.f[0] = xm3.f[0] + F32(0x003B1E38u, 0);
    /* DF24D: divss xmm3, dword ptr [0x571a7c] */
    xm3.f[0] = xm3.f[0] / F32(0x00571A7Cu, 0);
    /* DF255: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DF25D: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* DF260: jbe 0xdf265 */
    if (CC_BE(fl)) goto L_DF265;
    /* DF262: movaps xmm3, xmm2 */
    xm3 = xm2;
L_DF265: ;
    /* DF265: mov edx, dword ptr [esi + 0x218] */
    edx = U32((esi + 0x218u), 0);
    /* DF26B: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DF271: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* DF277: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* DF27A: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* DF27E: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DF281: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* DF285: movss dword ptr [edx + 0x34], xmm3 */
    U32((edx + 0x34u), 0) = xm3.u[0];
    /* DF28A: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* DF28D: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* DF291: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* DF294: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* DF298: mulss xmm0, dword ptr [0x3b1bac] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BACu, 0);
    /* DF2A0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* DF2A4: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* DF2A7: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* DF2AB: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* DF2B1: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* DF2B5: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* DF2B9: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* DF2BC: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* DF2C0: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* DF2C6: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DF2CA: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* DF2CE: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* DF2D1: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* DF2D7: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DF2DD: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DF2E1: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* DF2E4: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* DF2EA: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* DF2F0: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* DF2F4: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* DF2FA: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DF2FE: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* DF302: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF308: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* DF30C: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* DF310: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DF316: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* DF31C: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DF320: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DF324: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF32A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* DF32E: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* DF332: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DF334: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* DF338: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF33E: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* DF342: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF34A: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* DF34E: mov eax, dword ptr [ebx*4 + 0x4647d8] */
    eax = U32((ebx * 4 + 0x4647D8u), 0);
    /* DF355: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* DF359: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF35A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF35B: mov eax, dword ptr [esi + 0x208] */
    eax = U32((esi + 0x208u), 0);
    /* DF361: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* DF365: lea ecx, [esp + 0x4c] */
    ecx = (esp + 0x4Cu);
    /* DF369: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF36A: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* DF36E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF36F: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF375: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF37D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF37E: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DF382: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* DF386: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* DF38A: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* DF390: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* DF396: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* DF39C: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* DF3A2: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DF3A8: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DF3AE: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DF3B4: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DF3BA: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DF3C0: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DF3C5: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF3CD: comiss xmm0, dword ptr [0x5719cc] */
    lf_comiss(&fl, xm0.f[0], F32(0x005719CCu, 0));
L_DF3D4: ;
    /* DF3D4: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DF3DA: mov eax, 0x411930 */
    eax = 0x411930u;
    /* DF3DF: call 0x141890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141890)(eax);
    /* DF3E4: mov dword ptr [esi + 0x21c], 9 */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0x9u);
    /* DF3EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DF3EF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DF3F0: mov esp, ebp */
    esp = ebp;
    /* DF3F2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DF3F3: ret  */
    goto Lret;
L_DF3F4: ;
    /* DF3F4: movss xmm3, dword ptr [esp + 0x18] */
    xm3.u[0] = P_U32((esp + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DF3FA: movss xmm5, dword ptr [0x3b1af0] */
    xm5.u[0] = U32(0x003B1AF0u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* DF402: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* DF408: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* DF40B: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* DF40F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DF415: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DF419: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* DF41D: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* DF420: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* DF424: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* DF42A: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* DF42E: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* DF432: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* DF435: subss xmm5, dword ptr [esp + 0x20] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x20u), 0);
    /* DF43B: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* DF441: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* DF445: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DF44B: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* DF44F: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* DF453: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF459: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* DF45C: subss xmm5, dword ptr [esp + 0x24] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x24u), 0);
    /* DF462: movss dword ptr [esp + 0x2c], xmm5 */
    P_U32((esp + 0x2Cu), 0) = xm5.u[0];
    /* DF468: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* DF46C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* DF470: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* DF476: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* DF47A: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DF482: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* DF486: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* DF48C: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* DF490: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF496: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* DF49A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* DF49E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DF4A0: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* DF4A4: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF4AA: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* DF4AE: movss xmm0, dword ptr [0x3b22c0] */
    xm0.u[0] = U32(0x003B22C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF4B6: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* DF4BA: mov ecx, dword ptr [ebx*4 + 0x4647d8] */
    ecx = U32((ebx * 4 + 0x4647D8u), 0);
    /* DF4C1: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* DF4C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF4C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF4C7: mov ecx, dword ptr [esi + 0x208] */
    ecx = U32((esi + 0x208u), 0);
    /* DF4CD: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* DF4D1: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* DF4D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF4D6: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* DF4DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF4DB: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF4E1: movss xmm0, dword ptr [0x3b1e58] */
    xm0.u[0] = U32(0x003B1E58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF4E9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF4EA: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* DF4EE: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* DF4F2: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* DF4F6: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* DF4FC: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* DF502: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* DF508: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* DF50E: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DF514: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* DF51A: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* DF520: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* DF526: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* DF52C: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DF531: mov edx, dword ptr [esi + 0x20c] */
    edx = U32((esi + 0x20Cu), 0);
    /* DF537: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* DF53D: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* DF543: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* DF549: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DF54F: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* DF554: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DF558: mov eax, dword ptr [esi + 0x218] */
    eax = U32((esi + 0x218u), 0);
    /* DF55E: movss dword ptr [eax + 0x34], xmm1 */
    U32((eax + 0x34u), 0) = xm1.u[0];
    /* DF563: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF56B: comiss xmm0, dword ptr [0x571b5c] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571B5Cu, 0));
    /* DF572: jmp 0xdf3d4 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_DF3D4; }
L_DF577: ;
    /* DF577: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF57F: subss xmm0, dword ptr [0x571b5c] */
    xm0.f[0] = xm0.f[0] - F32(0x00571B5Cu, 0);
    /* DF587: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DF58F: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DF597: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* DF59B: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* DF59E: jbe 0xdf5a3 */
    if (CC_BE(fl)) goto L_DF5A3;
    /* DF5A0: movaps xmm0, xmm2 */
    xm0 = xm2;
L_DF5A3: ;
    /* DF5A3: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* DF5A7: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* DF5AB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* DF5AE: jbe 0xdf5b3 */
    if (CC_BE(fl)) goto L_DF5B3;
    /* DF5B0: movaps xmm0, xmm1 */
    xm0 = xm1;
L_DF5B3: ;
    /* DF5B3: mov ecx, dword ptr [esi + 0x20c] */
    ecx = U32((esi + 0x20Cu), 0);
    /* DF5B9: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* DF5BF: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* DF5C5: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* DF5CB: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DF5D1: movaps xmm3, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm3, (esp + 0x40u));
    /* DF5D6: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* DF5DA: movaps xmmword ptr [ecx + 0x10], xmm3 */
    lf_store_ps((ecx + 0x10u), &xm3);
    /* DF5DE: mov edx, dword ptr [esi + 0x210] */
    edx = U32((esi + 0x210u), 0);
    /* DF5E4: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* DF5EA: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* DF5F0: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* DF5F6: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* DF5F9: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* DF5FD: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* DF603: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* DF608: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* DF60C: mov eax, dword ptr [esi + 0x218] */
    eax = U32((esi + 0x218u), 0);
    /* DF612: movss dword ptr [eax + 0x34], xmm1 */
    U32((eax + 0x34u), 0) = xm1.u[0];
    /* DF617: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF61F: comiss xmm0, dword ptr [0x571a68] */
    lf_comiss(&fl, xm0.f[0], F32(0x00571A68u, 0));
    /* DF626: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DF62C: mov eax, 0x411930 */
    eax = 0x411930u;
    /* DF631: call 0x141890 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141890)(eax);
    /* DF636: mov dword ptr [esi + 0x21c], 0xa */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0xAu);
    /* DF640: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DF641: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DF642: mov esp, ebp */
    esp = ebp;
    /* DF644: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DF645: ret  */
    goto Lret;
L_DF646: ;
    /* DF646: movss xmm2, dword ptr [esi + 0x704] */
    xm2.u[0] = U32((esi + 0x704u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* DF64E: subss xmm2, dword ptr [0x571a68] */
    xm2.f[0] = xm2.f[0] - F32(0x00571A68u, 0);
    /* DF656: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* DF65E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF666: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* DF66A: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* DF66D: jbe 0xdf672 */
    if (CC_BE(fl)) goto L_DF672;
    /* DF66F: movaps xmm2, xmm0 */
    xm2 = xm0;
L_DF672: ;
    /* DF672: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* DF676: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* DF67A: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* DF67D: jbe 0xdf682 */
    if (CC_BE(fl)) goto L_DF682;
    /* DF67F: movaps xmm2, xmm1 */
    xm2 = xm1;
L_DF682: ;
    /* DF682: mov ecx, dword ptr [esi + 0x210] */
    ecx = U32((esi + 0x210u), 0);
    /* DF688: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF68E: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF694: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF69A: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* DF6A0: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* DF6A6: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* DF6AC: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* DF6B2: movaps xmm3, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm3, (esp + 0x40u));
    /* DF6B7: movaps xmmword ptr [ecx + 0x10], xmm3 */
    lf_store_ps((ecx + 0x10u), &xm3);
    /* DF6BB: mov edx, dword ptr [esi + 0x164] */
    edx = U32((esi + 0x164u), 0);
    /* DF6C1: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
    /* DF6C5: mulss xmm2, xmm2 */
    xm2.f[0] = xm2.f[0] * xm2.f[0];
    /* DF6C9: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* DF6CF: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* DF6D4: movaps xmmword ptr [edx + 0x10], xmm3 */
    lf_store_ps((edx + 0x10u), &xm3);
    /* DF6D8: mov eax, dword ptr [esi + 0x168] */
    eax = U32((esi + 0x168u), 0);
    /* DF6DE: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF6E4: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF6EA: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF6F0: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* DF6F6: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* DF6FB: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* DF6FF: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* DF705: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF70B: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF711: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF717: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* DF71D: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* DF722: movaps xmmword ptr [ecx + 0x10], xmm3 */
    lf_store_ps((ecx + 0x10u), &xm3);
    /* DF726: mov edx, dword ptr [esi + 0x170] */
    edx = U32((esi + 0x170u), 0);
    /* DF72C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF732: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF738: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF73E: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* DF744: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* DF749: movaps xmmword ptr [edx + 0x10], xmm3 */
    lf_store_ps((edx + 0x10u), &xm3);
    /* DF74D: mov eax, dword ptr [esi + 0x174] */
    eax = U32((esi + 0x174u), 0);
    /* DF753: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF759: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF75F: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF765: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* DF76B: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm3, (esp + 0x30u));
    /* DF770: movaps xmmword ptr [eax + 0x10], xmm3 */
    lf_store_ps((eax + 0x10u), &xm3);
    /* DF774: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* DF77A: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF780: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF786: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF78C: movss dword ptr [esp + 0x3c], xmm2 */
    P_U32((esp + 0x3Cu), 0) = xm2.u[0];
    /* DF792: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DF797: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* DF79B: mov edx, dword ptr [esi + 0x218] */
    edx = U32((esi + 0x218u), 0);
    /* DF7A1: movss dword ptr [edx + 0x34], xmm1 */
    U32((edx + 0x34u), 0) = xm1.u[0];
    /* DF7A6: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF7AE: comiss xmm0, dword ptr [0x57196c] */
    lf_comiss(&fl, xm0.f[0], F32(0x0057196Cu, 0));
    /* DF7B5: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DF7BB: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* DF7C0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DF7C2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DF7C4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* DF7C9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* DF7CE: push 0xb1364c0b */
    esp -= 4;
    P_U32(esp, 0) = 0xB1364C0Bu;
    /* DF7D3: push 0x2e8a8000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2E8A8000u;
    /* DF7D8: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DF7DD: mov dword ptr [esi + 0x21c], 0xb */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0xBu);
    /* DF7E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DF7E8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DF7E9: mov esp, ebp */
    esp = ebp;
    /* DF7EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DF7EC: ret  */
    goto Lret;
L_DF7ED: ;
    /* DF7ED: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF7F5: subss xmm0, dword ptr [0x57196c] */
    xm0.f[0] = xm0.f[0] - F32(0x0057196Cu, 0);
    /* DF7FD: mulss xmm0, dword ptr [0x3b21b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B21B8u, 0);
    /* DF805: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* DF80D: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* DF810: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* DF816: jbe 0xdf81e */
    if (CC_BE(fl)) goto L_DF81E;
    /* DF818: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
L_DF81E: ;
    /* DF81E: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* DF822: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* DF823: mov eax, esi */
    eax = esi;
    /* DF825: call 0xe1ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E1EF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* DF82A: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF832: mov ecx, dword ptr [esi + 0x164] */
    ecx = U32((esi + 0x164u), 0);
    /* DF838: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF83E: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF844: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF84A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF850: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* DF855: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* DF859: mov edx, dword ptr [esi + 0x168] */
    edx = U32((esi + 0x168u), 0);
    /* DF85F: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF865: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF86B: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF871: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF877: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* DF87C: movaps xmmword ptr [edx + 0x10], xmm1 */
    lf_store_ps((edx + 0x10u), &xm1);
    /* DF880: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* DF886: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF88C: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF892: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF898: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF89E: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* DF8A3: movaps xmmword ptr [eax + 0x10], xmm1 */
    lf_store_ps((eax + 0x10u), &xm1);
    /* DF8A7: mov ecx, dword ptr [esi + 0x170] */
    ecx = U32((esi + 0x170u), 0);
    /* DF8AD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF8B3: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF8B9: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF8BF: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF8C5: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* DF8CA: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* DF8CE: mov edx, dword ptr [esi + 0x174] */
    edx = U32((esi + 0x174u), 0);
    /* DF8D4: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF8DA: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF8E0: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF8E6: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF8EC: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* DF8F1: movaps xmmword ptr [edx + 0x10], xmm1 */
    lf_store_ps((edx + 0x10u), &xm1);
    /* DF8F5: mov eax, dword ptr [esi + 0x178] */
    eax = U32((esi + 0x178u), 0);
    /* DF8FB: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF901: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF907: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF90D: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF913: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DF918: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* DF91C: mov ecx, dword ptr [esi + 0x218] */
    ecx = U32((esi + 0x218u), 0);
    /* DF922: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* DF925: movss dword ptr [ecx + 0x34], xmm0 */
    U32((ecx + 0x34u), 0) = xm0.u[0];
    /* DF92A: movss xmm0, dword ptr [esi + 0x704] */
    xm0.u[0] = U32((esi + 0x704u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF932: comiss xmm0, dword ptr [0x57191c] */
    lf_comiss(&fl, xm0.f[0], F32(0x0057191Cu, 0));
    /* DF939: jb 0xdfa9b */
    if (CC_B(fl)) goto L_DFA9B;
    /* DF93F: mov dword ptr [esi + 0x21c], 0xc */
    U32((esi + 0x21Cu), 0) = (uint32_t)(0xCu);
    /* DF949: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DF94A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DF94B: mov esp, ebp */
    esp = ebp;
    /* DF94D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DF94E: ret  */
    goto Lret;
L_DF94F: ;
    /* DF94F: mov al, byte ptr [0x411999] */
    SET_LO8(eax, U8(0x00411999u, 0));
    /* DF954: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* DF956: jne 0xdf984 */
    if (CC_NE(fl)) goto L_DF984;
    /* DF958: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* DF95D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DF95F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* DF961: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* DF966: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* DF96B: push 0x7c84febd */
    esp -= 4;
    P_U32(esp, 0) = 0x7C84FEBDu;
    /* DF970: push 0x5f43fa40 */
    esp -= 4;
    P_U32(esp, 0) = 0x5F43FA40u;
    /* DF975: mov byte ptr [0x411999], 5 */
    U8(0x00411999u, 0) = (uint8_t)(0x5u);
    /* DF97C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* DF981: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_DF984: ;
    /* DF984: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* DF98C: mov edx, dword ptr [esi + 0x164] */
    edx = U32((esi + 0x164u), 0);
    /* DF992: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF998: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF99E: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF9A4: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF9AA: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* DF9AF: movaps xmmword ptr [edx + 0x10], xmm2 */
    lf_store_ps((edx + 0x10u), &xm2);
    /* DF9B3: mov eax, dword ptr [esi + 0x168] */
    eax = U32((esi + 0x168u), 0);
    /* DF9B9: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF9BF: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF9C5: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF9CB: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF9D1: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* DF9D6: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* DF9DA: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* DF9E0: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DF9E6: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DF9EC: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DF9F2: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DF9F8: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* DF9FD: movaps xmmword ptr [ecx + 0x10], xmm2 */
    lf_store_ps((ecx + 0x10u), &xm2);
    /* DFA01: mov edx, dword ptr [esi + 0x170] */
    edx = U32((esi + 0x170u), 0);
    /* DFA07: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DFA0D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DFA13: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DFA19: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DFA1F: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* DFA24: movaps xmmword ptr [edx + 0x10], xmm2 */
    lf_store_ps((edx + 0x10u), &xm2);
    /* DFA28: mov eax, dword ptr [esi + 0x174] */
    eax = U32((esi + 0x174u), 0);
    /* DFA2E: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DFA34: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DFA3A: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DFA40: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DFA46: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* DFA4B: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* DFA4F: mov ecx, dword ptr [esi + 0x178] */
    ecx = U32((esi + 0x178u), 0);
    /* DFA55: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* DFA5B: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* DFA61: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* DFA67: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* DFA6D: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* DFA72: movaps xmmword ptr [ecx + 0x10], xmm0 */
    lf_store_ps((ecx + 0x10u), &xm0);
    /* DFA76: mov edx, dword ptr [esi + 0x218] */
    edx = U32((esi + 0x218u), 0);
    /* DFA7C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* DFA81: mov eax, esi */
    eax = esi;
    /* DFA83: movss dword ptr [edx + 0x34], xmm1 */
    U32((edx + 0x34u), 0) = xm1.u[0];
    /* DFA88: call 0xe1ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E1EF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* DFA8D: mov ecx, esi */
    ecx = esi;
    /* DFA8F: mov byte ptr [esi + 0x8e8], 0 */
    U8((esi + 0x8E8u), 0) = (uint8_t)(0x0u);
    /* DFA96: call 0xdfae0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DFAE0)(ecx);
L_DFA9B: ;
    /* DFA9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* DFA9C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* DFA9D: mov esp, ebp */
    esp = ebp;
    /* DFA9F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* DFAA0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
