/* 0x00111EC0 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00111EC0_elev(uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_111EC0: ;
    /* 111EC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111EC1: lea esi, [ecx + ecx*2 + 9] */
    esi = (ecx + ecx * 2 + 0x9u);
    /* 111EC5: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111EC8: movss xmm1, dword ptr [esi + eax] */
    xm1.u[0] = U32((esi + eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 111ECD: mov esi, dword ptr [eax + 0x1cb74] */
    esi = U32((eax + 0x1CB74u), 0);
    /* 111ED3: lea esi, [eax + esi*8 + 0xe5f0] */
    esi = (eax + esi * 8 + 0xE5F0u);
    /* 111EDA: lea edx, [ecx + ecx*2] */
    edx = (ecx + ecx * 2);
    /* 111EDD: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 111EE0: movss xmm0, dword ptr [edx + eax + 0x80] */
    xm0.u[0] = U32((edx + eax + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111EE9: mov word ptr [esi + 4], cx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 111EED: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 111EF1: mov byte ptr [esi + 6], 1 */
    U8((esi + 0x6u), 0) = (uint8_t)(0x1u);
    /* 111EF5: mov esi, dword ptr [eax + 0x1cb74] */
    esi = U32((eax + 0x1CB74u), 0);
    /* 111EFB: mov word ptr [eax + esi*8 + 0xe5fc], cx */
    U16((eax + esi * 8 + 0xE5FCu), 0) = (uint16_t)(LO16(ecx));
    /* 111F03: movss dword ptr [eax + esi*8 + 0xe5f8], xmm1 */
    U32((eax + esi * 8 + 0xE5F8u), 0) = xm1.u[0];
    /* 111F0C: mov byte ptr [eax + esi*8 + 0xe5fe], 0 */
    U8((eax + esi * 8 + 0xE5FEu), 0) = (uint8_t)(0x0u);
    /* 111F14: movss xmm0, dword ptr [edx + eax + 0x84] */
    xm0.u[0] = U32((edx + eax + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111F1D: movss xmm1, dword ptr [edx + eax + 0x94] */
    xm1.u[0] = U32((edx + eax + 0x94u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 111F26: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111F28: lea esi, [eax + esi*8 + 0xe5f8] */
    esi = (eax + esi * 8 + 0xE5F8u);
    /* 111F2F: mov esi, dword ptr [eax + 0x1cb74] */
    esi = U32((eax + 0x1CB74u), 0);
    /* 111F35: mov word ptr [eax + esi*8 + 0x13274], cx */
    U16((eax + esi * 8 + 0x13274u), 0) = (uint16_t)(LO16(ecx));
    /* 111F3D: movss dword ptr [eax + esi*8 + 0x13270], xmm0 */
    U32((eax + esi * 8 + 0x13270u), 0) = xm0.u[0];
    /* 111F46: mov byte ptr [eax + esi*8 + 0x13276], 1 */
    U8((eax + esi * 8 + 0x13276u), 0) = (uint8_t)(0x1u);
    /* 111F4E: lea esi, [eax + esi*8 + 0x13270] */
    esi = (eax + esi * 8 + 0x13270u);
    /* 111F55: mov esi, dword ptr [eax + 0x1cb74] */
    esi = U32((eax + 0x1CB74u), 0);
    /* 111F5B: mov word ptr [eax + esi*8 + 0x1327c], cx */
    U16((eax + esi * 8 + 0x1327Cu), 0) = (uint16_t)(LO16(ecx));
    /* 111F63: movss dword ptr [eax + esi*8 + 0x13278], xmm1 */
    U32((eax + esi * 8 + 0x13278u), 0) = xm1.u[0];
    /* 111F6C: mov byte ptr [eax + esi*8 + 0x1327e], 0 */
    U8((eax + esi * 8 + 0x1327Eu), 0) = (uint8_t)(0x0u);
    /* 111F74: movss xmm0, dword ptr [edx + 0x88] */
    xm0.u[0] = U32((edx + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 111F7C: movss xmm1, dword ptr [edx + 0x98] */
    xm1.u[0] = U32((edx + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 111F84: mov edx, dword ptr [eax + 0x1cb74] */
    edx = U32((eax + 0x1CB74u), 0);
    /* 111F8A: lea esi, [eax + esi*8 + 0x13278] */
    esi = (eax + esi * 8 + 0x13278u);
    /* 111F91: mov word ptr [eax + edx*8 + 0x17ef4], cx */
    U16((eax + edx * 8 + 0x17EF4u), 0) = (uint16_t)(LO16(ecx));
    /* 111F99: lea edx, [eax + edx*8 + 0x17ef0] */
    edx = (eax + edx * 8 + 0x17EF0u);
    /* 111FA0: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 111FA4: mov byte ptr [edx + 6], 1 */
    U8((edx + 0x6u), 0) = (uint8_t)(0x1u);
    /* 111FA8: mov edx, dword ptr [eax + 0x1cb74] */
    edx = U32((eax + 0x1CB74u), 0);
    /* 111FAE: lea edx, [eax + edx*8 + 0x17ef8] */
    edx = (eax + edx * 8 + 0x17EF8u);
    /* 111FB5: mov word ptr [edx + 4], cx */
    U16((edx + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 111FB9: movss dword ptr [edx], xmm1 */
    U32((edx), 0) = xm1.u[0];
    /* 111FBD: mov byte ptr [edx + 6], 0 */
    U8((edx + 0x6u), 0) = (uint8_t)(0x0u);
    /* 111FC1: add dword ptr [eax + 0x1cb74], 2 */
    U32((eax + 0x1CB74u), 0) = (uint32_t)(lf_add(&fl, U32((eax + 0x1CB74u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 111FC8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111FC9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00111EC0_nat(uint32_t o, uint32_t i);
void fn_00111EC0(uint32_t o, uint32_t i) { if (xk_elev_cal(0x00111EC0U)) { fn_00111EC0_elev((uint32_t)o, (uint32_t)i); return; } fn_00111EC0_nat(o, i); }
