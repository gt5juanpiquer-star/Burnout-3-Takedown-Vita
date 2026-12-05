/* 0x0012B0C0 — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0012ACB0(void);
extern void fn_0014EFF0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float);

uint32_t fn_0012B0C0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3141);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_12B0C0: ;
    /* 12B0C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B0C1: mov esi, eax */
    esi = eax;
    /* 12B0C3: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 12B0C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B0C8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 12B0CA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 12B0CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B0CD: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 12B0CF: call 0x12acb0 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0012ACB0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));   /* float como bits */
    esp += 20;
    /* 12B0D4: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B0DA: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 12B0E1: jbe 0x12b104 */
    if (CC_BE(fl)) goto L_12B104;
    /* 12B0E3: mov eax, dword ptr [0x40fec0] */
    eax = U32(0x0040FEC0u, 0);
    /* 12B0E8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 12B0EA: je 0x12b104 */
    if (CC_E(fl)) goto L_12B104;
    /* 12B0EC: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12B0F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12B0F3: mov ebx, dword ptr [esi + 0x10] */
    ebx = U32((esi + 0x10u), 0);
    /* 12B0F6: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 12B0F9: mov eax, 0x40f640 */
    eax = 0x40F640u;
    /* 12B0FE: call 0x14eff0 */
    xb_pila_sp = esp - 16;
    xb_xment[0] = xm0;      /* XB_XMENT: float oculto para fn_0014EFF0 */
    eax = ((lfs_uint32_t_u_u)fn_0014EFF0)(eax, ebx);
    /* 12B103: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_12B104: ;
    /* 12B104: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12B105: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
