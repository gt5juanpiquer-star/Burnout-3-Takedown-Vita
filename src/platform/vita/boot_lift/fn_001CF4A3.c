/* 0x001CF4A3 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CF41E(void);
extern void fn_001CF443(void);
extern void fn_001CF473(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001CF4A3(uint32_t eax, uint32_t ebx)
{
    XB_COV(4204);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1CF4A3: ;
    /* 1CF4A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF4A4: mov ebp, esp */
    ebp = esp;
    /* 1CF4A6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF4A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF4AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF4AB: mov esi, eax */
    esi = eax;
    /* 1CF4AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF4AE: call 0x1cf443 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_001CF443)(P_U32(esp, 0)));
    esp += 4;
    /* 1CF4B3: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF4B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF4B7: fld1  */
    fp[0] = x87_r24(1.0);
    /* 1CF4B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF4BA: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF4BE: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 1CF4C1: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF4C4: call 0x1cf473 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF473)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CF4C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF4CB: je 0x1cf4d8 */
    if (CC_E(fl)) goto L_1CF4D8;
    /* 1CF4CD: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF4CF: je 0x1cf50d */
    if (CC_E(fl)) goto L_1CF50D;
L_1CF4D1: ;
    /* 1CF4D1: mov edi, ebx */
    edi = ebx;
    /* 1CF4D3: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF4D4: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF4D5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF4D6: jmp 0x1cf50d */
    goto L_1CF50D;
L_1CF4D8: ;
    /* 1CF4D8: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 1CF4DB: fcomp dword ptr [0x3b1bb4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1BB4u, 0))));
    /* 1CF4E1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1CF4E3: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1CF4E6: jne 0x1cf4ff */
    if (CC_NE(fl)) goto L_1CF4FF;
    /* 1CF4E8: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 1CF4EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF4EC: fsqrt  */
    fp[0] = x87_r24(sqrt(fp[0]));
    /* 1CF4EE: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1CF4F1: mov ecx, esi */
    ecx = esi;
    /* 1CF4F3: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF4F6: call 0x1cf41e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF41E)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1CF4FB: mov esi, eax */
    esi = eax;
    /* 1CF4FD: jmp 0x1cf4d1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1CF4D1; }
L_1CF4FF: ;
    /* 1CF4FF: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF501: fstp dword ptr [ebx] */
    U32((ebx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF503: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF505: fstp dword ptr [ebx + 4] */
    U32((ebx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF508: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF50A: fstp dword ptr [ebx + 8] */
    U32((ebx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_1CF50D: ;
    /* 1CF50D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CF50E: mov eax, ebx */
    eax = ebx;
    /* 1CF510: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CF511: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1CF512: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
