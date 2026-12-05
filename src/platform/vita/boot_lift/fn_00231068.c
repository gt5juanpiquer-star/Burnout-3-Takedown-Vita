/* 0x00231068 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00231068(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6189);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_231068: ;
    /* 231068: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 231069: mov ebx, esp */
    ebx = esp;
    /* 23106B: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23106E: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 231071: mov ecx, dword ptr [ebx + 0xc] */
    ecx = U32((ebx + 0xCu), 0);
    /* 231074: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231076: je 0x23108c */
    if (CC_E(fl)) goto L_23108C;
    /* 231078: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23107A: je 0x23108c */
    if (CC_E(fl)) goto L_23108C;
    /* 23107C: cmp dword ptr [eax], 6 */
    (void)lf_sub(&fl, U32((eax), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 23107F: je 0x231097 */
    if (CC_E(fl)) goto L_231097;
    /* 231081: mov eax, 0xffffffef */
    eax = 0xFFFFFFEFu;
    /* 231086: mov esp, ebx */
    esp = ebx;
    /* 231088: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 231089: ret 8 */
    goto Lret;
L_23108C: ;
    /* 23108C: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 231091: mov esp, ebx */
    esp = ebx;
    /* 231093: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 231094: ret 8 */
    goto Lret;
L_231097: ;
    /* 231097: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 23109A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23109C: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 23109E: mov esp, ebx */
    esp = ebx;
    /* 2310A0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2310A1: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
