/* 0x00243723 — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __ceil_default [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00247834(void);
extern void fn_00247887(void);
extern void fn_00247927(void);
extern void fn_00247962(void);
extern void fn_00247A88(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00243723(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6340);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_243723: ;
    /* 243723: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243724: mov ebp, esp */
    ebp = esp;
    /* 243726: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243727: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243728: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243729: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24372A: mov esi, 0xffff */
    esi = 0xFFFFu;
    /* 24372F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243730: push dword ptr [0x3c64b8] */
    { uint32_t lf_v = U32(0x003C64B8u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243736: call 0x247a88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247A88)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24373B: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 24373E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24373F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 243740: mov ebx, eax */
    ebx = eax;
    /* 243742: mov eax, dword ptr [ebp + 0xe] */
    eax = U32((ebp + 0xEu), 0);
    /* 243745: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243746: and ax, 0x7ff0 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) & 0x7FF0u, 0xFFFFu, 0x8000u));
    /* 24374A: cmp ax, 0x7ff0 */
    (void)lf_sub(&fl, LO16(eax), 0x7FF0u, 0xFFFFu, 0x8000u);
    /* 24374E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24374F: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 243752: jne 0x2437a9 */
    if (CC_NE(fl)) goto L_2437A9;
    /* 243754: call 0x247962 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247962)(P_U32(esp, 0), P_U32(esp, 4));
    /* 243759: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24375B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24375C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24375D: jle 0x24378c */
    if (CC_LE(fl)) goto L_24378C;
    /* 24375F: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 243762: jle 0x24377e */
    if (CC_LE(fl)) goto L_24377E;
    /* 243764: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 243767: jne 0x24378c */
    if (CC_NE(fl)) goto L_24378C;
    /* 243769: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 24376C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24376D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24376E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24376F: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 243772: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 243774: call 0x247834 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00247834)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 243779: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24377C: jmp 0x2437f2 */
    goto L_2437F2;
L_24377E: ;
    /* 24377E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24377F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243780: call 0x247a88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247A88)(P_U32(esp, 0), P_U32(esp, 4));
    /* 243785: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 243788: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 243789: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24378A: jmp 0x2437f2 */
    goto L_2437F2;
L_24378C: ;
    /* 24378C: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 24378F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 243790: fadd qword ptr [0x36c488] */
    fp[0] = x87_add(fp[0], lf_ldd(0x0036C488u));
    /* 243796: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 243799: fstp qword ptr [esp + 8] */
    lf_std((esp + 0x8u), fp[0]);
    /* 24379D: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 2437A0: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 2437A3: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2437A5: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2437A7: jmp 0x2437ea */
    goto L_2437EA;
L_2437A9: ;
    /* 2437A9: call 0x247927 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((float (*)(uint32_t, uint32_t))fn_00247927)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 2437AE: fstp qword ptr [ebp - 8] */
    lf_std((ebp + 0xFFFFFFF8u), fp[0]);
    /* 2437B1: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 2437B4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2437B5: fld qword ptr [ebp - 8] */
    fp[1] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 2437B8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2437B9: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2437BB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2437BD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2437C0: jp 0x2437d0 */
    if (CC_P(fl)) goto L_2437D0;
L_2437C2: ;
    /* 2437C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2437C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2437C4: call 0x247a88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247A88)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2437C9: fld qword ptr [ebp - 8] */
    fp[0] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 2437CC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2437CD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2437CE: jmp 0x2437f2 */
    goto L_2437F2;
L_2437D0: ;
    /* 2437D0: test bl, 0x20 */
    (void)lf_logic(&fl, LO8(ebx) & 0x20u, 0xFFu, 0x80u);
    /* 2437D3: jne 0x2437c2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2437C2; }
    /* 2437D5: fld qword ptr [ebp - 8] */
    fp[0] = lf_ldd((ebp + 0xFFFFFFF8u));
    /* 2437D8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2437D9: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2437DC: fstp qword ptr [esp + 8] */
    lf_std((esp + 0x8u), fp[0]);
    /* 2437E0: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 2437E3: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 2437E6: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2437E8: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
L_2437EA: ;
    /* 2437EA: call 0x247887 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00247887)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    /* 2437EF: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
L_2437F2: ;
    /* 2437F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2437F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2437F4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2437F5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
