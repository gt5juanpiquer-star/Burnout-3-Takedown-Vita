/* 0x00024D40 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000277A0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00024D40(uint32_t ecx)
{
    XB_COV(1308);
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
L_24D40: ;
    /* 24D40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D41: mov esi, ecx */
    esi = ecx;
    /* 24D43: call 0x277a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000277A0)(ecx);
    /* 24D48: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24D4A: mov byte ptr [esi + 4], 0 */
    U8((esi + 0x4u), 0) = (uint8_t)(0x0u);
    /* 24D4E: mov dword ptr [esi + 0x40], 1 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x1u);
    /* 24D55: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 24D5A: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 24D5C: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 24D61: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24D64: mov edx, dword ptr [0x4d0b30] */
    edx = U32(0x004D0B30u, 0);
    /* 24D6A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24D6C: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 24D6E: mov ecx, 0x4d0b30 */
    ecx = 0x4D0B30u;
    /* 24D73: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24D76: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 24D7E: movss dword ptr [esi + 0x48], xmm0 */
    U32((esi + 0x48u), 0) = xm0.u[0];
    /* 24D83: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 24D85: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D86: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
