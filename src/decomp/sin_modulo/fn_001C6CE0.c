// @difftest args=ecx:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001C6CE0 — elevado automáticamente de 151 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"

uint32_t fn_001C6CE0(uint32_t ecx)
{
    XB_COV(1075);
    XB_SIN_ENT("fn_001C6CE0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
    /* 1C6CE0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C6CE1: mov ebp, esp */
    ebp = esp;
    /* 1C6CE3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6CE6: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6CE9: movss xmm0, dword ptr [0x3b1a84] */
    xm0.u[0] = U32(0x003B1A84u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6CF1: movaps xmm1, xmmword ptr [ecx] */
    lf_load_ps(&xm1, (ecx));
    /* 1C6CF4: movss dword ptr [esp + 4], xmm0 */
    U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1C6CFA: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1C6CFE: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6D02: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1C6D06: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1C6D09: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C6D0A: movaps xmmword ptr [esp + 0xc], xmm1 */
    lf_store_ps((esp + 0xCu), &xm1);
    /* 1C6D0F: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6D15: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C6D16: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1C6D1C: cvttss2si eax, dword ptr [esp + 0xc] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0xCu), 0));
    /* 1C6D22: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6D28: mov ecx, eax */
    ecx = eax;
    /* 1C6D2A: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1C6D30: cvttss2si eax, dword ptr [esp + 0xc] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0xCu), 0));
    /* 1C6D36: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6D3C: mov edx, eax */
    edx = eax;
    /* 1C6D3E: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1C6D44: cvttss2si eax, dword ptr [esp + 0xc] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0xCu), 0));
    /* 1C6D4A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6D50: mov esi, eax */
    esi = eax;
    /* 1C6D52: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1C6D58: cvttss2si eax, dword ptr [esp + 0xc] */
    eax = (uint32_t)x86_cvtt(F32((esp + 0xCu), 0));
    /* 1C6D5E: mov edi, eax */
    edi = eax;
    /* 1C6D60: mov eax, ecx */
    eax = ecx;
    /* 1C6D62: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6D65: or eax, edx */
    eax = lf_logic(&fl, eax | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6D67: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6D6A: or eax, esi */
    eax = lf_logic(&fl, eax | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6D6C: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6D6F: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6D71: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C6D72: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6D73: mov esp, ebp */
    esp = ebp;
    /* 1C6D75: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C6D76: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
