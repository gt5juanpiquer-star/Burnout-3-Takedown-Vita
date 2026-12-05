/* 0x002479BD — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00247938(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

float fn_002479BD(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6462);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_2479BD: ;
    /* 2479BD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2479BE: mov ebp, esp */
    ebp = esp;
    /* 2479C0: fld qword ptr [0x36c480] */
    fp[0] = lf_ldd(0x0036C480u);
    /* 2479C6: fld qword ptr [ebp + 8] */
    fp[1] = lf_ldd((ebp + 0x8u));
    /* 2479C9: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2479CB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2479CD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2479D0: jp 0x2479db */
    if (CC_P(fl)) goto L_2479DB;
    /* 2479D2: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2479D4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2479D6: jmp 0x247a6a */
    goto L_247A6A;
L_2479DB: ;
    /* 2479DB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2479DD: test word ptr [ebp + 0xe], 0x7ff0 */
    (void)lf_logic(&fl, U16((ebp + 0xEu), 0) & 0x7FF0u, 0xFFFFu, 0x8000u);
    /* 2479E3: jne 0x247a47 */
    if (CC_NE(fl)) goto L_247A47;
    /* 2479E5: test dword ptr [ebp + 0xc], 0xfffff */
    (void)lf_logic(&fl, U32((ebp + 0xCu), 0) & 0xFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2479EC: jne 0x2479f3 */
    if (CC_NE(fl)) goto L_2479F3;
    /* 2479EE: cmp dword ptr [ebp + 8], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2479F1: je 0x247a47 */
    if (CC_E(fl)) goto L_247A47;
L_2479F3: ;
    /* 2479F3: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 2479F6: mov edx, 0xfffffc03 */
    edx = 0xFFFFFC03u;
    /* 2479FB: fcomp qword ptr [0x36c480] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x0036C480u));
    /* 247A01: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 247A03: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 247A06: jp 0x247a0d */
    if (CC_P(fl)) goto L_247A0D;
    /* 247A08: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247A0A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 247A0B: jmp 0x247a22 */
    goto L_247A22;
L_247A0D: ;
    /* 247A0D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 247A0F: jmp 0x247a22 */
    goto L_247A22;
L_247A11: ;
    /* 247A11: shl dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0xCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 247A14: test byte ptr [ebp + 0xb], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0xBu), 0) & 0x80u, 0xFFu, 0x80u);
    /* 247A18: je 0x247a1e */
    if (CC_E(fl)) goto L_247A1E;
    /* 247A1A: or dword ptr [ebp + 0xc], 1 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCu), 0) | 0x1u, 0xFFFFFFFFu, 0x80000000u));
L_247A1E: ;
    /* 247A1E: shl dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_shl(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 247A21: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_247A22: ;
    /* 247A22: test byte ptr [ebp + 0xe], 0x10 */
    (void)lf_logic(&fl, U8((ebp + 0xEu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 247A26: je 0x247a11 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_247A11; }
    /* 247A28: and byte ptr [ebp + 0xe], 0xef */
    U8((ebp + 0xEu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xEu), 0) & 0xEFu, 0xFFu, 0x80u));
    /* 247A2C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 247A2E: je 0x247a34 */
    if (CC_E(fl)) goto L_247A34;
    /* 247A30: or byte ptr [ebp + 0xf], 0x80 */
    U8((ebp + 0xFu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFu), 0) | 0x80u, 0xFFu, 0x80u));
L_247A34: ;
    /* 247A34: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 247A37: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A38: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A39: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A3A: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 247A3D: call 0x247938 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00247938)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 247A42: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 247A45: jmp 0x247a6a */
    goto L_247A6A;
L_247A47: ;
    /* 247A47: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 247A4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247A4D: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 247A50: call 0x247938 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00247938)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 247A55: mov edx, dword ptr [ebp + 0xe] */
    edx = U32((ebp + 0xEu), 0);
    /* 247A58: shr edx, 4 */
    edx = lf_shr(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 247A5B: and edx, 0x7ff */
    edx = lf_logic(&fl, edx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 247A61: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 247A64: sub edx, 0x3fe */
    edx = lf_sub(&fl, edx, 0x3FEu, 0xFFFFFFFFu, 0x80000000u);
L_247A6A: ;
    /* 247A6A: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 247A6D: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 247A6F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 247A70: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
