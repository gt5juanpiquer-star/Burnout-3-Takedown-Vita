/* 0x001CF85C — elevado automáticamente de 155 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CF473(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001CF85C(uint32_t eax, uint32_t ecx)
{
    XB_COV(4209);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1CF85C: ;
    /* 1CF85C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF85D: mov ebp, esp */
    ebp = esp;
    /* 1CF85F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF860: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF861: mov esi, eax */
    esi = eax;
    /* 1CF863: fld dword ptr [esi + 8] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 1CF866: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF867: fld dword ptr [esi + 4] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 1CF86A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF86B: fld dword ptr [esi] */
    fp[2] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 1CF86D: fld st(0) */
    fp[3] = fp[2];
    /* 1CF86F: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 1CF871: fld st(2) */
    fp[4] = fp[1];
    /* 1CF873: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 1CF875: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1CF877: fld st(3) */
    fp[4] = fp[0];
    /* 1CF879: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1CF87B: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1CF87D: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1CF880: fstp st(0) */
    /* 1CF882: fstp st(0) */
    /* 1CF884: fstp st(0) */
    /* 1CF886: fld1  */
    fp[0] = x87_r24(1.0);
    /* 1CF888: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF88C: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 1CF88F: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF892: call 0x1cf473 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF473)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CF897: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF899: je 0x1cf8a9 */
    if (CC_E(fl)) goto L_1CF8A9;
    /* 1CF89B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF89D: je 0x1cf8f2 */
    if (CC_E(fl)) goto L_1CF8F2;
    /* 1CF89F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF8A0: mov edi, ecx */
    edi = ecx;
    /* 1CF8A2: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF8A3: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF8A4: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF8A5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 1CF8A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CF8A7: jmp 0x1cf8f2 */
    goto L_1CF8F2;
L_1CF8A9: ;
    /* 1CF8A9: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 1CF8AC: fcomp dword ptr [0x3b1bb4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1BB4u, 0))));
    /* 1CF8B2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1CF8B4: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 1CF8B7: jne 0x1cf8df */
    if (CC_NE(fl)) goto L_1CF8DF;
    /* 1CF8B9: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 1CF8BC: fsqrt  */
    fp[0] = x87_r24(sqrt(fp[0]));
    /* 1CF8BE: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 1CF8C4: fld st(0) */
    fp[1] = fp[0];
    /* 1CF8C6: fmul dword ptr [esi] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 1CF8C8: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF8CA: fld st(0) */
    fp[1] = fp[0];
    /* 1CF8CC: fmul dword ptr [esi + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 1CF8CF: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF8D2: fld st(0) */
    fp[1] = fp[0];
    /* 1CF8D4: fmul dword ptr [esi + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi + 0x8u), 0))));
    /* 1CF8D7: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 1CF8DA: fmul dword ptr [esi + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0xCu), 0))));
    /* 1CF8DD: jmp 0x1cf8ef */
    goto L_1CF8EF;
L_1CF8DF: ;
    /* 1CF8DF: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF8E1: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF8E3: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF8E5: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF8E8: fldz  */
    fp[0] = x87_r24(0.0);
    /* 1CF8EA: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1CF8ED: fldz  */
    fp[0] = x87_r24(0.0);
L_1CF8EF: ;
    /* 1CF8EF: fstp dword ptr [ecx + 0xc] */
    U32((ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_1CF8F2: ;
    /* 1CF8F2: mov eax, ecx */
    eax = ecx;
    /* 1CF8F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CF8F5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1CF8F6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
