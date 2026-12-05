/* 0x001562B0 — elevado automáticamente de 94 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5AEC(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001562B0(float xmm0, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3273);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 368 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1562B0: ;
    /* 1562B0: fld qword ptr [0x3b1cd0] */
    fp[0] = lf_ldd(0x003B1CD0u);
    /* 1562B6: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1562BA: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1562BC: fstp st(0) */
    /* 1562BE: jbe 0x1562f2 */
    if (CC_BE(fl)) goto L_1562F2;
    /* 1562C0: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1562C4: fldlg2  */
    fp[1] = x87_r24(0.30102999566398119521);
    /* 1562C6: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1562C8: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 1562CA: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 1562D0: fmul dword ptr [0x3a2ce8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A2CE8u, 0))));
    /* 1562D6: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1562DB: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1562DF: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1562E3: mov ecx, dword ptr [eax + 0x90] */
    ecx = U32((eax + 0x90u), 0);
    /* 1562E9: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1562ED: jmp 0x2f5aec */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AEC)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    esp -= 4;
    goto Lret;
L_1562F2: ;
    /* 1562F2: mov eax, 0xffffd8f0 */
    eax = 0xFFFFD8F0u;
    /* 1562F7: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1562FB: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1562FF: mov ecx, dword ptr [eax + 0x90] */
    ecx = U32((eax + 0x90u), 0);
    /* 156305: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 156309: jmp 0x2f5aec */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AEC)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
