/* 0x00158A30 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00158980(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00158A30(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3298);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_158A30: ;
    /* 158A30: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 158A34: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 158A38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158A39: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158A3A: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 158A3F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 158A42: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 158A45: mov edx, dword ptr [eax + 0x39f2c0] */
    edx = U32((eax + 0x39F2C0u), 0);
    /* 158A4B: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 158A4D: mov ecx, dword ptr [eax + 0x39f2c4] */
    ecx = U32((eax + 0x39F2C4u), 0);
    /* 158A53: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 158A56: mov edx, dword ptr [eax + 0x39f2c8] */
    edx = U32((eax + 0x39F2C8u), 0);
    /* 158A5C: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 158A5F: mov ecx, dword ptr [eax + 0x39f2cc] */
    ecx = U32((eax + 0x39F2CCu), 0);
    /* 158A65: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 158A68: mov edx, dword ptr [eax + 0x39f2d0] */
    edx = U32((eax + 0x39F2D0u), 0);
    /* 158A6E: mov dword ptr [esi + 0x10], edx */
    U32((esi + 0x10u), 0) = (uint32_t)(edx);
    /* 158A71: mov ecx, dword ptr [eax + 0x39f2d4] */
    ecx = U32((eax + 0x39F2D4u), 0);
    /* 158A77: mov dword ptr [esi + 0x14], ecx */
    U32((esi + 0x14u), 0) = (uint32_t)(ecx);
    /* 158A7A: mov edx, dword ptr [eax + 0x39f2d8] */
    edx = U32((eax + 0x39F2D8u), 0);
    /* 158A80: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 158A83: mov ecx, dword ptr [eax + 0x39f2dc] */
    ecx = U32((eax + 0x39F2DCu), 0);
    /* 158A89: mov dword ptr [esi + 0x1c], ecx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 158A8C: mov edx, dword ptr [eax + 0x39f2e0] */
    edx = U32((eax + 0x39F2E0u), 0);
    /* 158A92: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 158A95: mov eax, dword ptr [eax + 0x39f2e4] */
    eax = U32((eax + 0x39F2E4u), 0);
    /* 158A9B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 158A9E: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 158AA1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
