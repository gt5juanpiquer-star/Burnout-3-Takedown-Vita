/* 0x00163410 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AD840(void);
extern void fn_001B0030(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00163410(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3375);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_163410: ;
    /* 163410: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163411: mov ebp, esp */
    ebp = esp;
    /* 163413: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 163416: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 163419: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16341C: imul ecx, ecx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 163422: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 163427: movss xmm4, dword ptr [0x3b1aec] */
    xm4.u[0] = U32(0x003B1AECu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16342F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163430: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 163433: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163434: movaps xmmword ptr [esp + 0x2c], xmm0 */
    lf_store_ps_p((esp + 0x2Cu), &xm0);
    /* 163439: movaps xmmword ptr [esp + 0x3c], xmm0 */
    lf_store_ps_p((esp + 0x3Cu), &xm0);
    /* 16343E: movaps xmmword ptr [esp + 0x1c], xmm0 */
    lf_store_ps_p((esp + 0x1Cu), &xm0);
    /* 163443: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16344B: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 16344F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 163450: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 163456: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16345B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16345F: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 163464: lea esi, [ecx + 0x739b78] */
    esi = (ecx + 0x739B78u);
    /* 16346A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16346B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16346C: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 163472: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 163478: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 16347E: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 163483: mov edx, dword ptr [esi + 0x2c] */
    edx = U32((esi + 0x2Cu), 0);
    /* 163486: mov ecx, eax */
    ecx = eax;
    /* 163488: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 16348B: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16348D: je 0x163497 */
    if (CC_E(fl)) goto L_163497;
    /* 16348F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 163490: idiv dword ptr [esi + 0xc] */
    { int32_t lf_d = (int32_t)U32((esi + 0xCu), 0); if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 163493: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 163495: je 0x1634d0 */
    if (CC_E(fl)) goto L_1634D0;
L_163497: ;
    /* 163497: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 163499: jl 0x1634d0 */
    if (CC_L(fl)) goto L_1634D0;
    /* 16349B: cmp ecx, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, ecx, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16349E: jge 0x1634d0 */
    if (CC_GE(fl)) goto L_1634D0;
    /* 1634A0: mov ecx, dword ptr [esi + ecx*4 + 0x17c] */
    ecx = U32((esi + ecx * 4 + 0x17Cu), 0);
    /* 1634A7: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1634AA: jne 0x1634d0 */
    if (CC_NE(fl)) goto L_1634D0;
    /* 1634AC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1634AE: je 0x1634d0 */
    if (CC_E(fl)) goto L_1634D0;
    /* 1634B0: mov edi, dword ptr [ecx + 0xa0] */
    edi = U32((ecx + 0xA0u), 0);
    /* 1634B6: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1634BA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1634BB: push 0x163380 */
    esp -= 4;
    P_U32(esp, 0) = 0x163380u;
    /* 1634C0: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 1634C4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1634C5: call 0x1b0030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B0030)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1634CA: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_1634D0: ;
    /* 1634D0: ucomiss xmm4, dword ptr [0x3b1aec] */
    lf_comiss(&fl, xm4.f[0], F32(0x003B1AECu, 0));
    /* 1634D7: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1634D8: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1634DB: jnp 0x1634ed */
    if (CC_NP(fl)) goto L_1634ED;
    /* 1634DD: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1634E3: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1634E7: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
L_1634ED: ;
    /* 1634ED: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 1634F1: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1634F5: mov eax, ebx */
    eax = ebx;
    /* 1634F7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1634F9: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1634FD: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 163500: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 163504: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 163505: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 163508: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 163509: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 16350C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16350D: mov esp, ebp */
    esp = ebp;
    /* 16350F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 163510: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
