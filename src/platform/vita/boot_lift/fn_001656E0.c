/* 0x001656E0 — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017E4F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001656E0(uint32_t edi, float xmm0, float xmm1)
{
    XB_COV(3397);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    xm0.f[0] = xmm0;
    xm1.f[0] = xmm1;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1656E0: ;
    /* 1656E0: movss xmm2, dword ptr [0x4d5770] */
    xm2.u[0] = U32(0x004D5770u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1656E8: mov eax, dword ptr [edi + 0x1030] */
    eax = U32((edi + 0x1030u), 0);
    /* 1656EE: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 1656F1: addss xmm2, dword ptr [edi + 0x1040] */
    xm2.f[0] = xm2.f[0] + F32((edi + 0x1040u), 0);
    /* 1656F9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1656FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1656FB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1656FD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1656FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 165701: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 165704: movss dword ptr [edi + 0x1040], xmm2 */
    U32((edi + 0x1040u), 0) = xm2.u[0];
    /* 16570C: jle 0x16576c */
    if (CC_LE(fl)) goto L_16576C;
    /* 16570E: mov ecx, dword ptr [edi + 0x1030] */
    ecx = U32((edi + 0x1030u), 0);
    /* 165714: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16571C: lea eax, [edi + 0x338] */
    eax = (edi + 0x338u);
L_165722: ;
    /* 165722: mov dl, byte ptr [eax + 0x11] */
    SET_LO8(edx, U8((eax + 0x11u), 0));
    /* 165725: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 165727: jne 0x165766 */
    if (CC_NE(fl)) goto L_165766;
    /* 165729: movss xmm6, dword ptr [eax] */
    xm6.u[0] = U32((eax), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16572D: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* 165730: jbe 0x165766 */
    if (CC_BE(fl)) goto L_165766;
    /* 165732: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 165735: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 165739: comiss xmm6, dword ptr [eax] */
    lf_comiss(&fl, xm6.f[0], F32((eax), 0));
    /* 16573C: jbe 0x165766 */
    if (CC_BE(fl)) goto L_165766;
    /* 16573E: mov dl, byte ptr [eax + 0x12] */
    SET_LO8(edx, U8((eax + 0x12u), 0));
    /* 165741: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 165743: jne 0x165765 */
    if (CC_NE(fl)) goto L_165765;
    /* 165745: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 165748: mulss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] * xm3.f[0];
    /* 16574C: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 165750: comiss xmm6, dword ptr [eax] */
    lf_comiss(&fl, xm6.f[0], F32((eax), 0));
    /* 165753: ja 0x165762 */
    if (CC_A(fl)) goto L_165762;
    /* 165755: movss xmm6, dword ptr [eax + 4] */
    xm6.u[0] = U32((eax + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16575A: comiss xmm6, xmm4 */
    lf_comiss(&fl, xm6.f[0], xm4.f[0]);
    /* 16575D: jbe 0x165765 */
    if (CC_BE(fl)) goto L_165765;
    /* 16575F: movaps xmm4, xmm6 */
    xm4 = xm6;
L_165762: ;
    /* 165762: lea esi, [eax - 0x58] */
    esi = (eax + 0xFFFFFFA8u);
L_165765: ;
    /* 165765: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_165766: ;
    /* 165766: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 165769: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16576A: jne 0x165722 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_165722; }
L_16576C: ;
    /* 16576C: comiss xmm2, dword ptr [0x3b1af0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AF0u, 0));
    /* 165773: jbe 0x165792 */
    if (CC_BE(fl)) goto L_165792;
    /* 165775: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 165777: je 0x165792 */
    if (CC_E(fl)) goto L_165792;
    /* 165779: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 16577C: mov eax, 0x73a010 */
    eax = 0x73A010u;
    /* 165781: call 0x17e4f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017E4F0)(eax, ecx);
    /* 165786: mov byte ptr [esi + 0x6a], 1 */
    U8((esi + 0x6Au), 0) = (uint8_t)(0x1u);
    /* 16578A: movss dword ptr [edi + 0x1040], xmm5 */
    U32((edi + 0x1040u), 0) = xm5.u[0];
L_165792: ;
    /* 165792: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 165793: mov eax, ebx */
    eax = ebx;
    /* 165795: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 165796: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
