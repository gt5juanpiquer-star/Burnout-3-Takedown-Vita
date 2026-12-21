/* 0x001F7D40 — elevado automáticamente de 219 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F7BD0(void);
extern void fn_001F7F50(void);
typedef float (*lfnf2)(uint32_t, uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F7D40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4982);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1F7D40: ;
    /* 1F7D40: mov eax, dword ptr [0x3c1620] */
    eax = U32(0x003C1620u, 0);
    /* 1F7D45: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7D48: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7D4B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7D4C: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1F7D50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7D51: je 0x1f7ded */
    if (CC_E(fl)) goto L_1F7DED;
    /* 1F7D57: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F7D58: jne 0x1f7df8 */
    if (CC_NE(fl)) goto L_1F7DF8;
    /* 1F7D5E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7D5F: mov ebp, dword ptr [0x41b910] */
    ebp = U32(0x0041B910u, 0);
    /* 1F7D65: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7D67: cmp ebp, 0x41b910 */
    (void)lf_sub(&fl, ebp, 0x41B910u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7D6D: mov dword ptr [esp + 0xc], 0x7f7fffff */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x7F7FFFFFu);
    /* 1F7D75: je 0x1f7de5 */
    if (CC_E(fl)) goto L_1F7DE5;
    /* 1F7D77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1F7D78: ;
    /* 1F7D78: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 1F7D7B: lea ebx, [ebp - 0x28] */
    ebx = (ebp + 0xFFFFFFD8u);
    /* 1F7D7E: fsub dword ptr [esi] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 1F7D80: mov eax, dword ptr [0x41b920] */
    eax = U32(0x0041B920u, 0);
    /* 1F7D85: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7D87: fld dword ptr [ebx + 0x34] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x34u), 0)));
    /* 1F7D8A: fsub dword ptr [esi + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 1F7D8D: fld dword ptr [ebx + 0x38] */
    fp[2] = x87_ld(xb_u2f(U32((ebx + 0x38u), 0)));
    /* 1F7D90: fsub dword ptr [esi + 8] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((esi + 0x8u), 0))));
    /* 1F7D93: fld st(1) */
    fp[3] = fp[1];
    /* 1F7D95: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 1F7D97: fld st(3) */
    fp[4] = fp[0];
    /* 1F7D99: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 1F7D9B: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7D9D: fld st(1) */
    fp[4] = fp[2];
    /* 1F7D9F: fmul st(2) */
    fp[4] = x87_mul(fp[4], fp[2]);
    /* 1F7DA1: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 1F7DA3: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 1F7DA7: fstp st(3) */
    fp[0] = fp[3];
    /* 1F7DA9: fstp st(0) */
    /* 1F7DAB: fstp st(0) */
    /* 1F7DAD: je 0x1f7dc4 */
    if (CC_E(fl)) goto L_1F7DC4;
    /* 1F7DAF: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1F7DB3: fstp st(0) */
    /* 1F7DB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7DB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7DB7: call dword ptr [0x41b920] */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(XFN(lfnf2, U32(0x0041B920u, 0))(P_U32(esp, 0), P_U32(esp, 4)));
    /* 1F7DBD: fadd dword ptr [esp + 0x1c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 1F7DC1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1F7DC4: ;
    /* 1F7DC4: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 1F7DC8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 1F7DCA: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 1F7DCD: jp 0x1f7dd7 */
    if (CC_P(fl)) goto L_1F7DD7;
    /* 1F7DCF: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1F7DD3: mov edi, ebx */
    edi = ebx;
    /* 1F7DD5: jmp 0x1f7dd9 */
    goto L_1F7DD9;
L_1F7DD7: ;
    /* 1F7DD7: fstp st(0) */
L_1F7DD9: ;
    /* 1F7DD9: mov ebp, dword ptr [ebp] */
    ebp = U32((ebp), 0);
    /* 1F7DDC: cmp ebp, 0x41b910 */
    (void)lf_sub(&fl, ebp, 0x41B910u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7DE2: jne 0x1f7d78 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F7D78; }
    /* 1F7DE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1F7DE5: ;
    /* 1F7DE5: call 0x1f7bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F7BD0)(esi, edi);
    /* 1F7DEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F7DEB: jmp 0x1f7df8 */
    goto L_1F7DF8;
L_1F7DED: ;
    /* 1F7DED: mov edi, dword ptr [0x41b91c] */
    edi = U32(0x0041B91Cu, 0);
    /* 1F7DF3: call 0x1f7bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F7BD0)(esi, edi);
L_1F7DF8: ;
    /* 1F7DF8: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1F7DFC: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1F7E00: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1F7E04: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7E05: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1F7E09: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7E0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7E0B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7E0C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F7E0D: call 0x1f7f50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001F7F50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 1F7E12: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7E15: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F7E16: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F7E17: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7E1A: ret  */
    goto Lret;
Lret:
    xk_cr(17, "001F7D40", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
