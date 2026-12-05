/* 0x0022A0C0 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022D650(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0022A0C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6114);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22A0C0: ;
    /* 22A0C0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 22A0C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A0C5: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A0C7: push 0x372e4c */
    esp -= 4;
    P_U32(esp, 0) = 0x372E4Cu;
    /* 22A0CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A0CD: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A0CF: call 0x22d650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022D650)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22A0D4: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22A0D8: fsub dword ptr [esp + 0x18] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22A0DC: mov ecx, eax */
    ecx = eax;
    /* 22A0DE: fld dword ptr [ecx*4 + 0x372e4c] */
    fp[1] = x87_ld(xb_u2f(U32((ecx * 4 + 0x372E4Cu), 0)));
    /* 22A0E5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22A0E8: fsub dword ptr [esp + 0xc] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 22A0EC: fld st(0) */
    fp[2] = fp[1];
    /* 22A0EE: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22A0F0: fld st(2) */
    fp[3] = fp[0];
    /* 22A0F2: fmul st(3) */
    fp[3] = x87_mul(fp[3], fp[0]);
    /* 22A0F4: fcompp  */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 22A0F6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22A0F8: fstp st(0) */
    /* 22A0FA: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22A0FD: fstp st(0) */
    /* 22A0FF: jne 0x22a10b */
    if (CC_NE(fl)) goto L_22A10B;
    /* 22A101: mov eax, 1 */
    eax = 0x1u;
    /* 22A106: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 22A109: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A10A: ret  */
    goto Lret;
L_22A10B: ;
    /* 22A10B: lea eax, [ecx + esi*8] */
    eax = (ecx + esi * 8);
    /* 22A10E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A10F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
