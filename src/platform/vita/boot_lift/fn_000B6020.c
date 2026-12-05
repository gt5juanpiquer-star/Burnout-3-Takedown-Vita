/* 0x000B6020 — elevado automáticamente de 2876 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B6B87(void);
extern void fn_000B7CD0(void);
extern void fn_001422D0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B6020(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2473);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B6020: ;
    /* B6020: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6021: mov ebp, esp */
    ebp = esp;
    /* B6023: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B6026: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* B6029: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B6031: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6032: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* B6035: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6036: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6037: mov edi, edx */
    edi = edx;
    /* B6039: mov dl, byte ptr [0x73a50b] */
    SET_LO8(edx, U8(0x0073A50Bu, 0));
    /* B603F: mov esi, ecx */
    esi = ecx;
    /* B6041: movss dword ptr [edi + 0xd4], xmm0 */
    U32((edi + 0xD4u), 0) = xm0.u[0];
    /* B6049: mov ecx, dword ptr [eax*4 + 0x395788] */
    ecx = U32((eax * 4 + 0x395788u), 0);
    /* B6050: mov byte ptr [ebp - 5], dl */
    U8((ebp + 0xFFFFFFFBu), 0) = (uint8_t)(LO8(edx));
    /* B6053: mov dword ptr [edi + 0xd8], ecx */
    U32((edi + 0xD8u), 0) = (uint32_t)(ecx);
    /* B6059: ja 0xb6b87 */
    if (CC_A(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u)fn_000B6B87)(ebp, P_U32(esp, 0));      /* EAXT: fn_000B6B87 no escribe EAX en x86 (17-nov) */
    esp += 4;
    esp -= 4;
    goto Lret;
    }
    /* B605F: jmp dword ptr [eax*4 + 0xb6b90] */
    switch (eax) {
    case 0: goto L_B6066;
    default: goto Lret;
    }
L_B6066: ;
    /* B6066: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B606C: mov ecx, dword ptr [edi + 0x70] */
    ecx = U32((edi + 0x70u), 0);
    /* B606F: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B6072: mov eax, dword ptr [eax + 0x229c] */
    eax = U32((eax + 0x229Cu), 0);
    /* B6078: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B607A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B607C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B607E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B6080: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B6081: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* B6084: call 0xb7cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000B7CD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 20;
    /* B6089: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B608E: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B6093: mov esi, 0x411930 */
    esi = 0x411930u;
    /* B6098: call 0x1422d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001422D0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B609D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B609E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B609F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B60A0: mov esp, ebp */
    esp = ebp;
    /* B60A2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B60A3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
