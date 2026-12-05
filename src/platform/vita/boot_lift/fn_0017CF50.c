/* 0x0017CF50 — elevado automáticamente de 693 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/
extern void fn_00011F10(void);
extern void fn_00013F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0017CF50(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3595);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_17CF50: ;
    /* 17CF50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17CF51: mov ebp, esp */
    ebp = esp;
    /* 17CF53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17CF56: sub esp, 0x148 */
    esp = lf_sub(&fl, esp, 0x148u, 0xFFFFFFFFu, 0x80000000u);
    /* 17CF5C: mov al, byte ptr [ebx + 8] */
    SET_LO8(eax, U8((ebx + 0x8u), 0));
    /* 17CF5F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 17CF61: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17CF62: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17CF63: jne 0x17d1fd */
    if (CC_NE(fl)) goto L_17D1FD;
    /* 17CF69: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 17CF6B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17CF6D: je 0x17d1fd */
    if (CC_E(fl)) goto L_17D1FD;
    /* 17CF73: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 17CF76: lea eax, [esp + 0x110] */
    eax = (esp + 0x110u);
    /* 17CF7D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17CF7E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 17CF81: imul eax, eax, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 17CF87: add eax, 0x4d0150 */
    eax = lf_add(&fl, eax, 0x4D0150u, 0xFFFFFFFFu, 0x80000000u);
    /* 17CF8C: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps((esp + 0x14u), &xm0);
    /* 17CF91: call 0x13f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00013F10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 17CF96: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 17CF99: movaps xmmword ptr [esp + 0x110], xmm0 */
    lf_store_ps((esp + 0x110u), &xm0);
    /* 17CFA1: lea esi, [esp + 0x68] */
    esi = (esp + 0x68u);
    /* 17CFA5: mov edi, 6 */
    edi = 0x6u;
    /* 17CFAA: lea ebx, [ebx] */
    ebx = (ebx);
L_17CFB0: ;
    /* 17CFB0: mov ecx, 0x4162c0 */
    ecx = 0x4162C0u;
    /* 17CFB5: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 17CFBA: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 17CFBD: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17CFBE: jne 0x17cfb0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17CFB0; }
    /* 17CFC0: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm0, (esp + 0x10u));
    /* 17CFC5: movaps xmm1, xmmword ptr [0x416290] */
    lf_load_ps(&xm1, 0x00416290u);
    /* 17CFCC: movss xmm3, dword ptr [0x392964] */
    xm3.u[0] = U32(0x00392964u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17CFD4: mov eax, dword ptr [0x4a4290] */
    eax = U32(0x004A4290u, 0);
    /* 17CFD9: mov esi, dword ptr [0x4162a4] */
    esi = U32(0x004162A4u, 0);
    /* 17CFDF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 17CFE2: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 17CFE5: movaps xmmword ptr [esp + 0x40], xmm2 */
    lf_store_ps((esp + 0x40u), &xm2);
    /* 17CFEA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 17CFED: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 17CFF0: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 17CFF6: movaps xmmword ptr [esp + 0x20], xmm2 */
    lf_store_ps((esp + 0x20u), &xm2);
    /* 17CFFB: movaps xmm2, xmmword ptr [esp + 0x110] */
    lf_load_ps(&xm2, (esp + 0x110u));
    /* 17D003: movss xmm5, dword ptr [esp + 0x28] */
    xm5.u[0] = P_U32((esp + 0x28u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 17D009: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 17D00D: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D011: mov ecx, dword ptr [0x4a4294] */
    ecx = U32(0x004A4294u, 0);
    /* 17D017: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 17D01B: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 17D01E: mulps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    xm4.f[1] = xm4.f[1] * xm1.f[1];
    xm4.f[2] = xm4.f[2] * xm1.f[2];
    xm4.f[3] = xm4.f[3] * xm1.f[3];
    /* 17D021: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17D024: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 17D027: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 17D02D: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* 17D032: movss dword ptr [esp + 0xc], xmm3 */
    P_U32((esp + 0xCu), 0) = xm3.u[0];
    /* 17D038: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D03E: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 17D042: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D046: mov edx, dword ptr [0x4162b0] */
    edx = U32(0x004162B0u, 0);
    /* 17D04C: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 17D050: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 17D053: movss xmm1, dword ptr [esp + 0x44] */
    xm1.u[0] = P_U32((esp + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17D059: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 17D05C: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 17D062: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 17D067: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D06D: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 17D073: movss dword ptr [esp + 0x70], xmm3 */
    P_U32((esp + 0x70u), 0) = xm3.u[0];
    /* 17D079: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D07F: movss dword ptr [esp + 0xb0], xmm0 */
    P_U32((esp + 0xB0u), 0) = xm0.u[0];
    /* 17D088: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D08E: mov dword ptr [esp + 0x80], edx */
    P_U32((esp + 0x80u), 0) = (uint32_t)(edx);
    /* 17D095: mov edx, dword ptr [0x4162b4] */
    edx = U32(0x004162B4u, 0);
    /* 17D09B: movss dword ptr [esp + 0x74], xmm3 */
    P_U32((esp + 0x74u), 0) = xm3.u[0];
    /* 17D0A1: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D0A7: movss dword ptr [esp + 0xf0], xmm0 */
    P_U32((esp + 0xF0u), 0) = xm0.u[0];
    /* 17D0B0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D0B6: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 17D0BA: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 17D0BE: mov dword ptr [esp + 0x84], edx */
    P_U32((esp + 0x84u), 0) = (uint32_t)(edx);
    /* 17D0C5: mov edx, dword ptr [0x4162a0] */
    edx = U32(0x004162A0u, 0);
    /* 17D0CB: mov dword ptr [esp + 0xc0], eax */
    P_U32((esp + 0xC0u), 0) = (uint32_t)(eax);
    /* 17D0D2: mov eax, dword ptr [0x4162a8] */
    eax = U32(0x004162A8u, 0);
    /* 17D0D7: mov dword ptr [esp + 0xc4], ecx */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(ecx);
    /* 17D0DE: mov ecx, dword ptr [0x4162ac] */
    ecx = U32(0x004162ACu, 0);
    /* 17D0E4: movss dword ptr [esp + 0x78], xmm3 */
    P_U32((esp + 0x78u), 0) = xm3.u[0];
    /* 17D0EA: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 17D0F0: movss dword ptr [esp + 0xf4], xmm0 */
    P_U32((esp + 0xF4u), 0) = xm0.u[0];
    /* 17D0F9: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D0FF: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 17D105: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 17D10B: movss dword ptr [esp + 0x90], xmm3 */
    P_U32((esp + 0x90u), 0) = xm3.u[0];
    /* 17D114: movss dword ptr [esp + 0x94], xmm4 */
    P_U32((esp + 0x94u), 0) = xm4.u[0];
    /* 17D11D: movss dword ptr [esp + 0x98], xmm5 */
    P_U32((esp + 0x98u), 0) = xm5.u[0];
    /* 17D126: mov dword ptr [esp + 0xa0], edx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* 17D12D: mov dword ptr [esp + 0xa4], esi */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(esi);
    /* 17D134: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 17D13D: movss dword ptr [esp + 0xb8], xmm2 */
    P_U32((esp + 0xB8u), 0) = xm2.u[0];
    /* 17D146: movss dword ptr [esp + 0xd0], xmm3 */
    P_U32((esp + 0xD0u), 0) = xm3.u[0];
    /* 17D14F: movss dword ptr [esp + 0xd4], xmm4 */
    P_U32((esp + 0xD4u), 0) = xm4.u[0];
    /* 17D158: movss dword ptr [esp + 0xd8], xmm5 */
    P_U32((esp + 0xD8u), 0) = xm5.u[0];
    /* 17D161: mov dword ptr [esp + 0xe0], edx */
    P_U32((esp + 0xE0u), 0) = (uint32_t)(edx);
    /* 17D168: mov dword ptr [esp + 0xe4], esi */
    P_U32((esp + 0xE4u), 0) = (uint32_t)(esi);
    /* 17D16F: movss dword ptr [esp + 0xf8], xmm0 */
    P_U32((esp + 0xF8u), 0) = xm0.u[0];
    /* 17D178: mov dword ptr [esp + 0x100], eax */
    P_U32((esp + 0x100u), 0) = (uint32_t)(eax);
    /* 17D17F: mov dword ptr [esp + 0x104], ecx */
    P_U32((esp + 0x104u), 0) = (uint32_t)(ecx);
    /* 17D186: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 17D18B: mov eax, dword ptr [0x75e034] */
    eax = U32(0x0075E034u, 0);
    /* 17D190: movss xmm0, dword ptr [0x3a35f0] */
    xm0.u[0] = U32(0x003A35F0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17D198: movss dword ptr [0x4a20f4], xmm0 */
    U32(0x004A20F4u, 0) = xm0.u[0];
    /* 17D1A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 17D1A2: jne 0x17d1c4 */
    if (CC_NE(fl)) goto L_17D1C4;
    /* 17D1A4: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 17D1A9: mov dword ptr [eax*4 + 0x75e1e0], 0x3d */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* 17D1B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17D1B5: mov dword ptr [0x75e034], 1 */
    U32(0x0075E034u, 0) = (uint32_t)(0x1u);
    /* 17D1BF: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_17D1C4: ;
    /* 17D1C4: mov dword ptr [0x75d954], 0x13 */
    U32(0x0075D954u, 0) = (uint32_t)(0x13u);
    /* 17D1CE: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 17D1D1: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 17D1D6: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 17D1DB: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 17D1E0: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 17D1E5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 17D1E7: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 17D1EB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17D1EC: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 17D1EE: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 17D1F0: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 17D1F5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 17D1F8: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
L_17D1FD: ;
    /* 17D1FD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17D1FE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17D1FF: mov esp, ebp */
    esp = ebp;
    /* 17D201: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17D202: ret 4 */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
