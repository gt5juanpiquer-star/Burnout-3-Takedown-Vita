/* 0x000642B0 — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_001B3200(void);
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000642B0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(1734);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_642B0: ;
    /* 642B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 642B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 642B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 642B3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 642B4: mov edi, dword ptr [0x45bd7c] */
    edi = xb_pu32(4, U32(0x0045BD7Cu, 0));  /*PARCHE*/
    /* 642BA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 642BC: je 0x642d0 */
    if (CC_E(fl)) goto L_642D0;
    /* 642BE: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 642C1: je 0x642d0 */
    if (CC_E(fl)) goto L_642D0;
    /* 642C3: cvttss2si ecx, dword ptr [esp + 0x14] */
    ecx = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 642C9: mov ebx, 0x7c4 */
    ebx = 0x7C4u;
    /* 642CE: jmp 0x642e7 */
    goto L_642E7;
L_642D0: ;
    /* 642D0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 642D6: mulss xmm0, dword ptr [0x38ab20] */
    xm0.f[0] = xm0.f[0] * F32(0x0038AB20u, 0);
    /* 642DE: cvttss2si ecx, xmm0 */
    ecx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 642E2: mov ebx, 0x7c5 */
    ebx = 0x7C5u;
L_642E7: ;
    /* 642E7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 642E9: jge 0x642fa */
    if (CC_GE(fl)) goto L_642FA;
    /* 642EB: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 642F2: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 642F4: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 642F7: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
L_642FA: ;
    /* 642FA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 642FC: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 64303: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64304: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 64306: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 6430B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6430E: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 64311: mov esi, eax */
    esi = eax;
    /* 64313: jl 0x64331 */
    if (CC_L(fl)) goto L_64331;
    /* 64315: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 64318: jg 0x64331 */
    if (CC_G(fl)) goto L_64331;
    /* 6431A: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 6431E: mov word ptr [esp + 0xc], 0x20 */
    P_U16((esp + 0xCu), 0) = (uint16_t)(0x20u);
    /* 64325: mov word ptr [esp + 0xe], 0 */
    P_U16((esp + 0xEu), 0) = (uint16_t)(0x0u);
    /* 6432C: call 0x1b3200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B3200)(eax, ecx);
L_64331: ;
    /* 64331: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 64336: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 64339: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 6433D: mov ecx, dword ptr [ecx + ebx*4] */
    ecx = U32((ecx + ebx * 4), 0);
    /* 64340: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 64341: mov eax, esi */
    eax = esi;
    /* 64343: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 64344: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64345: je 0x64350 */
    if (CC_E(fl)) goto L_64350;
L_64347: ;
    /* 64347: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6434A: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 6434E: jne 0x64347 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_64347; }
L_64350: ;
    /* 64350: mov dx, word ptr [ecx] */
    SET_LO16(edx, U16((ecx), 0));
    /* 64353: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 64356: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 6435A: je 0x64373 */
    if (CC_E(fl)) goto L_64373;
    /* 6435C: lea esp, [esp] */
    esp = (esp);
L_64360: ;
    /* 64360: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 64364: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 64367: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6436A: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 6436D: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 64371: jne 0x64360 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_64360; }
L_64373: ;
    /* 64373: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 64374: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
