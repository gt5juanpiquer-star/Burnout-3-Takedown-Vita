/* 0x0024A10C — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002450B8(void);
extern void fn_00247927(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024A10C(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6512);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;      /* el argumento es un double (dos palabras) */
L_24A10C: ;
    /* 24A10C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A10D: mov ebp, esp */
    ebp = esp;
    /* 24A10F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A110: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A111: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 24A114: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A115: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A116: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 24A119: call 0x2450b8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002450B8)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24A11E: test al, 0x90 */
    (void)lf_logic(&fl, LO8(eax) & 0x90u, 0xFFu, 0x80u);
    /* 24A120: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A121: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A122: jne 0x24a16d */
    if (CC_NE(fl)) goto L_24A16D;
    /* 24A124: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 24A127: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A128: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A129: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 24A12C: call 0x247927 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00247927)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 24A131: fld qword ptr [ebp + 8] */
    fp[1] = lf_ldd((ebp + 0x8u));
    /* 24A134: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 24A136: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A137: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A138: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A13A: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 24A13D: jp 0x24a16d */
    if (CC_P(fl)) goto L_24A16D;
    /* 24A13F: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 24A142: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A143: fmul qword ptr [0x3b1bc8] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x003B1BC8u));
    /* 24A149: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A14A: fst qword ptr [ebp - 8] */
    lf_std((ebp + 0xFFFFFFF8u), fp[0]);
    /* 24A14D: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 24A150: call 0x247927 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00247927)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 24A155: fld qword ptr [ebp - 8] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 24A158: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A159: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 24A15B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A15C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A15E: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 24A161: jp 0x24a168 */
    if (CC_P(fl)) goto L_24A168;
    /* 24A163: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24A165: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 24A166: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24A167: ret  */
    goto Lret;
L_24A168: ;
    /* 24A168: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A16A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A16B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24A16C: ret  */
    goto Lret;
L_24A16D: ;
    /* 24A16D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A16F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24A170: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
