/* 0x00220900 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00220900(uint32_t ecx, uint32_t esi)
{
    XB_COV(5923);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_220900: ;
    /* 220900: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 220902: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 220904: js 0x220913 */
    if (CC_S(fl)) goto L_220913;
    /* 220906: movzx ax, al */
    SET_LO16(eax, LO8(eax));
    /* 22090A: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 22090D: mov eax, 1 */
    eax = 0x1u;
    /* 220912: ret  */
    goto Lret;
L_220913: ;
    /* 220913: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 220915: and dl, 0xe0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xE0u, 0xFFu, 0x80u));
    /* 220918: cmp dl, 0xc0 */
    (void)lf_sub(&fl, LO8(edx), 0xC0u, 0xFFu, 0x80u);
    /* 22091B: jne 0x220940 */
    if (CC_NE(fl)) goto L_220940;
    /* 22091D: movzx cx, byte ptr [ecx + 1] */
    SET_LO16(ecx, U8((ecx + 0x1u), 0));
    /* 220922: movzx dx, al */
    SET_LO16(edx, LO8(eax));
    /* 220926: mov eax, 2 */
    eax = 0x2u;
    /* 22092B: and ecx, 0xff3f */
    ecx = lf_logic(&fl, ecx & 0xFF3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 220931: and edx, 0xff1f */
    edx = lf_logic(&fl, edx & 0xFF1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 220937: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 22093A: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22093C: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 22093F: ret  */
    goto Lret;
L_220940: ;
    /* 220940: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 220942: and dl, 0xf0 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xF0u, 0xFFu, 0x80u));
    /* 220945: cmp dl, 0xe0 */
    (void)lf_sub(&fl, LO8(edx), 0xE0u, 0xFFu, 0x80u);
    /* 220948: jne 0x220976 */
    if (CC_NE(fl)) goto L_220976;
    /* 22094A: movzx dx, byte ptr [ecx + 2] */
    SET_LO16(edx, U8((ecx + 0x2u), 0));
    /* 22094F: movzx cx, byte ptr [ecx + 1] */
    SET_LO16(ecx, U8((ecx + 0x1u), 0));
    /* 220954: movzx ax, al */
    SET_LO16(eax, LO8(eax));
    /* 220958: and ecx, 0xff3f */
    ecx = lf_logic(&fl, ecx & 0xFF3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 22095E: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 220961: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 220964: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 220966: and eax, 0xff3f */
    eax = lf_logic(&fl, eax & 0xFF3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 22096B: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22096D: mov word ptr [esi], ax */
    U16((esi), 0) = (uint16_t)(LO16(eax));
    /* 220970: mov eax, 3 */
    eax = 0x3u;
    /* 220975: ret  */
    goto Lret;
L_220976: ;
    /* 220976: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 220978: mov eax, 1 */
    eax = 0x1u;
    /* 22097D: lea ecx, [ecx] */
    ecx = (ecx);
L_220980: ;
    /* 220980: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 220982: jns 0x22098c */
    if (CC_NS(fl)) goto L_22098C;
    /* 220984: shl cl, 1 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 220986: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 220987: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 22098A: jle 0x220980 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_220980; }
L_22098C: ;
    /* 22098C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
