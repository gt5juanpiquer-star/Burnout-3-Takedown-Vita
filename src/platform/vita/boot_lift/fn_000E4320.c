/* 0x000E4320 — elevado automáticamente de 607 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000D40A0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E4320(uint32_t edx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2794);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_E4320: ;
    /* E4320: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4321: mov ebp, esp */
    ebp = esp;
    /* E4323: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E4326: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* E4329: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* E432D: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E4335: movss xmm4, dword ptr [0x571dc4] */
    xm4.u[0] = U32(0x00571DC4u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E433D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E433E: mov ebx, dword ptr [edi + 0x12c] */
    ebx = U32((edi + 0x12Cu), 0);
    /* E4344: lea ecx, [edx + edx*8] */
    ecx = (edx + edx * 8);
    /* E4347: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4348: lea esi, [edi + ecx*4 + 0xc] */
    esi = (edi + ecx * 4 + 0xCu);
    /* E434C: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* E434F: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* E4353: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* E4356: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E4357: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E4359: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* E435D: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* E4360: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* E4364: je 0xe4397 */
    if (CC_E(fl)) goto L_E4397;
    /* E4366: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E4368: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* E436C: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* E436F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* E4371: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E4373: je 0xe437c */
    if (CC_E(fl)) goto L_E437C;
    /* E4375: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
L_E437C: ;
    /* E437C: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* E4380: mov eax, dword ptr [ebx + 0x44] */
    eax = U32((ebx + 0x44u), 0);
    /* E4383: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E4385: jne 0xe438b */
    if (CC_NE(fl)) goto L_E438B;
    /* E4387: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E4389: jmp 0xe4390 */
    goto L_E4390;
L_E438B: ;
    /* E438B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* E438D: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_E4390: ;
    /* E4390: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E4394: mov dword ptr [ebx + 0x44], ecx */
    U32((ebx + 0x44u), 0) = (uint32_t)(ecx);
L_E4397: ;
    /* E4397: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* E439A: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E439D: mov dword ptr [ecx + 0x48], ebx */
    U32((ecx + 0x48u), 0) = (uint32_t)(ebx);
    /* E43A0: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* E43A3: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* E43A7: movss dword ptr [ecx + 4], xmm3 */
    U32((ecx + 0x4u), 0) = xm3.u[0];
    /* E43AC: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* E43B1: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* E43B6: movss dword ptr [ecx + 0x10], xmm1 */
    U32((ecx + 0x10u), 0) = xm1.u[0];
    /* E43BB: movss dword ptr [ecx + 0x14], xmm1 */
    U32((ecx + 0x14u), 0) = xm1.u[0];
    /* E43C0: movss dword ptr [ecx + 0x18], xmm1 */
    U32((ecx + 0x18u), 0) = xm1.u[0];
    /* E43C5: movss dword ptr [ecx + 0x1c], xmm1 */
    U32((ecx + 0x1Cu), 0) = xm1.u[0];
    /* E43CA: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* E43CD: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* E43D1: movss dword ptr [ecx + 4], xmm3 */
    U32((ecx + 0x4u), 0) = xm3.u[0];
    /* E43D6: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* E43DB: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* E43E0: movss dword ptr [ecx + 0x10], xmm1 */
    U32((ecx + 0x10u), 0) = xm1.u[0];
    /* E43E5: movss dword ptr [ecx + 0x14], xmm1 */
    U32((ecx + 0x14u), 0) = xm1.u[0];
    /* E43EA: movss dword ptr [ecx + 0x18], xmm1 */
    U32((ecx + 0x18u), 0) = xm1.u[0];
    /* E43EF: movss dword ptr [ecx + 0x1c], xmm1 */
    U32((ecx + 0x1Cu), 0) = xm1.u[0];
    /* E43F4: mov cl, byte ptr [ebp + 8] */
    SET_LO8(ecx, U8((ebp + 0x8u), 0));
    /* E43F7: mov byte ptr [edx + edi + 0x1c8], cl */
    U8((edx + edi + 0x1C8u), 0) = (uint8_t)(LO8(ecx));
    /* E43FE: mov byte ptr [edx + edi + 0x1d0], bl */
    U8((edx + edi + 0x1D0u), 0) = (uint8_t)(LO8(ebx));
    /* E4405: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* E4408: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4409: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E440E: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E4413: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E4416: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* E4418: ja 0xe4463 */
    if (CC_A(fl)) goto L_E4463;
    /* E441A: jmp dword ptr [ebx*4 + 0xe4580] */
    switch (ebx) {
    case 0: goto L_E4421;
    case 1: goto L_E442B;
    case 2: goto L_E4435;
    case 3: goto L_E443F;
    case 4: goto L_E4459;
    default: goto Lret;
    }
L_E4421: ;
    /* E4421: movss xmm2, dword ptr [0x3b1a9c] */
    xm2.u[0] = U32(0x003B1A9Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E4429: jmp 0xe4469 */
    goto L_E4469;
L_E442B: ;
    /* E442B: movss xmm2, dword ptr [0x398738] */
    xm2.u[0] = U32(0x00398738u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E4433: jmp 0xe4469 */
    goto L_E4469;
L_E4435: ;
    /* E4435: movss xmm2, dword ptr [0x395ff0] */
    xm2.u[0] = U32(0x00395FF0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E443D: jmp 0xe4469 */
    goto L_E4469;
L_E443F: ;
    /* E443F: movss xmm2, dword ptr [0x3b22ac] */
    xm2.u[0] = U32(0x003B22ACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E4447: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* E444F: movss xmm4, dword ptr [0x397270] */
    xm4.u[0] = U32(0x00397270u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* E4457: jmp 0xe4469 */
    goto L_E4469;
L_E4459: ;
    /* E4459: movss xmm2, dword ptr [0x571d78] */
    xm2.u[0] = U32(0x00571D78u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E4461: jmp 0xe4469 */
    goto L_E4469;
L_E4463: ;
    /* E4463: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_E4469: ;
    /* E4469: movss xmm7, dword ptr [0x54f734] */
    xm7.u[0] = U32(0x0054F734u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* E4471: subss xmm7, dword ptr [0x54f754] */
    xm7.f[0] = xm7.f[0] - F32(0x0054F754u, 0);
    /* E4479: mulss xmm7, dword ptr [0x3b1b88] */
    xm7.f[0] = xm7.f[0] * F32(0x003B1B88u, 0);
    /* E4481: movss xmm5, dword ptr [0x3a7d24] */
    xm5.u[0] = U32(0x003A7D24u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* E4489: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E448C: divss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] / xm7.f[0];
    /* E4490: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* E4493: mulss xmm0, dword ptr [0x3a5954] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5954u, 0);
    /* E449B: mulss xmm7, dword ptr [0x399a14] */
    xm7.f[0] = xm7.f[0] * F32(0x00399A14u, 0);
    /* E44A3: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* E44A7: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* E44AB: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* E44AF: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* E44B4: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E44BC: movss dword ptr [esp + 8], xmm2 */
    P_U32((esp + 0x8u), 0) = xm2.u[0];
    /* E44C2: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E44C8: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E44CC: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* E44D0: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* E44D6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* E44DA: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* E44DE: subss xmm4, dword ptr [esp + 0x10] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x10u), 0);
    /* E44E4: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* E44E8: subss xmm3, dword ptr [esp + 0x14] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x14u), 0);
    /* E44EE: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* E44F2: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* E44F8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* E44FC: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* E4502: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* E4506: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* E450A: movss dword ptr [eax + 0x20], xmm7 */
    U32((eax + 0x20u), 0) = xm7.u[0];
    /* E450F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E4511: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* E4515: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E4518: movss dword ptr [esp + 0xc], xmm5 */
    P_U32((esp + 0xCu), 0) = xm5.u[0];
    /* E451E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* E4522: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* E4525: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* E4528: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* E452F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E4533: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* E453A: cmp dword ptr [ebp + 8], 6 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* E453E: jl 0xe4577 */
    if (CC_L(fl)) goto L_E4577;
    /* E4540: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* E4543: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* E4547: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E4548: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E454D: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E4552: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* E4554: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* E4557: call 0xd40a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D40A0)(eax, ecx);
    /* E455C: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* E455F: movaps xmm0, xmmword ptr [0x4087c0] */
    lf_load_ps(&xm0, 0x004087C0u);
    /* E4566: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* E456A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E456C: movaps xmm0, xmmword ptr [0x4087b0] */
    lf_load_ps(&xm0, 0x004087B0u);
    /* E4573: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_E4577: ;
    /* E4577: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E4578: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E4579: mov esp, ebp */
    esp = ebp;
    /* E457B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E457C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
