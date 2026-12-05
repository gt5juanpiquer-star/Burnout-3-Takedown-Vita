/* 0x000FA000 — elevado automáticamente de 210 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000FA000(uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(2933);
    {   extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static unsigned nz;
        if (nz < 6 && (F32(ecx, 0) == 0.0f || F32(ecx, 4) == 0.0f || F32(ecx, 0) != F32(ecx, 0) || F32(ecx, 4) != F32(ecx, 4) || F32(edx, 0) != F32(edx, 0) || F32(edx, 4) != F32(edx, 4) || F32(esi, 0) != F32(esi, 0))) {
            char ab[300]; ab[0] = 0; nz++; xk_anillo_txt3(0, ab, 300, 0, 16);
            boot_log("KBD FA000 ENTRADA RARA ecx=%X[%g %g] edx=%X[%g %g] esi=%X[%g %g] s0=%X s1=%X s2=%X | %s", ecx, F32(ecx, 0), F32(ecx, 4), edx, F32(edx, 0), F32(edx, 4), esi, F32(esi, 0), F32(esi, 4), a_s0, a_s1, a_s2, ab); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_FA000: ;
    /* FA000: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA001: mov ebp, esp */
    ebp = esp;
    /* FA003: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* FA006: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* FA009: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* FA00C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA014: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FA017: divss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] / F32((ecx), 0);
    /* FA01B: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* FA021: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* FA024: divss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] / F32((ecx + 0x4u), 0);
    /* FA029: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* FA02A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* FA02E: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* FA031: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* FA037: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* FA03B: movss xmm1, dword ptr [ebp + 0x10] */
    xm1.u[0] = U32((ebp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* FA040: mov dword ptr [eax + 0x24], edi */
    U32((eax + 0x24u), 0) = (uint32_t)(edi);
    /* FA043: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* FA046: mov dword ptr [eax + 0x28], edi */
    U32((eax + 0x28u), 0) = (uint32_t)(edi);
    /* FA049: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* FA04D: movss dword ptr [eax + 0x2c], xmm1 */
    U32((eax + 0x2Cu), 0) = xm1.u[0];
    /* FA052: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA056: mulss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] * F32((ecx), 0);
    /* FA05A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FA060: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA065: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* FA06A: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* FA06E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* FA074: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA078: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* FA07C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* FA080: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* FA086: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* FA08A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* FA090: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* FA095: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* FA099: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x1Cu), 0);
    /* FA09F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* FA0A1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* FA0A7: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* FA0AB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* FA0AE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* FA0B0: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* FA0B3: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* FA0B6: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* FA0B9: movaps xmm0, xmmword ptr [0x557d50] */
    lf_load_ps(&xm0, 0x00557D50u);
    /* FA0C0: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* FA0C4: mov dword ptr [eax + 0x3c], 0xfa0e0 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0xFA0E0u);
    /* FA0CB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* FA0CC: mov esp, ebp */
    esp = ebp;
    /* FA0CE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* FA0CF: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
