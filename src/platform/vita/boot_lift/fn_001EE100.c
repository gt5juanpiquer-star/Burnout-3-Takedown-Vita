/* 0x001EE100 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001EE100(uint32_t a_s0)
{
    XB_COV(4788);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1136), esp;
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
    esp = lf_base + 1136 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EE100: ;
    /* 1EE100: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1EE104: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE107: jne 0x1ee125 */
    if (CC_NE(fl)) goto L_1EE125;
    /* 1EE109: cmp word ptr [eax + 4], 0 */
    (void)lf_sub(&fl, U16((eax + 0x4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1EE10E: jne 0x1ee125 */
    if (CC_NE(fl)) goto L_1EE125;
    /* 1EE110: cmp word ptr [eax + 6], 0 */
    (void)lf_sub(&fl, U16((eax + 0x6u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 1EE115: jne 0x1ee125 */
    if (CC_NE(fl)) goto L_1EE125;
    /* 1EE117: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EE11A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE11C: jne 0x1ee125 */
    if (CC_NE(fl)) goto L_1EE125;
    /* 1EE11E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1EE121: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EE123: je 0x1ee12f */
    if (CC_E(fl)) goto L_1EE12F;
L_1EE125: ;
    /* 1EE125: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EE126: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EE12C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1EE12F: ;
    /* 1EE12F: mov eax, 1 */
    eax = 0x1u;
    /* 1EE134: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
