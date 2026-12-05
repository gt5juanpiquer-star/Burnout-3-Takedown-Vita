/* 0x00363CE0 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365776(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00363CE0(uint32_t ecx)
{
    XB_COV(8690);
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_363CE0: ;
    /* 363CE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 363CE1: mov esi, ecx */
    esi = ecx;
    /* 363CE3: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 363CE6: sub eax, dword ptr [0x755040] */
    eax = lf_sub(&fl, eax, U32(0x00755040u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 363CEC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363CEE: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* 363CF1: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363CF3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 363CF5: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 363CF8: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363CFA: mov dword ptr [ecx + 0x20], eax */
    U32((ecx + 0x20u), 0) = (uint32_t)(eax);
    /* 363CFD: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363CFF: mov dword ptr [ecx + 0x24], eax */
    U32((ecx + 0x24u), 0) = (uint32_t)(eax);
    /* 363D02: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363D04: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* 363D07: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363D09: mov dword ptr [ecx + 0x2c], eax */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 363D0C: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363D0E: mov dword ptr [ecx + 0x30], eax */
    U32((ecx + 0x30u), 0) = (uint32_t)(eax);
    /* 363D11: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 363D13: mov word ptr [esi + 0x416], 0x2772 */
    U16((esi + 0x416u), 0) = (uint16_t)(0x2772u);
    /* 363D1C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 363D1E: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 363D20: mov dword ptr [eax + 0x40], 0x2a29 */
    U32((eax + 0x40u), 0) = (uint32_t)(0x2A29u);
    /* 363D27: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 363D29: mov word ptr [esi + 0x414], 0x236f */
    U16((esi + 0x414u), 0) = (uint16_t)(0x236Fu);
    /* 363D32: call 0x365776 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00365776)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 363D37: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 363D39: movzx eax, ax */
    eax = LO16(eax);
    /* 363D3C: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
    /* 363D3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 363D40: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
