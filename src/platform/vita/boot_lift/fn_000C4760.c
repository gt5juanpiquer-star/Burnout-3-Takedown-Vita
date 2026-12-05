/* 0x000C4760 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C47F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

float fn_000C4760(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2584);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_C4760: ;
    /* C4760: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4761: mov ebp, esp */
    ebp = esp;
    /* C4763: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C4766: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C4769: mov edx, dword ptr [0x557e24] */
    edx = U32(0x00557E24u, 0);
    /* C476F: add edx, -2 */
    edx = lf_add(&fl, edx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* C4772: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C4775: mov eax, ecx */
    eax = ecx;
    /* C4777: ja 0xc47cf */
    if (CC_A(fl)) goto L_C47CF;
    /* C4779: jmp dword ptr [edx*4 + 0xc47d8] */
    switch (edx) {
    case 0: goto L_C4780;
    case 1: goto L_C478F;
    case 2: goto L_C478F;
    case 3: goto L_C4780;
    default: goto Lret;
    }
L_C4780: ;
    /* C4780: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* C4783: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4784: call 0xc47f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C47F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* C4789: mov esp, ebp */
    esp = ebp;
    /* C478B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C478C: ret 4 */
    goto Lret;
L_C478F: ;
    /* C478F: mov edx, dword ptr [0x557d50] */
    edx = U32(0x00557D50u, 0);
    /* C4795: mov ecx, dword ptr [0x557d54] */
    ecx = U32(0x00557D54u, 0);
    /* C479B: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C47A3: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* C47A6: mov edx, dword ptr [0x557d58] */
    edx = U32(0x00557D58u, 0);
    /* C47AC: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* C47B0: mov ecx, dword ptr [0x557d5c] */
    ecx = U32(0x00557D5Cu, 0);
    /* C47B6: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* C47BA: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* C47BD: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* C47C1: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* C47C7: movaps xmm0, xmmword ptr [esp] */
    lf_load_ps(&xm0, (esp));
    /* C47CB: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_C47CF: ;
    /* C47CF: mov esp, ebp */
    esp = ebp;
    /* C47D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C47D2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
