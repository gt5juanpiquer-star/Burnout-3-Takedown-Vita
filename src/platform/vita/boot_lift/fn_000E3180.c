/* 0x000E3180 — elevado automáticamente de 945 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E3540(void);
extern void fn_000FBC10(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E3180(uint32_t ecx, uint32_t edx, uint32_t esi)
{
    XB_COV(2786);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_E3180: ;
    /* E3180: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3181: mov ebp, esp */
    ebp = esp;
    /* E3183: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E3186: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* E3189: movss xmm0, dword ptr [0x571c40] */
    xm0.u[0] = U32(0x00571C40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3191: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* E3199: subss xmm0, dword ptr [0x35c2bc] */
    xm0.f[0] = xm0.f[0] - F32(0x0035C2BCu, 0);
    /* E31A1: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* E31A5: movss xmm4, dword ptr [0x571c5c] */
    xm4.u[0] = U32(0x00571C5Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E31AD: movss xmm1, dword ptr [0x571d20] */
    xm1.u[0] = U32(0x00571D20u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E31B5: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* E31B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E31B9: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* E31BD: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* E31C1: mov ebx, dword ptr [0x557df4] */
    ebx = U32(0x00557DF4u, 0);
    /* E31C7: movss dword ptr [esi + 0x50], xmm0 */
    U32((esi + 0x50u), 0) = xm0.u[0];
    /* E31CC: movss xmm0, dword ptr [0x571c90] */
    xm0.u[0] = U32(0x00571C90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E31D4: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* E31D9: movss xmm0, dword ptr [0x571ccc] */
    xm0.u[0] = U32(0x00571CCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E31E1: movss dword ptr [esi + 0x44], xmm0 */
    U32((esi + 0x44u), 0) = xm0.u[0];
    /* E31E6: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* E31E9: mulss xmm0, dword ptr [0x3b1a58] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A58u, 0);
    /* E31F1: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* E31F5: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* E31F9: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E3201: lea eax, [esi + 0x14] */
    eax = (esi + 0x14u);
    /* E3204: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3205: movss dword ptr [esi + 0x4c], xmm5 */
    U32((esi + 0x4Cu), 0) = xm5.u[0];
    /* E320A: mov byte ptr [esi + 0x58], 7 */
    U8((esi + 0x58u), 0) = (uint8_t)(0x7u);
    /* E320E: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* E3211: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* E3214: mov byte ptr [esi + 0x5a], 0 */
    U8((esi + 0x5Au), 0) = (uint8_t)(0x0u);
    /* E3218: mov byte ptr [esi + 0x59], 3 */
    U8((esi + 0x59u), 0) = (uint8_t)(0x3u);
    /* E321C: mov dword ptr [esi + 0x3c], 0xffffffff */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* E3223: movss dword ptr [esi + 0x40], xmm1 */
    U32((esi + 0x40u), 0) = xm1.u[0];
    /* E3228: movss dword ptr [esi + 0x54], xmm0 */
    U32((esi + 0x54u), 0) = xm0.u[0];
    /* E322D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* E322F: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
L_E3233: ;
    /* E3233: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* E3237: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3238: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3239: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E323E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E3243: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* E3247: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E3249: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E324A: mov eax, esi */
    eax = esi;
    /* E324C: call 0xe3540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E3540)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* E3251: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* E3255: movsx edx, byte ptr [esi + 0x58] */
    edx = SX8(U8((esi + 0x58u), 0));
    /* E3259: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E325A: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E325D: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E325F: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* E3263: jl 0xe3233 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_E3233; }
    /* E3265: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* E3269: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E326A: mov eax, edi */
    eax = edi;
    /* E326C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E3271: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E3276: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* E3279: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E327A: mov eax, edi */
    eax = edi;
    /* E327C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E3281: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E3286: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* E3289: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* E328C: movsx eax, byte ptr [esi + 0x58] */
    eax = SX8(U8((esi + 0x58u), 0));
    /* E3290: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* E3297: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E3298: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* E329C: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* E32A0: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* E32A4: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* E32A8: addss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x40u), 0);
    /* E32AD: subss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] - F32(0x00571CBCu, 0);
    /* E32B5: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* E32BA: jne 0xe32c8 */
    if (CC_NE(fl)) goto L_E32C8;
    /* E32BC: movaps xmm1, xmmword ptr [0x557c60] */
    lf_load_ps(&xm1, 0x00557C60u);
    /* E32C3: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
L_E32C8: ;
    /* E32C8: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* E32CB: mov edx, dword ptr [0x464a14] */
    edx = U32(0x00464A14u, 0);
    /* E32D1: movss xmm1, dword ptr [esi + 0x48] */
    xm1.u[0] = U32((esi + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E32D6: movss xmm7, dword ptr [0x3b2350] */
    xm7.u[0] = U32(0x003B2350u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* E32DE: movss xmm2, dword ptr [0x3b1e74] */
    xm2.u[0] = U32(0x003B1E74u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E32E6: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* E32E9: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* E32F0: mov ecx, dword ptr [0x557b40] */
    ecx = U32(0x00557B40u, 0);
    /* E32F6: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* E32F9: mov edx, dword ptr [0x557b44] */
    edx = U32(0x00557B44u, 0);
    /* E32FF: movss xmm3, dword ptr [0x3b201c] */
    xm3.u[0] = U32(0x003B201Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3307: movss xmm6, dword ptr [0x3b07bc] */
    xm6.u[0] = U32(0x003B07BCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E330F: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* E3312: mov ecx, dword ptr [0x557b48] */
    ecx = U32(0x00557B48u, 0);
    /* E3318: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* E331B: mov edx, dword ptr [0x557b4c] */
    edx = U32(0x00557B4Cu, 0);
    /* E3321: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* E3324: movss dword ptr [esp + 0x10], xmm7 */
    P_U32((esp + 0x10u), 0) = xm7.u[0];
    /* E332A: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E332E: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* E3334: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E3338: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* E333C: subss xmm1, dword ptr [esp + 8] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x8u), 0);
    /* E3342: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* E3346: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* E334C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E3352: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* E3356: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* E335B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E335E: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* E3364: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E3368: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E336A: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* E3370: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* E3374: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* E3377: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* E337D: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E3381: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* E3384: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E3388: mov ecx, 0x1c1e20 */
    ecx = 0x1C1E20u;
    /* E338D: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* E3390: movsx eax, byte ptr [esi + 0x58] */
    eax = SX8(U8((esi + 0x58u), 0));
    /* E3394: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* E339B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E339C: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* E33A0: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* E33A3: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* E33A7: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* E33AA: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* E33AE: addss xmm0, dword ptr [esi + 0x40] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x40u), 0);
    /* E33B3: addss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00571CBCu, 0);
    /* E33BB: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E33BC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E33BE: jne 0xe33c7 */
    if (CC_NE(fl)) goto L_E33C7;
    /* E33C0: movaps xmm2, xmmword ptr [0x557c60] */
    lf_load_ps(&xm2, 0x00557C60u);
L_E33C7: ;
    /* E33C7: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* E33CA: mov edx, dword ptr [0x464a14] */
    edx = U32(0x00464A14u, 0);
    /* E33D0: movss xmm1, dword ptr [esi + 0x48] */
    xm1.u[0] = U32((esi + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E33D5: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* E33D8: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* E33DF: mov edx, dword ptr [0x557b50] */
    edx = U32(0x00557B50u, 0);
    /* E33E5: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* E33E8: mov edx, dword ptr [0x557b54] */
    edx = U32(0x00557B54u, 0);
    /* E33EE: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* E33F1: mov edx, dword ptr [0x557b58] */
    edx = U32(0x00557B58u, 0);
    /* E33F7: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* E33FA: mov edx, dword ptr [0x557b5c] */
    edx = U32(0x00557B5Cu, 0);
    /* E3400: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* E3403: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* E3409: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E340D: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* E3411: subss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x10u), 0);
    /* E3417: movss dword ptr [esp + 8], xmm3 */
    P_U32((esp + 0x8u), 0) = xm3.u[0];
    /* E341D: movss xmm3, dword ptr [0x3b1e74] */
    xm3.u[0] = U32(0x003B1E74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3425: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* E342B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E342F: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E3433: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* E3439: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* E343F: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E3443: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E3445: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E344B: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E344F: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E3452: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* E3456: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* E3459: movss dword ptr [esp + 0xc], xmm6 */
    P_U32((esp + 0xCu), 0) = xm6.u[0];
    /* E345F: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* E3463: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* E3466: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* E346A: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* E346D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E346E: mov eax, edi */
    eax = edi;
    /* E3470: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E3475: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E347A: movsx ecx, byte ptr [esi + 0x59] */
    ecx = SX8(U8((esi + 0x59u), 0));
    /* E347E: movss xmm3, dword ptr [0x571c78] */
    xm3.u[0] = U32(0x00571C78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E3486: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* E3489: mov edx, dword ptr [esi + ecx*4 + 0x14] */
    edx = U32((esi + ecx * 4 + 0x14u), 0);
    /* E348D: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3492: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* E3495: addss xmm1, dword ptr [0x571d00] */
    xm1.f[0] = xm1.f[0] + F32(0x00571D00u, 0);
    /* E349D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E34A0: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* E34A4: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* E34A8: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* E34AC: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* E34B2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E34B6: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E34BE: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* E34C4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E34C7: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* E34CF: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* E34D5: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* E34D9: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* E34DD: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* E34E1: addss xmm1, dword ptr [esi + 0x40] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x40u), 0);
    /* E34E6: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* E34EC: movss xmm1, dword ptr [esi + 0x4c] */
    xm1.u[0] = U32((esi + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E34F1: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* E34F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E34F7: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E34FB: movss xmm2, dword ptr [esi + 0x44] */
    xm2.u[0] = U32((esi + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E3500: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3501: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E3505: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* E350A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E350D: addss xmm1, dword ptr [0x3b22c0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B22C0u, 0);
    /* E3515: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E3516: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* E351A: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* E351E: movss dword ptr [esp + 0x28], xmm5 */
    P_U32((esp + 0x28u), 0) = xm5.u[0];
    /* E3524: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* E3529: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E352A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* E352C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E352D: mov esp, ebp */
    esp = ebp;
    /* E352F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E3530: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
