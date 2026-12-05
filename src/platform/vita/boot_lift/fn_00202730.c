/* 0x00202730 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00202730(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5345);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_202730: ;
    /* 202730: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202733: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 202737: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 20273B: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* 20273E: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 202741: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 202744: lea edx, [esp] */
    edx = (esp);
    /* 202747: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202748: movzx edx, word ptr [eax + 0xc] */
    edx = U16((eax + 0xCu), 0);
    /* 20274C: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20274F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202750: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202751: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 202753: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 202757: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20275B: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* 20275E: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 202762: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 202765: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 202769: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20276A: movzx edx, word ptr [eax + 0xc] */
    edx = U16((eax + 0xCu), 0);
    /* 20276E: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 202771: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202772: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 202773: call dword ptr [eax] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 202775: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 202778: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
