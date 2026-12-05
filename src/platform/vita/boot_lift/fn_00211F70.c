/* 0x00211F70 — elevado automáticamente de 32 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: proto_cerrar [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00211BB0(void);
extern void fn_0021E9A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00211F70(uint32_t a_s0)
{
    XB_COV(5682);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_211F70: ;
    /* 211F70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211F71: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 211F75: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 211F78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211F79: call 0x21e9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021E9A0)(P_U32(esp, 0));
    /* 211F7E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211F7F: call 0x211bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211BB0)(P_U32(esp, 0));
    /* 211F84: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 211F87: mov dword ptr [esi + 0x3c], 0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x0u);
    /* 211F8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211F8F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
