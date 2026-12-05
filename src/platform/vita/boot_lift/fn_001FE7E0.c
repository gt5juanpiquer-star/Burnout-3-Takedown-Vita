/* 0x001FE7E0 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001FE7E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5225);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1FE7E0: ;
    /* 1FE7E0: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1FE7E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FE7E5: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1FE7E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FE7EA: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1FE7EE: mov edi, edi */
    edi = edi;
L_1FE7F0: ;
    /* 1FE7F0: mov al, byte ptr [edx] */
    SET_LO8(eax, U8((edx), 0));
    /* 1FE7F2: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 1FE7F4: jge 0x1fe7fa */
    if (CC_GE(fl)) goto L_1FE7FA;
    /* 1FE7F6: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1FE7F8: jl 0x1fe804 */
    if (CC_L(fl)) goto L_1FE804;
L_1FE7FA: ;
    /* 1FE7FA: cmp al, 0x7a */
    (void)lf_sub(&fl, LO8(eax), 0x7Au, 0xFFu, 0x80u);
    /* 1FE7FC: jle 0x1fe802 */
    if (CC_LE(fl)) goto L_1FE802;
    /* 1FE7FE: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 1FE800: jg 0x1fe804 */
    if (CC_G(fl)) goto L_1FE804;
L_1FE802: ;
    /* 1FE802: and al, 0xdf */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xDFu, 0xFFu, 0x80u));
L_1FE804: ;
    /* 1FE804: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 1FE806: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 1FE808: cmp al, 0x61 */
    (void)lf_sub(&fl, LO8(eax), 0x61u, 0xFFu, 0x80u);
    /* 1FE80A: jge 0x1fe810 */
    if (CC_GE(fl)) goto L_1FE810;
    /* 1FE80C: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 1FE80E: jg 0x1fe81a */
    if (CC_G(fl)) goto L_1FE81A;
L_1FE810: ;
    /* 1FE810: cmp al, 0x7a */
    (void)lf_sub(&fl, LO8(eax), 0x7Au, 0xFFu, 0x80u);
    /* 1FE812: jle 0x1fe818 */
    if (CC_LE(fl)) goto L_1FE818;
    /* 1FE814: cmp al, 0x5a */
    (void)lf_sub(&fl, LO8(eax), 0x5Au, 0xFFu, 0x80u);
    /* 1FE816: jg 0x1fe81a */
    if (CC_G(fl)) goto L_1FE81A;
L_1FE818: ;
    /* 1FE818: and al, 0xdf */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xDFu, 0xFFu, 0x80u));
L_1FE81A: ;
    /* 1FE81A: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 1FE81C: jne 0x1fe828 */
    if (CC_NE(fl)) goto L_1FE828;
    /* 1FE81E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FE81F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FE820: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FE821: jne 0x1fe7f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FE7F0; }
    /* 1FE823: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FE824: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE826: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FE827: ret  */
    goto Lret;
L_1FE828: ;
    /* 1FE828: movsx edx, al */
    edx = SX8(LO8(eax));
    /* 1FE82B: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 1FE82E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FE82F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FE831: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FE832: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
