/* 0x001BEFE0 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BF140(void);
extern void fn_001BF1B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BEFE0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4016);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1BEFE0: ;
    /* 1BEFE0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEFE1: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEFE4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEFE5: mov esi, edx */
    esi = edx;
    /* 1BEFE7: ja 0x1bf032 */
    if (CC_A(fl)) goto L_1BF032;
    /* 1BEFE9: jmp dword ptr [ecx*4 + 0x1bf038] */
    switch (ecx) {
    case 0: goto L_1BEFF0;
    case 1: goto L_1BF032;
    case 2: goto L_1BF032;
    case 3: goto L_1BF000;
    case 4: goto L_1BF000;
    case 5: goto L_1BF028;
    default: goto Lret;
    }
L_1BEFF0: ;
    /* 1BEFF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEFF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEFF2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1BEFF4: mov ebx, esi */
    ebx = esi;
    /* 1BEFF6: call 0x1bf1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BF1B0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1BEFFB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BEFFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEFFD: ret 4 */
    goto Lret;
L_1BF000: ;
    /* 1BF000: cmp dword ptr [esi + 0x8188], eax */
    (void)lf_sub(&fl, U32((esi + 0x8188u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BF006: jne 0x1bf032 */
    if (CC_NE(fl)) goto L_1BF032;
    /* 1BF008: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1BF00B: mov dword ptr [esi + 0x8188], 0xffffffff */
    U32((esi + 0x8188u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1BF015: mov dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1BF01C: movss dword ptr [esi + 0x8184], xmm0 */
    U32((esi + 0x8184u), 0) = xm0.u[0];
    /* 1BF024: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BF025: ret 4 */
    goto Lret;
L_1BF028: ;
    /* 1BF028: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1BF02C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BF02D: call 0x1bf140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BF140)(eax, esi, P_U32(esp, 0));
    esp += 4;
L_1BF032: ;
    /* 1BF032: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BF033: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
