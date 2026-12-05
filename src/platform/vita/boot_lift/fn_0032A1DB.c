/* 0x0032A1DB — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329CF4(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0032A1DB(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7791);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32A1DB: ;
    /* 32A1DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A1DC: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 32A1E0: add ecx, 0x824 */
    ecx = lf_add(&fl, ecx, 0x824u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A1E6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A1E7: mov ecx, esi */
    ecx = esi;
    /* 32A1E9: call 0x329cf4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CF4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A1EE: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 32A1F1: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32A1F4: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A1F6: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A1F9: jb 0x32a208 */
    if (CC_B(fl)) goto L_32A208;
    /* 32A1FB: lea ecx, [eax + 3] */
    ecx = (eax + 0x3u);
    /* 32A1FE: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
    /* 32A201: mov dword ptr [esi + 0x14], 0x1f3 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x1F3u);
L_32A208: ;
    /* 32A208: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 32A20B: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A20D: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 32A210: imul ecx, ecx, 0x1f4 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1F4u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32A216: sub ecx, dword ptr [esi + 0xc] */
    ecx = lf_sub(&fl, ecx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A219: lea eax, [ecx + eax + 1] */
    eax = (ecx + eax + 0x1u);
    /* 32A21D: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 32A220: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A221: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
