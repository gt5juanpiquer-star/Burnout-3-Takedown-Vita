/* 0x00105100 — elevado automáticamente de 240 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_001051F0(void);
extern void fn_00105520(void);
extern void fn_00105710(void);
extern void fn_0011F0F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00105100(uint32_t ecx)
{
    XB_COV(3011);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_105100: ;
    /* 105100: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105101: mov edi, ecx */
    edi = ecx;
    /* 105103: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 105109: mov byte ptr [edi + 0x1552], 0 */
    U8((edi + 0x1552u), 0) = (uint8_t)(0x0u);
    /* 105110: cmp dword ptr [eax + 0x16d8], 2 */
    (void)lf_sub(&fl, U32((eax + 0x16D8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 105117: jne 0x10512b */
    if (CC_NE(fl)) goto L_10512B;
    /* 105119: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 10511E: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 105123: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 105125: je 0x10512b */
    if (CC_E(fl)) goto L_10512B;
    /* 105127: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 105129: jmp 0x10512d */
    goto L_10512D;
L_10512B: ;
    /* 10512B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_10512D: ;
    /* 10512D: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 105133: mov dl, byte ptr [eax + 0x19a8] */
    SET_LO8(edx, U8((eax + 0x19A8u), 0));
    /* 105139: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 10513B: je 0x105190 */
    if (CC_E(fl)) goto L_105190;
    /* 10513D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 10513F: jne 0x105190 */
    if (CC_NE(fl)) goto L_105190;
    /* 105141: mov ecx, dword ptr [eax + 0x134c] */
    ecx = U32((eax + 0x134Cu), 0);
    /* 105147: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 105149: jne 0x105154 */
    if (CC_NE(fl)) goto L_105154;
    /* 10514B: mov ecx, edi */
    ecx = edi;
    /* 10514D: call 0x105520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00105520)(ecx);
    /* 105152: jmp 0x10516a */
    goto L_10516A;
L_105154: ;
    /* 105154: cmp dword ptr [eax + 0x179c], 1 */
    (void)lf_sub(&fl, U32((eax + 0x179Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10515B: jne 0x105164 */
    if (CC_NE(fl)) goto L_105164;
    /* 10515D: call 0x105710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00105710)(edi);
    /* 105162: jmp 0x10516a */
    goto L_10516A;
L_105164: ;
    /* 105164: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105165: call 0x1051f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001051F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_10516A: ;
    /* 10516A: movss xmm0, dword ptr [0x3a6d84] */
    xm0.u[0] = U32(0x003A6D84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105172: comiss xmm0, dword ptr [edi + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0xBCu), 0));
    /* 105179: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10517C: jbe 0x105186 */
    if (CC_BE(fl)) goto L_105186;
    /* 10517E: movss dword ptr [edi + 0x1408], xmm0 */
    U32((edi + 0x1408u), 0) = xm0.u[0];
L_105186: ;
    /* 105186: movss dword ptr [edi + 0x1438], xmm0 */
    U32((edi + 0x1438u), 0) = xm0.u[0];
    /* 10518E: jmp 0x1051ab */
    goto L_1051AB;
L_105190: ;
    /* 105190: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 105193: movss dword ptr [edi + 0x1414], xmm0 */
    U32((edi + 0x1414u), 0) = xm0.u[0];
    /* 10519B: movss dword ptr [edi + 0x1400], xmm0 */
    U32((edi + 0x1400u), 0) = xm0.u[0];
    /* 1051A3: movss dword ptr [edi + 0x1408], xmm0 */
    U32((edi + 0x1408u), 0) = xm0.u[0];
L_1051AB: ;
    /* 1051AB: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 1051B1: mov eax, dword ptr [ecx + 0x134c] */
    eax = U32((ecx + 0x134Cu), 0);
    /* 1051B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1051B9: je 0x1051e8 */
    if (CC_E(fl)) goto L_1051E8;
    /* 1051BB: movss xmm0, dword ptr [edi + 0x1414] */
    xm0.u[0] = U32((edi + 0x1414u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1051C3: mulss xmm0, dword ptr [edi + 0x13bc] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x13BCu), 0);
    /* 1051CB: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1051D3: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1051D6: movss dword ptr [edi + 0x1400], xmm0 */
    U32((edi + 0x1400u), 0) = xm0.u[0];
    /* 1051DE: jbe 0x1051e8 */
    if (CC_BE(fl)) goto L_1051E8;
    /* 1051E0: movss dword ptr [edi + 0x1400], xmm1 */
    U32((edi + 0x1400u), 0) = xm1.u[0];
L_1051E8: ;
    /* 1051E8: mov ecx, edi */
    ecx = edi;
    /* 1051EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1051EB: jmp 0x11f0f0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0011F0F0)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
