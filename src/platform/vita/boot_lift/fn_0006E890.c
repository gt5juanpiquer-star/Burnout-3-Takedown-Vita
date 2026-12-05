/* 0x0006E890 — elevado automáticamente de 66 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00076020(void);
extern void fn_000FEBD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006E890(uint32_t eax)
{
    XB_COV(1857);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_6E890: ;
    /* 6E890: mov dword ptr [eax + 0x88], 7 */
    U32((eax + 0x88u), 0) = (uint32_t)(0x7u);
    /* 6E89A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 6E89C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E89D: mov byte ptr [0x57c0c2], al */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(eax));
    /* 6E8A2: mov byte ptr [0x57c0c0], al */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(eax));
    /* 6E8A7: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* 6E8AC: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 6E8B1: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 6E8B8: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 6E8BD: push 0x62 */
    esp -= 4;
    P_U32(esp, 0) = 0x62u;
    /* 6E8BF: mov ebx, eax */
    ebx = eax;
    /* 6E8C1: push 0x55a65c */
    esp -= 4;
    P_U32(esp, 0) = 0x55A65Cu;
    /* 6E8C6: mov eax, 2 */
    eax = 0x2u;
    /* 6E8CB: call 0x76020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00076020)(eax, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 6E8D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E8D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
