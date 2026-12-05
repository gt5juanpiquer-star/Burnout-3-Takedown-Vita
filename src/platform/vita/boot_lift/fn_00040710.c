/* 0x00040710 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — the matching `FUN_00040500` / `FUN_000405F0` pair — so this is almost */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
extern void fn_00040020(void);
extern void fn_001CF513(void);
extern void fn_001CF7A4(void);
extern void fn_0034FC90(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00040710(uint32_t esi, uint32_t a_s0)
{
    XB_COV(1549);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_40710: ;
    /* 40710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40711: mov ebp, esp */
    ebp = esp;
    /* 40713: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 40716: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 40719: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4071A: lea edi, [esi + 0x500] */
    edi = (esi + 0x500u);
    /* 40720: lea eax, [esi + 0x6e0] */
    eax = (esi + 0x6E0u);
    /* 40726: mov edx, edi */
    edx = edi;
    /* 40728: call 0x40020 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_00040020)(eax, edx); xm0.f[0] = xb_xm0_ret; }
    /* 4072D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 40730: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 40738: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 4073E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 40744: subss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x8u), 0);
    /* 40749: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 4074D: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 40751: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 40757: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 4075D: call 0x1cf7a4 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CF7A4)(eax, edx);
    /* 40762: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40763: mov eax, edx */
    eax = edx;
    /* 40765: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40766: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40767: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 4076C: lea ecx, [esi + 0x540] */
    ecx = (esi + 0x540u);
    /* 40772: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40773: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40774: lea edx, [esi + 0x580] */
    edx = (esi + 0x580u);
    /* 4077A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4077B: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 40780: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 40784: lea edx, [esi + 0x5c0] */
    edx = (esi + 0x5C0u);
    /* 4078A: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 4078E: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 40792: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 40796: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 40799: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 4079D: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 407A1: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 407A5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 407A8: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 407AB: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 407AE: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 407B1: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 407B4: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 407B7: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 407BA: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 407BE: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 407C2: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 407C6: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 407CA: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 407CE: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 407D2: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 407D6: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 407DB: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034FC90)(ecx, edx);
    /* 407E0: mov dword ptr [esi + 0x9c4], 0x901 */
    U32((esi + 0x9C4u), 0) = (uint32_t)(0x901u);
    /* 407EA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 407EB: mov esp, ebp */
    esp = ebp;
    /* 407ED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 407EE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
