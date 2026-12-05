/* 0x000C4A30 — elevado automáticamente de 1062 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005AC60(void);
extern void fn_001C1EE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_000C4A30(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(2587);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_C4A30: ;
    /* C4A30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4A31: mov ebp, esp */
    ebp = esp;
    /* C4A33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C4A36: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* C4A39: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4A3A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* C4A3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4A3E: mov esi, eax */
    esi = eax;
    /* C4A40: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* C4A44: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
    /* C4A47: lea edx, [eax + 2] */
    edx = (eax + 0x2u);
    /* C4A4A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* C4A4E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4A4F: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* C4A53: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* C4A56: lea ecx, [ebx + ebx*4] */
    ecx = (ebx + ebx * 4);
    /* C4A59: lea edi, [esi + ecx*4 + 0xc] */
    edi = (esi + ecx * 4 + 0xCu);
    /* C4A5D: cvtsi2ss xmm4, ebx */
    xm4.f[0] = (float)(int32_t)ebx;
    /* C4A61: mulss xmm4, dword ptr [0x5709b0] */
    xm4.f[0] = xm4.f[0] * F32(0x005709B0u, 0);
    /* C4A69: addss xmm4, dword ptr [0x3b07c0] */
    xm4.f[0] = xm4.f[0] + F32(0x003B07C0u, 0);
    /* C4A71: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4A72: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C4A77: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C4A7C: mov dword ptr [edi + 0x10], eax */
    U32((edi + 0x10u), 0) = (uint32_t)(eax);
    /* C4A7F: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* C4A82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4A83: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* C4A87: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C4A8C: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C4A91: mov dword ptr [edi + 0xc], eax */
    U32((edi + 0xCu), 0) = (uint32_t)(eax);
    /* C4A94: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* C4A97: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* C4A9B: mov dword ptr [esp + 0x20], 2 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x2u);
L_C4AA3: ;
    /* C4AA3: mov ecx, dword ptr [esi + 0x60] */
    ecx = U32((esi + 0x60u), 0);
    /* C4AA6: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* C4AAA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4AAB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C4AB0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C4AB5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C4AB9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* C4ABB: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* C4ABF: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C4AC2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C4AC3: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* C4AC7: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* C4ACB: jne 0xc4aa3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_C4AA3; }
    /* C4ACD: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* C4AD0: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* C4AD4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4AD5: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C4ADA: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C4ADF: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* C4AE2: movss xmm0, dword ptr [0x570984] */
    xm0.u[0] = U32(0x00570984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4AEA: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* C4AED: movss xmm6, dword ptr [0x3b1a44] */
    xm6.u[0] = U32(0x003B1A44u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* C4AF5: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* C4AF8: movss xmm2, dword ptr [0x3b1c44] */
    xm2.u[0] = U32(0x003B1C44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C4B00: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* C4B02: mov eax, dword ptr [0x3a7ea4] */
    eax = U32(0x003A7EA4u, 0);
    /* C4B07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4B08: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4B09: push 0x557dc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DC0u;
    /* C4B0E: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C4B12: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4B13: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* C4B17: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4B18: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C4B1D: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* C4B23: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* C4B29: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* C4B2F: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* C4B35: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C4B3A: movss xmm0, dword ptr [0x4073e0] */
    xm0.u[0] = U32(0x004073E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4B42: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* C4B47: mov al, byte ptr [ebp + 0x14] */
    SET_LO8(eax, U8((ebp + 0x14u), 0));
    /* C4B4A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* C4B4C: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C4B52: movss xmm0, dword ptr [0x4073e4] */
    xm0.u[0] = U32(0x004073E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4B5A: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* C4B5F: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* C4B63: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C4B69: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* C4B6D: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4B75: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* C4B78: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* C4B7B: jne 0xc4b80 */
    if (CC_NE(fl)) goto L_C4B80;
    /* C4B7D: movaps xmm0, xmm5 */
    xm0 = xm5;
L_C4B80: ;
    /* C4B80: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* C4B83: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C4B88: addss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] + F32((eax), 0);
    /* C4B8C: mov eax, dword ptr [0x3a7ea4] */
    eax = U32(0x003A7EA4u, 0);
    /* C4B91: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* C4B94: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* C4B97: movss xmm2, dword ptr [0x396e54] */
    xm2.u[0] = U32(0x00396E54u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C4B9F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4BA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4BA1: push 0x557c50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557C50u;
    /* C4BA6: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* C4BAA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4BAB: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* C4BAF: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C4BB3: addss xmm1, dword ptr [0x3b1a54] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A54u, 0);
    /* C4BBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4BBC: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C4BC1: movss dword ptr [esp + 0x3c], xmm5 */
    P_U32((esp + 0x3Cu), 0) = xm5.u[0];
    /* C4BC7: movss dword ptr [esp + 0x40], xmm6 */
    P_U32((esp + 0x40u), 0) = xm6.u[0];
    /* C4BCD: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* C4BD3: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* C4BD9: call 0x1c1ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u_u)fn_001C1EE0)(eax, esi, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* C4BDE: movss xmm0, dword ptr [0x4073e0] */
    xm0.u[0] = U32(0x004073E0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4BE6: divss xmm0, dword ptr [esi + 8] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0x8u), 0);
    /* C4BEB: movss xmm2, dword ptr [0x54f734] */
    xm2.u[0] = U32(0x0054F734u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* C4BF3: subss xmm2, dword ptr [0x54f754] */
    xm2.f[0] = xm2.f[0] - F32(0x0054F754u, 0);
    /* C4BFB: mulss xmm2, dword ptr [0x3b1b88] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B88u, 0);
    /* C4C03: movss xmm6, dword ptr [0x3b1a4c] */
    xm6.u[0] = U32(0x003B1A4Cu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* C4C0B: movss xmm3, dword ptr [0x5709f0] */
    xm3.u[0] = U32(0x005709F0u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* C4C13: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C4C19: movss xmm0, dword ptr [0x4073e4] */
    xm0.u[0] = U32(0x004073E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4C21: divss xmm0, dword ptr [esi + 0xc] */
    xm0.f[0] = xm0.f[0] / F32((esi + 0xCu), 0);
    /* C4C26: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* C4C2A: movss xmm5, dword ptr [0x3a7d24] */
    xm5.u[0] = U32(0x003A7D24u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* C4C32: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C4C38: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* C4C3C: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* C4C3F: mov dword ptr [esi + 0x34], edx */
    U32((esi + 0x34u), 0) = (uint32_t)(edx);
    /* C4C42: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* C4C45: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4C4A: addss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] + F32((eax), 0);
    /* C4C4E: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* C4C51: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* C4C55: addss xmm0, dword ptr [0x3b1ba8] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1BA8u, 0);
    /* C4C5D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C4C63: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* C4C66: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* C4C6A: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* C4C6D: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* C4C71: mulss xmm0, dword ptr [0x3b1aa0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AA0u, 0);
    /* C4C79: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C4C7F: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4C87: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* C4C8B: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C4C91: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* C4C95: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* C4C98: mulss xmm7, dword ptr [0x399a14] */
    xm7.f[0] = xm7.f[0] * F32(0x00399A14u, 0);
    /* C4CA0: mulss xmm1, dword ptr [0x3a5954] */
    xm1.f[0] = xm1.f[0] * F32(0x003A5954u, 0);
    /* C4CA8: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* C4CAC: subss xmm3, dword ptr [esp + 0x20] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x20u), 0);
    /* C4CB2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C4CB6: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* C4CB9: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* C4CBF: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C4CC5: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* C4CC9: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* C4CCD: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* C4CD1: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* C4CD7: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* C4CDB: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* C4CDF: movss dword ptr [eax + 0x20], xmm7 */
    U32((eax + 0x20u), 0) = xm7.u[0];
    /* C4CE4: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* C4CE8: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* C4CED: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C4CEF: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C4CF3: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C4CF6: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* C4CFC: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C4D00: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C4D03: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C4D06: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* C4D0D: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C4D11: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* C4D18: movsx ecx, byte ptr [ebx + 0x396a28] */
    ecx = SX8(U8((ebx + 0x396A28u), 0));
    /* C4D1F: mov edx, dword ptr [ecx*4 + 0x464a14] */
    edx = U32((ecx * 4 + 0x464A14u), 0);
    /* C4D26: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* C4D29: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4D31: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* C4D34: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* C4D3B: mov ecx, dword ptr [0x557a70] */
    ecx = U32(0x00557A70u, 0);
    /* C4D41: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* C4D44: mov edx, dword ptr [0x557a74] */
    edx = U32(0x00557A74u, 0);
    /* C4D4A: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* C4D4D: mov ecx, dword ptr [0x557a78] */
    ecx = U32(0x00557A78u, 0);
    /* C4D53: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* C4D56: mov edx, dword ptr [0x557a7c] */
    edx = U32(0x00557A7Cu, 0);
    /* C4D5C: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* C4D5F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* C4D65: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* C4D6B: movss xmm0, dword ptr [0x3a7d1c] */
    xm0.u[0] = U32(0x003A7D1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4D73: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C4D79: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* C4D7D: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C4D83: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* C4D87: movss xmm0, dword ptr [0x5709bc] */
    xm0.u[0] = U32(0x005709BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4D8F: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* C4D93: subss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x20u), 0);
    /* C4D99: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* C4D9F: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* C4DA3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* C4DA5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* C4DA9: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* C4DAD: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* C4DB0: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* C4DB3: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* C4DB9: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* C4DBF: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* C4DC3: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* C4DC6: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* C4DCA: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* C4DCD: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* C4DD4: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* C4DD8: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4DE0: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* C4DE5: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* C4DEC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* C4DF2: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* C4DF5: movsx ecx, byte ptr [ebx + 0x396a30] */
    ecx = SX8(U8((ebx + 0x396A30u), 0));
    /* C4DFC: mov eax, dword ptr [ebx*4 + 0x396a34] */
    eax = U32((ebx * 4 + 0x396A34u), 0);
    /* C4E03: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* C4E05: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4E07: push 0x42000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42000000u;
    /* C4E0C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* C4E0E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* C4E10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4E11: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* C4E16: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* C4E1A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4E1B: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* C4E1F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4E20: mov ecx, dword ptr [edx + eax*4] */
    ecx = U32((edx + eax * 4), 0);
    /* C4E23: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* C4E28: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* C4E2E: movss xmm0, dword ptr [0x570970] */
    xm0.u[0] = U32(0x00570970u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C4E36: movss dword ptr [esp + 0x4c], xmm6 */
    P_U32((esp + 0x4Cu), 0) = xm6.u[0];
    /* C4E3C: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* C4E42: movss dword ptr [esp + 0x48], xmm4 */
    P_U32((esp + 0x48u), 0) = xm4.u[0];
    /* C4E48: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* C4E4D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C4E4E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C4E4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C4E50: mov esp, ebp */
    esp = ebp;
    /* C4E52: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C4E53: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
