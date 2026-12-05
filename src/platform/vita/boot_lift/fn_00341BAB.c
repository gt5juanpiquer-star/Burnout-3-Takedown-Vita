/* 0x00341BAB — elevado automáticamente de 72 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00341BAB(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8232);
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_341BAB: ;
    /* 341BAB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 341BAC: mov esi, 0x3e8 */
    esi = 0x3E8u;
    /* 341BB1: mov ax, si */
    SET_LO16(eax, LO16(esi));
    /* 341BB4: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 341BB6: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 341BB8: mov ax, cx */
    SET_LO16(eax, LO16(ecx));
    /* 341BBB: cmp word ptr [esp + 8], ax */
    (void)lf_sub(&fl, P_U16((esp + 0x8u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 341BC0: jne 0x341bcd */
    if (CC_NE(fl)) goto L_341BCD;
    /* 341BC2: cmp word ptr [esp + 0xc], ax */
    (void)lf_sub(&fl, P_U16((esp + 0xCu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 341BC7: jne 0x341bcd */
    if (CC_NE(fl)) goto L_341BCD;
    /* 341BC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341BCB: jmp 0x341bef */
    goto L_341BEF;
L_341BCD: ;
    /* 341BCD: mov ax, word ptr [esp + 8] */
    SET_LO16(eax, P_U16((esp + 0x8u), 0));
    /* 341BD2: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 341BD4: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 341BD6: mov ax, word ptr [esp + 0xc] */
    SET_LO16(eax, P_U16((esp + 0xCu), 0));
    /* 341BDB: mov dh, al */
    SET_HI8(edx, LO8(eax));
    /* 341BDD: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 341BDF: mov dl, ah */
    SET_LO8(edx, HI8(eax));
    /* 341BE1: sub edx, esi */
    edx = lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 341BE3: or cx, dx */
    SET_LO16(ecx, lf_logic(&fl, LO16(ecx) | LO16(edx), 0xFFFFu, 0x8000u));
    /* 341BE6: cmp cx, 0x100 */
    (void)lf_sub(&fl, LO16(ecx), 0x100u, 0xFFFFu, 0x8000u);
    /* 341BEB: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 341BED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 341BEE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_341BEF: ;
    /* 341BEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 341BF0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
