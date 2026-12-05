/* 0x0010F4D0 — elevado automáticamente de 245 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x1A40 | result byte of FUN_0010F100/0x10F200 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001001D0(void);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0010F4D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3052);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_10F4D0: ;
    /* 10F4D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F4D1: mov ebp, esp */
    ebp = esp;
    /* 10F4D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F4D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F4D7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F4D8: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 10F4DB: mov eax, dword ptr [ebx + 0x1550] */
    eax = U32((ebx + 0x1550u), 0);
    /* 10F4E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F4E2: mov dword ptr [eax + 0x1a90], 0xa */
    U32((eax + 0x1A90u), 0) = (uint32_t)(0xAu);
    /* 10F4EC: mov eax, dword ptr [ebx + 0x1550] */
    eax = U32((ebx + 0x1550u), 0);
    /* 10F4F2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F4F3: mov edi, dword ptr [ebx + 0x204] */
    edi = U32((ebx + 0x204u), 0);
    /* 10F4F9: lea ecx, [eax + 0x1a30] */
    ecx = (eax + 0x1A30u);
    /* 10F4FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F500: lea edx, [eax + 0x19c0] */
    edx = (eax + 0x19C0u);
    /* 10F506: lea esi, [eax + 0x1a50] */
    esi = (eax + 0x1A50u);
    /* 10F50C: mov eax, dword ptr [eax + 0x1a90] */
    eax = U32((eax + 0x1A90u), 0);
    /* 10F512: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F513: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10F514: call 0x1001d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001001D0)(edi, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 10F519: mov ecx, dword ptr [ebx + 0x1550] */
    ecx = U32((ebx + 0x1550u), 0);
    /* 10F51F: movss xmm0, dword ptr [ecx + 0x1a30] */
    xm0.u[0] = U32((ecx + 0x1A30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F527: add ecx, 0x1a30 */
    ecx = lf_add(&fl, ecx, 0x1A30u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F52D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 10F530: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 10F532: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 10F538: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10F53C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10F53E: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10F542: movss xmm0, dword ptr [0x3b1a54] */
    xm0.u[0] = U32(0x003B1A54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10F54A: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 10F54F: jb 0x10f589 */
    if (CC_B(fl)) goto L_10F589;
    /* 10F551: movss xmm1, dword ptr [ecx + 4] */
    xm1.u[0] = U32((ecx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10F556: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10F55C: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10F560: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10F562: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10F566: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 10F56B: jb 0x10f589 */
    if (CC_B(fl)) goto L_10F589;
    /* 10F56D: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 10F572: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 10F578: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 10F57C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 10F57E: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 10F582: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 10F587: jae 0x10f58b */
    if (CC_AE(fl)) goto L_10F58B;
L_10F589: ;
    /* 10F589: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_10F58B: ;
    /* 10F58B: mov ecx, dword ptr [ebx + 0x1550] */
    ecx = U32((ebx + 0x1550u), 0);
    /* 10F591: movaps xmm0, xmmword ptr [ecx + 0x19c0] */
    lf_load_ps(&xm0, (ecx + 0x19C0u));
    /* 10F598: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 10F59B: add ecx, 0x19c0 */
    ecx = lf_add(&fl, ecx, 0x19C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10F5A1: movaps xmmword ptr [edx], xmm0 */
    lf_store_ps((edx), &xm0);
    /* 10F5A4: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 10F5A8: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* 10F5AC: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 10F5B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 10F5B1: movaps xmmword ptr [edx + 0x20], xmm0 */
    lf_store_ps((edx + 0x20u), &xm0);
    /* 10F5B5: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 10F5B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10F5BA: movaps xmmword ptr [edx + 0x30], xmm0 */
    lf_store_ps((edx + 0x30u), &xm0);
    /* 10F5BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 10F5BF: mov esp, ebp */
    esp = ebp;
    /* 10F5C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10F5C2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
