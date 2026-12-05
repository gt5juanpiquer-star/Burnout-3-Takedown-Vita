/* 0x0010FBE0 — elevado automáticamente de 191 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010FBE0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3057);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_10FBE0: ;
    /* 10FBE0: mov al, byte ptr [ecx + 0x1169] */
    SET_LO8(eax, U8((ecx + 0x1169u), 0));
    /* 10FBE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10FBE7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 10FBE9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 10FBEB: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 10FBED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10FBEE: mov word ptr [ecx + 0x1160], bx */
    U16((ecx + 0x1160u), 0) = (uint16_t)(LO16(ebx));
    /* 10FBF5: mov dword ptr [ecx + 0x198], ebx */
    U32((ecx + 0x198u), 0) = (uint32_t)(ebx);
    /* 10FBFB: mov byte ptr [ecx + 0x212], bl */
    U8((ecx + 0x212u), 0) = (uint8_t)(LO8(ebx));
    /* 10FC01: mov byte ptr [ecx + 0x211], bl */
    U8((ecx + 0x211u), 0) = (uint8_t)(LO8(ebx));
    /* 10FC07: jle 0x10fc2a */
    if (CC_LE(fl)) goto L_10FC2A;
    /* 10FC09: lea eax, [ecx + 0x8d0] */
    eax = (ecx + 0x8D0u);
    /* 10FC0F: nop  */
L_10FC10: ;
    /* 10FC10: mov byte ptr [eax + 3], bl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ebx));
    /* 10FC13: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* 10FC16: mov dword ptr [eax - 0x38], ebx */
    U32((eax + 0xFFFFFFC8u), 0) = (uint32_t)(ebx);
    /* 10FC19: movsx esi, byte ptr [ecx + 0x1169] */
    esi = SX8(U8((ecx + 0x1169u), 0));
    /* 10FC20: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 10FC21: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10FC26: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 10FC28: jl 0x10fc10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_10FC10; }
L_10FC2A: ;
    /* 10FC2A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 10FC2D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 10FC30: mov dword ptr [ecx + 0x1524], ebx */
    U32((ecx + 0x1524u), 0) = (uint32_t)(ebx);
    /* 10FC36: movaps xmmword ptr [ecx + 0xd0], xmm0 */
    lf_store_ps((ecx + 0xD0u), &xm0);
    /* 10FC3D: movaps xmmword ptr [ecx + 0xe0], xmm0 */
    lf_store_ps((ecx + 0xE0u), &xm0);
    /* 10FC44: movss dword ptr [ecx + 0xb0], xmm1 */
    U32((ecx + 0xB0u), 0) = xm1.u[0];
    /* 10FC4C: movss dword ptr [ecx + 0xb4], xmm1 */
    U32((ecx + 0xB4u), 0) = xm1.u[0];
    /* 10FC54: movss dword ptr [ecx + 0xb8], xmm1 */
    U32((ecx + 0xB8u), 0) = xm1.u[0];
    /* 10FC5C: movss dword ptr [ecx + 0xbc], xmm1 */
    U32((ecx + 0xBCu), 0) = xm1.u[0];
    /* 10FC64: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* 10FC6A: movaps xmm1, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm1, (eax + 0x20u));
    /* 10FC6E: movaps xmmword ptr [ecx + 0xc0], xmm1 */
    lf_store_ps((ecx + 0xC0u), &xm1);
    /* 10FC75: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 10FC77: movaps xmmword ptr [ecx + 0xf0], xmm0 */
    lf_store_ps((ecx + 0xF0u), &xm0);
    /* 10FC7E: movaps xmmword ptr [ecx + 0x100], xmm0 */
    lf_store_ps((ecx + 0x100u), &xm0);
    /* 10FC85: movaps xmmword ptr [ecx + 0x110], xmm0 */
    lf_store_ps((ecx + 0x110u), &xm0);
    /* 10FC8C: movaps xmmword ptr [ecx + 0x120], xmm0 */
    lf_store_ps((ecx + 0x120u), &xm0);
    /* 10FC93: movaps xmmword ptr [ecx + 0x130], xmm0 */
    lf_store_ps((ecx + 0x130u), &xm0);
    /* 10FC9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10FC9B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10FC9C: jmp dword ptr [edx + 0x1c] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv7, U32((edx + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
