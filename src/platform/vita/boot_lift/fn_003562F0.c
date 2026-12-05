/* 0x003562F0 — elevado automáticamente de 320 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00352C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003562F0(void)
{
    XB_COV(8589);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_3562F0: ;
    /* 3562F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3562F1: mov ebp, esp */
    ebp = esp;
    /* 3562F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3562F6: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 3562F9: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 3562FF: mov eax, dword ptr [edx + 0xee8] */
    eax = U32((edx + 0xEE8u), 0);
    /* 356305: fild dword ptr [edx + 0xee8] */
    fp[0] = x87_ild((int32_t)U32((edx + 0xEE8u), 0));
    /* 35630B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35630D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35630E: jge 0x356316 */
    if (CC_GE(fl)) goto L_356316;
    /* 356310: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_356316: ;
    /* 356316: fmul dword ptr [edx + 0x95c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x95Cu), 0))));
    /* 35631C: mov ecx, dword ptr [edx + 0xeec] */
    ecx = U32((edx + 0xEECu), 0);
    /* 356322: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 356324: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 35632A: fst dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35632E: fild dword ptr [edx + 0xeec] */
    fp[1] = x87_ild((int32_t)U32((edx + 0xEECu), 0));
    /* 356334: jge 0x35633c */
    if (CC_GE(fl)) goto L_35633C;
    /* 356336: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_35633C: ;
    /* 35633C: fmul dword ptr [edx + 0x960] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x960u), 0))));
    /* 356342: mov eax, dword ptr [0x360134] */
    eax = U32(0x00360134u, 0);
    /* 356347: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35634A: fmul dword ptr [0x3b1a64] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A64u, 0))));
    /* 356350: fst dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 356354: fchs  */
    fp[1] = -fp[1];
    /* 356356: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 35635A: fld dword ptr [edx + 0xef4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0xEF4u), 0)));
    /* 356360: fsub dword ptr [edx + 0xef0] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((edx + 0xEF0u), 0))));
    /* 356366: fmul dword ptr [edx + 0x948] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x948u), 0))));
    /* 35636C: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 356370: fld dword ptr [edx + 0x948] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x948u), 0)));
    /* 356376: fmul dword ptr [edx + 0xef0] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0xEF0u), 0))));
    /* 35637C: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 356380: jne 0x3563c2 */
    if (CC_NE(fl)) goto L_3563C2;
    /* 356382: fld dword ptr [edx + 0x944] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x944u), 0)));
    /* 356388: fmul dword ptr [edx + 0x948] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x948u), 0))));
    /* 35638E: fld st(0) */
    fp[2] = fp[1];
    /* 356390: fmulp st(2) */
    fp[0] = x87_mul(fp[0], fp[2]);
    /* 356392: fld dword ptr [esp + 0xc] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 356396: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 356398: fld st(1) */
    fp[3] = fp[1];
    /* 35639A: fmul dword ptr [esp + 0x10] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 35639E: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 3563A2: fld st(1) */
    fp[3] = fp[1];
    /* 3563A4: fmul dword ptr [esp + 0x14] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 3563A8: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 3563AC: fld st(1) */
    fp[3] = fp[1];
    /* 3563AE: fmul dword ptr [esp + 0x18] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 3563B2: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 3563B6: fld st(1) */
    fp[3] = fp[1];
    /* 3563B8: fmul dword ptr [esp + 0x1c] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 3563BC: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 3563C0: jmp 0x3563cc */
    goto L_3563CC;
L_3563C2: ;
    /* 3563C2: fld dword ptr [0x3b1a4c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 3563C8: fld dword ptr [esp + 0xc] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
L_3563CC: ;
    /* 3563CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3563CE: fxch st(2) */
    { x87_t t = fp[2]; fp[2] = fp[0]; fp[0] = t; }
    /* 3563D0: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3563D5: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 3563D9: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3563DB: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3563DF: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 3563E1: fstp dword ptr [esp + 0x34] */
    P_U32((esp + 0x34u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 3563E5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3563E9: fstp dword ptr [esp + 0x5c] */
    P_U32((esp + 0x5Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3563ED: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 3563F1: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 3563F5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 3563F9: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* 3563FD: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 356401: mov dword ptr [esp + 0x54], eax */
    P_U32((esp + 0x54u), 0) = (uint32_t)(eax);
    /* 356405: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 356409: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* 35640D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35640E: lea ecx, [edx + 0xca0] */
    ecx = (edx + 0xCA0u);
    /* 356414: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356415: add edx, 0x980 */
    edx = lf_add(&fl, edx, 0x980u, 0xFFFFFFFFu, 0x80000000u);
    /* 35641B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35641C: call 0x352c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00352C10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 356421: or dword ptr [0x35fef0], 0x200 */
    U32(0x0035FEF0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0035FEF0u, 0) | 0x200u, 0xFFFFFFFFu, 0x80000000u));
    /* 35642B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35642C: mov esp, ebp */
    esp = ebp;
    /* 35642E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35642F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
