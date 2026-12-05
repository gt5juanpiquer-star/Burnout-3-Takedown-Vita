/* 0x00247887 — elevado automáticamente de 160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002472B0(void);
extern void fn_00247554(void);
extern void fn_00247741(void);
extern void fn_00247769(void);
extern void fn_00247796(void);
extern void fn_00247A88(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00247887(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(6458);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 352 - 64;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
L_247887: ;
    /* 247887: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247888: mov ebp, esp */
    ebp = esp;
    /* 24788A: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24788D: sub esp, 0x70 */
    esp = lf_sub(&fl, esp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 247890: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247893: lea eax, [ebp + 0x18] */
    eax = (ebp + 0x18u);
    /* 247896: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247897: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24789A: call 0x247554 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00247554)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24789F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2478A2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2478A4: jne 0x2478ca */
    if (CC_NE(fl)) goto L_2478CA;
    /* 2478A6: and dword ptr [esp + 0x40], 0xfffffffe */
    P_U32((esp + 0x40u), 0) = (uint32_t)(lf_logic(&fl, P_U32((esp + 0x40u), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 2478AB: lea eax, [ebp + 0x18] */
    eax = (ebp + 0x18u);
    /* 2478AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478AF: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 2478B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478B3: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478B6: lea eax, [ebp + 0x20] */
    eax = (ebp + 0x20u);
    /* 2478B9: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478BD: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2478C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478C2: call 0x2472b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002472B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 2478C7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
L_2478CA: ;
    /* 2478CA: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478CD: call 0x247769 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247769)(P_U32(esp, 0));
    /* 2478D2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2478D5: cmp dword ptr [0x3c6e48], 0 */
    (void)lf_sub(&fl, U32(0x003C6E48u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2478DC: jne 0x247909 */
    if (CC_NE(fl)) goto L_247909;
    /* 2478DE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2478E0: je 0x247909 */
    if (CC_E(fl)) goto L_247909;
    /* 2478E2: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478E5: fld qword ptr [ebp + 0x18] */
    fp[0] = lf_ldd((ebp + 0x18u));
    /* 2478E8: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2478EB: fstp qword ptr [esp + 0x10] */
    lf_std((esp + 0x10u), fp[0]);
    /* 2478EF: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2478F1: fstp qword ptr [esp + 8] */
    lf_std((esp + 0x8u), fp[0]);
    /* 2478F5: fld qword ptr [ebp + 0x10] */
    fp[0] = lf_ldd((ebp + 0x10u));
    /* 2478F8: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 2478FB: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2478FF: call 0x247796 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00247796)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 247904: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 247907: jmp 0x247923 */
    goto L_247923;
L_247909: ;
    /* 247909: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24790A: call 0x247741 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00247741)(P_U32(esp, 0));
    /* 24790F: mov dword ptr [esp], 0xffff */
    U32((esp), 0) = (uint32_t)(0xFFFFu);
    /* 247916: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247919: call 0x247a88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247A88)(P_U32(esp, 0), P_U32(esp, 4));
    /* 24791E: fld qword ptr [ebp + 0x18] */
    fp[0] = lf_ldd((ebp + 0x18u));
    /* 247921: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247922: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_247923: ;
    /* 247923: mov esp, ebp */
    esp = ebp;
    /* 247925: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 247926: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
