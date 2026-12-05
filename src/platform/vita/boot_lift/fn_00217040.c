/* 0x00217040 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00217040(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5780);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_217040: ;
    /* 217040: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 217044: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 217046: jne 0x21704d */
    if (CC_NE(fl)) goto L_21704D;
    /* 217048: mov edx, 0x1ff */
    edx = 0x1FFu;
L_21704D: ;
    /* 21704D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21704E: mov eax, edx */
    eax = edx;
    /* 217050: sar eax, 6 */
    eax = lf_sar(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 217053: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 217055: mov bl, al */
    SET_LO8(ebx, LO8(eax));
    /* 217057: shl bl, 3 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x3u, 0xFFu, 0x80u));
    /* 21705A: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 21705C: mov ecx, edx */
    ecx = edx;
    /* 21705E: sar ecx, 3 */
    ecx = lf_sar(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 217061: and cl, 7 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x7u, 0xFFu, 0x80u));
    /* 217064: shr al, 1 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u));
    /* 217066: shl bl, 2 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x2u, 0xFFu, 0x80u));
    /* 217069: or bl, al */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | LO8(eax), 0xFFu, 0x80u));
    /* 21706B: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 21706D: shl al, 3 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u));
    /* 217070: or al, cl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ecx), 0xFFu, 0x80u));
    /* 217072: shr cl, 1 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u));
    /* 217074: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 217077: shl al, 2 */
    SET_LO8(eax, lf_shl(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
    /* 21707A: or al, cl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ecx), 0xFFu, 0x80u));
    /* 21707C: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 21707E: shl cl, 3 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u));
    /* 217081: or cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(edx), 0xFFu, 0x80u));
    /* 217083: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217084: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 217088: shl cl, 2 */
    SET_LO8(ecx, lf_shl(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u));
    /* 21708B: shr dl, 1 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u));
    /* 21708D: or cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(edx), 0xFFu, 0x80u));
    /* 21708F: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 217091: mov byte ptr [esi + 1], al */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(eax));
    /* 217094: mov byte ptr [esi + 2], cl */
    U8((esi + 0x2u), 0) = (uint8_t)(LO8(ecx));
    /* 217097: mov byte ptr [esi + 3], 0xff */
    U8((esi + 0x3u), 0) = (uint8_t)(0xFFu);
    /* 21709B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21709C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21709D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
