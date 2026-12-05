// @difftest args=ecx:ptr ret=u8 virtuales=t2 globales=D_004CFEE0:k00700000,D_004D0B30:k00704000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00026F20 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint8_t fn_00026F20(uint32_t ecx)
{
    XB_COV(1338);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_26F20: ;
    /* 26F20: mov byte ptr [ecx + 0x51], 0 */
    U8((ecx + 0x51u), 0) = (uint8_t)(0x0u);
    /* 26F24: mov dword ptr [ecx + 0x40], 3 */
    U32((ecx + 0x40u), 0) = (uint32_t)(0x3u);
    /* 26F2B: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 26F30: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 26F32: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 26F34: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 26F39: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26F3C: mov edx, dword ptr [0x4d0b30] */
    edx = U32(0x004D0B30u, 0);
    /* 26F42: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 26F44: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 26F46: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 26F4B: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 26F4E: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 26F50: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
