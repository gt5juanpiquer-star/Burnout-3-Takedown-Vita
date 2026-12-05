/* 0x000C8390 — elevado automáticamente de 1810 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001C6D80(void);
extern void fn_001C7AD0(void);
extern void fn_001C8050(void);
extern void fn_001C8280(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000C8390(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2603);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_C8390: ;
    /* C8390: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8391: mov ebp, esp */
    ebp = esp;
    /* C8393: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C8396: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* C8399: movaps xmm0, xmmword ptr [0x407620] */
    lf_load_ps(&xm0, 0x00407620u);
    /* C83A0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* C83A3: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* C83A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C83A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C83A8: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* C83AB: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* C83AF: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* C83B2: movaps xmm0, xmmword ptr [0x557d40] */
    lf_load_ps(&xm0, 0x00557D40u);
    /* C83B9: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C83BC: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps((esp + 0x3Cu), &xm0);
    /* C83C1: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C83C6: mulss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] * F32((eax), 0);
    /* C83CA: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C83D0: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C83D5: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* C83DA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* C83DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C83DF: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* C83E2: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C83E8: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C83EC: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* C83F0: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C83F6: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* C83FA: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C8400: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C8403: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C8407: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C840D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* C8411: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C8417: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C841B: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* C8421: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* C8425: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* C8428: mulss xmm0, dword ptr [0x3a7d1c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A7D1Cu, 0);
    /* C8430: mulss xmm3, dword ptr [0x398f5c] */
    xm3.f[0] = xm3.f[0] * F32(0x00398F5Cu, 0);
    /* C8438: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C843E: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* C8442: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C8446: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* C8449: mulss xmm0, dword ptr [0x570b08] */
    xm0.f[0] = xm0.f[0] * F32(0x00570B08u, 0);
    /* C8451: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C8457: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C845B: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* C845F: addss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x10u), 0);
    /* C8465: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* C846B: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8470: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* C8474: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* C8478: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* C847E: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* C8484: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* C8488: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* C848E: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* C8492: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* C8496: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* C849C: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* C84A2: mov dword ptr [0x49ff40], edx */
    U32(0x0049FF40u, 0) = (uint32_t)(edx);
    /* C84A8: movss xmm0, dword ptr [0x49ff40] */
    xm0.u[0] = U32(0x0049FF40u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C84B0: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* C84B4: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* C84B8: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* C84BB: addss xmm2, dword ptr [esp + 0x38] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x38u), 0);
    /* C84C1: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* C84C7: mov dword ptr [0x49ff44], eax */
    U32(0x0049FF44u, 0) = (uint32_t)(eax);
    /* C84CC: movss xmm2, dword ptr [0x49ff44] */
    xm2.u[0] = U32(0x0049FF44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C84D4: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* C84D7: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* C84DB: addss xmm3, dword ptr [esp + 0x3c] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x3Cu), 0);
    /* C84E1: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* C84E5: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* C84EB: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* C84EF: movss dword ptr [0x49ff4c], xmm2 */
    U32(0x0049FF4Cu, 0) = xm2.u[0];
    /* C84F7: mov dword ptr [0x49ff5c], edx */
    U32(0x0049FF5Cu, 0) = (uint32_t)(edx);
    /* C84FD: movss xmm2, dword ptr [0x49ff5c] */
    xm2.u[0] = U32(0x0049FF5Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C8505: movss dword ptr [0x49ff54], xmm2 */
    U32(0x0049FF54u, 0) = xm2.u[0];
    /* C850D: mov dword ptr [0x49ff58], ecx */
    U32(0x0049FF58u, 0) = (uint32_t)(ecx);
    /* C8513: movss xmm3, dword ptr [0x49ff58] */
    xm3.u[0] = U32(0x0049FF58u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C851B: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* C851E: mulss xmm2, dword ptr [0x396d24] */
    xm2.f[0] = xm2.f[0] * F32(0x00396D24u, 0);
    /* C8526: movss dword ptr [0x49ff48], xmm3 */
    U32(0x0049FF48u, 0) = xm3.u[0];
    /* C852E: mulss xmm1, dword ptr [0x3b1e40] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1E40u, 0);
    /* C8536: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* C853A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* C853C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C853D: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* C8541: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C8545: mov eax, 0x49ff40 */
    eax = 0x49FF40u;
    /* C854A: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* C854E: movss dword ptr [0x49ff40], xmm2 */
    U32(0x0049FF40u, 0) = xm2.u[0];
    /* C8556: movss dword ptr [0x49ff50], xmm1 */
    U32(0x0049FF50u, 0) = xm1.u[0];
    /* C855E: call 0x1c8050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001C8050)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* C8563: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8569: movss xmm2, dword ptr [0x49ff40] */
    xm2.u[0] = U32(0x0049FF40u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C8571: movss xmm3, dword ptr [0x49ff44] */
    xm3.u[0] = U32(0x0049FF44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C8579: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* C857C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* C8580: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* C8586: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C858C: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* C8590: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* C8594: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* C8597: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* C859B: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* C859F: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* C85A5: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* C85A9: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* C85AF: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* C85B5: movss xmm2, dword ptr [0x49ff48] */
    xm2.u[0] = U32(0x0049FF48u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C85BD: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* C85C1: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* C85C4: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* C85C8: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* C85CE: movss xmm3, dword ptr [0x49ff4c] */
    xm3.u[0] = U32(0x0049FF4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C85D6: mov dword ptr [0x49fef0], ecx */
    U32(0x0049FEF0u, 0) = (uint32_t)(ecx);
    /* C85DC: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* C85E0: mov dword ptr [0x49fef4], edx */
    U32(0x0049FEF4u, 0) = (uint32_t)(edx);
    /* C85E6: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* C85EA: mov dword ptr [0x49fef8], eax */
    U32(0x0049FEF8u, 0) = (uint32_t)(eax);
    /* C85EF: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* C85F3: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* C85F6: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* C85FA: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* C85FE: movss xmm1, dword ptr [0x49fef4] */
    xm1.u[0] = U32(0x0049FEF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8606: mov dword ptr [0x49fefc], ecx */
    U32(0x0049FEFCu, 0) = (uint32_t)(ecx);
    /* C860C: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* C8612: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* C8616: mov dword ptr [0x49ff10], edx */
    U32(0x0049FF10u, 0) = (uint32_t)(edx);
    /* C861C: mov dword ptr [0x49ff14], eax */
    U32(0x0049FF14u, 0) = (uint32_t)(eax);
    /* C8621: movss dword ptr [esp + 0x40], xmm2 */
    P_U32((esp + 0x40u), 0) = xm2.u[0];
    /* C8627: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* C862B: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* C8631: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* C8635: mov dword ptr [0x49ff18], ecx */
    U32(0x0049FF18u, 0) = (uint32_t)(ecx);
    /* C863B: mov dword ptr [0x49ff1c], edx */
    U32(0x0049FF1Cu, 0) = (uint32_t)(edx);
    /* C8641: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8646: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C864E: movss dword ptr [0x49ff00], xmm0 */
    U32(0x0049FF00u, 0) = xm0.u[0];
    /* C8656: movss dword ptr [0x49ff08], xmm0 */
    U32(0x0049FF08u, 0) = xm0.u[0];
    /* C865E: movaps xmm0, xmmword ptr [0x557d70] */
    lf_load_ps(&xm0, 0x00557D70u);
    /* C8665: movss dword ptr [0x49ff04], xmm1 */
    U32(0x0049FF04u, 0) = xm1.u[0];
    /* C866D: movss xmm1, dword ptr [0x49fefc] */
    xm1.u[0] = U32(0x0049FEFCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8675: movss dword ptr [0x49ff0c], xmm1 */
    U32(0x0049FF0Cu, 0) = xm1.u[0];
    /* C867D: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* C8680: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C8683: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* C8688: movaps xmmword ptr [0x49fe90], xmm0 */
    lf_store_ps(0x0049FE90u, &xm0);
    /* C868F: movaps xmmword ptr [0x49fea0], xmm0 */
    lf_store_ps(0x0049FEA0u, &xm0);
    /* C8696: movaps xmmword ptr [0x49fed0], xmm0 */
    lf_store_ps(0x0049FED0u, &xm0);
    /* C869D: movaps xmmword ptr [0x49fee0], xmm0 */
    lf_store_ps(0x0049FEE0u, &xm0);
    /* C86A4: movaps xmm1, xmmword ptr [edi] */
    lf_load_ps(&xm1, (edi));
    /* C86A7: movaps xmm0, xmmword ptr [0x557d60] */
    lf_load_ps(&xm0, 0x00557D60u);
    /* C86AE: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* C86B2: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C86B4: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* C86B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C86B8: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* C86BD: movaps xmmword ptr [0x49feb0], xmm0 */
    lf_store_ps(0x0049FEB0u, &xm0);
    /* C86C4: movaps xmmword ptr [0x49fec0], xmm0 */
    lf_store_ps(0x0049FEC0u, &xm0);
    /* C86CB: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* C86D0: movss xmm2, dword ptr [0x49ff50] */
    xm2.u[0] = U32(0x0049FF50u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C86D8: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* C86DB: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C86E1: movss xmm3, dword ptr [0x49ff54] */
    xm3.u[0] = U32(0x0049FF54u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C86E9: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* C86EC: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* C86F0: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* C86F6: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C86FC: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* C8700: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* C8703: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* C8707: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* C870B: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* C870F: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* C8715: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* C8719: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* C871F: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* C8725: movss xmm2, dword ptr [0x49ff58] */
    xm2.u[0] = U32(0x0049FF58u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C872D: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* C8731: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* C8734: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* C8738: movss dword ptr [esp + 0x38], xmm3 */
    P_U32((esp + 0x38u), 0) = xm3.u[0];
    /* C873E: movss xmm3, dword ptr [0x49ff5c] */
    xm3.u[0] = U32(0x0049FF5Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C8746: mov dword ptr [0x49fef0], ecx */
    U32(0x0049FEF0u, 0) = (uint32_t)(ecx);
    /* C874C: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* C8750: mov dword ptr [0x49fef4], edx */
    U32(0x0049FEF4u, 0) = (uint32_t)(edx);
    /* C8756: mov edx, dword ptr [esp + 0x38] */
    edx = P_U32((esp + 0x38u), 0);
    /* C875A: mov dword ptr [0x49fef8], eax */
    U32(0x0049FEF8u, 0) = (uint32_t)(eax);
    /* C875F: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* C8762: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* C8766: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* C876C: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* C8770: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* C8774: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* C8778: movss xmm1, dword ptr [0x49fef4] */
    xm1.u[0] = U32(0x0049FEF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8780: mov dword ptr [0x49fefc], ecx */
    U32(0x0049FEFCu, 0) = (uint32_t)(ecx);
    /* C8786: mov dword ptr [0x49ff10], edx */
    U32(0x0049FF10u, 0) = (uint32_t)(edx);
    /* C878C: mov dword ptr [0x49ff14], eax */
    U32(0x0049FF14u, 0) = (uint32_t)(eax);
    /* C8791: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* C8797: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* C879B: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* C87A1: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* C87A5: push 0x49fe90 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FE90u;
    /* C87AA: mov dword ptr [0x49ff18], ecx */
    U32(0x0049FF18u, 0) = (uint32_t)(ecx);
    /* C87B0: mov dword ptr [0x49ff1c], edx */
    U32(0x0049FF1Cu, 0) = (uint32_t)(edx);
    /* C87B6: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C87BB: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C87C3: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* C87C7: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* C87C9: movss dword ptr [0x49ff04], xmm1 */
    U32(0x0049FF04u, 0) = xm1.u[0];
    /* C87D1: movss xmm1, dword ptr [0x49fefc] */
    xm1.u[0] = U32(0x0049FEFCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C87D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C87DA: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* C87DF: movss dword ptr [0x49ff00], xmm0 */
    U32(0x0049FF00u, 0) = xm0.u[0];
    /* C87E7: movss dword ptr [0x49ff08], xmm0 */
    U32(0x0049FF08u, 0) = xm0.u[0];
    /* C87EF: movss dword ptr [0x49ff0c], xmm1 */
    U32(0x0049FF0Cu, 0) = xm1.u[0];
    /* C87F7: call 0x1c8280 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C8280)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* C87FC: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8804: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C8807: movss xmm4, dword ptr [0x407610] */
    xm4.u[0] = U32(0x00407610u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* C880F: movss xmm6, dword ptr [0x407614] */
    xm6.u[0] = U32(0x00407614u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* C8817: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C881F: movss dword ptr [0x49ff20], xmm1 */
    U32(0x0049FF20u, 0) = xm1.u[0];
    /* C8827: movss dword ptr [0x49ff30], xmm1 */
    U32(0x0049FF30u, 0) = xm1.u[0];
    /* C882F: movss dword ptr [0x49ff3c], xmm1 */
    U32(0x0049FF3Cu, 0) = xm1.u[0];
    /* C8837: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* C883A: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* C8840: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* C8844: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* C8847: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C884B: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* C8851: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C8855: movss dword ptr [0x49ff34], xmm2 */
    U32(0x0049FF34u, 0) = xm2.u[0];
    /* C885D: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C8863: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* C8867: movss xmm3, dword ptr [esp + 0x24] */
    xm3.u[0] = P_U32((esp + 0x24u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C886D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C8870: movss dword ptr [0x49ff24], xmm0 */
    U32(0x0049FF24u, 0) = xm0.u[0];
    /* C8878: movss dword ptr [0x49ff28], xmm0 */
    U32(0x0049FF28u, 0) = xm0.u[0];
    /* C8880: movss dword ptr [0x49ff2c], xmm0 */
    U32(0x0049FF2Cu, 0) = xm0.u[0];
    /* C8888: movss dword ptr [0x49ff38], xmm0 */
    U32(0x0049FF38u, 0) = xm0.u[0];
    /* C8890: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C8894: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* C8898: movss xmm7, dword ptr [esp + 0x1c] */
    xm7.u[0] = P_U32((esp + 0x1Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* C889E: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* C88A2: movss dword ptr [esp + 0x20], xmm3 */
    P_U32((esp + 0x20u), 0) = xm3.u[0];
    /* C88A8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* C88AC: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C88B2: mov dword ptr [0x49fef0], eax */
    U32(0x0049FEF0u, 0) = (uint32_t)(eax);
    /* C88B7: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* C88BD: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* C88C1: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* C88C5: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C88CB: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C88CF: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C88D5: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* C88DB: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* C88DF: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* C88E3: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C88E9: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* C88ED: mulss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    /* C88F1: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* C88F7: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C88FB: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C8901: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* C8905: mov dword ptr [0x49fef4], ecx */
    U32(0x0049FEF4u, 0) = (uint32_t)(ecx);
    /* C890B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* C890F: movss dword ptr [esp + 0x10], xmm5 */
    P_U32((esp + 0x10u), 0) = xm5.u[0];
    /* C8915: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* C8919: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* C891D: mov dword ptr [0x49fef8], ecx */
    U32(0x0049FEF8u, 0) = (uint32_t)(ecx);
    /* C8923: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* C8926: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* C892E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C8934: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* C8938: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C893E: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C8942: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C8948: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* C894C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8952: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* C8956: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C895C: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* C8960: mov dword ptr [0x49fefc], edx */
    U32(0x0049FEFCu, 0) = (uint32_t)(edx);
    /* C8966: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* C896A: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* C8970: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* C8974: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C8978: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C897E: mov dword ptr [0x49ff00], edx */
    U32(0x0049FF00u, 0) = (uint32_t)(edx);
    /* C8984: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* C898A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* C898E: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* C8992: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* C8998: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* C899C: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C89A2: mov dword ptr [0x49ff04], eax */
    U32(0x0049FF04u, 0) = (uint32_t)(eax);
    /* C89A7: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* C89AB: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* C89AF: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* C89B5: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* C89B9: mov dword ptr [0x49ff08], eax */
    U32(0x0049FF08u, 0) = (uint32_t)(eax);
    /* C89BE: mov eax, dword ptr [0x464a28] */
    eax = U32(0x00464A28u, 0);
    /* C89C3: mov dword ptr [0x49ff0c], ecx */
    U32(0x0049FF0Cu, 0) = (uint32_t)(ecx);
    /* C89C9: cmp eax, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, eax, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* C89CF: mov ebx, eax */
    ebx = eax;
    /* C89D1: je 0xc89fc */
    if (CC_E(fl)) goto L_C89FC;
    /* C89D3: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* C89D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C89DA: jbe 0xc89e1 */
    if (CC_BE(fl)) goto L_C89E1;
    /* C89DC: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_C89E1: ;
    /* C89E1: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* C89E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C89E6: je 0xc89f0 */
    if (CC_E(fl)) goto L_C89F0;
    /* C89E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C89E9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C89EB: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_C89F0: ;
    /* C89F0: mov dword ptr [0x75df30], ebx */
    U32(0x0075DF30u, 0) = (uint32_t)(ebx);
    /* C89F6: mov dword ptr [0x4a1f38], ebx */
    U32(0x004A1F38u, 0) = (uint32_t)(ebx);
L_C89FC: ;
    /* C89FC: push 0x49ff20 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF20u;
    /* C8A01: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* C8A03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8A04: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* C8A09: mov ecx, edi */
    ecx = edi;
    /* C8A0B: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* C8A10: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8A18: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C8A1B: movss dword ptr [0x49ff20], xmm0 */
    U32(0x0049FF20u, 0) = xm0.u[0];
    /* C8A23: movss dword ptr [0x49ff24], xmm0 */
    U32(0x0049FF24u, 0) = xm0.u[0];
    /* C8A2B: movss dword ptr [0x49ff2c], xmm0 */
    U32(0x0049FF2Cu, 0) = xm0.u[0];
    /* C8A33: movss dword ptr [0x49ff30], xmm0 */
    U32(0x0049FF30u, 0) = xm0.u[0];
    /* C8A3B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8A43: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C8A46: movss dword ptr [0x49ff34], xmm0 */
    U32(0x0049FF34u, 0) = xm0.u[0];
    /* C8A4E: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C8A54: mulss xmm0, dword ptr [0x407610] */
    xm0.f[0] = xm0.f[0] * F32(0x00407610u, 0);
    /* C8A5C: addss xmm0, dword ptr [0x49fef0] */
    xm0.f[0] = xm0.f[0] + F32(0x0049FEF0u, 0);
    /* C8A64: push 0x49ff20 */
    esp -= 4;
    P_U32(esp, 0) = 0x49FF20u;
    /* C8A69: movss dword ptr [0x49ff28], xmm1 */
    U32(0x0049FF28u, 0) = xm1.u[0];
    /* C8A71: movss xmm1, dword ptr [0x49fef4] */
    xm1.u[0] = U32(0x0049FEF4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C8A79: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* C8A7B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C8A7C: mov eax, 0x49fef0 */
    eax = 0x49FEF0u;
    /* C8A81: mov ecx, edi */
    ecx = edi;
    /* C8A83: movss dword ptr [0x49fef8], xmm0 */
    U32(0x0049FEF8u, 0) = xm0.u[0];
    /* C8A8B: movss dword ptr [0x49fefc], xmm1 */
    U32(0x0049FEFCu, 0) = xm1.u[0];
    /* C8A93: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* C8A98: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* C8A9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C8A9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C8A9D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C8A9E: mov esp, ebp */
    esp = ebp;
    /* C8AA0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C8AA1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
