/* 0x0014A410 — elevado automáticamente de 303 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00149490(void);
extern void fn_001495B0(void);
extern void fn_00159170(void);
extern void fn_00159670(void);
extern void fn_00159820(void);
extern void fn_001598E0(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0014A410(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3246);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1136), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 1136 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_14A410: ;
    /* 14A410: sub esp, 0x3e8 */
    esp = lf_sub(&fl, esp, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A416: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A417: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A418: mov esi, dword ptr [esp + 0x3f4] */
    esi = P_U32((esp + 0x3F4u), 0);
    /* 14A41F: mov al, byte ptr [esi + 0x19a8] */
    SET_LO8(eax, U8((esi + 0x19A8u), 0));
    /* 14A425: mov ebp, ecx */
    ebp = ecx;
    /* 14A427: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A429: mov al, byte ptr [ebp + 0x5f] */
    SET_LO8(eax, U8((ebp + 0x5Fu), 0));
    /* 14A42C: jne 0x14a447 */
    if (CC_NE(fl)) goto L_14A447;
    /* 14A42E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A430: je 0x14a534 */
    if (CC_E(fl)) goto L_14A534;
    /* 14A436: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 14A439: call dword ptr [eax + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32((eax + 0x10u), 0))();
    /* 14A43C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A43D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14A43E: add esp, 0x3e8 */
    esp = lf_add(&fl, esp, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A444: ret 0x10 */
    goto Lret;
L_14A447: ;
    /* 14A447: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A449: jne 0x14a453 */
    if (CC_NE(fl)) goto L_14A453;
    /* 14A44B: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 14A44E: mov ecx, ebp */
    ecx = ebp;
    /* 14A450: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
L_14A453: ;
    /* 14A453: mov al, byte ptr [ebp + 0x60] */
    SET_LO8(eax, U8((ebp + 0x60u), 0));
    /* 14A456: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A458: jne 0x14a534 */
    if (CC_NE(fl)) goto L_14A534;
    /* 14A45E: mov eax, dword ptr [esp + 0x3fc] */
    eax = P_U32((esp + 0x3FCu), 0);
    /* 14A465: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A466: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A467: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A468: mov eax, esi */
    eax = esi;
    /* 14A46A: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 14A46E: call 0x159820 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00159820)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 14A473: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 14A476: lea edx, [ebp + 8] */
    edx = (ebp + 0x8u);
    /* 14A479: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 14A47D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 14A481: call 0x1598e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001598E0)(eax, ecx, edx);
    /* 14A486: mov edi, esi */
    edi = esi;
    /* 14A488: lea ebx, [esp + 0x1c] */
    ebx = (esp + 0x1Cu);
    /* 14A48C: mov ecx, ebp */
    ecx = ebp;
    /* 14A48E: call 0x149490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00149490)(ecx, ebx, edi);
    /* 14A493: mov eax, esi */
    eax = esi;
    /* 14A495: mov edi, ebp */
    edi = ebp;
    /* 14A497: call 0x1495b0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ebx; xb_ho_ebx = ebx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001495B0)(eax, ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    { extern uint32_t xb_ho_ebx; ebx = xb_ho_ebx; } /*HIDOUT*/
    /* 14A49C: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 14A49F: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 14A4A3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A4A4: mov edx, ebx */
    edx = ebx;
    /* 14A4A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A4A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A4A8: call 0x159170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00159170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 14A4AD: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 14A4B0: mov al, byte ptr [ecx + 0x40] */
    SET_LO8(eax, U8((ecx + 0x40u), 0));
    /* 14A4B3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A4B5: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 14A4BD: jbe 0x14a523 */
    if (CC_BE(fl)) goto L_14A523;
    /* 14A4BF: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 14A4C3: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 14A4C7: lea edi, [ebp + 0x98] */
    edi = (ebp + 0x98u);
    /* 14A4CD: lea ecx, [ecx] */
    ecx = (ecx);
L_14A4D0: ;
    /* 14A4D0: mov eax, dword ptr [esp + 0x400] */
    eax = P_U32((esp + 0x400u), 0);
    /* 14A4D7: mov ebx, dword ptr [edi - 0x30] */
    ebx = U32((edi + 0xFFFFFFD0u), 0);
    /* 14A4DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A4DB: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 14A4DF: call 0x159670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00159670)(eax, ebx, esi, P_U32(esp, 0));
    esp += 4;
    /* 14A4E4: mov al, byte ptr [ebp + 0xc8] */
    SET_LO8(eax, U8((ebp + 0xC8u), 0));
    /* 14A4EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14A4EC: je 0x14a501 */
    if (CC_E(fl)) goto L_14A501;
    /* 14A4EE: mov ecx, dword ptr [esp + 0x400] */
    ecx = P_U32((esp + 0x400u), 0);
    /* 14A4F5: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 14A4F7: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 14A4FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A4FC: call 0x159670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00159670)(eax, ebx, esi, P_U32(esp, 0));
    esp += 4;
L_14A501: ;
    /* 14A501: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 14A504: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 14A508: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 14A50C: movzx ecx, byte ptr [edx + 0x40] */
    ecx = U8((edx + 0x40u), 0);
    /* 14A510: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14A511: add ebx, 0x50 */
    ebx = lf_add(&fl, ebx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A514: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A517: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A519: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 14A51D: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 14A521: jb 0x14a4d0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_14A4D0; }
L_14A523: ;
    /* 14A523: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 14A527: mov ecx, 7 */
    ecx = 0x7u;
    /* 14A52C: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
    /* 14A530: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 14A532: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14A533: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_14A534: ;
    /* 14A534: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A535: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14A536: add esp, 0x3e8 */
    esp = lf_add(&fl, esp, 0x3E8u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A53C: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
