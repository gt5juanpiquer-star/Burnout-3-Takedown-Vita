// @difftest args=s0:ptr ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x002F894A — elevado automáticamente de 44 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_002F894A(uint32_t a_s0)
{
    XB_COV(7195);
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
L_2F894A: ;
    /* 2F894A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F894B: mov ebp, esp */
    ebp = esp;
    /* 2F894D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F894E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2F8951: lea eax, [esi + 0x4b8] */
    eax = (esi + 0x4B8u);
    /* 2F8957: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 2F895A: mov edx, 0 */
    edx = 0x0u;
    /* 2F895F: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2F8962: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
L_2F8964: ;
    /* 2F8964: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 2F8967: jne 0x2f8964 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F8964; }
    /* 2F8969: or dword ptr [esi + 0x4c0], eax */
    U32((esi + 0x4C0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4C0u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2F896F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2F8971: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8972: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F8973: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
