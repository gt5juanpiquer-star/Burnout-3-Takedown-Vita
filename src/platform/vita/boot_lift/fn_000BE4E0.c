/* 0x000BE4E0 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000BE550(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000BE4E0(uint32_t ecx)
{
    XB_COV(2540);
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_BE4E0: ;
    /* BE4E0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BE4E3: movsx eax, byte ptr [0x55645e] */
    eax = SX8(U8(0x0055645Eu, 0));
    /* BE4EA: imul eax, eax, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* BE4F0: mov edx, dword ptr [eax + 0x73f590] */
    edx = U32((eax + 0x73F590u), 0);
    /* BE4F6: mov eax, dword ptr [edx + 0x60] */
    eax = U32((edx + 0x60u), 0);
    /* BE4F9: movzx edx, byte ptr [eax + 0x69] */
    edx = U8((eax + 0x69u), 0);
    /* BE4FD: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* BE501: mov dword ptr [esp], 6 */
    U32((esp), 0) = (uint32_t)(0x6u);
    /* BE508: movd mm0, dword ptr [esp + 8] */
    mmx[0] = (uint64_t)(uint32_t)(P_U32((esp + 0x8u), 0));
    /* BE50D: movd mm1, dword ptr [esp] */
    mmx[1] = (uint64_t)(uint32_t)(U32((esp), 0));
    /* BE511: pcmpgtd mm0, mm1 */
    mmx[0] = lf_mm_pcmpgtd(mmx[0], mmx[1]);
    /* BE514: pand mm1, mm0 */
    mmx[1] &= mmx[0];
    /* BE517: pandn mm0, qword ptr [esp + 8] */
    mmx[0] = ~mmx[0] & ((uint64_t)P_U32((esp + 0x8u), 0) | ((uint64_t)P_U32((esp + 0x8u), 4) << 32));
    /* BE51C: por mm0, mm1 */
    mmx[0] |= mmx[1];
    /* BE51F: movd dword ptr [esp + 4], mm0 */
    P_U32((esp + 0x4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* BE524: emms  */
    /* BE526: mov eax, dword ptr [ecx + 0x244] */
    eax = U32((ecx + 0x244u), 0);
    /* BE52C: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* BE52F: movsx eax, byte ptr [ecx + eax*4 + 0x14] */
    eax = SX8(U8((ecx + eax * 4 + 0x14u), 0));
    /* BE534: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* BE535: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* BE536: idiv dword ptr [esp + 4] */
    { int32_t lf_d = (int32_t)P_U32((esp + 0x4u), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* BE53A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE53B: call 0xbe550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BE550)(ecx, P_U32(esp, 0));
    esp += 4;
    /* BE540: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* BE543: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
