/* 0x00194560 — elevado automáticamente de 56 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `(0.5,0,0,1)` a car `FUN_001941C0` says you are level with, */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00194560(uint32_t eax, uint32_t ecx)
{
    XB_COV(3681);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_194560: ;
    /* 194560: mov edx, dword ptr [eax + 0xc8] */
    edx = U32((eax + 0xC8u), 0);
    /* 194566: movsx edx, byte ptr [edx + 0x19bc] */
    edx = SX8(U8((edx + 0x19BCu), 0));
    /* 19456D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19456E: mov bl, byte ptr [edx + ecx + 0x5b9] */
    SET_LO8(ebx, U8((edx + ecx + 0x5B9u), 0));
    /* 194575: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 194577: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 194578: jne 0x194595 */
    if (CC_NE(fl)) goto L_194595;
    /* 19457A: mov ecx, dword ptr [ecx + 0xc8] */
    ecx = U32((ecx + 0xC8u), 0);
    /* 194580: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 194587: mov cl, byte ptr [edx + eax + 0x5b9] */
    SET_LO8(ecx, U8((edx + eax + 0x5B9u), 0));
    /* 19458E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 194590: jne 0x194595 */
    if (CC_NE(fl)) goto L_194595;
    /* 194592: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 194594: ret  */
    goto Lret;
L_194595: ;
    /* 194595: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 194597: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
