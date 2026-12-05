/* 0x00190290 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00190290(uint32_t eax, uint32_t ecx)
{
    XB_COV(3665);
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
    P_U32(esp, 0) = 0;
L_190290: ;
    /* 190290: movsx edx, byte ptr [eax] */
    edx = SX8(U8((eax), 0));
    /* 190293: movss xmm0, dword ptr [0x3b1ac0] */
    xm0.u[0] = U32(0x003B1AC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19029B: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 19029F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1902A3: movss dword ptr [ecx + 0xc], xmm1 */
    U32((ecx + 0xCu), 0) = xm1.u[0];
    /* 1902A8: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 1902AB: movss xmm1, dword ptr [0x3b1abc] */
    xm1.u[0] = U32(0x003B1ABCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1902B3: and dl, 0x1f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1Fu, 0xFFu, 0x80u));
    /* 1902B6: movzx edx, dl */
    edx = LO8(edx);
    /* 1902B9: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1902BD: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1902C1: movss dword ptr [ecx + 0x18], xmm2 */
    U32((ecx + 0x18u), 0) = xm2.u[0];
    /* 1902C6: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 1902C9: movss xmm2, dword ptr [0x3b1ab8] */
    xm2.u[0] = U32(0x003B1AB8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1902D1: shr dl, 5 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u));
    /* 1902D4: movzx edx, dl */
    edx = LO8(edx);
    /* 1902D7: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 1902DB: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1902DF: movss dword ptr [ecx + 8], xmm3 */
    U32((ecx + 0x8u), 0) = xm3.u[0];
    /* 1902E4: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 1902E7: and dl, 0x1f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1Fu, 0xFFu, 0x80u));
    /* 1902EA: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 1902EC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1902EF: mov dword ptr [ecx + 0x14], edx */
    U32((ecx + 0x14u), 0) = (uint32_t)(edx);
    /* 1902F2: movsx edx, byte ptr [eax + 3] */
    edx = SX8(U8((eax + 0x3u), 0));
    /* 1902F6: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 1902FA: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1902FE: movss dword ptr [ecx + 0x10], xmm3 */
    U32((ecx + 0x10u), 0) = xm3.u[0];
    /* 190303: movsx edx, byte ptr [eax] */
    edx = SX8(U8((eax), 0));
    /* 190306: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 19030A: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 19030E: movss dword ptr [ecx + 0xc], xmm3 */
    U32((ecx + 0xCu), 0) = xm3.u[0];
    /* 190313: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 190316: and dl, 0x1f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1Fu, 0xFFu, 0x80u));
    /* 190319: movzx edx, dl */
    edx = LO8(edx);
    /* 19031C: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 190320: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 190324: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* 190329: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 19032C: shr dl, 5 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u));
    /* 19032F: movzx edx, dl */
    edx = LO8(edx);
    /* 190332: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 190336: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 19033A: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 19033F: mov dl, byte ptr [eax + 2] */
    SET_LO8(edx, U8((eax + 0x2u), 0));
    /* 190342: and dl, 0x1f */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x1Fu, 0xFFu, 0x80u));
    /* 190345: mov byte ptr [ecx], dl */
    U8((ecx), 0) = (uint8_t)(LO8(edx));
    /* 190347: mov al, byte ptr [eax + 2] */
    SET_LO8(eax, U8((eax + 0x2u), 0));
    /* 19034A: shr al, 5 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u));
    /* 19034D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
