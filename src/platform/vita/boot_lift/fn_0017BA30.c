/* 0x0017BA30 — elevado automáticamente de 517 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017B170(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0017BA30(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3588);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_17BA30: ;
    /* 17BA30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BA31: mov ebp, esp */
    ebp = esp;
    /* 17BA33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BA36: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BA39: mov al, byte ptr [ecx + 0x1f2] */
    SET_LO8(eax, U8((ecx + 0x1F2u), 0));
    /* 17BA3F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BA40: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BA42: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 17BA44: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17BA45: je 0x17bc0c */
    if (CC_E(fl)) goto L_17BC0C;
    /* 17BA4B: cmp byte ptr [ecx + 0x119], bl */
    (void)lf_sub(&fl, U8((ecx + 0x119u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17BA51: jne 0x17ba71 */
    if (CC_NE(fl)) goto L_17BA71;
    /* 17BA53: cmp byte ptr [ecx + 0x1f1], bl */
    (void)lf_sub(&fl, U8((ecx + 0x1F1u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 17BA59: jne 0x17ba71 */
    if (CC_NE(fl)) goto L_17BA71;
    /* 17BA5B: mov eax, dword ptr [ecx + 0x198] */
    eax = U32((ecx + 0x198u), 0);
    /* 17BA61: cmp eax, dword ptr [ecx + 0x220] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x220u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17BA67: jne 0x17ba71 */
    if (CC_NE(fl)) goto L_17BA71;
    /* 17BA69: cmp dword ptr [ecx + 0x334], ebx */
    (void)lf_sub(&fl, U32((ecx + 0x334u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BA6F: je 0x17ba9f */
    if (CC_E(fl)) goto L_17BA9F;
L_17BA71: ;
    /* 17BA71: mov edx, dword ptr [ecx + 0x228] */
    edx = U32((ecx + 0x228u), 0);
    /* 17BA77: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 17BA7D: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 17BA81: movaps xmmword ptr [ecx + 0x1e0], xmm0 */
    lf_store_ps((ecx + 0x1E0u), &xm0);
    /* 17BA88: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 17BA8B: mov byte ptr [ecx + 0x1f1], bl */
    U8((ecx + 0x1F1u), 0) = (uint8_t)(LO8(ebx));
    /* 17BA91: mov byte ptr [ecx + 0x1f2], bl */
    U8((ecx + 0x1F2u), 0) = (uint8_t)(LO8(ebx));
    /* 17BA97: movss dword ptr [ecx + 0x1f8], xmm0 */
    U32((ecx + 0x1F8u), 0) = xm0.u[0];
L_17BA9F: ;
    /* 17BA9F: movss xmm0, dword ptr [0x60edcc] */
    xm0.u[0] = U32(0x0060EDCCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BAA7: addss xmm0, dword ptr [ecx + 0x1fc] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x1FCu), 0);
    /* 17BAAF: mov edx, dword ptr [ecx + 0x228] */
    edx = U32((ecx + 0x228u), 0);
    /* 17BAB5: movss dword ptr [ecx + 0x1fc], xmm0 */
    U32((ecx + 0x1FCu), 0) = xm0.u[0];
    /* 17BABD: mov eax, dword ptr [edx + 0x204] */
    eax = U32((edx + 0x204u), 0);
    /* 17BAC3: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 17BAC7: movaps xmm0, xmmword ptr [ecx + 0x140] */
    lf_load_ps(&xm0, (ecx + 0x140u));
    /* 17BACE: mov eax, dword ptr [ecx + 0x198] */
    eax = U32((ecx + 0x198u), 0);
    /* 17BAD4: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 17BAD7: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 17BADA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 17BADD: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 17BAE1: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17BAE5: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 17BAE8: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 17BAEC: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 17BAF0: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 17BAF5: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 17BAF9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 17BAFF: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 17BB04: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 17BB08: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 17BB0C: movss xmm0, dword ptr [ecx + eax*4 + 0x204] */
    xm0.u[0] = U32((ecx + eax * 4 + 0x204u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BB15: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 17BB1B: lea eax, [ecx + eax*4 + 0x204] */
    eax = (ecx + eax * 4 + 0x204u);
    /* 17BB22: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17BB26: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 17BB2A: movss xmm0, dword ptr [ecx + 0x200] */
    xm0.u[0] = U32((ecx + 0x200u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BB32: mov edx, dword ptr [ecx + 0x220] */
    edx = U32((ecx + 0x220u), 0);
    /* 17BB38: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17BB3C: movss dword ptr [ecx + 0x200], xmm0 */
    U32((ecx + 0x200u), 0) = xm0.u[0];
    /* 17BB44: movss xmm0, dword ptr [ecx + 0x1f8] */
    xm0.u[0] = U32((ecx + 0x1F8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BB4C: lea eax, [edx - 1] */
    eax = (edx + 0xFFFFFFFFu);
    /* 17BB4F: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 17BB52: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17BB56: movss dword ptr [ecx + 0x1f8], xmm0 */
    U32((ecx + 0x1F8u), 0) = xm0.u[0];
    /* 17BB5E: ja 0x17bc23 */
    if (CC_A(fl)) goto L_17BC23;
    /* 17BB64: jmp dword ptr [eax*4 + 0x17bc38] */
    switch (eax) {
    case 0: goto L_17BB6B;
    case 1: goto L_17BB72;
    case 2: goto L_17BB79;
    case 3: goto L_17BB80;
    case 4: goto L_17BB87;
    case 5: goto L_17BB87;
    default: goto Lret;
    }
L_17BB6B: ;
    /* 17BB6B: mov esi, 0xf */
    esi = 0xFu;
    /* 17BB70: jmp 0x17bb8c */
    goto L_17BB8C;
L_17BB72: ;
    /* 17BB72: mov esi, 0xe */
    esi = 0xEu;
    /* 17BB77: jmp 0x17bb8c */
    goto L_17BB8C;
L_17BB79: ;
    /* 17BB79: mov esi, 0x12 */
    esi = 0x12u;
    /* 17BB7E: jmp 0x17bb8c */
    goto L_17BB8C;
L_17BB80: ;
    /* 17BB80: mov esi, 0x11 */
    esi = 0x11u;
    /* 17BB85: jmp 0x17bb8c */
    goto L_17BB8C;
L_17BB87: ;
    /* 17BB87: mov esi, 0x10 */
    esi = 0x10u;
L_17BB8C: ;
    /* 17BB8C: comiss xmm0, dword ptr [0x3a82f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A82F4u, 0));
    /* 17BB93: jb 0x17bc23 */
    if (CC_B(fl)) goto L_17BC23;
    /* 17BB99: cmp dword ptr [ecx + 0x198], edx */
    (void)lf_sub(&fl, U32((ecx + 0x198u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BB9F: jne 0x17bbd6 */
    if (CC_NE(fl)) goto L_17BBD6;
    /* 17BBA1: mov eax, dword ptr [ecx + 0x110] */
    eax = U32((ecx + 0x110u), 0);
    /* 17BBA7: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17BBA9: je 0x17bbd6 */
    if (CC_E(fl)) goto L_17BBD6;
    /* 17BBAB: cmp dword ptr [eax + 4], esi */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17BBAE: jne 0x17bbd6 */
    if (CC_NE(fl)) goto L_17BBD6;
    /* 17BBB0: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17BBB5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 17BBB9: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17BBBE: mov eax, dword ptr [ecx + 0x198] */
    eax = U32((ecx + 0x198u), 0);
    /* 17BBC4: mov dword ptr [ecx + 0x114], ebx */
    U32((ecx + 0x114u), 0) = (uint32_t)(ebx);
    /* 17BBCA: mov dword ptr [ecx + 0x220], eax */
    U32((ecx + 0x220u), 0) = (uint32_t)(eax);
    /* 17BBD0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17BBD1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17BBD2: mov esp, ebp */
    esp = ebp;
    /* 17BBD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BBD5: ret  */
    goto Lret;
L_17BBD6: ;
    /* 17BBD6: call 0x17b170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0017B170)(ecx);   /* (20-nov) devuelve la entrada nueva en EAX */
    /* 17BBDB: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 17BBDD: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 17BBE0: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 17BBE3: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 17BBE8: mov edx, dword ptr [ecx + 0x10c] */
    edx = U32((ecx + 0x10Cu), 0);
    /* 17BBEE: mov eax, dword ptr [ecx + 0x198] */
    eax = U32((ecx + 0x198u), 0);
    /* 17BBF4: mov dword ptr [ecx + 0x110], edx */
    U32((ecx + 0x110u), 0) = (uint32_t)(edx);
    /* 17BBFA: mov dword ptr [ecx + 0x114], ebx */
    U32((ecx + 0x114u), 0) = (uint32_t)(ebx);
    /* 17BC00: mov dword ptr [ecx + 0x220], eax */
    U32((ecx + 0x220u), 0) = (uint32_t)(eax);
    /* 17BC06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17BC07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17BC08: mov esp, ebp */
    esp = ebp;
    /* 17BC0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BC0B: ret  */
    goto Lret;
L_17BC0C: ;
    /* 17BC0C: mov eax, dword ptr [ecx + 0x228] */
    eax = U32((ecx + 0x228u), 0);
    /* 17BC12: mov edx, dword ptr [eax + 0x204] */
    edx = U32((eax + 0x204u), 0);
    /* 17BC18: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 17BC1C: movaps xmmword ptr [ecx + 0x1e0], xmm0 */
    lf_store_ps((ecx + 0x1E0u), &xm0);
L_17BC23: ;
    /* 17BC23: mov eax, dword ptr [ecx + 0x198] */
    eax = U32((ecx + 0x198u), 0);
    /* 17BC29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17BC2A: mov dword ptr [ecx + 0x220], eax */
    U32((ecx + 0x220u), 0) = (uint32_t)(eax);
    /* 17BC30: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17BC31: mov esp, ebp */
    esp = ebp;
    /* 17BC33: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17BC34: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
