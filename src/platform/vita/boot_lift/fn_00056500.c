/* 0x00056500 — elevado automáticamente de 581 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — [el+0x158] = FUN_00056300 ; slam-in, ends at elapsed >= DAT_0054FB90 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000488F0(void);
extern void fn_00056400(void);
typedef float (*lfs_float_u_f_f)(uint32_t, float, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00056500(uint32_t a_s0)
{
    XB_COV(1657);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_56500: ;
    /* 56500: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56501: mov ebp, esp */
    ebp = esp;
    /* 56503: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 56506: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 56509: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56511: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 56514: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 56515: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 56518: movss xmm5, dword ptr [esi + 0x150] */
    xm5.u[0] = U32((esi + 0x150u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 56520: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 56523: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* 56529: jbe 0x56543 */
    if (CC_BE(fl)) goto L_56543;
    /* 5652B: movss xmm0, dword ptr [0x54ff34] */
    xm0.u[0] = U32(0x0054FF34u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56533: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* 5653B: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 5653F: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_56543: ;
    /* 56543: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 56546: movss xmm1, dword ptr [0x3a6d74] */
    xm1.u[0] = U32(0x003A6D74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5654E: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 56551: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56559: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* 5655E: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 56561: jbe 0x5656e */
    if (CC_BE(fl)) goto L_5656E;
    /* 56563: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 56566: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
L_5656E: ;
    /* 5656E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 56571: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 56575: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 5657A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 56580: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 56585: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 56589: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 5658C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5658E: je 0x565b0 */
    if (CC_E(fl)) goto L_565B0;
    /* 56590: movss xmm1, dword ptr [0x3b1c30] */
    xm1.u[0] = U32(0x003B1C30u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 56598: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 5659B: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 5659E: jbe 0x565ab */
    if (CC_BE(fl)) goto L_565AB;
    /* 565A0: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 565A3: mulss xmm0, dword ptr [0x3872b4] */
    xm0.f[0] = xm0.f[0] * F32(0x003872B4u, 0);
L_565AB: ;
    /* 565AB: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
L_565B0: ;
    /* 565B0: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 565B8: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 565BD: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 565C1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 565C7: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 565CB: movss xmm0, dword ptr [esi + 0x24] */
    xm0.u[0] = U32((esi + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 565D0: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 565D4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 565DA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 565DE: movss xmm0, dword ptr [esi + 0x18] */
    xm0.u[0] = U32((esi + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 565E3: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 565E7: subss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x10u), 0);
    /* 565ED: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 565F3: movss xmm0, dword ptr [esi + 0x1c] */
    xm0.u[0] = U32((esi + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 565F8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 565FC: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 56600: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 56606: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 5660C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 56610: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56618: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 5661B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 5661F: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 56623: jbe 0x566c3 */
    if (CC_BE(fl)) goto L_566C3;
    /* 56629: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 5662C: mulss xmm0, dword ptr [0x3b24a4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B24A4u, 0);
    /* 56634: mulss xmm5, dword ptr [0x3b24a0] */
    xm5.f[0] = xm5.f[0] * F32(0x003B24A0u, 0);
    /* 5663C: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5663F: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 56645: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 56649: movss dword ptr [esp], xmm5 */
    U32((esp), 0) = xm5.u[0];
    /* 5664E: call 0x488f0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f_f)fn_000488F0)(eax, P_F32(esp, 0), P_F32(esp, 4));
    /* 56653: movss xmm0, dword ptr [0x3b1b98] */
    xm0.u[0] = U32(0x003B1B98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5665B: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 56661: mulss xmm0, dword ptr [0x3b249c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B249Cu, 0);
    /* 56669: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 5666C: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 56674: movss xmm5, dword ptr [esp + 0x14] */
    xm5.u[0] = P_U32((esp + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 5667A: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 56682: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 56688: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 5668C: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 56690: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 56694: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 56697: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5669D: movaps xmmword ptr [esp + 0x28], xmm1 */
    lf_store_ps_p((esp + 0x28u), &xm1);
    /* 566A2: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x28u), 0);
    /* 566A8: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 566AE: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 566B4: addss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x30u), 0);
    /* 566BA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 566BD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_566C3: ;
    /* 566C3: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 566C6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 566CA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 566CE: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 566D0: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 566D3: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 566D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 566D8: je 0x56726 */
    if (CC_E(fl)) goto L_56726;
    /* 566DA: comiss xmm5, xmm6 */
    lf_comiss(&fl, xm5.f[0], xm6.f[0]);
    /* 566DD: jbe 0x56726 */
    if (CC_BE(fl)) goto L_56726;
    /* 566DF: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 566E2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 566E4: jne 0x566ec */
    if (CC_NE(fl)) goto L_566EC;
    /* 566E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 566E7: call 0x56400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00056400)(eax, edx, P_U32(esp, 0));
    esp += 4;
L_566EC: ;
    /* 566EC: movss xmm1, dword ptr [0x3a59b8] */
    xm1.u[0] = U32(0x003A59B8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 566F4: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 566F7: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 566FA: jbe 0x5670b */
    if (CC_BE(fl)) goto L_5670B;
    /* 566FC: subss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] - xm6.f[0];
    /* 56700: mulss xmm5, dword ptr [0x3b1a50] */
    xm5.f[0] = xm5.f[0] * F32(0x003B1A50u, 0);
    /* 56708: movaps xmm0, xmm5 */
    xm0 = xm5;
L_5670B: ;
    /* 5670B: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 5670E: movaps xmm1, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm1, (eax + 0x10u));
    /* 56712: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 56717: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 5671D: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 56722: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_56726: ;
    /* 56726: movss xmm0, dword ptr [esi + 0x150] */
    xm0.u[0] = U32((esi + 0x150u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5672E: comiss xmm0, dword ptr [0x54ff50] */
    lf_comiss(&fl, xm0.f[0], F32(0x0054FF50u, 0));
    /* 56735: jb 0x5673e */
    if (CC_B(fl)) goto L_5673E;
    /* 56737: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 56739: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5673A: mov esp, ebp */
    esp = ebp;
    /* 5673C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5673D: ret  */
    goto Lret;
L_5673E: ;
    /* 5673E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 56740: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 56741: mov esp, ebp */
    esp = ebp;
    /* 56743: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 56744: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
