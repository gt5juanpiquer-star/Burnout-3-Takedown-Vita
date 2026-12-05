/* 0x0010AFF0 — elevado automáticamente de 1514 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_0010AFF0_elev(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4480), esp;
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
    esp = lf_base + 4480 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_10AFF0: ;
    /* 10AFF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10AFF1: mov ebx, esp */
    ebx = esp;
    /* 10AFF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10AFF4: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AFF7: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AFFA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10AFFB: mov ebp, esp */
    ebp = esp;
    /* 10AFFD: sub esp, 0xff8 */
    esp = lf_sub(&fl, esp, 0xFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B003: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B004: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 10B007: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 10B009: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 10B00C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 10B00F: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 10B011: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 10B014: mov eax, dword ptr [esi + 0xf0] */
    eax = U32((esi + 0xF0u), 0);
    /* 10B01A: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B01B: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 10B01E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 10B021: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 10B024: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 10B027: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 10B029: lea edi, [esi + 0x160] */
    edi = (esi + 0x160u);
    /* 10B02F: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 10B032: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 10B035: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B036: lea edx, [ebp - 0x130] */
    edx = (ebp + 0xFFFFFED0u);
    /* 10B03C: lea ecx, [esi + 0x30] */
    ecx = (esi + 0x30u);
    /* 10B03F: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B040: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 10B043: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 10B046: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 10B049: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10B04E: movaps xmm0, xmmword ptr [ebp - 0x130] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFED0u));
    /* 10B055: movaps xmmword ptr [ebp - 0x1b0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFE50u), &xm0);
    /* 10B05C: movaps xmm0, xmmword ptr [ebp - 0x120] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFEE0u));
    /* 10B063: lea eax, [esi + 0x70] */
    eax = (esi + 0x70u);
    /* 10B066: movaps xmmword ptr [ebp - 0x1a0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFE60u), &xm0);
    /* 10B06D: movaps xmm0, xmmword ptr [ebp - 0x110] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFEF0u));
    /* 10B074: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B075: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 10B078: lea eax, [ebp - 0x130] */
    eax = (ebp + 0xFFFFFED0u);
    /* 10B07E: movaps xmmword ptr [ebp - 0x190], xmm0 */
    lf_store_ps((ebp + 0xFFFFFE70u), &xm0);
    /* 10B085: movaps xmm0, xmmword ptr [ebp - 0x100] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF00u));
    /* 10B08C: lea ecx, [esi + 0x120] */
    ecx = (esi + 0x120u);
    /* 10B092: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B093: movaps xmmword ptr [ebp - 0x180], xmm0 */
    lf_store_ps((ebp + 0xFFFFFE80u), &xm0);
    /* 10B09A: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 10B09D: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 10B0A2: movaps xmm0, xmmword ptr [ebp - 0x130] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFED0u));
    /* 10B0A9: movaps xmmword ptr [ebp - 0x170], xmm0 */
    lf_store_ps((ebp + 0xFFFFFE90u), &xm0);
    /* 10B0B0: movaps xmm0, xmmword ptr [ebp - 0x120] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFEE0u));
    /* 10B0B7: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 10B0BA: movaps xmmword ptr [ebp - 0x160], xmm0 */
    lf_store_ps((ebp + 0xFFFFFEA0u), &xm0);
    /* 10B0C1: movaps xmm0, xmmword ptr [ebp - 0x110] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFEF0u));
    /* 10B0C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B0C9: movaps xmmword ptr [ebp - 0x150], xmm0 */
    lf_store_ps((ebp + 0xFFFFFEB0u), &xm0);
    /* 10B0D0: movaps xmm0, xmmword ptr [ebp - 0x100] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF00u));
    /* 10B0D7: mov dword ptr [ebp - 0x74], eax */
    U32((ebp + 0xFFFFFF8Cu), 0) = (uint32_t)(eax);
    /* 10B0DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B0DB: lea eax, [ebp - 0xc0] */
    eax = (ebp + 0xFFFFFF40u);
    /* 10B0E1: movaps xmmword ptr [ebp - 0x140], xmm0 */
    lf_store_ps((ebp + 0xFFFFFEC0u), &xm0);
    /* 10B0E8: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B0ED: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B0F0: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 10B0F3: lea eax, [esi + 0x150] */
    eax = (esi + 0x150u);
    /* 10B0F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B0FA: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 10B0FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B0FE: lea eax, [ebp - 0xc0] */
    eax = (ebp + 0xFFFFFF40u);
    /* 10B104: movaps xmmword ptr [ebp - 0xf0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF10u), &xm0);
    /* 10B10B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B110: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 10B112: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 10B115: movzx eax, byte ptr [edx + 0x18] */
    eax = U8((edx + 0x18u), 0);
    /* 10B119: lea ecx, [ebp - 0x470] */
    ecx = (ebp + 0xFFFFFB90u);
    /* 10B11F: lea edx, [ebp - 0x1b0] */
    edx = (ebp + 0xFFFFFE50u);
    /* 10B125: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B128: movaps xmmword ptr [ebp - 0xc0], xmm2 */
    lf_store_ps((ebp + 0xFFFFFF40u), &xm2);
    /* 10B12F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 10B132: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 10B135: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 10B138: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 10B13B: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 10B13E: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 10B142: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 10B146: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 10B14A: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10B14D: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 10B150: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
L_10B153: ;
    /* 10B153: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10B157: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10B15B: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 10B15E: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 10B161: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B166: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10B16A: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 10B16D: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10B170: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B175: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10B179: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 10B17C: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10B17F: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 10B182: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B185: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B188: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10B189: jne 0x10b153 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10B153; }
    /* 10B18B: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 10B18E: mov ecx, dword ptr [eax + 0xf0] */
    ecx = U32((eax + 0xF0u), 0);
    /* 10B194: movzx edx, byte ptr [ecx + 0x18] */
    edx = U8((ecx + 0x18u), 0);
    /* 10B198: lea eax, [ebp - 0x310] */
    eax = (ebp + 0xFFFFFCF0u);
    /* 10B19E: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* 10B1A1: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 10B1A4: lea ecx, [ebp - 0x170] */
    ecx = (ebp + 0xFFFFFE90u);
    /* 10B1AA: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 10B1AD: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 10B1B0: movaps xmm4, xmmword ptr [esi] */
    lf_load_ps(&xm4, (esi));
    /* 10B1B3: movaps xmm5, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm5, (esi + 0x10u));
    /* 10B1B7: movaps xmm6, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm6, (esi + 0x20u));
    /* 10B1BB: movaps xmm7, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm7, (esi + 0x30u));
    /* 10B1BF: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 10B1C2: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 10B1C5: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
L_10B1C8: ;
    /* 10B1C8: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10B1CC: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10B1D0: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 10B1D3: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 10B1D6: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B1DB: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10B1DF: mulps xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    xm1.f[1] = xm1.f[1] * xm5.f[1];
    xm1.f[2] = xm1.f[2] * xm5.f[2];
    xm1.f[3] = xm1.f[3] * xm5.f[3];
    /* 10B1E2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10B1E5: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10B1EA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 10B1EE: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 10B1F1: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 10B1F4: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 10B1F7: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B1FA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B1FD: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10B1FE: jne 0x10b1c8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_10B1C8; }
    /* 10B200: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 10B203: movaps xmmword ptr [ebp - 0x40], xmm2 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm2);
    /* 10B207: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 10B20C: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 10B20F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10B211: lea edx, [ebp - 0x470] */
    edx = (ebp + 0xFFFFFB90u);
    /* 10B217: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B218: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B219: lea ecx, [ebp - 0xff0] */
    ecx = (ebp + 0xFFFFF010u);
    /* 10B21F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B220: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 10B223: lea esi, [ebp - 8] */
    esi = (ebp + 0xFFFFFFF8u);
    /* 10B226: call 0x10b5e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010B5E0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 10B22B: mov edx, dword ptr [edi + 0xf0] */
    edx = U32((edi + 0xF0u), 0);
    /* 10B231: movzx eax, byte ptr [edx + 0x19] */
    eax = U8((edx + 0x19u), 0);
    /* 10B235: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 10B238: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B239: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B23A: lea edx, [ebp - 0x870] */
    edx = (ebp + 0xFFFFF790u);
    /* 10B240: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B241: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 10B244: lea eax, [ebp - 0xff0] */
    eax = (ebp + 0xFFFFF010u);
    /* 10B24A: call 0x10c4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0010C4A0)(eax, edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 10B24F: movaps xmm0, xmmword ptr [ebp - 0xf0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF10u));
    /* 10B256: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 10B259: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B25C: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 10B25F: movaps xmmword ptr [ebp - 0x40], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm0);
    /* 10B263: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 10B268: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 10B26E: lea eax, [ebp - 0x310] */
    eax = (ebp + 0xFFFFFCF0u);
    /* 10B274: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B275: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B276: lea edx, [ebp - 0xff0] */
    edx = (ebp + 0xFFFFF010u);
    /* 10B27C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B27D: lea eax, [ebp - 0x40] */
    eax = (ebp + 0xFFFFFFC0u);
    /* 10B280: call 0x10b5e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010B5E0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    /* 10B285: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10B287: movzx ecx, byte ptr [eax + 0x19] */
    ecx = U8((eax + 0x19u), 0);
    /* 10B28B: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10B28E: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 10B291: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B292: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 10B295: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B298: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B299: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 10B29C: lea eax, [ebp + esi - 0x870] */
    eax = (ebp + esi + 0xFFFFF790u);
    /* 10B2A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2A4: lea eax, [ebp - 0xff0] */
    eax = (ebp + 0xFFFFF010u);
    /* 10B2AA: call 0x10c4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0010C4A0)(eax, edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 10B2AF: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10B2B2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 10B2B4: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B2B7: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B2BA: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 10B2BD: jbe 0x10b425 */
    if (CC_BE(fl)) goto L_10B425;
    /* 10B2C3: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 10B2C6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10B2C8: jbe 0x10b2e4 */
    if (CC_BE(fl)) goto L_10B2E4;
    /* 10B2CA: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 10B2CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2CE: lea ecx, [ebp - 0x870] */
    ecx = (ebp + 0xFFFFF790u);
    /* 10B2D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2D5: mov edx, ecx */
    edx = ecx;
    /* 10B2D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2D9: call 0x38e10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00038E10)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 10B2DE: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 10B2E1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_10B2E4: ;
    /* 10B2E4: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10B2E7: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10B2E9: je 0x10b301 */
    if (CC_E(fl)) goto L_10B301;
    /* 10B2EB: mov ecx, dword ptr [ebp - 0x28] */
    ecx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 10B2EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2EF: lea esi, [ebp + esi - 0x870] */
    esi = (ebp + esi + 0xFFFFF790u);
    /* 10B2F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2F7: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B2F9: call 0x38e10 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00038E10)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 10B2FE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_10B301: ;
    /* 10B301: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 10B304: lea edx, [ebp - 0x50] */
    edx = (ebp + 0xFFFFFFB0u);
    /* 10B307: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B308: lea eax, [ebp - 0x870] */
    eax = (ebp + 0xFFFFF790u);
    /* 10B30E: call 0x10b6e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0010B6E0)(eax, ecx, U32(esp, 0));
    /* 10B313: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 10B316: lea eax, [ebp - 0x50] */
    eax = (ebp + 0xFFFFFFB0u);
    /* 10B319: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B31A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B31B: lea eax, [ebp - 0x90] */
    eax = (ebp + 0xFFFFFF70u);
    /* 10B321: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B326: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B329: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 10B32C: lea edx, [ebp - 0x50] */
    edx = (ebp + 0xFFFFFFB0u);
    /* 10B32F: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B330: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B331: lea eax, [ebp - 0x90] */
    eax = (ebp + 0xFFFFFF70u);
    /* 10B337: movaps xmmword ptr [ebp - 0x40], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFC0u), &xm0);
    /* 10B33B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B340: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B343: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 10B345: movaps xmmword ptr [ebp - 0xd0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF30u), &xm0);
    /* 10B34C: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 10B350: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10B352: movaps xmmword ptr [ebp - 0x70], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm0);
    /* 10B356: mov dl, byte ptr [ecx + 0x19] */
    SET_LO8(edx, U8((ecx + 0x19u), 0));
    /* 10B359: lea esi, [ebp - 0x70] */
    esi = (ebp + 0xFFFFFF90u);
    /* 10B35C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B35D: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 10B360: call 0x10c3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0010C3D0)(esi, edx, U32(esp, 0));
    /* 10B365: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 10B368: movzx eax, al */
    eax = LO8(eax);
    /* 10B36B: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B36E: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 10B372: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 10B375: mov edx, esi */
    edx = esi;
    /* 10B377: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B378: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B379: lea eax, [ebp - 0x90] */
    eax = (ebp + 0xFFFFFF70u);
    /* 10B37F: movaps xmmword ptr [ebp - 0x70], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF90u), &xm0);
    /* 10B383: call 0x31540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B388: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B38B: mov ecx, dword ptr [edi + 0xf0] */
    ecx = U32((edi + 0xF0u), 0);
    /* 10B391: movaps xmmword ptr [ebp - 0x90], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF70u), &xm0);
    /* 10B398: movaps xmm0, xmmword ptr [ebp - 0xd0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF30u));
    /* 10B39F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10B3A1: movaps xmmword ptr [ebp - 0xa0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF60u), &xm0);
    /* 10B3A8: mov dl, byte ptr [ecx + 0x19] */
    SET_LO8(edx, U8((ecx + 0x19u), 0));
    /* 10B3AB: lea esi, [ebp - 0xa0] */
    esi = (ebp + 0xFFFFFF60u);
    /* 10B3B1: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B3B2: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 10B3B5: call 0x10c3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0010C3D0)(esi, edx, U32(esp, 0));
    /* 10B3BA: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 10B3BD: movzx eax, al */
    eax = LO8(eax);
    /* 10B3C0: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B3C3: movaps xmm0, xmmword ptr [eax + ecx] */
    lf_load_ps(&xm0, (eax + ecx));
    /* 10B3C7: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 10B3CA: mov edx, esi */
    edx = esi;
    /* 10B3CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B3CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B3CE: lea eax, [ebp - 0xe0] */
    eax = (ebp + 0xFFFFFF20u);
    /* 10B3D4: movaps xmmword ptr [ebp - 0xa0], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF60u), &xm0);
    /* 10B3DB: call 0x31540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B3E0: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 10B3E3: movaps xmm0, xmmword ptr [ebp - 0x90] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF70u));
    /* 10B3EA: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 10B3ED: movaps xmmword ptr [ebp - 0x90], xmm0 */
    lf_store_ps((ebp + 0xFFFFFF70u), &xm0);
    /* 10B3F4: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 10B3F7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10B3FA: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10B3FE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10B401: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10B405: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10B409: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10B40D: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 10B410: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 10B414: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10B41C: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10B41F: comiss xmm0, dword ptr [ebp - 4] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 10B423: jbe 0x10b430 */
    if (CC_BE(fl)) goto L_10B430;
L_10B425: ;
    /* 10B425: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 10B427: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10B428: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10B429: mov esp, ebp */
    esp = ebp;
    /* 10B42B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10B42C: mov esp, ebx */
    esp = ebx;
    /* 10B42E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10B42F: ret  */
    goto Lret;
L_10B430: ;
    /* 10B430: lea eax, [ebp - 0x90] */
    eax = (ebp + 0xFFFFFF70u);
    /* 10B436: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 10B43B: movaps xmm0, xmmword ptr [ebp - 0x50] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFB0u));
    /* 10B43F: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 10B442: movaps xmmword ptr [edi + 0x200], xmm0 */
    lf_store_ps((edi + 0x200u), &xm0);
    /* 10B449: movaps xmm0, xmmword ptr [ebp - 0x90] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF70u));
    /* 10B450: movaps xmmword ptr [edi + 0x1f0], xmm0 */
    lf_store_ps((edi + 0x1F0u), &xm0);
    /* 10B457: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 10B459: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B45A: mov dl, byte ptr [eax + 0x19] */
    SET_LO8(edx, U8((eax + 0x19u), 0));
    /* 10B45D: lea ecx, [ebp - 0xc0] */
    ecx = (ebp + 0xFFFFFF40u);
    /* 10B463: lea esi, [ebp - 0x40] */
    esi = (ebp + 0xFFFFFFC0u);
    /* 10B466: lea edi, [ebp - 4] */
    edi = (ebp + 0xFFFFFFFCu);
    /* 10B469: call 0x10c240 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u)fn_0010C240)(esi, ecx, edx, U32(esp, 0), edi);
    /* 10B46E: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 10B471: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 10B474: mov eax, dword ptr [edx + 0xf0] */
    eax = U32((edx + 0xF0u), 0);
    /* 10B47A: mov dl, byte ptr [eax + 0x19] */
    SET_LO8(edx, U8((eax + 0x19u), 0));
    /* 10B47D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B47E: lea ecx, [ebp - 0xf0] */
    ecx = (ebp + 0xFFFFFF10u);
    /* 10B484: lea esi, [ebp - 0xd0] */
    esi = (ebp + 0xFFFFFF30u);
    /* 10B48A: lea edi, [ebp - 0x14] */
    edi = (ebp + 0xFFFFFFECu);
    /* 10B48D: call 0x10c240 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u)fn_0010C240)(esi, ecx, edx, U32(esp, 0), edi);
    /* 10B492: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 10B495: mov edx, dword ptr [ebp - 0x18] */
    edx = U32((ebp + 0xFFFFFFE8u), 0);
    /* 10B498: movaps xmm0, xmmword ptr [ebp - 0x40] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFFC0u));
    /* 10B49C: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B49F: movaps xmm3, xmmword ptr [ecx + edx] */
    lf_load_ps(&xm3, (ecx + edx));
    /* 10B4A3: mov edx, dword ptr [ebp - 0x1c] */
    edx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 10B4A6: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 10B4A9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10B4AC: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10B4B0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10B4B4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10B4B7: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10B4BB: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10B4BF: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 10B4C2: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 10B4C6: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 10B4C9: movaps xmm0, xmmword ptr [ebp - 0xd0] */
    lf_load_ps(&xm0, (ebp + 0xFFFFFF30u));
    /* 10B4D0: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B4D3: movaps xmm1, xmmword ptr [eax + edx] */
    lf_load_ps(&xm1, (eax + edx));
    /* 10B4D7: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 10B4DA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 10B4DD: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 10B4E1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 10B4E5: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 10B4E8: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 10B4EC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10B4EF: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 10B4F3: lea esi, [ebp - 0x14] */
    esi = (ebp + 0xFFFFFFECu);
    /* 10B4F6: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 10B4FA: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 10B4FD: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 10B4FF: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 10B502: movss xmm0, dword ptr [edi + ecx + 0xc] */
    xm0.u[0] = U32((edi + ecx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10B508: mov ecx, dword ptr [esi + 0xf0] */
    ecx = U32((esi + 0xF0u), 0);
    /* 10B50E: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 10B511: subss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0xFFFFFFFCu), 0);
    /* 10B516: movss xmm2, dword ptr [ecx + eax + 0xc] */
    xm2.u[0] = U32((ecx + eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 10B51C: subss xmm2, dword ptr [ebp - 0x14] */
    xm2.f[0] = xm2.f[0] - F32((ebp + 0xFFFFFFECu), 0);
    /* 10B521: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B524: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 10B527: jbe 0x10b52c */
    if (CC_BE(fl)) goto L_10B52C;
    /* 10B529: movaps xmm0, xmm1 */
    xm0 = xm1;
L_10B52C: ;
    /* 10B52C: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 10B52F: jbe 0x10b534 */
    if (CC_BE(fl)) goto L_10B534;
    /* 10B531: movaps xmm2, xmm1 */
    xm2 = xm1;
L_10B534: ;
    /* 10B534: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 10B537: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 10B53B: movss dword ptr [ebp - 4], xmm4 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm4.u[0];
    /* 10B540: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 10B543: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10B547: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10B54B: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 10B54E: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 10B552: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 10B557: movaps xmmword ptr [ebp - 0x60], xmm3 */
    lf_store_ps((ebp + 0xFFFFFFA0u), &xm3);
    /* 10B55B: movaps xmm1, xmmword ptr [eax + edx] */
    lf_load_ps(&xm1, (eax + edx));
    /* 10B55F: mov eax, dword ptr [ebp - 0x28] */
    eax = U32((ebp + 0xFFFFFFD8u), 0);
    /* 10B562: lea edx, [ebp - 0x60] */
    edx = (ebp + 0xFFFFFFA0u);
    /* 10B565: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 10B568: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10B56C: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B56D: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10B571: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B572: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 10B575: lea eax, [ebp - 0xe0] */
    eax = (ebp + 0xFFFFFF20u);
    /* 10B57B: movaps xmmword ptr [ebp - 0xb0], xmm1 */
    lf_store_ps((ebp + 0xFFFFFF50u), &xm1);
    /* 10B582: call 0x31540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B587: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B58A: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 10B58D: lea ecx, [ebp - 0xb0] */
    ecx = (ebp + 0xFFFFFF50u);
    /* 10B593: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B594: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 10B595: lea eax, [ebp - 0xe0] */
    eax = (ebp + 0xFFFFFF20u);
    /* 10B59B: movaps xmmword ptr [ebp - 0x60], xmm0 */
    lf_store_ps((ebp + 0xFFFFFFA0u), &xm0);
    /* 10B59F: call 0x31540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00031540)(eax, U32(esp, 0), U32(esp, 4));
    /* 10B5A4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 10B5A7: mov eax, dword ptr [ebp - 0x74] */
    eax = U32((ebp + 0xFFFFFF8Cu), 0);
    /* 10B5AA: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 10B5AD: movaps xmm1, xmmword ptr [ebp - 0x60] */
    lf_load_ps(&xm1, (ebp + 0xFFFFFFA0u));
    /* 10B5B1: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 10B5B4: movaps xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
    /* 10B5B7: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 10B5BA: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 10B5BD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 10B5C0: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 10B5C3: movaps xmmword ptr [eax], xmm1 */
    lf_store_ps((eax), &xm1);
    /* 10B5C6: mov eax, 1 */
    eax = 0x1u;
    /* 10B5CB: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10B5CC: mov dword ptr [esi + 0x1e4], eax */
    U32((esi + 0x1E4u), 0) = (uint32_t)(eax);
    /* 10B5D2: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10B5D3: mov esp, ebp */
    esp = ebp;
    /* 10B5D5: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10B5D6: mov esp, ebx */
    esp = ebx;
    /* 10B5D8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10B5D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_0010AFF0_nat(uint32_t a);
uint8_t fn_0010AFF0(uint32_t a) { if (xk_elev_cal(0x0010AFF0U)) return (uint8_t)fn_0010AFF0_elev((uint32_t)a); return fn_0010AFF0_nat(a); }
