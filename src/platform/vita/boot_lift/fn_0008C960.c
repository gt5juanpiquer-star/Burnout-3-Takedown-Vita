/* 0x0008C960 — elevado automáticamente de 674 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C1D60(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008C960(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(2161);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_8C960: ;
    /* 8C960: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C961: mov ebp, esp */
    ebp = esp;
    /* 8C963: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C966: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 8C96C: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 8C96F: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8C977: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 8C97A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 8C97C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C97D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C97E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8C97F: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 8C988: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 8C991: movss dword ptr [esp + 0x98], xmm0 */
    P_U32((esp + 0x98u), 0) = xm0.u[0];
    /* 8C99A: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 8C9A3: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 8C9AB: jle 0x8cbfb */
    if (CC_LE(fl)) goto L_8CBFB;
    /* 8C9B1: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 8C9B4: lea ecx, [esp + 0x90] */
    ecx = (esp + 0x90u);
    /* 8C9BB: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* 8C9C2: mov dword ptr [esp + 0x8c], ecx */
    P_U32((esp + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 8C9C9: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 8C9CD: jmp 0x8c9d2 */
    goto L_8C9D2;
L_8C9CF: ;
    /* 8C9CF: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
L_8C9D2: ;
    /* 8C9D2: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 8C9D5: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C9D9: mulss xmm1, dword ptr [eax + 0x18] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x18u), 0);
    /* 8C9DE: cvtsi2ss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = (float)(int32_t)P_U32((esp + 0xCu), 0);
    /* 8C9E4: mulss xmm0, dword ptr [eax + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x10u), 0);
    /* 8C9E9: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 8C9EF: movss xmm1, dword ptr [eax + 0x1c] */
    xm1.u[0] = U32((eax + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8C9F4: mulss xmm1, dword ptr [edx + 4] */
    xm1.f[0] = xm1.f[0] * F32((edx + 0x4u), 0);
    /* 8C9F9: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 8C9FD: mov dword ptr [esp + 0x60], edx */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edx);
    /* 8CA01: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 8CA04: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 8CA0A: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 8CA0E: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 8CA12: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 8CA15: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CA19: addss xmm1, dword ptr [esp + 0x60] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x60u), 0);
    /* 8CA1F: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 8CA25: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CA2A: addss xmm1, dword ptr [esp + 0x64] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x64u), 0);
    /* 8CA30: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 8CA34: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* 8CA38: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 8CA3B: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 8CA41: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 8CA45: movss xmm1, dword ptr [esp + 0x70] */
    xm1.u[0] = P_U32((esp + 0x70u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CA4B: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* 8CA4F: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 8CA53: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = P_U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8CA59: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* 8CA62: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* 8CA69: mov dword ptr [esp + 0xa8], edx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(edx);
    /* 8CA70: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 8CA79: mov edx, dword ptr [esp + 0x84] */
    edx = P_U32((esp + 0x84u), 0);
    /* 8CA80: mov dword ptr [esp + 0xac], edx */
    P_U32((esp + 0xACu), 0) = (uint32_t)(edx);
    /* 8CA87: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8CA89: lea edx, [eax + 0x20] */
    edx = (eax + 0x20u);
    /* 8CA8C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CA8D: mov edx, dword ptr [eax + 0x30] */
    edx = U32((eax + 0x30u), 0);
    /* 8CA90: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CA91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CA92: lea edx, [esp + 0xb8] */
    edx = (esp + 0xB8u);
    /* 8CA99: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CA9A: lea edx, [esp + 0xe4] */
    edx = (esp + 0xE4u);
    /* 8CAA1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CAA2: lea edx, [eax + 0x28] */
    edx = (eax + 0x28u);
    /* 8CAA5: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8CAAA: mov eax, dword ptr [esp + 0xd0] */
    eax = P_U32((esp + 0xD0u), 0);
    /* 8CAB1: mov ecx, dword ptr [esp + 0xd4] */
    ecx = P_U32((esp + 0xD4u), 0);
    /* 8CAB8: movss xmm1, dword ptr [ebx + 0x28] */
    xm1.u[0] = U32((ebx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CABD: mov edx, dword ptr [esp + 0xd8] */
    edx = P_U32((esp + 0xD8u), 0);
    /* 8CAC4: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 8CACC: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8CAD0: mulss xmm1, dword ptr [esp + 0x10] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x10u), 0);
    /* 8CAD6: mov eax, dword ptr [esp + 0xdc] */
    eax = P_U32((esp + 0xDCu), 0);
    /* 8CADD: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 8CAE3: movss xmm1, dword ptr [ebx + 0x2c] */
    xm1.u[0] = U32((ebx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CAE8: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 8CAEC: mulss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x14u), 0);
    /* 8CAF2: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 8CAF6: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 8CAFC: movss xmm1, dword ptr [ebx + 0x20] */
    xm1.u[0] = U32((ebx + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CB01: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 8CB05: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 8CB09: mov dword ptr [esp + 0x78], ecx */
    P_U32((esp + 0x78u), 0) = (uint32_t)(ecx);
    /* 8CB0D: addss xmm1, dword ptr [esp + 0x78] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x78u), 0);
    /* 8CB13: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 8CB19: movss xmm1, dword ptr [ebx + 0x24] */
    xm1.u[0] = U32((ebx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CB1E: mov dword ptr [esp + 0x7c], edx */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edx);
    /* 8CB22: addss xmm1, dword ptr [esp + 0x7c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x7Cu), 0);
    /* 8CB28: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 8CB2E: movss xmm1, dword ptr [ebx + 0x28] */
    xm1.u[0] = U32((ebx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CB33: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 8CB39: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 8CB3D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 8CB41: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 8CB45: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 8CB4B: movss xmm1, dword ptr [ebx + 0x2c] */
    xm1.u[0] = U32((ebx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 8CB50: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 8CB55: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 8CB59: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 8CB5D: mulss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 8CB63: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 8CB67: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 8CB6D: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 8CB71: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 8CB75: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 8CB78: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 8CB7C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 8CB80: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 8CB88: mov esi, dword ptr [esp + 0x6c] */
    esi = P_U32((esp + 0x6Cu), 0);
    /* 8CB8C: mov edi, dword ptr [esp + 0x8c] */
    edi = P_U32((esp + 0x8Cu), 0);
    /* 8CB93: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 8CB96: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 8CB99: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 8CBA1: mov edx, dword ptr [esp + 0xb4] */
    edx = P_U32((esp + 0xB4u), 0);
    /* 8CBA8: mov eax, dword ptr [esp + 0xb8] */
    eax = P_U32((esp + 0xB8u), 0);
    /* 8CBAF: mov ecx, dword ptr [esp + 0xb0] */
    ecx = P_U32((esp + 0xB0u), 0);
    /* 8CBB6: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 8CBBA: lea edx, [esp + 0xf0] */
    edx = (esp + 0xF0u);
    /* 8CBC1: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 8CBC5: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 8CBC9: mov ecx, dword ptr [esp + 0xbc] */
    ecx = P_U32((esp + 0xBCu), 0);
    /* 8CBD0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CBD1: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 8CBD5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8CBD6: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 8CBDA: call dword ptr [esp + 0x114] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, P_U32((esp + 0x114u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 8CBE1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 8CBE5: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 8CBE8: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 8CBEB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8CBEE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8CBEF: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 8CBF1: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 8CBF5: jl 0x8c9cf */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8C9CF; }
L_8CBFB: ;
    /* 8CBFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8CBFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8CBFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8CBFE: mov esp, ebp */
    esp = ebp;
    /* 8CC00: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8CC01: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
