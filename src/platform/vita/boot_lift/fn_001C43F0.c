/* 0x001C43F0 — elevado automáticamente de 750 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3190(void);
extern void fn_001B3200(void);
extern void fn_001C1310(void);
extern void fn_001C2B50(void);
/* Ancho original en XMM6, argumento oculto de LTCG. */
typedef uint32_t (*lfs_text_measure_xmm6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001C43F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4062);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1C43F0: ;
    /* 1C43F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C43F1: mov ebp, esp */
    ebp = esp;
    /* 1C43F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C43F6: sub esp, 0xb4 */
    esp = lf_sub(&fl, esp, 0xB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C43FC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4404: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4405: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 1C4408: mov ecx, dword ptr [ebx + 0x20] */
    ecx = U32((ebx + 0x20u), 0);
    /* 1C440B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C440C: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 1C4412: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 1C4418: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1C441E: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 1C4424: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C4428: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4429: je 0x1c46d7 */
    if (CC_E(fl)) goto L_1C46D7;
    /* 1C442F: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1C4432: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4434: je 0x1c44ec */
    if (CC_E(fl)) goto L_1C44EC;
    /* 1C443A: mov eax, esi */
    eax = esi;
    /* 1C443C: call 0x1b3190 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B3190)(eax, ecx);
    /* 1C4441: mov eax, dword ptr [ebx + 0x24] */
    eax = U32((ebx + 0x24u), 0);
    /* 1C4444: mov edi, dword ptr [eax + 0x10] */
    edi = U32((eax + 0x10u), 0);
    /* 1C4447: mov edx, esi */
    edx = esi;
    /* 1C4449: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 1C444D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1C4451: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C4456: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1C445A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C445D: mulss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x8u), 0);
    /* 1C4462: comiss xmm0, dword ptr [ecx] */
    lf_comiss(&fl, xm0.f[0], F32((ecx), 0));
    /* 1C4465: jbe 0x1c44f0 */
    if (CC_BE(fl)) goto L_1C44F0;
    /* 1C446B: mov edx, 0x3a7f20 */
    edx = 0x3A7F20u;
    /* 1C4470: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C4475: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1C4479: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C447B: cmp word ptr [esi], bx */
    (void)lf_sub(&fl, U16((esi), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1C447E: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1C4481: mulss xmm2, dword ptr [edx + 8] */
    xm2.f[0] = xm2.f[0] * F32((edx + 0x8u), 0);
    /* 1C4486: je 0x1c4490 */
    if (CC_E(fl)) goto L_1C4490;
L_1C4488: ;
    /* 1C4488: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C4489: cmp word ptr [esi + ebx*2], 0 */
    (void)lf_sub(&fl, U16((esi + ebx * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1C448E: jne 0x1c4488 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C4488; }
L_1C4490: ;
    /* 1C4490: mov edx, esi */
    edx = esi;
    /* 1C4492: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C4497: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C4499: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1C449C: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 1C449F: mulss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x8u), 0);
    /* 1C44A4: jle 0x1c44db */
    if (CC_LE(fl)) goto L_1C44DB;
L_1C44A6: ;
    /* 1C44A6: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C44A9: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1C44AC: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1C44B0: comiss xmm1, dword ptr [ecx] */
    lf_comiss(&fl, xm1.f[0], F32((ecx), 0));
    /* 1C44B3: jbe 0x1c44db */
    if (CC_BE(fl)) goto L_1C44DB;
    /* 1C44B5: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1C44B8: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C44B9: mov word ptr [esi + ebx*2], 0 */
    U16((esi + ebx * 2), 0) = (uint16_t)(0x0u);
    /* 1C44BF: mov eax, dword ptr [edx + 0x24] */
    eax = U32((edx + 0x24u), 0);
    /* 1C44C2: mov edi, dword ptr [eax + 0x10] */
    edi = U32((eax + 0x10u), 0);
    /* 1C44C5: mov edx, esi */
    edx = esi;
    /* 1C44C7: call 0x1c1310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_001C1310)(edx, edi);
    /* 1C44CC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C44CE: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1C44D1: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 1C44D4: mulss xmm0, dword ptr [eax + 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x8u), 0);
    /* 1C44D9: jg 0x1c44a6 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1C44A6; }
L_1C44DB: ;
    /* 1C44DB: mov ecx, 0x3a7f20 */
    ecx = 0x3A7F20u;
    /* 1C44E0: mov eax, esi */
    eax = esi;
    /* 1C44E2: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
    /* 1C44E7: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 1C44EA: jmp 0x1c44f0 */
    goto L_1C44F0;
L_1C44EC: ;
    /* 1C44EC: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
L_1C44F0: ;
    /* 1C44F0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C44F3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C44F7: mulss xmm0, dword ptr [ebx + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x10u), 0);
    /* 1C44FC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C4502: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1C4506: movss xmm0, dword ptr [ebx + 0x14] */
    xm0.u[0] = U32((ebx + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C450B: mulss xmm0, dword ptr [eax + 4] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4u), 0);
    /* 1C4510: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 1C4513: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C4519: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C451D: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1C4521: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1C4524: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4528: addss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x20u), 0);
    /* 1C452E: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1C4532: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1C4538: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1C453C: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4541: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 1C4547: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1C454D: movss xmm0, dword ptr [ebx + 0x18] */
    xm0.u[0] = U32((ebx + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C4552: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* 1C4559: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1C455D: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1C4561: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1C4565: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1C4566: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1C4569: jp 0x1c4576 */
    if (CC_P(fl)) goto L_1C4576;
    /* 1C456B: movss xmm6, dword ptr [ebx + 0x1c] */
    xm6.u[0] = U32((ebx + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1C4570: subss xmm6, dword ptr [edx] */
    xm6.f[0] = xm6.f[0] - F32((edx), 0);
    /* 1C4574: jmp 0x1c457b */
    goto L_1C457B;
L_1C4576: ;
    /* 1C4576: movss xmm6, dword ptr [ebx + 0x18] */
    xm6.u[0] = U32((ebx + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
L_1C457B: ;
    /* 1C457B: mov edx, dword ptr [ebx + 0x2c] */
    edx = U32((ebx + 0x2Cu), 0);
    /* 1C457E: mov eax, dword ptr [ebx + 0x28] */
    eax = U32((ebx + 0x28u), 0);
    /* 1C4581: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4582: mov edx, dword ptr [ebx + 0x24] */
    edx = U32((ebx + 0x24u), 0);
    /* 1C4585: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4586: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 1C458A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C458B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C458C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C458D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C458E: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 1C4592: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C4593: lea esi, [esp + 0x9c] */
    esi = (esp + 0x9Cu);
    /* 1C459A: call 0x1c2b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_text_measure_xmm6)fn_001C2B50)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), xm6.f[0]);
    esp += 28;
    /* 1C459F: mov eax, dword ptr [esp + 0x84] */
    eax = P_U32((esp + 0x84u), 0);
    /* 1C45A6: mov edx, dword ptr [esp + 0x80] */
    edx = P_U32((esp + 0x80u), 0);
    /* 1C45AD: mov ecx, dword ptr [esp + 0x88] */
    ecx = P_U32((esp + 0x88u), 0);
    /* 1C45B4: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 1C45BC: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 1C45C0: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1C45C3: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C45C8: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 1C45CC: mulss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x40u), 0);
    /* 1C45D2: mov edx, dword ptr [esp + 0x8c] */
    edx = P_U32((esp + 0x8Cu), 0);
    /* 1C45D9: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1C45DF: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C45E4: mulss xmm1, dword ptr [esp + 0x44] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x44u), 0);
    /* 1C45EA: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1C45F0: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 1C45F4: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1C45F8: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 1C45FC: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4602: addss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x20u), 0);
    /* 1C4607: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1C460D: movss xmm1, dword ptr [eax + 0x24] */
    xm1.u[0] = U32((eax + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4612: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1C4616: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 1C461A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C461E: mov dword ptr [esp + 0x3c], edx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edx);
    /* 1C4622: addss xmm1, dword ptr [esp + 0x3c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 1C4628: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1C462E: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4634: mulss xmm1, dword ptr [eax + 0x28] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x28u), 0);
    /* 1C4639: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C463D: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1C4643: movss xmm1, dword ptr [eax + 0x2c] */
    xm1.u[0] = U32((eax + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C4648: mulss xmm1, dword ptr [esp + 0x4c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x4Cu), 0);
    /* 1C464E: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 1C4652: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1C4656: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1C465C: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 1C4660: mov dword ptr [esp + 0x44], edx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(edx);
    /* 1C4664: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1C4668: mov dword ptr [esp + 0x48], ecx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ecx);
    /* 1C466C: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1C4671: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 1C4675: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 1C4679: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1C467C: mov dword ptr [esp + 0x4c], edx */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edx);
    /* 1C4680: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 1C4685: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1C4689: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1C468D: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1C4691: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1C4695: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1C4698: minps xmm0, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm0.f[0] = lf_minss(xm0.f[0], lf_s.f[0]);
    xm0.f[1] = lf_minss(xm0.f[1], lf_s.f[1]);
    xm0.f[2] = lf_minss(xm0.f[2], lf_s.f[2]);
    xm0.f[3] = lf_minss(xm0.f[3], lf_s.f[3]);
    }
    /* 1C469B: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1C46A0: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1C46A4: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1C46A8: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1C46AC: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 1C46B0: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 1C46B7: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 1C46BB: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* 1C46BF: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1C46C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C46C4: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 1C46C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C46C9: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 1C46CD: call dword ptr [esp + 0xc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0xC4u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1C46D4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1C46D7: ;
    /* 1C46D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C46D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C46D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C46DA: mov esp, ebp */
    esp = ebp;
    /* 1C46DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C46DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
