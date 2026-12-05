/* 0x000E82A0 — elevado automáticamente de 529 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E8040(void);
extern void fn_000E81B0(void);
extern void fn_000E8240(void);
extern void fn_00141740(void);
extern void fn_001422D0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u)(uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E82A0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(2837);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 192 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_E82A0: ;
    /* E82A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E82A1: mov ebp, esp */
    ebp = esp;
    /* E82A3: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* E82A6: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* E82AB: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* E82AE: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* E82B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E82B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E82B3: ja 0xe84a9 */
    if (CC_A(fl)) goto L_E84A9;
    /* E82B9: jmp dword ptr [eax*4 + 0xe84b4] */
    switch (eax) {
    case 0: goto L_E82C0;
    case 1: goto L_E84A3;
    case 2: goto L_E84A3;
    case 3: goto L_E82C0;
    default: goto Lret;
    }
L_E82C0: ;
    /* E82C0: mov al, byte ptr [edi + 0x204] */
    SET_LO8(eax, U8((edi + 0x204u), 0));
    /* E82C6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E82C8: jne 0xe84a9 */
    if (CC_NE(fl)) goto L_E84A9;
    /* E82CE: movss xmm0, dword ptr [0x571d7c] */
    xm0.u[0] = U32(0x00571D7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E82D6: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E82DC: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E82DF: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* E82E4: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E82EC: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* E82F1: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* E82F6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* E82F8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E82FA: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* E82FD: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* E8302: mov byte ptr [ebp - 1], 0 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* E8306: movss dword ptr [edi + 0x13c], xmm0 */
    U32((edi + 0x13Cu), 0) = xm0.u[0];
    /* E830E: jle 0xe8473 */
    if (CC_LE(fl)) goto L_E8473;
    /* E8314: movss xmm3, dword ptr [0x3b1aa8] */
    xm3.u[0] = U32(0x003B1AA8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E831C: lea esi, [edi + 0x14] */
    esi = (edi + 0x14u);
    /* E831F: movss dword ptr [ebp - 0x14], xmm3 */
    U32((ebp + 0xFFFFFFECu), 0) = xm3.u[0];
    /* E8324: movss dword ptr [ebp - 0x18], xmm2 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm2.u[0];
    /* E8329: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* E832C: jmp 0xe8333 */
    goto L_E8333;
L_E832E: ;
    /* E832E: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_E8333: ;
    /* E8333: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E8335: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E8337: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E833C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* E833F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E8343: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* E8346: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* E8349: mov dword ptr [ebp - 0x2c], edx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(edx);
    /* E834C: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* E8351: jb 0xe8390 */
    if (CC_B(fl)) goto L_E8390;
    /* E8353: movss xmm4, dword ptr [edi + 0x13c] */
    xm4.u[0] = U32((edi + 0x13Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E835B: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* E835F: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* E8362: jb 0xe8390 */
    if (CC_B(fl)) goto L_E8390;
    /* E8364: push 0x3fa1450f */
    esp -= 4;
    P_U32(esp, 0) = 0x3FA1450Fu;
    /* E8369: push 0x3f400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F400000u;
    /* E836E: mov esi, 0x411930 */
    esi = 0x411930u;
    /* E8373: call 0x1422d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001422D0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E8378: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E837B: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E8380: movss xmm3, dword ptr [0x3b1aa8] */
    xm3.u[0] = U32(0x003B1AA8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E8388: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E838D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_E8390: ;
    /* E8390: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* E8393: jb 0xe83c0 */
    if (CC_B(fl)) goto L_E83C0;
    /* E8395: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E839D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E83A1: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* E83A4: jb 0xe83c0 */
    if (CC_B(fl)) goto L_E83C0;
    /* E83A6: mov eax, 0x411930 */
    eax = 0x411930u;
    /* E83AB: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
    /* E83B0: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E83B3: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E83B8: movss xmm3, dword ptr [0x3b1aa8] */
    xm3.u[0] = U32(0x003B1AA8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
L_E83C0: ;
    /* E83C0: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E83C8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E83CC: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* E83D1: movss xmm0, dword ptr [ebp - 0x1c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E83D6: maxss xmm0, dword ptr [ebp - 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFE8u), 0));
    /* E83DB: minss xmm0, dword ptr [ebp - 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFECu), 0));
    /* E83E0: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* E83E5: movss xmm0, dword ptr [0x571d3c] */
    xm0.u[0] = U32(0x00571D3Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E83ED: movss xmm4, dword ptr [ebp - 0x20] */
    xm4.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E83F2: mulss xmm4, dword ptr [ebp - 0x24] */
    xm4.f[0] = xm4.f[0] * F32((ebp + 0xFFFFFFDCu), 0);
    /* E83F7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E83F9: mov edx, dword ptr [ebp - 0x2c] */
    edx = U32((ebp + 0xFFFFFFD4u), 0);
    /* E83FC: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* E83FF: subss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    /* E8403: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* E8407: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* E840B: movss dword ptr [ebp - 0x30], xmm4 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm4.u[0];
    /* E8410: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* E8413: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E8415: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E8418: mov al, byte ptr [edi + ebx + 0x1c8] */
    SET_LO8(eax, U8((edi + ebx + 0x1C8u), 0));
    /* E841F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E8421: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* E8425: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* E842A: jne 0xe8430 */
    if (CC_NE(fl)) goto L_E8430;
    /* E842C: mov byte ptr [ebp - 1], 1 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x1u);
L_E8430: ;
    /* E8430: mov eax, dword ptr [edi + 0x138] */
    eax = U32((edi + 0x138u), 0);
    /* E8436: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E8437: add esi, 0x24 */
    esi = lf_add(&fl, esi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* E843A: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E843C: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* E843F: jl 0xe832e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E832E; }
    /* E8445: mov al, byte ptr [ebp - 1] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFFFu), 0));
    /* E8448: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E844A: je 0xe846e */
    if (CC_E(fl)) goto L_E846E;
    /* E844C: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* E844F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8450: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* E8453: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8454: lea esi, [ebp - 8] */
    esi = (ebp + 0xFFFFFFF8u);
    /* E8457: mov eax, edi */
    eax = edi;
    /* E8459: call 0xe8040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000E8040)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* E845E: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* E8461: movss xmm0, dword ptr [ebp - 0x24] */
    xm0.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E8466: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8467: mov esi, edi */
    esi = edi;
    /* E8469: call 0xe81b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u)fn_000E81B0)(esi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
L_E846E: ;
    /* E846E: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_E8473: ;
    /* E8473: movss xmm0, dword ptr [edi + 0x13c] */
    xm0.u[0] = U32((edi + 0x13Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E847B: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* E847E: jbe 0xe8493 */
    if (CC_BE(fl)) goto L_E8493;
    /* E8480: mov eax, 1 */
    eax = 0x1u;
    /* E8485: mov byte ptr [edi + 0x204], al */
    U8((edi + 0x204u), 0) = (uint8_t)(LO8(eax));
    /* E848B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E848C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E848D: mov esp, ebp */
    esp = ebp;
    /* E848F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E8490: ret 4 */
    goto Lret;
L_E8493: ;
    /* E8493: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* E8495: mov byte ptr [edi + 0x204], al */
    U8((edi + 0x204u), 0) = (uint8_t)(LO8(eax));
    /* E849B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E849C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E849D: mov esp, ebp */
    esp = ebp;
    /* E849F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E84A0: ret 4 */
    goto Lret;
L_E84A3: ;
    /* E84A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E84A4: call 0xe8240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E8240)(P_U32(esp, 0));
    esp += 4;
L_E84A9: ;
    /* E84A9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E84AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E84AB: mov esp, ebp */
    esp = ebp;
    /* E84AD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E84AE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
