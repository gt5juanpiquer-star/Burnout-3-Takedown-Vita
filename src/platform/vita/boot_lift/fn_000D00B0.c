/* 0x000D00B0 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001B31C0(void);
extern void fn_001C1310(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D00B0(uint32_t ebx)
{
    XB_COV(2676);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_D00B0: ;
    /* D00B0: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* D00B3: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D00B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D00BB: je 0xd01ba */
    if (CC_E(fl)) goto L_D01BA;
    /* D00C1: mov ecx, dword ptr [ebx + 0x30d4] */
    ecx = U32((ebx + 0x30D4u), 0);
    /* D00C7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D00C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D00C9: mov esi, dword ptr [ebx + 0x30cc] */
    esi = U32((ebx + 0x30CCu), 0);
    /* D00CF: lea edx, [ecx + eax*2 + 2] */
    edx = (ecx + eax * 2 + 0x2u);
    /* D00D3: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D00D5: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* D00D8: jne 0xd00f1 */
    if (CC_NE(fl)) goto L_D00F1;
    /* D00DA: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* D00DD: jle 0xd00eb */
    if (CC_LE(fl)) goto L_D00EB;
    /* D00DF: lea eax, [ecx + eax*2 - 0x14] */
    eax = (ecx + eax * 2 + 0xFFFFFFECu);
    /* D00E3: mov dword ptr [ebx + 0x30cc], eax */
    U32((ebx + 0x30CCu), 0) = (uint32_t)(eax);
    /* D00E9: jmp 0xd00f1 */
    goto L_D00F1;
L_D00EB: ;
    /* D00EB: mov dword ptr [ebx + 0x30cc], ecx */
    U32((ebx + 0x30CCu), 0) = (uint32_t)(ecx);
L_D00F1: ;
    /* D00F1: mov ecx, dword ptr [ebx + 0x30cc] */
    ecx = U32((ebx + 0x30CCu), 0);
    /* D00F7: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* D00FB: je 0xd01b9 */
    if (CC_E(fl)) goto L_D01B9;
    /* D0101: mov edx, dword ptr [ebx + 0x30d0] */
    edx = U32((ebx + 0x30D0u), 0);
    /* D0107: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D0109: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D010B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D010C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D010D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D010E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* D0112: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* D0117: movss xmm2, dword ptr [0x5711d0] */
    xm2.u[0] = U32(0x005711D0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D011F: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* D0125: subss xmm2, dword ptr [0x3b1a54] */
    xm2.f[0] = xm2.f[0] - F32(0x003B1A54u, 0);
    /* D012D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D0130: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* D0134: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* D0139: movss xmm3, dword ptr [0x3b1b74] */
    xm3.u[0] = U32(0x003B1B74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D0141: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* D0145: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* D0148: jbe 0xd01b8 */
    if (CC_BE(fl)) goto L_D01B8;
    /* D014A: lea ebx, [ebx] */
    ebx = (ebx);
L_D0150: ;
    /* D0150: mov edx, dword ptr [ebx + 0x30d0] */
    edx = U32((ebx + 0x30D0u), 0);
    /* D0156: add edx, -2 */
    edx = lf_add(&fl, edx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* D0159: mov eax, edx */
    eax = edx;
    /* D015B: mov dword ptr [ebx + 0x30d0], edx */
    U32((ebx + 0x30D0u), 0) = (uint32_t)(edx);
    /* D0161: mov edx, dword ptr [ebx + 0x30cc] */
    edx = U32((ebx + 0x30CCu), 0);
    /* D0167: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D0169: je 0xd01b8 */
    if (CC_E(fl)) goto L_D01B8;
    /* D016B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D016D: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* D016F: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* D0173: lea esi, [esp + eax*2 + 8] */
    esi = (esp + eax * 2 + 0x8u);
    /* D0177: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* D017A: mov edi, ecx */
    edi = ecx;
    /* D017C: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D017E: mov word ptr [esp + 8], ax */
    P_U16((esp + 0x8u), 0) = (uint16_t)(LO16(eax));
    /* D0183: jae 0xd019b */
    if (CC_AE(fl)) goto L_D019B;
L_D0185: ;
    /* D0185: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* D0188: je 0xd01a0 */
    if (CC_E(fl)) goto L_D01A0;
    /* D018A: mov ax, word ptr [edx + 2] */
    SET_LO16(eax, U16((edx + 0x2u), 0));
    /* D018E: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D0191: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D0194: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D0196: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* D0199: jb 0xd0185 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_D0185; }
L_D019B: ;
    /* D019B: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
L_D01A0: ;
    /* D01A0: mov edi, dword ptr [0x4d6548] */
    edi = U32(0x004D6548u, 0);
    /* D01A6: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* D01AA: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* D01AF: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* D01B3: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* D01B6: ja 0xd0150 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_D0150; }
L_D01B8: ;
    /* D01B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_D01B9: ;
    /* D01B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_D01BA: ;
    /* D01BA: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D01C0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
