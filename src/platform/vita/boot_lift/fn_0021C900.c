/* 0x0021C900 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002460C8(void);
extern void fn_002464D8(void);
extern void fn_00246658(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021C900(void)
{
    XB_COV(5858);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_21C900: ;
    /* 21C900: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C901: mov eax, dword ptr [0x3c61e0] */
    eax = U32(0x003C61E0u, 0);
    /* 21C906: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21C909: jne 0x21c96e */
    if (CC_NE(fl)) goto L_21C96E;
    /* 21C90B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C90C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21C90E: call 0x2460c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002460C8)(P_U32(esp, 0));
    /* 21C913: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 21C917: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 21C91B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C91C: call 0x246658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00246658)(P_U32(esp, 0));
    /* 21C921: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 21C924: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 21C927: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 21C92A: lea esi, [edx + ecx*8] */
    esi = (edx + ecx * 8);
    /* 21C92D: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 21C930: imul esi, esi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21C933: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 21C935: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C937: imul esi, esi, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21C93A: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 21C93E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21C93F: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C941: call 0x2464d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002464D8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 21C946: mov ecx, eax */
    ecx = eax;
    /* 21C948: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 21C94B: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 21C94E: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 21C951: lea eax, [eax + edx*8] */
    eax = (eax + edx * 8);
    /* 21C954: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 21C957: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21C95A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C95C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 21C95E: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21C961: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21C963: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21C966: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21C968: mov dword ptr [0x3c61e0], eax */
    U32(0x003C61E0u, 0) = (uint32_t)(eax);
    /* 21C96D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_21C96E: ;
    /* 21C96E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 21C96F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
