/* 0x000F5DB0 — elevado automáticamente de 918 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F5DB0(uint32_t a_s0)
{
    XB_COV(2914);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_F5DB0: ;
    /* F5DB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5DB1: mov ebp, esp */
    ebp = esp;
    /* F5DB3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* F5DB6: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* F5DB9: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* F5DBE: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* F5DC1: mov edx, dword ptr [eax + 0x4c] */
    edx = U32((eax + 0x4Cu), 0);
    /* F5DC4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* F5DC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5DC7: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* F5DCA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5DCB: mov byte ptr [esp + 0x14], al */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* F5DCF: mov byte ptr [esp + 0x16], al */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* F5DD3: mov byte ptr [esp + 0x15], al */
    P_U8((esp + 0x15u), 0) = (uint8_t)(LO8(eax));
    /* F5DD7: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* F5DDB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5DDC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* F5DDE: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* F5DE2: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* F5DE6: call 0x43e00 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u)fn_00043E00)(eax); xm0.f[0] = xb_xm0_ret; }
    /* F5DEB: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F5DF1: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F5DF9: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* F5DFD: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F5E03: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F5E09: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* F5E0C: movss dword ptr [esi + 0x19230], xmm3 */
    U32((esi + 0x19230u), 0) = xm3.u[0];
    /* F5E14: movss dword ptr [esi + 0x19234], xmm4 */
    U32((esi + 0x19234u), 0) = xm4.u[0];
    /* F5E1C: movss dword ptr [esi + 0x19238], xmm2 */
    U32((esi + 0x19238u), 0) = xm2.u[0];
    /* F5E24: mov dword ptr [esi + 0x19248], edi */
    U32((esi + 0x19248u), 0) = (uint32_t)(edi);
    /* F5E2A: movss dword ptr [esi + 0x19254], xmm4 */
    U32((esi + 0x19254u), 0) = xm4.u[0];
    /* F5E32: movss dword ptr [esi + 0x19258], xmm2 */
    U32((esi + 0x19258u), 0) = xm2.u[0];
    /* F5E3A: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F5E3E: movss dword ptr [esi + 0x19250], xmm0 */
    U32((esi + 0x19250u), 0) = xm0.u[0];
    /* F5E46: mov dword ptr [esi + 0x19268], edi */
    U32((esi + 0x19268u), 0) = (uint32_t)(edi);
    /* F5E4C: movss dword ptr [esi + 0x19270], xmm3 */
    U32((esi + 0x19270u), 0) = xm3.u[0];
    /* F5E54: movss dword ptr [esi + 0x19278], xmm2 */
    U32((esi + 0x19278u), 0) = xm2.u[0];
    /* F5E5C: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* F5E5F: mulss xmm1, dword ptr [0x3b2264] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2264u, 0);
    /* F5E67: movss dword ptr [esi + 0x19274], xmm1 */
    U32((esi + 0x19274u), 0) = xm1.u[0];
    /* F5E6F: mov dword ptr [esi + 0x19288], edi */
    U32((esi + 0x19288u), 0) = (uint32_t)(edi);
    /* F5E75: movss dword ptr [esi + 0x19290], xmm0 */
    U32((esi + 0x19290u), 0) = xm0.u[0];
    /* F5E7D: movss dword ptr [esi + 0x19294], xmm1 */
    U32((esi + 0x19294u), 0) = xm1.u[0];
    /* F5E85: movss dword ptr [esi + 0x19298], xmm2 */
    U32((esi + 0x19298u), 0) = xm2.u[0];
    /* F5E8D: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F5E92: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F5E97: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* F5E9D: mov dword ptr [esi + 0x192a8], edi */
    U32((esi + 0x192A8u), 0) = (uint32_t)(edi);
    /* F5EA3: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F5EA8: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F5EAA: add esi, 0x19230 */
    esi = lf_add(&fl, esi, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F5EB0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5EB1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F5EB3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F5EB5: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F5EBA: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F5EC0: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5EC6: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* F5EC9: movss xmm4, dword ptr [esp + 0x30] */
    xm4.u[0] = P_U32((esp + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F5ECF: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F5ED5: movss dword ptr [esi + 0x19230], xmm4 */
    U32((esi + 0x19230u), 0) = xm4.u[0];
    /* F5EDD: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* F5EE1: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F5EE4: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5EEC: mulss xmm1, dword ptr [0x3b2260] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2260u, 0);
    /* F5EF4: movss dword ptr [esi + 0x19234], xmm1 */
    U32((esi + 0x19234u), 0) = xm1.u[0];
    /* F5EFC: movss dword ptr [esi + 0x19238], xmm0 */
    U32((esi + 0x19238u), 0) = xm0.u[0];
    /* F5F04: mov dword ptr [esi + 0x19248], edi */
    U32((esi + 0x19248u), 0) = (uint32_t)(edi);
    /* F5F0A: movss dword ptr [esi + 0x19250], xmm3 */
    U32((esi + 0x19250u), 0) = xm3.u[0];
    /* F5F12: movss dword ptr [esi + 0x19254], xmm1 */
    U32((esi + 0x19254u), 0) = xm1.u[0];
    /* F5F1A: movss dword ptr [esi + 0x19258], xmm0 */
    U32((esi + 0x19258u), 0) = xm0.u[0];
    /* F5F22: mov dword ptr [esi + 0x19268], edi */
    U32((esi + 0x19268u), 0) = (uint32_t)(edi);
    /* F5F28: movss dword ptr [esi + 0x19270], xmm4 */
    U32((esi + 0x19270u), 0) = xm4.u[0];
    /* F5F30: movss dword ptr [esi + 0x19274], xmm2 */
    U32((esi + 0x19274u), 0) = xm2.u[0];
    /* F5F38: movss dword ptr [esi + 0x19278], xmm0 */
    U32((esi + 0x19278u), 0) = xm0.u[0];
    /* F5F40: mov dword ptr [esi + 0x19288], edi */
    U32((esi + 0x19288u), 0) = (uint32_t)(edi);
    /* F5F46: movss dword ptr [esi + 0x19290], xmm3 */
    U32((esi + 0x19290u), 0) = xm3.u[0];
    /* F5F4E: movss dword ptr [esi + 0x19294], xmm2 */
    U32((esi + 0x19294u), 0) = xm2.u[0];
    /* F5F56: movss dword ptr [esi + 0x19298], xmm0 */
    U32((esi + 0x19298u), 0) = xm0.u[0];
    /* F5F5E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F5F61: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F5F66: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F5F6B: mov dword ptr [esi + 0x192a8], edi */
    U32((esi + 0x192A8u), 0) = (uint32_t)(edi);
    /* F5F71: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F5F76: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F5F78: add esi, 0x19230 */
    esi = lf_add(&fl, esi, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F5F7E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F5F7F: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F5F81: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F5F83: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F5F88: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F5F8D: mulss xmm0, dword ptr [esp + 0x30] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x30u), 0);
    /* F5F93: movaps xmm5, xmmword ptr [ebx] */
    lf_load_ps(&xm5, (ebx));
    /* F5F96: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F5F9C: mulss xmm1, dword ptr [ebx + 8] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x8u), 0);
    /* F5FA1: mov esi, dword ptr [0x4a2140] */
    esi = U32(0x004A2140u, 0);
    /* F5FA7: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* F5FAA: mulss xmm0, dword ptr [0x3b1e7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E7Cu, 0);
    /* F5FB2: mulss xmm2, dword ptr [0x3b225c] */
    xm2.f[0] = xm2.f[0] * F32(0x003B225Cu, 0);
    /* F5FBA: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* F5FBD: mulss xmm3, dword ptr [0x3b224c] */
    xm3.f[0] = xm3.f[0] * F32(0x003B224Cu, 0);
    /* F5FC5: mulss xmm1, dword ptr [0x3b2258] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2258u, 0);
    /* F5FCD: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F5FD3: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* F5FD9: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* F5FDC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* F5FDF: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F5FE5: movaps xmm6, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm6, (esp + 0x30u));
    /* F5FEA: addps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    xm6.f[1] = xm6.f[1] + xm5.f[1];
    xm6.f[2] = xm6.f[2] + xm5.f[2];
    xm6.f[3] = xm6.f[3] + xm5.f[3];
    /* F5FED: movaps xmmword ptr [esp + 0x30], xmm6 */
    lf_store_ps((esp + 0x30u), &xm6);
    /* F5FF2: movss xmm5, dword ptr [esp + 0x30] */
    xm5.u[0] = P_U32((esp + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F5FF8: movss dword ptr [esi + 0x19230], xmm5 */
    U32((esi + 0x19230u), 0) = xm5.u[0];
    /* F6000: movss xmm5, dword ptr [esp + 0x34] */
    xm5.u[0] = P_U32((esp + 0x34u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6006: movss dword ptr [esi + 0x19234], xmm5 */
    U32((esi + 0x19234u), 0) = xm5.u[0];
    /* F600E: movss xmm5, dword ptr [esp + 0x38] */
    xm5.u[0] = P_U32((esp + 0x38u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* F6014: movss dword ptr [esi + 0x19238], xmm5 */
    U32((esi + 0x19238u), 0) = xm5.u[0];
    /* F601C: mov dword ptr [esi + 0x19248], edi */
    U32((esi + 0x19248u), 0) = (uint32_t)(edi);
    /* F6022: movss dword ptr [esp + 0x34], xmm3 */
    P_U32((esp + 0x34u), 0) = xm3.u[0];
    /* F6028: movaps xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* F602B: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F6031: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* F6037: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* F603C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* F603F: movaps xmmword ptr [esp + 0x30], xmm5 */
    lf_store_ps((esp + 0x30u), &xm5);
    /* F6044: movss xmm3, dword ptr [esp + 0x30] */
    xm3.u[0] = P_U32((esp + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F604A: movss dword ptr [esi + 0x19250], xmm3 */
    U32((esi + 0x19250u), 0) = xm3.u[0];
    /* F6052: movss xmm3, dword ptr [esp + 0x34] */
    xm3.u[0] = P_U32((esp + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F6058: movss dword ptr [esi + 0x19254], xmm3 */
    U32((esi + 0x19254u), 0) = xm3.u[0];
    /* F6060: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F6066: movss dword ptr [esi + 0x19258], xmm3 */
    U32((esi + 0x19258u), 0) = xm3.u[0];
    /* F606E: mov dword ptr [esi + 0x19268], edi */
    U32((esi + 0x19268u), 0) = (uint32_t)(edi);
    /* F6074: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* F607A: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* F607D: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F6083: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* F6089: movaps xmm3, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm3, (esp + 0x30u));
    /* F608E: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* F6091: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps((esp + 0x30u), &xm3);
    /* F6096: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F609C: movss dword ptr [esi + 0x19270], xmm0 */
    U32((esi + 0x19270u), 0) = xm0.u[0];
    /* F60A4: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F60AA: movss dword ptr [esi + 0x19274], xmm0 */
    U32((esi + 0x19274u), 0) = xm0.u[0];
    /* F60B2: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F60B8: movss dword ptr [esi + 0x19278], xmm0 */
    U32((esi + 0x19278u), 0) = xm0.u[0];
    /* F60C0: mov dword ptr [esi + 0x19288], edi */
    U32((esi + 0x19288u), 0) = (uint32_t)(edi);
    /* F60C6: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* F60C9: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* F60CF: movss dword ptr [esp + 0x30], xmm2 */
    P_U32((esp + 0x30u), 0) = xm2.u[0];
    /* F60D5: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* F60DB: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* F60E0: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* F60E3: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps((esp + 0x30u), &xm1);
    /* F60E8: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F60EE: movss dword ptr [esi + 0x19290], xmm0 */
    U32((esi + 0x19290u), 0) = xm0.u[0];
    /* F60F6: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F60FC: movss dword ptr [esi + 0x19294], xmm0 */
    U32((esi + 0x19294u), 0) = xm0.u[0];
    /* F6104: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F610A: movss dword ptr [esi + 0x19298], xmm0 */
    U32((esi + 0x19298u), 0) = xm0.u[0];
    /* F6112: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F6115: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* F611A: mov ecx, 0x70 */
    ecx = 0x70u;
    /* F611F: mov dword ptr [esi + 0x192a8], edi */
    U32((esi + 0x192A8u), 0) = (uint32_t)(edi);
    /* F6125: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* F612A: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* F612C: add esi, 0x19230 */
    esi = lf_add(&fl, esi, 0x19230u, 0xFFFFFFFFu, 0x80000000u);
    /* F6132: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F6133: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* F6135: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* F6137: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* F613C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* F613F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* F6140: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* F6141: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F6142: mov esp, ebp */
    esp = ebp;
    /* F6144: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F6145: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
