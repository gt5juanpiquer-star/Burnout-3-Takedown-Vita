/* 0x000CD740 — elevado automáticamente de 520 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AC60(void);
extern void fn_000CD9D0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000CD740(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(2649);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_CD740: ;
    /* CD740: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD741: mov ebp, esp */
    ebp = esp;
    /* CD743: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* CD746: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* CD749: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* CD751: mov byte ptr [esi + 0xa], 1 */
    U8((esi + 0xAu), 0) = (uint8_t)(0x1u);
    /* CD755: mov byte ptr [esi + 0xb], 0 */
    U8((esi + 0xBu), 0) = (uint8_t)(0x0u);
    /* CD759: mov edx, dword ptr [0x557df4] */
    edx = U32(0x00557DF4u, 0);
    /* CD75F: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* CD763: movsx edx, word ptr [esi + 8] */
    edx = SX16(U16((esi + 0x8u), 0));
    /* CD767: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CD76B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* CD76D: mov dword ptr [esi + 0x28], edx */
    U32((esi + 0x28u), 0) = (uint32_t)(edx);
    /* CD770: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* CD773: mov dword ptr [esi + 0x2c], ecx */
    U32((esi + 0x2Cu), 0) = (uint32_t)(ecx);
    /* CD776: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CD778: mov dword ptr [esi + 0x30], edx */
    U32((esi + 0x30u), 0) = (uint32_t)(edx);
    /* CD77B: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* CD77E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD77F: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* CD782: movss xmm4, dword ptr [esi + 0x34] */
    xm4.u[0] = U32((esi + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* CD787: lea ebx, [esi + 0xc] */
    ebx = (esi + 0xCu);
    /* CD78A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD78B: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* CD78F: addss xmm4, dword ptr [esi + 0x2c] */
    xm4.f[0] = xm4.f[0] + F32((esi + 0x2Cu), 0);
    /* CD794: mov edi, ebx */
    edi = ebx;
    /* CD796: mov dword ptr [esp + 0xc], 6 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x6u);
    /* CD79E: mov edi, edi */
    edi = edi;
L_CD7A0: ;
    /* CD7A0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* CD7A4: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* CD7A8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD7A9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* CD7AE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* CD7B3: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* CD7B5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* CD7B9: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CD7BC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CD7BD: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* CD7C1: jne 0xcd7a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_CD7A0; }
    /* CD7C3: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* CD7C8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD7D0: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* CD7D3: movss xmm6, dword ptr [0x54f734] */
    xm6.u[0] = U32(0x0054F734u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* CD7DB: subss xmm6, dword ptr [0x54f754] */
    xm6.f[0] = xm6.f[0] - F32(0x0054F754u, 0);
    /* CD7E3: mulss xmm6, dword ptr [0x3b1b88] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1B88u, 0);
    /* CD7EB: mov ecx, eax */
    ecx = eax;
    /* CD7ED: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CD7F0: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* CD7F5: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* CD7F8: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* CD7FD: mov ecx, eax */
    ecx = eax;
    /* CD7FF: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* CD802: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* CD807: movss xmm1, dword ptr [esi + 0x2c] */
    xm1.u[0] = U32((esi + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* CD80C: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* CD80F: movss xmm3, dword ptr [esi + 0x28] */
    xm3.u[0] = U32((esi + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* CD814: mov dword ptr [esi + 0x3c], ecx */
    U32((esi + 0x3Cu), 0) = (uint32_t)(ecx);
    /* CD817: movss dword ptr [eax + 0x20], xmm2 */
    U32((eax + 0x20u), 0) = xm2.u[0];
    /* CD81C: movss dword ptr [eax + 0x24], xmm2 */
    U32((eax + 0x24u), 0) = xm2.u[0];
    /* CD821: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* CD825: divss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] / xm6.f[0];
    /* CD829: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* CD82C: mulss xmm0, dword ptr [0x3a5954] */
    xm0.f[0] = xm0.f[0] * F32(0x003A5954u, 0);
    /* CD834: mulss xmm6, dword ptr [0x399a14] */
    xm6.f[0] = xm6.f[0] * F32(0x00399A14u, 0);
    /* CD83C: divss xmm6, dword ptr [esi + 0x30] */
    xm6.f[0] = xm6.f[0] / F32((esi + 0x30u), 0);
    /* CD841: mulss xmm6, dword ptr [esi + 0x34] */
    xm6.f[0] = xm6.f[0] * F32((esi + 0x34u), 0);
    /* CD846: movss dword ptr [eax + 0x20], xmm6 */
    U32((eax + 0x20u), 0) = xm6.u[0];
    /* CD84B: divss xmm0, dword ptr [esi + 0x30] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x30u), 0);
    /* CD850: mulss xmm0, dword ptr [esi + 0x34] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x34u), 0);
    /* CD855: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* CD85A: movss xmm0, dword ptr [esi + 0x30] */
    xm0.u[0] = U32((esi + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD85F: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* CD863: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* CD869: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD86E: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* CD872: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* CD876: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CD87C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CD880: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* CD884: subss xmm3, dword ptr [esp + 0x10] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x10u), 0);
    /* CD88A: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* CD88E: subss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x14u), 0);
    /* CD894: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* CD89A: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* CD89E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CD8A0: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* CD8A6: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* CD8AA: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* CD8AD: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* CD8B0: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* CD8B3: mov ecx, dword ptr [esi + 0x34] */
    ecx = U32((esi + 0x34u), 0);
    /* CD8B6: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* CD8B9: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* CD8C0: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* CD8C4: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* CD8C9: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* CD8D0: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD8D5: addss xmm0, dword ptr [0x3a3984] */
    xm0.f[0] = xm0.f[0] + F32(0x003A3984u, 0);
    /* CD8DD: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* CD8E3: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* CD8E6: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* CD8E8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CD8EA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD8EB: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* CD8F1: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* CD8F6: mulss xmm0, dword ptr [0x3b1d90] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1D90u, 0);
    /* CD8FE: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* CD903: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* CD905: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CD907: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* CD909: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* CD90E: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* CD912: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD913: mov ecx, dword ptr [eax + 0x2734] */
    ecx = U32((eax + 0x2734u), 0);
    /* CD919: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* CD91E: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* CD922: movss dword ptr [esp + 0x38], xmm2 */
    P_U32((esp + 0x38u), 0) = xm2.u[0];
    /* CD928: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* CD92E: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* CD934: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD935: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* CD93A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CD93B: call 0xcd9d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD9D0)(P_U32(esp, 0));
    esp += 4;
    /* CD940: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CD941: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* CD943: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CD944: mov esp, ebp */
    esp = ebp;
    /* CD946: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* CD947: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
