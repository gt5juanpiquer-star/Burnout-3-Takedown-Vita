/* 0x0024F8C7 — elevado automáticamente de 55 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F648(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F8C7(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6741);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
L_24F8C7: ;
    /* 24F8C7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F8C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F8C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F8CA: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 24F8CE: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24F8D0: mov esi, ecx */
    esi = ecx;
    /* 24F8D2: mov ecx, edi */
    ecx = edi;
    /* 24F8D4: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24F8D7: mov ebx, eax */
    ebx = eax;
    /* 24F8D9: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24F8DB: jl 0x24f8f6 */
    if (CC_L(fl)) goto L_24F8F6;
    /* 24F8DD: cmp dword ptr [esi + 0x24], 0 */
    (void)lf_sub(&fl, U32((esi + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F8E1: jne 0x24f8f3 */
    if (CC_NE(fl)) goto L_24F8F3;
    /* 24F8E3: cmp dword ptr [esi + 0x28], 0 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F8E7: jne 0x24f8f3 */
    if (CC_NE(fl)) goto L_24F8F3;
    /* 24F8E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F8EA: mov ecx, esi */
    ecx = esi;
    /* 24F8EC: call 0x24f648 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F648)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F8F1: jmp 0x24f8f6 */
    goto L_24F8F6;
L_24F8F3: ;
    /* 24F8F3: mov dword ptr [esi + 0x20], edi */
    U32((esi + 0x20u), 0) = (uint32_t)(edi);
L_24F8F6: ;
    /* 24F8F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F8F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F8F8: mov eax, ebx */
    eax = ebx;
    /* 24F8FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24F8FB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
