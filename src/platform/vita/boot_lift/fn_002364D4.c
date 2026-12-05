/* 0x002364D4 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002358A4(void);
extern void fn_002361E4(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002364D4(void)
{
    XB_COV(6242);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_2364D4: ;
    /* 2364D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2364D5: mov ebx, esp */
    ebx = esp;
    /* 2364D7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2364DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2364DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2364DC: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2364DF: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 2364E2: mov edi, dword ptr [ebx + 0xc] */
    edi = U32((ebx + 0xCu), 0);
    /* 2364E5: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 2364E8: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 2364EB: mov edx, dword ptr [ecx*4 + 0x3c637c] */
    edx = U32((ecx * 4 + 0x3C637Cu), 0);
    /* 2364F2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2364F4: jne 0x23651a */
    if (CC_NE(fl)) goto L_23651A;
    /* 2364F6: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2364F9: mov edx, 1 */
    edx = 0x1u;
    /* 2364FE: mov dword ptr [esp + 4], edi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edi);
    /* 236502: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 236504: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 236508: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 23650C: call 0x2358a4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002358A4)();
    /* 236511: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 236514: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 236515: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 236516: mov esp, ebx */
    esp = ebx;
    /* 236518: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 236519: ret  */
    goto Lret;
L_23651A: ;
    /* 23651A: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23651D: mov dword ptr [esp + 4], edi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edi);
    /* 236521: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 236525: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 23652D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 236531: call 0x2361e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002361E4)();
    /* 236536: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 236539: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23653A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23653B: mov esp, ebx */
    esp = ebx;
    /* 23653D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23653E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
