/* 0x001D1B9C — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: UnhandledExceptionFilter [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001D1B9C(uint32_t a_s0)
{
    XB_COV(4284);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1D1B9C: ;
    /* 1D1B9C: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D1BA2: mov eax, dword ptr [eax + 0x250] */
    eax = U32((eax + 0x250u), 0);
    /* 1D1BA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1BAA: je 0x1d1bb5 */
    if (CC_E(fl)) goto L_1D1BB5;
    /* 1D1BAC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D1BAE: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1D1BB0: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D1BB3: jmp 0x1d1bb7 */
    goto L_1D1BB7;
L_1D1BB5: ;
    /* 1D1BB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D1BB7: ;
    /* 1D1BB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1BB9: jne 0x1d1bd3 */
    if (CC_NE(fl)) goto L_1D1BD3;
    /* 1D1BBB: mov eax, dword ptr [0x755164] */
    eax = U32(0x00755164u, 0);
    /* 1D1BC0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1BC2: je 0x1d1bd3 */
    if (CC_E(fl)) goto L_1D1BD3;
    /* 1D1BC4: push dword ptr [esp + 4] */
    { uint32_t lf_v = P_U32((esp + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1BC8: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    esp += 4;
    /* 1D1BCA: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1BCD: jne 0x1d1bd3 */
    if (CC_NE(fl)) goto L_1D1BD3;
    /* 1D1BCF: or eax, eax */
    eax = lf_logic(&fl, eax | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1BD1: jmp 0x1d1bd5 */
    goto L_1D1BD5;
L_1D1BD3: ;
    /* 1D1BD3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D1BD5: ;
    /* 1D1BD5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
