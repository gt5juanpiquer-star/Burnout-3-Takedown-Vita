/* 0x000D0410 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D0450(void);
extern void fn_001B3000(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D0410(uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2679);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_D0410: ;
    /* D0410: sub esp, 0x80 */
    esp = lf_sub(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D0416: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* D0418: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* D041C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* D0421: mov eax, dword ptr [esp + 0x8c] */
    eax = P_U32((esp + 0x8Cu), 0);
    /* D0428: mov ecx, dword ptr [esp + 0x88] */
    ecx = P_U32((esp + 0x88u), 0);
    /* D042F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D0432: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0433: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D0434: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* D0438: call 0xd0450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000D0450)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* D043D: add esp, 0x80 */
    esp = lf_add(&fl, esp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D0443: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
