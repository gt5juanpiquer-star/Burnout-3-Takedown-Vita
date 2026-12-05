/* 0x00242BA0 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243520(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00242BA0(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(6311);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_242BA0: ;
    /* 242BA0: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 242BA3: mov ecx, dword ptr [0x3c6488] */
    ecx = U32(0x003C6488u, 0);
    /* 242BA9: mov edx, dword ptr [0x3c648c] */
    edx = U32(0x003C648Cu, 0);
    /* 242BAF: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 242BB2: mov cx, word ptr [0x3c6490] */
    SET_LO16(ecx, U16(0x003C6490u, 0));
    /* 242BB9: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 242BBD: mov word ptr [esp + 8], cx */
    P_U16((esp + 0x8u), 0) = (uint16_t)(LO16(ecx));
    /* 242BC2: lea edx, [eax + 0x20] */
    edx = (eax + 0x20u);
    /* 242BC5: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 242BC7: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 242BC9: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 242BCD: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 242BD0: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 242BD3: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 242BD7: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 242BDB: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 242BDE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 242BE0: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 242BE4: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 242BE7: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 242BEA: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 242BEE: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 242BF0: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 242BF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242BF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242BF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242BF7: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 242BFB: call 0x243520 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243520)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 242C00: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 242C04: mov dword ptr [esi + 0x88], eax */
    U32((esi + 0x88u), 0) = (uint32_t)(eax);
    /* 242C0A: mov dword ptr [esi + 0x6c], ecx */
    U32((esi + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 242C0D: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 242C10: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
