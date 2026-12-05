/* 0x000AA5E0 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000AA5E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2382);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_AA5E0: ;
    /* AA5E0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* AA5E4: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* AA5E8: mov edx, dword ptr [eax + 0x34] */
    edx = U32((eax + 0x34u), 0);
    /* AA5EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AA5EC: mov esi, dword ptr [ecx + 0x34] */
    esi = U32((ecx + 0x34u), 0);
    /* AA5EF: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* AA5F1: jl 0xaa60b */
    if (CC_L(fl)) goto L_AA60B;
    /* AA5F3: jg 0xaa612 */
    if (CC_G(fl)) goto L_AA612;
    /* AA5F5: mov edx, dword ptr [eax + 0x3c] */
    edx = U32((eax + 0x3Cu), 0);
    /* AA5F8: mov esi, dword ptr [ecx + 0x3c] */
    esi = U32((ecx + 0x3Cu), 0);
    /* AA5FB: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* AA5FD: jg 0xaa60b */
    if (CC_G(fl)) goto L_AA60B;
    /* AA5FF: jl 0xaa612 */
    if (CC_L(fl)) goto L_AA612;
    /* AA601: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* AA604: mov esi, dword ptr [ecx + 0x40] */
    esi = U32((ecx + 0x40u), 0);
    /* AA607: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* AA609: jle 0xaa610 */
    if (CC_LE(fl)) goto L_AA610;
L_AA60B: ;
    /* AA60B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* AA60E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA60F: ret  */
    goto Lret;
L_AA610: ;
    /* AA610: jge 0xaa619 */
    if (CC_GE(fl)) goto L_AA619;
L_AA612: ;
    /* AA612: mov eax, 1 */
    eax = 0x1u;
    /* AA617: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA618: ret  */
    goto Lret;
L_AA619: ;
    /* AA619: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AA61A: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* AA61E: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* AA622: jmp 0x245001 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
