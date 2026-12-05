/* 0x001352C0 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00135320(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001352C0(uint32_t esi)
{
    XB_COV(3150);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(64), esp;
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
    esp = lf_base + 64 - 4;
    P_U32(esp, 0) = 0;
L_1352C0: ;
    /* 1352C0: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 1352C3: call 0x135320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00135320)(eax);
    /* 1352C8: mov dword ptr [esi + 0xc70], 0x3ad508 */
    U32((esi + 0xC70u), 0) = (uint32_t)(0x3AD508u);
    /* 1352D2: mov dword ptr [esi + 0xd38], 0x3ad4f4 */
    U32((esi + 0xD38u), 0) = (uint32_t)(0x3AD4F4u);
    /* 1352DC: lea eax, [esi + 0xd38] */
    eax = (esi + 0xD38u);
    /* 1352E2: add eax, 0xd0 */
    eax = lf_add(&fl, eax, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1352E7: mov dword ptr [eax], 0x3ad4f4 */
    U32((eax), 0) = (uint32_t)(0x3AD4F4u);
    /* 1352ED: add eax, 0xd0 */
    eax = lf_add(&fl, eax, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1352F2: mov dword ptr [eax], 0x3ad4f4 */
    U32((eax), 0) = (uint32_t)(0x3AD4F4u);
    /* 1352F8: add eax, 0xd0 */
    eax = lf_add(&fl, eax, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1352FD: mov dword ptr [eax], 0x3ad4f4 */
    U32((eax), 0) = (uint32_t)(0x3AD4F4u);
    /* 135303: add eax, 0xd0 */
    eax = lf_add(&fl, eax, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 135308: mov dword ptr [eax], 0x3ad4f4 */
    U32((eax), 0) = (uint32_t)(0x3AD4F4u);
    /* 13530E: mov eax, esi */
    eax = esi;
    /* 135310: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
