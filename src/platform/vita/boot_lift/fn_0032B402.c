/* 0x0032B402 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329EED(void);
extern void fn_00329F6A(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032B402(uint32_t ecx)
{
    XB_COV(7822);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_32B402: ;
    /* 32B402: push dword ptr [ecx + 0x844] */
    { uint32_t lf_v = U32((ecx + 0x844u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B408: call 0x329f6a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329F6A)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B40D: mov eax, dword ptr [ecx + 0x82c] */
    eax = U32((ecx + 0x82Cu), 0);
    /* 32B413: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 32B416: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B419: add eax, dword ptr [ecx + 0x830] */
    eax = lf_add(&fl, eax, U32((ecx + 0x830u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B41F: mov byte ptr [eax + edx], 0x2a */
    U8((eax + edx), 0) = (uint8_t)(0x2Au);
    /* 32B423: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 32B425: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 32B428: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B42A: cmp word ptr [edx*2 + 0x773492], ax */
    (void)lf_sub(&fl, U16((edx * 2 + 0x773492u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 32B432: je 0x32b458 */
    if (CC_E(fl)) goto L_32B458;
    /* 32B434: cmp dword ptr [ecx + 0x848], eax */
    (void)lf_sub(&fl, U32((ecx + 0x848u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32B43A: je 0x32b458 */
    if (CC_E(fl)) goto L_32B458;
    /* 32B43C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32B43D: call 0x329eed */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329EED)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32B442: mov eax, dword ptr [ecx + 0x82c] */
    eax = U32((ecx + 0x82Cu), 0);
    /* 32B448: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 32B44B: shl eax, 9 */
    eax = lf_shl(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32B44E: add eax, dword ptr [ecx + 0x830] */
    eax = lf_add(&fl, eax, U32((ecx + 0x830u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32B454: mov byte ptr [eax + edx], 0x2a */
    U8((eax + edx), 0) = (uint8_t)(0x2Au);
L_32B458: ;
    /* 32B458: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 32B45A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 32B45D: movzx eax, word ptr [eax*2 + 0x773490] */
    eax = U16((eax * 2 + 0x773490u), 0);
    /* 32B465: mov dword ptr [ecx + 0x844], eax */
    U32((ecx + 0x844u), 0) = (uint32_t)(eax);
    /* 32B46B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
