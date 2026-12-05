/* 0x00343506 — elevado automáticamente de 40 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00349247(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00343506(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8283);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_343506: ;
    /* 343506: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343507: mov ebp, esp */
    ebp = esp;
    /* 343509: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34350A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34350B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34350E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 343510: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 343513: sub edx, dword ptr [ecx] */
    edx = lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 343515: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 343518: sbb eax, dword ptr [ecx + 4] */
    eax = lf_sbb(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34351B: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 34351E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 343521: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 343524: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343525: call 0x349247 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349247)(P_U32(esp, 0));
    esp += 4;
    /* 34352A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34352B: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
