/* 0x000C4230 — elevado automáticamente de 560 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_0005AC60(void);
extern void fn_000C4040(void);
extern void fn_001C1D60(void);
extern void fn_001C1EE0(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000C4230(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2581);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C4230: ;
    /* C4230: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4231: mov ebp, esp */
    ebp = esp;
    /* C4233: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* C4236: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* C4239: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C423A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C423B: mov edi, eax */
    edi = eax;
    /* C423D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C423F: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C4245: cmp ecx, 0xf91 */
    (void)lf_sub(&fl, ecx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* C424B: je 0xc438e */
    if (CC_E(fl)) goto L_C438E;
    /* C4251: mov esi, ebx */
    esi = ebx;
    /* C4253: call 0xc4040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C4040)(esi);
    /* C4258: cmp edi, 8 */
    (void)lf_sub(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C425B: je 0xc4315 */
    if (CC_E(fl)) goto L_C4315;
    /* C4261: cmp edi, 9 */
    (void)lf_sub(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* C4264: je 0xc4315 */
    if (CC_E(fl)) goto L_C4315;
    /* C426A: mov eax, dword ptr [0x3a7ea4] */
    eax = U32(0x003A7EA4u, 0);
    /* C426F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C4275: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C4278: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C427B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4283: mov esi, dword ptr [ebx + 0x8c] */
    esi = U32((ebx + 0x8Cu), 0);
    /* C4289: movss xmm2, dword ptr [edi*4 + 0x396744] */
    xm2.u[0] = U32((edi * 4 + 0x396744u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C4292: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4293: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* C4296: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* C4299: mov edx, dword ptr [edi*4 + 0x396774] */
    edx = U32((edi * 4 + 0x396774u), 0);
    /* C42A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C42A1: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C42A4: add edx, 0x557c40 */
    edx = lf_add(&fl, edx, 0x557C40u, 0xFFFFFFFFu, 0x80000000u);
    /* C42AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C42AB: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* C42B0: movss xmm1, dword ptr [0x5707d0] */
    xm1.u[0] = U32(0x005707D0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C42B8: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* C42BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C42BC: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C42C1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C42C5: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* C42C8: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C42CD: movss xmm0, dword ptr [0x5707cc] */
    xm0.u[0] = U32(0x005707CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C42D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C42D6: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* C42DB: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C42E0: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C42E5: movss xmm0, dword ptr [0x3b1a48] */
    xm0.u[0] = U32(0x003B1A48u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C42ED: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* C42F0: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* C42F5: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* C42FA: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* C42FF: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* C4302: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C4307: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* C430A: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* C430D: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* C4310: jmp 0xc4419 */
    goto L_C4419;
L_C4315: ;
    /* C4315: mov eax, dword ptr [edi*4 + 0x396744] */
    eax = U32((edi * 4 + 0x396744u), 0);
    /* C431C: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C4322: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C4325: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C4328: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4330: mov edi, dword ptr [ebx + 0x8c] */
    edi = U32((ebx + 0x8Cu), 0);
    /* C4336: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* C433B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C433D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C433E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4340: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C4342: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* C4344: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C4349: lea ecx, [ebp - 0x14] */
    ecx = (ebp + 0xFFFFFFECu);
    /* C434C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C434D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* C4350: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
    /* C4353: movss dword ptr [ebp - 0x10], xmm1 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm1.u[0];
    /* C4358: movss xmm1, dword ptr [0x5707d0] */
    xm1.u[0] = U32(0x005707D0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C4360: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* C4363: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C4367: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* C436C: movss xmm0, dword ptr [0x5707cc] */
    xm0.u[0] = U32(0x005707CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4374: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4375: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C437A: movss dword ptr [ebp - 0xc], xmm1 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm1.u[0];
    /* C437F: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C4384: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* C4389: jmp 0xc4419 */
    goto L_C4419;
L_C438E: ;
    /* C438E: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* C4391: jne 0xc441f */
    if (CC_NE(fl)) goto L_C441F;
    /* C4397: mov esi, ebx */
    esi = ebx;
    /* C4399: call 0xc4040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000C4040)(esi);
    /* C439E: mov edx, dword ptr [0x464a1c] */
    edx = U32(0x00464A1Cu, 0);
    /* C43A4: movss xmm0, dword ptr [0x3b1dd0] */
    xm0.u[0] = U32(0x003B1DD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C43AC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C43AF: mov ecx, dword ptr [ebx + 0x8c] */
    ecx = U32((ebx + 0x8Cu), 0);
    /* C43B5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C43B7: push 0x557a70 */
    esp -= 4;
    P_U32(esp, 0) = 0x557A70u;
    /* C43BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C43BD: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* C43C2: movss xmm0, dword ptr [0x3a2ce8] */
    xm0.u[0] = U32(0x003A2CE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C43CA: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C43CF: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* C43D2: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C43D7: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C43DF: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* C43E4: movss xmm1, dword ptr [0x5707d0] */
    xm1.u[0] = U32(0x005707D0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C43EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C43ED: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* C43F1: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* C43F6: movss xmm0, dword ptr [0x5707cc] */
    xm0.u[0] = U32(0x005707CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C43FE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C43FF: mov edx, 0x557a78 */
    edx = 0x557A78u;
    /* C4404: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* C4407: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* C440A: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* C440F: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* C4414: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_C4419: ;
    /* C4419: mov eax, dword ptr [ebx + 0x8c] */
    eax = U32((ebx + 0x8Cu), 0);
L_C441F: ;
    /* C441F: mov edx, dword ptr [ebx + 0x94] */
    edx = U32((ebx + 0x94u), 0);
    /* C4425: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C4426: mov ecx, edx */
    ecx = edx;
    /* C4428: cmp ecx, 0x2c2 */
    (void)lf_sub(&fl, ecx, 0x2C2u, 0xFFFFFFFFu, 0x80000000u);
    /* C442E: mov dword ptr [ebx + 0x94], edx */
    U32((ebx + 0x94u), 0) = (uint32_t)(edx);
    /* C4434: jl 0xc4458 */
    if (CC_L(fl)) goto L_C4458;
    /* C4436: movss xmm0, dword ptr [0x3a4dbc] */
    xm0.u[0] = U32(0x003A4DBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C443E: divss xmm0, dword ptr [ebx + 0xa4] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0xA4u), 0);
    /* C4446: mov dword ptr [ebx + 0x94], 0xffffffff */
    U32((ebx + 0x94u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* C4450: movss dword ptr [ebx + 0xa0], xmm0 */
    U32((ebx + 0xA0u), 0) = xm0.u[0];
L_C4458: ;
    /* C4458: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C4459: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C445A: mov esp, ebp */
    esp = ebp;
    /* C445C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C445D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
