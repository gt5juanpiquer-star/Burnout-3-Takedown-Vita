/* 0x000482A0 — elevado automáticamente de 914 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000482A0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1587);
    /* GUARDA (17-nov): transforma ecx puntos 2D (matriz 2×3 en EAX, origen a_s1, destino a_s0, 8 bytes por punto). En la cámara del
     * accidente al salir de aquí el cursor de D3D (0x35DA40) pasó a valer 0x123C y el empuje de órdenes acabó escribiendo en la memoria
     * baja: si el destino pisa el dispositivo D3D o es basura, se registra quién llama y no se escribe nada. */
    {   uint32_t fin_ = a_s0 + 8u * ecx;
        if ((int32_t)ecx > 0 && ((int32_t)ecx > 4096 || a_s0 < 0x10000u || a_s0 >= 0x4000000u || (a_s0 < 0x360000u && fin_ > 0x35D000u)
            || eax < 0x10000u || eax >= 0x4000000u || a_s1 < 0x10000u || a_s1 >= 0x4000000u)) {
            extern void boot_log(const char *, ...); extern const char *volatile xk_sin_ult; static unsigned n_;
            if (n_++ < 30) boot_log("GUARDA 482A0: matriz=%X puntos=%d destino=%X origen=%X llamador=%p ultima_nativa=%s HSM=%X",
                                    eax, (int)ecx, a_s0, a_s1, __builtin_return_address(0), xk_sin_ult ? xk_sin_ult : "-", U32(0x567534u, 0));
            return;
        }
    }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_482A0: ;
    /* 482A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 482A1: mov ebp, esp */
    ebp = esp;
    /* 482A3: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 482A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 482A7: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 482AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 482AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 482AC: mov edi, ecx */
    edi = ecx;
    /* 482AE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 482B0: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 482B3: jl 0x48568 */
    if (CC_L(fl)) goto L_48568;
    /* 482B9: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 482BC: lea esi, [edi - 4] */
    esi = (edi + 0xFFFFFFFCu);
    /* 482BF: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 482C2: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 482C5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 482C6: lea ecx, [ebx + 0x14] */
    ecx = (ebx + 0x14u);
    /* 482C9: lea ebx, [esi*4] */
    ebx = (esi * 4);
    /* 482D0: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_482D3: ;
    /* 482D3: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* 482D6: movss xmm0, dword ptr [ecx - 0x14] */
    xm0.u[0] = U32((ecx + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 482DB: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 482DF: movss xmm2, dword ptr [ecx - 0x10] */
    xm2.u[0] = U32((ecx + 0xFFFFFFF0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 482E4: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 482E9: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 482EC: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 482EF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 482F3: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 482F6: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* 482FB: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48300: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 48303: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48307: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 4830A: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4830F: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* 48314: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 48319: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 4831C: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 4831F: movss xmm1, dword ptr [ebp - 0x1c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48324: addss xmm1, dword ptr [ebp - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 48329: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4832D: movss dword ptr [ebp - 0x28], xmm3 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* 48332: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48337: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 4833A: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 4833D: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 48341: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48346: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 4834A: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* 4834F: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 48352: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 48355: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4835A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 4835E: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* 48363: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 48366: mov dword ptr [edx - 0x10], ebx */
    U32((edx + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 48369: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 4836E: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 48371: mov dword ptr [edx - 0xc], ebx */
    U32((edx + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 48374: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* 48377: movss xmm0, dword ptr [ecx - 0xc] */
    xm0.u[0] = U32((ecx + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4837C: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48380: movss xmm2, dword ptr [ecx - 8] */
    xm2.u[0] = U32((ecx + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48385: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4838A: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 4838D: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 48390: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48394: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 48397: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* 4839C: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 483A1: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 483A4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 483A8: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 483AB: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 483B0: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* 483B5: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 483BA: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 483BD: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 483C0: movss xmm1, dword ptr [ebp - 0x1c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 483C5: addss xmm1, dword ptr [ebp - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 483CA: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 483CE: movss dword ptr [ebp - 0x28], xmm3 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* 483D3: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 483D8: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 483DB: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 483DE: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 483E2: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 483E7: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* 483EC: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 483EF: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 483F2: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 483F6: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 483FB: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* 48400: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 48403: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 48407: mov dword ptr [edx - 8], ebx */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 4840A: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 4840F: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 48412: mov dword ptr [edx - 4], ebx */
    U32((edx + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 48415: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* 48418: movss xmm0, dword ptr [ecx - 4] */
    xm0.u[0] = U32((ecx + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4841D: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48421: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48425: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4842A: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4842E: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 48431: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 48434: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 48437: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* 4843C: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48441: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 48444: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 48448: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 4844B: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48450: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* 48455: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 4845A: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 4845D: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 48460: movss xmm1, dword ptr [ebp - 0x1c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48465: addss xmm1, dword ptr [ebp - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 4846A: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4846E: movss dword ptr [ebp - 0x28], xmm3 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* 48473: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48478: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 4847B: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 4847E: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 48482: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48487: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 4848B: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* 48490: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 48493: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 48496: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4849B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 4849F: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* 484A4: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 484A7: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 484A9: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 484AE: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 484B1: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 484B4: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* 484B7: movss xmm0, dword ptr [ecx + 4] */
    xm0.u[0] = U32((ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 484BC: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 484C0: movss xmm2, dword ptr [ecx + 8] */
    xm2.u[0] = U32((ecx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 484C5: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 484CA: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 484CD: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 484D0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 484D4: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 484D7: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* 484DC: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 484E1: mov ebx, dword ptr [ebp - 0x18] */
    ebx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 484E4: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 484E8: mov dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(ebx);
    /* 484EB: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 484F0: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* 484F5: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 484FA: mov ebx, dword ptr [ebp - 0x14] */
    ebx = U32((ebp + 0xFFFFFFECu), 0);
    /* 484FD: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 48501: mov dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(ebx);
    /* 48504: movss xmm1, dword ptr [ebp - 0x1c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 48509: addss xmm1, dword ptr [ebp - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 4850E: movss dword ptr [ebp - 0x28], xmm3 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* 48513: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48518: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 4851B: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 4851F: mov dword ptr [ebp - 0x30], ebx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ebx);
    /* 48522: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48527: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* 4852C: mov ebx, dword ptr [ebp - 0x24] */
    ebx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 4852F: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 48533: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 48536: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4853B: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* 48540: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 48543: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 48547: mov dword ptr [edx + 8], ebx */
    U32((edx + 0x8u), 0) = (uint32_t)(ebx);
    /* 4854A: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 4854F: mov ebx, dword ptr [ebp - 0xc] */
    ebx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 48552: mov dword ptr [edx + 0xc], ebx */
    U32((edx + 0xCu), 0) = (uint32_t)(ebx);
    /* 48555: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 48558: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 4855B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4855C: jne 0x482d3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_482D3; }
    /* 48562: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 48565: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_48568: ;
    /* 48568: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 4856A: jge 0x4862b */
    if (CC_GE(fl)) goto L_4862B;
    /* 48570: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 48573: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 48575: lea ecx, [ebx + esi*8] */
    ecx = (ebx + esi * 8);
    /* 48578: sub edi, esi */
    edi = lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 4857A: lea ebx, [ebx] */
    ebx = (ebx);
L_48580: ;
    /* 48580: mov esi, dword ptr [eax + 0x10] */
    esi = U32((eax + 0x10u), 0);
    /* 48583: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48587: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4858B: movss xmm2, dword ptr [ecx + 4] */
    xm2.u[0] = U32((ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 48590: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 48595: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 48598: mov esi, dword ptr [eax + 0x14] */
    esi = U32((eax + 0x14u), 0);
    /* 4859B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4859F: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* 485A2: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* 485A7: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 485AC: mov esi, dword ptr [ebp - 0x18] */
    esi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 485AF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 485B3: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 485B6: movss xmm0, dword ptr [ebp - 0x20] */
    xm0.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 485BB: addss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xFFFFFFF0u), 0);
    /* 485C0: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 485C5: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 485C8: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 485CC: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* 485CF: movss xmm1, dword ptr [ebp - 0x1c] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 485D4: addss xmm1, dword ptr [ebp - 0xc] */
    xm1.f[0] = xm1.f[0] + F32((ebp + 0xFFFFFFF4u), 0);
    /* 485D9: movss dword ptr [ebp - 0x28], xmm3 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm3.u[0];
    /* 485DE: movss xmm3, dword ptr [eax + 0xc] */
    xm3.u[0] = U32((eax + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 485E3: mov esi, dword ptr [ebp - 0x28] */
    esi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 485E6: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 485EA: mov dword ptr [ebp - 0x30], esi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(esi);
    /* 485ED: movss xmm2, dword ptr [ebp - 0x30] */
    xm2.u[0] = U32((ebp + 0xFFFFFFD0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 485F2: movss dword ptr [ebp - 0x24], xmm3 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm3.u[0];
    /* 485F7: mov esi, dword ptr [ebp - 0x24] */
    esi = U32((ebp + 0xFFFFFFDCu), 0);
    /* 485FA: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 485FE: mov dword ptr [ebp - 0x2c], esi */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(esi);
    /* 48601: movss xmm0, dword ptr [ebp - 0x2c] */
    xm0.u[0] = U32((ebp + 0xFFFFFFD4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 48606: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* 4860B: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 4860E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 48612: mov dword ptr [edx + ecx], esi */
    U32((edx + ecx), 0) = (uint32_t)(esi);
    /* 48615: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 4861A: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 4861D: mov dword ptr [edx + ecx + 4], esi */
    U32((edx + ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 48621: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 48624: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 48625: jne 0x48580 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_48580; }
L_4862B: ;
    /* 4862B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4862C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4862D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4862E: mov esp, ebp */
    esp = ebp;
    /* 48630: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 48631: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
