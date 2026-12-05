/* 0x0033C966 — elevado automáticamente de 43 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C393(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033C966(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8145);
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
L_33C966: ;
    /* 33C966: and dword ptr [ecx + 0xa88], 0 */
    U32((ecx + 0xA88u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xA88u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33C96D: and dword ptr [ecx + 0xa8c], 0 */
    U32((ecx + 0xA8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xA8Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33C974: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 33C978: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 33C97A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C97B: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 33C97E: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 33C980: mov dword ptr [edx + 4], esi */
    U32((edx + 0x4u), 0) = (uint32_t)(esi);
    /* 33C983: or byte ptr [eax + 0xc], 1 */
    U8((eax + 0xCu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xCu), 0) | 0x1u, 0xFFu, 0x80u));
    /* 33C987: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C988: call 0x33c393 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C393)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33C98D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33C98E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
