/* 0x0006B400 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint64_t fn_0006B400(void)
{
    XB_COV(1811);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_6B400: ;
    /* 6B400: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 6B405: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6B40A: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* 6B410: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B412: jne 0x6b41d */
    if (CC_NE(fl)) goto L_6B41D;
    /* 6B414: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 6B419: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B41B: je 0x6b437 */
    if (CC_E(fl)) goto L_6B437;
L_6B41D: ;
    /* 6B41D: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 6B422: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B424: je 0x6b437 */
    if (CC_E(fl)) goto L_6B437;
    /* 6B426: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 6B42C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6B431: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
L_6B437: ;
    /* 6B437: mov eax, 0x220000 */
    eax = 0x220000u;
    /* 6B43C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B43E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
