/* 0x000B7C40 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000B7C40(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2485);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_B7C40: ;
    /* B7C40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7C41: mov ebp, esp */
    ebp = esp;
    /* B7C43: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B7C46: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7C47: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B7C49: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B7C4A: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* B7C4D: lea ecx, [eax + 0x52] */
    ecx = (eax + 0x52u);
    /* B7C50: lea edx, [eax + 0x18] */
    edx = (eax + 0x18u);
    /* B7C53: mov esi, 2 */
    esi = 0x2u;
L_B7C58: ;
    /* B7C58: mov dword ptr [edx - 8], ebx */
    U32((edx + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* B7C5B: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* B7C5D: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B7C60: mov byte ptr [ecx - 2], bl */
    U8((ecx + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(ebx));
    /* B7C63: mov byte ptr [ecx], bl */
    U8((ecx), 0) = (uint8_t)(LO8(ebx));
    /* B7C65: mov byte ptr [ecx + 2], bl */
    U8((ecx + 0x2u), 0) = (uint8_t)(LO8(ebx));
    /* B7C68: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7C69: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B7C6A: jne 0xb7c58 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_B7C58; }
    /* B7C6C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B7C6F: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* B7C72: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* B7C75: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* B7C77: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* B7C7A: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* B7C7D: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* B7C80: movss dword ptr [eax + 0x20], xmm0 */
    U32((eax + 0x20u), 0) = xm0.u[0];
    /* B7C85: movss dword ptr [eax + 0x24], xmm0 */
    U32((eax + 0x24u), 0) = xm0.u[0];
    /* B7C8A: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* B7C8F: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* B7C94: movss dword ptr [eax + 0x28], xmm0 */
    U32((eax + 0x28u), 0) = xm0.u[0];
    /* B7C99: movss dword ptr [eax + 0x2c], xmm0 */
    U32((eax + 0x2Cu), 0) = xm0.u[0];
    /* B7C9E: movss dword ptr [eax + 0x38], xmm0 */
    U32((eax + 0x38u), 0) = xm0.u[0];
    /* B7CA3: movss dword ptr [eax + 0x3c], xmm0 */
    U32((eax + 0x3Cu), 0) = xm0.u[0];
    /* B7CA8: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B7CB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B7CB1: mov byte ptr [eax + 0x56], bl */
    U8((eax + 0x56u), 0) = (uint8_t)(LO8(ebx));
    /* B7CB4: mov byte ptr [eax + 0x57], bl */
    U8((eax + 0x57u), 0) = (uint8_t)(LO8(ebx));
    /* B7CB7: mov byte ptr [eax + 0x58], bl */
    U8((eax + 0x58u), 0) = (uint8_t)(LO8(ebx));
    /* B7CBA: movss dword ptr [eax + 0x4c], xmm0 */
    U32((eax + 0x4Cu), 0) = xm0.u[0];
    /* B7CBF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B7CC0: mov esp, ebp */
    esp = ebp;
    /* B7CC2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B7CC3: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
