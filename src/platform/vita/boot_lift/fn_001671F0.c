/* 0x001671F0 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001671F0(uint32_t ecx)
{
    XB_COV(3415);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_1671F0: ;
    /* 1671F0: mov al, byte ptr [0x4d577c] */
    SET_LO8(eax, U8(0x004D577Cu, 0));
    /* 1671F5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1671F7: cmp al, dl */
    (void)lf_sub(&fl, LO8(eax), LO8(edx), 0xFFu, 0x80u);
    /* 1671F9: je 0x167203 */
    if (CC_E(fl)) goto L_167203;
    /* 1671FB: cmp byte ptr [0x4a4f50], dl */
    (void)lf_sub(&fl, U8(0x004A4F50u, 0), LO8(edx), 0xFFu, 0x80u);
    /* 167201: jne 0x16721c */
    if (CC_NE(fl)) goto L_16721C;
L_167203: ;
    /* 167203: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 167206: mov eax, dword ptr [eax + 0xc20] */
    eax = U32((eax + 0xC20u), 0);
    /* 16720C: and eax, 0x400 */
    eax = lf_logic(&fl, eax & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 167211: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 167213: je 0x16721c */
    if (CC_E(fl)) goto L_16721C;
    /* 167215: mov byte ptr [0x4d577e], 1 */
    U8(0x004D577Eu, 0) = (uint8_t)(0x1u);
L_16721C: ;
    /* 16721C: mov byte ptr [ecx + 0x33], dl */
    U8((ecx + 0x33u), 0) = (uint8_t)(LO8(edx));
    /* 16721F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
