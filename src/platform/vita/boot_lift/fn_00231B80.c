/* 0x00231B80 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00231B80(uint32_t a_s0)
{
    XB_COV(6201);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 384 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_231B80: ;
    /* 231B80: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 231B84: cmp eax, 0x358637bd */
    (void)lf_sub(&fl, eax, 0x358637BDu, 0xFFFFFFFFu, 0x80000000u);
    /* 231B89: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 231B8D: jg 0x231b9e */
    if (CC_G(fl)) goto L_231B9E;
    /* 231B8F: mov dword ptr [esp + 4], 0x358637bd */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x358637BDu);
    /* 231B97: mov ecx, 5 */
    ecx = 0x5u;
    /* 231B9C: jmp 0x231be0 */
    goto L_231BE0;
L_231B9E: ;
    /* 231B9E: cmp eax, 0x3a83126f */
    (void)lf_sub(&fl, eax, 0x3A83126Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 231BA3: jle 0x231bbf */
    if (CC_LE(fl)) goto L_231BBF;
    /* 231BA5: cmp eax, 0x3c23d70a */
    (void)lf_sub(&fl, eax, 0x3C23D70Au, 0xFFFFFFFFu, 0x80000000u);
    /* 231BAA: jle 0x231bb8 */
    if (CC_LE(fl)) goto L_231BB8;
    /* 231BAC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 231BAE: cmp eax, 0x3dcccccd */
    (void)lf_sub(&fl, eax, 0x3DCCCCCDu, 0xFFFFFFFFu, 0x80000000u);
    /* 231BB3: setle cl */
    SET_LO8(ecx, (CC_LE(fl) ? 1u : 0u));
    /* 231BB6: jmp 0x231be0 */
    goto L_231BE0;
L_231BB8: ;
    /* 231BB8: mov ecx, 2 */
    ecx = 0x2u;
    /* 231BBD: jmp 0x231be0 */
    goto L_231BE0;
L_231BBF: ;
    /* 231BBF: cmp eax, 0x38d1b717 */
    (void)lf_sub(&fl, eax, 0x38D1B717u, 0xFFFFFFFFu, 0x80000000u);
    /* 231BC4: jg 0x231bdb */
    if (CC_G(fl)) goto L_231BDB;
    /* 231BC6: cmp eax, 0x3727c5ac */
    (void)lf_sub(&fl, eax, 0x3727C5ACu, 0xFFFFFFFFu, 0x80000000u);
    /* 231BCB: jg 0x231bd4 */
    if (CC_G(fl)) goto L_231BD4;
    /* 231BCD: mov ecx, 5 */
    ecx = 0x5u;
    /* 231BD2: jmp 0x231be0 */
    goto L_231BE0;
L_231BD4: ;
    /* 231BD4: mov ecx, 4 */
    ecx = 0x4u;
    /* 231BD9: jmp 0x231be0 */
    goto L_231BE0;
L_231BDB: ;
    /* 231BDB: mov ecx, 3 */
    ecx = 0x3u;
L_231BE0: ;
    /* 231BE0: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 231BE4: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 231BE7: fmul dword ptr [ecx*4 + 0x3734e4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx * 4 + 0x3734E4u), 0))));
    /* 231BEE: lea eax, [eax*8 + 0x373500] */
    eax = (eax * 8 + 0x373500u);
    /* 231BF5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231BF8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231BFB: fld st(0) */
    fp[1] = fp[0];
    /* 231BFD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231C00: fmul dword ptr [eax - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 231C03: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 231C06: fadd dword ptr [eax - 0xc] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 231C09: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 231C0B: fadd dword ptr [eax - 8] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 231C0E: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 231C10: fadd dword ptr [eax - 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 231C13: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 231C15: fadd dword ptr [eax] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 231C17: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 231C19: fadd dword ptr [eax + 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 231C1C: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
