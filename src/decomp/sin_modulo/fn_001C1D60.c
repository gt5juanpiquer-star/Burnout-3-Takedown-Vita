// @difftest args=ecx:ptr,edx:ptr,edi:ptr,s0:ptr,s1:ptr,s2:ptr,s3:u32,s4:ptr,s5:u32 ret=f32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C1D60 — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 182 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

float fn_001C1D60(uint32_t ecx, uint32_t edx, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1068);
    XB_SIN_ENT("fn_001C1D60"); /* SINENT */
    {   extern void boot_log(const char *, ...); extern void xk_anillo_txt3(int, char *, int, int, int); static unsigned nm;
        if (nm < 10 && (ecx >= 0x4000000u || edx >= 0x4000000u || edi >= 0x4000000u || a_s0 >= 0x4000000u || a_s1 >= 0x4000000u || a_s2 >= 0x4000000u || a_s4 >= 0x4000000u)) {
            char ab[300]; ab[0] = 0; nm++; xk_anillo_txt3(0, ab, 300, 0, 24);
            boot_log("KBD 1C1D60 ARGS: ecx=%X edx=%X edi=%X s0=%X s1=%X s2=%X s3=%X s4=%X s5=%X | %s", ecx, edx, edi, a_s0, a_s1, a_s2, a_s3, a_s4, a_s5, ab); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 176 - 28;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
    /* 1C1D60: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C1D61: mov ebp, esp */
    ebp = esp;
    /* 1C1D63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1D66: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1D69: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1C1D6C: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C1D6D: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1C1D70: mov dword ptr [eax + 0x30], ebx */
    U32((eax + 0x30u), 0) = (uint32_t)(ebx);
    /* 1C1D73: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 1C1D76: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 1C1D79: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C1D7A: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1C1D7D: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1C1D7F: mov dword ptr [eax + 0x20], ebx */
    U32((eax + 0x20u), 0) = (uint32_t)(ebx);
    /* 1C1D82: mov esi, dword ptr [esi + 4] */
    esi = U32((esi + 0x4u), 0);
    /* 1C1D85: mov dword ptr [eax + 0x24], esi */
    U32((eax + 0x24u), 0) = (uint32_t)(esi);
    /* 1C1D88: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1C1D8A: mov dword ptr [eax + 0x28], esi */
    U32((eax + 0x28u), 0) = (uint32_t)(esi);
    /* 1C1D8D: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1C1D90: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1C1D93: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1D97: mulss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] * F32((edi), 0);
    /* 1C1D9B: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C1DA1: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1DA6: mulss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x4u), 0);
    /* 1C1DAB: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 1C1DAF: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C1DB5: mov dword ptr [esp + 0x18], edx */
    U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1C1DB9: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 1C1DBD: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1C1DC1: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1C1DC4: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1DC8: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x18u), 0);
    /* 1C1DCE: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1C1DD4: movss xmm0, dword ptr [edx + 4] */
    xm0.u[0] = U32((edx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C1DD9: mov edx, dword ptr [esp + 0x10] */
    edx = U32((esp + 0x10u), 0);
    /* 1C1DDD: subss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] - F32((esp + 0x1Cu), 0);
    /* 1C1DE3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1C1DE5: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1C1DEB: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 1C1DEF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1C1DF2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C1DF4: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1C1DF7: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1C1DFA: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1C1DFD: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1C1E00: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 1C1E03: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1E04: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 1C1E08: mov dword ptr [eax + 0x3c], 0x1c1e20 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x1C1E20u);
    /* 1C1E0F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C1E10: mov esp, ebp */
    esp = ebp;
    /* 1C1E12: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C1E13: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
