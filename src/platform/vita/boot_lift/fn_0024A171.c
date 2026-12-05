/* 0x0024A171 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0024A10C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024A171(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6513);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_24A171: ;
    /* 24A171: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A172: mov ebp, esp */
    ebp = esp;
    /* 24A174: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 24A177: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A178: fcom qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 24A17E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A180: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A182: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A184: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 24A187: jp 0x24a18b */
    if (CC_P(fl)) goto L_24A18B;
    /* 24A189: fchs  */
    fp[0] = -fp[0];
L_24A18B: ;
    /* 24A18B: mov eax, 0x7ff00000 */
    eax = 0x7FF00000u;
    /* 24A190: cmp dword ptr [ebp + 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A193: mov ecx, 0xfff00000 */
    ecx = 0xFFF00000u;
    /* 24A198: jne 0x24a1d2 */
    if (CC_NE(fl)) goto L_24A1D2;
    /* 24A19A: cmp dword ptr [ebp + 0x10], edx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A19D: jne 0x24a20d */
    if (CC_NE(fl)) goto L_24A20D;
    /* 24A19F: fcom qword ptr [0x36c488] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C488u));
    /* 24A1A5: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A1A7: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 24A1AA: jne 0x24a1b0 */
    if (CC_NE(fl)) goto L_24A1B0;
    /* 24A1AC: fstp st(0) */
    /* 24A1AE: jmp 0x24a22d */
    goto L_24A22D;
L_24A1B0: ;
    /* 24A1B0: fcomp qword ptr [0x36c488] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C488u));
    /* 24A1B6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A1B8: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 24A1BB: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 24A1BE: jnp 0x24a24b */
    if (CC_NP(fl)) goto L_24A24B;
L_24A1C4: ;
    /* 24A1C4: fld qword ptr [0x3c6870] */
    fp[0] = lf_ldd(0x003C6870u);
    /* 24A1CA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24A1CC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A1CD: jmp 0x24a2bc */
    goto L_24A2BC;
L_24A1D2: ;
    /* 24A1D2: cmp dword ptr [ebp + 0x14], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A1D5: jne 0x24a20d */
    if (CC_NE(fl)) goto L_24A20D;
    /* 24A1D7: cmp dword ptr [ebp + 0x10], edx */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A1DA: jne 0x24a20d */
    if (CC_NE(fl)) goto L_24A20D;
    /* 24A1DC: fcom qword ptr [0x36c488] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C488u));
    /* 24A1E2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A1E4: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 24A1E7: jne 0x24a1f2 */
    if (CC_NE(fl)) goto L_24A1F2;
    /* 24A1E9: fstp st(0) */
    /* 24A1EB: fldz  */
    fp[0] = x87_r24(0.0);
    /* 24A1ED: jmp 0x24a2b9 */
    goto L_24A2B9;
L_24A1F2: ;
    /* 24A1F2: fcomp qword ptr [0x36c488] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C488u));
    /* 24A1F8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A1FA: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 24A1FD: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 24A200: jp 0x24a1c4 */
    if (CC_P(fl)) { XB_PUNTO(); goto L_24A1C4; }
    /* 24A202: fld qword ptr [0x3c6868] */
    fp[0] = lf_ldd(0x003C6868u);
    /* 24A208: jmp 0x24a2bc */
    goto L_24A2BC;
L_24A20D: ;
    /* 24A20D: cmp dword ptr [ebp + 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A210: fstp st(0) */
    /* 24A212: jne 0x24a253 */
    if (CC_NE(fl)) goto L_24A253;
    /* 24A214: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A217: jne 0x24a2be */
    if (CC_NE(fl)) goto L_24A2BE;
    /* 24A21D: fld qword ptr [ebp + 0x10] */
    fp[0] = lf_ldd((ebp + 0x10u));
    /* 24A220: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 24A226: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A228: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 24A22B: jne 0x24a238 */
    if (CC_NE(fl)) goto L_24A238;
L_24A22D: ;
    /* 24A22D: fld qword ptr [0x3c6868] */
    fp[0] = lf_ldd(0x003C6868u);
    /* 24A233: jmp 0x24a2b9 */
    goto L_24A2B9;
L_24A238: ;
    /* 24A238: fld qword ptr [ebp + 0x10] */
    fp[0] = lf_ldd((ebp + 0x10u));
    /* 24A23B: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 24A241: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A243: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 24A246: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 24A249: jp 0x24a24f */
    if (CC_P(fl)) goto L_24A24F;
L_24A24B: ;
    /* 24A24B: fldz  */
    fp[0] = x87_r24(0.0);
    /* 24A24D: jmp 0x24a2bc */
    goto L_24A2BC;
L_24A24F: ;
    /* 24A24F: fld1  */
    fp[0] = x87_r24(1.0);
    /* 24A251: jmp 0x24a2bc */
    goto L_24A2BC;
L_24A253: ;
    /* 24A253: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A256: jne 0x24a2be */
    if (CC_NE(fl)) goto L_24A2BE;
    /* 24A258: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24A25B: jne 0x24a2be */
    if (CC_NE(fl)) goto L_24A2BE;
    /* 24A25D: fld qword ptr [ebp + 0x10] */
    fp[0] = lf_ldd((ebp + 0x10u));
    /* 24A260: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A261: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A262: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 24A265: call 0x24a10c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024A10C)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24A26A: fld qword ptr [ebp + 0x10] */
    fp[0] = lf_ldd((ebp + 0x10u));
    /* 24A26D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A26E: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 24A274: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A275: mov ecx, eax */
    ecx = eax;
    /* 24A277: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A279: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 24A27C: jne 0x24a296 */
    if (CC_NE(fl)) goto L_24A296;
    /* 24A27E: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A281: fld qword ptr [0x3c6868] */
    fp[0] = lf_ldd(0x003C6868u);
    /* 24A287: jne 0x24a28b */
    if (CC_NE(fl)) goto L_24A28B;
    /* 24A289: fchs  */
    fp[0] = -fp[0];
L_24A28B: ;
    /* 24A28B: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 24A28E: fld st(0) */
    fp[1] = fp[0];
    /* 24A290: fstp qword ptr [eax] */
    lf_std((eax), fp[1]);
    /* 24A292: fstp st(0) */
    /* 24A294: jmp 0x24a2be */
    goto L_24A2BE;
L_24A296: ;
    /* 24A296: fld qword ptr [ebp + 0x10] */
    fp[0] = lf_ldd((ebp + 0x10u));
    /* 24A299: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 24A29F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 24A2A1: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 24A2A4: jp 0x24a2b7 */
    if (CC_P(fl)) goto L_24A2B7;
    /* 24A2A6: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A2A9: jne 0x24a2b3 */
    if (CC_NE(fl)) goto L_24A2B3;
    /* 24A2AB: fld qword ptr [0x3c6888] */
    fp[0] = lf_ldd(0x003C6888u);
    /* 24A2B1: jmp 0x24a28b */
    XB_PUNTO();
    goto L_24A28B;
L_24A2B3: ;
    /* 24A2B3: fldz  */
    fp[0] = x87_r24(0.0);
    /* 24A2B5: jmp 0x24a28b */
    XB_PUNTO();
    goto L_24A28B;
L_24A2B7: ;
    /* 24A2B7: fld1  */
    fp[0] = x87_r24(1.0);
L_24A2B9: ;
    /* 24A2B9: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
L_24A2BC: ;
    /* 24A2BC: fstp qword ptr [eax] */
    lf_std((eax), fp[0]);
L_24A2BE: ;
    /* 24A2BE: mov eax, esi */
    eax = esi;
    /* 24A2C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A2C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24A2C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
