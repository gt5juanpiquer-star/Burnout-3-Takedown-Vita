/* 0x00053820 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00053F20(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00053820(uint32_t a_s0)
{
    XB_COV(1635);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_53820: ;
    /* 53820: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53821: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 53825: mov eax, dword ptr [ebx + 0x170] */
    eax = U32((ebx + 0x170u), 0);
    /* 5382B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5382C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5382E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 53830: jle 0x5384e */
    if (CC_LE(fl)) goto L_5384E;
    /* 53832: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 53833: mov edi, ebx */
    edi = ebx;
L_53835: ;
    /* 53835: mov eax, 1 */
    eax = 0x1u;
    /* 5383A: call 0x53f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00053F20)(eax, edi);
    /* 5383F: mov eax, dword ptr [ebx + 0x170] */
    eax = U32((ebx + 0x170u), 0);
    /* 53845: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 53846: add edi, 0x70 */
    edi = lf_add(&fl, edi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 53849: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5384B: jl 0x53835 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_53835; }
    /* 5384D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_5384E: ;
    /* 5384E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5384F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 53850: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
