/* 0x00028370 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00028370(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(1373);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_28370: ;
    /* 28370: mov edx, dword ptr [0x732340] */
    edx = U32(0x00732340u, 0);
    /* 28376: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 28378: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2837A: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 2837D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2837E: mov esi, dword ptr [0x732348] */
    esi = U32(0x00732348u, 0);
    /* 28384: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 28386: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 28387: and eax, 0x668240 */
    eax = lf_logic(&fl, eax & 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 2838C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2838E: movsx esi, byte ptr [eax + 0x218] */
    esi = SX8(U8((eax + 0x218u), 0));
    /* 28395: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 28399: setle dl */
    SET_LO8(edx, (CC_LE(fl) ? 1u : 0u));
    /* 2839C: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2839D: and edx, 0x678360 */
    edx = lf_logic(&fl, edx & 0x678360u, 0xFFFFFFFFu, 0x80000000u);
    /* 283A3: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 283A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 283A6: jne 0x283ac */
    if (CC_NE(fl)) goto L_283AC;
    /* 283A8: mov byte ptr [ecx + 0x6d], 1 */
    U8((ecx + 0x6Du), 0) = (uint8_t)(0x1u);
L_283AC: ;
    /* 283AC: movsx edx, byte ptr [edx + 0x218] */
    edx = SX8(U8((edx + 0x218u), 0));
    /* 283B3: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 283B5: jne 0x283bb */
    if (CC_NE(fl)) goto L_283BB;
    /* 283B7: mov byte ptr [ecx + 0x6e], 1 */
    U8((ecx + 0x6Eu), 0) = (uint8_t)(0x1u);
L_283BB: ;
    /* 283BB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 283BD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
