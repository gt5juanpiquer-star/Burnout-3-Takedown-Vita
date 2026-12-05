/* 0x001CF2D0 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5AEC(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CF2D0(uint32_t esi)
{
    XB_COV(4198);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CF2D0: ;
    /* 1CF2D0: movzx eax, byte ptr [esi + 0x2e] */
    eax = U8((esi + 0x2Eu), 0);
    /* 1CF2D4: fld dword ptr [eax*8 + 0x4a1fac] */
    fp[0] = x87_ld(xb_u2f(U32((eax * 8 + 0x4A1FACu), 0)));
    /* 1CF2DB: fmul dword ptr [esi + 0x21c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi + 0x21Cu), 0))));
    /* 1CF2E1: fld st(0) */
    fp[1] = fp[0];
    /* 1CF2E3: fld qword ptr [0x3b1cd0] */
    fp[2] = lf_ldd(0x003B1CD0u);
    /* 1CF2E9: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 1CF2EB: fcompi st(1) */
    lf_fcomi(&fl, fp[2], fp[1]);
    /* 1CF2ED: fstp st(0) */
    /* 1CF2EF: jbe 0x1cf30a */
    if (CC_BE(fl)) goto L_1CF30A;
    /* 1CF2F1: fldlg2  */
    fp[1] = x87_r24(0.30102999566398119521);
    /* 1CF2F3: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1CF2F5: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 1CF2F7: fmul dword ptr [0x3a7d10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A7D10u, 0))));
    /* 1CF2FD: fmul dword ptr [0x3a2ce8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A2CE8u, 0))));
    /* 1CF303: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1CF308: jmp 0x1cf311 */
    goto L_1CF311;
L_1CF30A: ;
    /* 1CF30A: fstp st(0) */
    /* 1CF30C: mov eax, 0xffffd8f0 */
    eax = 0xFFFFD8F0u;
L_1CF311: ;
    /* 1CF311: test byte ptr [esi + 0x28], 1 */
    (void)lf_logic(&fl, U8((esi + 0x28u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1CF315: jne 0x1cf324 */
    if (CC_NE(fl)) goto L_1CF324;
    /* 1CF317: mov ecx, dword ptr [esi + 0x248] */
    ecx = U32((esi + 0x248u), 0);
    /* 1CF31D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF31E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF31F: call 0x2f5aec */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AEC)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_1CF324: ;
    /* 1CF324: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
