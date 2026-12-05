/* 0x0034FC40 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351DC0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034FC40_nat(uint32_t ecx, uint32_t edx);
uint32_t fn_0034FC40(uint32_t ecx, uint32_t edx)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034FC40U), 0)) return fn_0034FC40_nat(ecx, edx);
    XB_COV(8469);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_34FC40: ;
    /* 34FC40: mov eax, dword ptr [0x35da40] */
    eax = U32(0x0035DA40u, 0);
    /* 34FC45: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34FC48: cmp eax, dword ptr [0x35da44] */
    (void)lf_sub(&fl, eax, U32(0x0035DA44u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FC4E: jae 0x34fc7e */
    if (CC_AE(fl)) goto L_34FC7E;
    /* 34FC50: mov dword ptr [0x35da40], eax */
    U32(0x0035DA40u, 0) = (uint32_t)(eax);
    /* 34FC55: mov dword ptr [eax - 0x1c], 0x41ea4 */
    U32((eax + 0xFFFFFFE4u), 0) = (uint32_t)(0x41EA4u);
    /* 34FC5C: mov dword ptr [eax - 0x18], ecx */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 34FC5F: mov dword ptr [eax - 0x14], 0x100b80 */
    U32((eax + 0xFFFFFFECu), 0) = (uint32_t)(0x100B80u);
    /* 34FC66: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 34FC68: mov dword ptr [eax - 0x10], ecx */
    U32((eax + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 34FC6B: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 34FC6E: mov dword ptr [eax - 0xc], ecx */
    U32((eax + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 34FC71: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 34FC74: mov dword ptr [eax - 8], ecx */
    U32((eax + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 34FC77: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 34FC7A: mov dword ptr [eax - 4], ecx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34FC7D: ret  */
    goto Lret;
L_34FC7E: ;
    /* 34FC7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FC7F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FC80: call 0x351dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00351DC0)();
    /* 34FC85: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34FC86: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 34FC87: jmp 0x34fc40 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34FC40; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
