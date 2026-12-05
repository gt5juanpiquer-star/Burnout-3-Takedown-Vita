/* 0x0004DB50 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000489B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004DB50(uint32_t esi)
{
    XB_COV(1610);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_4DB50: ;
    /* 4DB50: movsx eax, byte ptr [esi + 0x1c] */
    eax = SX8(U8((esi + 0x1Cu), 0));
    /* 4DB54: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 4DB57: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4DB5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DB5B: movsx edi, word ptr [esi + 0x10] */
    edi = SX16(U16((esi + 0x10u), 0));
    /* 4DB5F: lea edx, [eax + ecx + 0x14] */
    edx = (eax + ecx + 0x14u);
    /* 4DB63: mov eax, dword ptr [esi + 0x560] */
    eax = U32((esi + 0x560u), 0);
    /* 4DB69: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4DB6A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DB6B: mov edx, dword ptr [esi + 0x698] */
    edx = U32((esi + 0x698u), 0);
    /* 4DB71: mov ecx, edi */
    ecx = edi;
    /* 4DB73: call 0x489b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000489B0)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 4DB78: mov eax, dword ptr [esi + 0x560] */
    eax = U32((esi + 0x560u), 0);
    /* 4DB7E: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 4DB81: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4DB89: mov dword ptr [esi + 0x698], edi */
    U32((esi + 0x698u), 0) = (uint32_t)(edi);
    /* 4DB8F: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 4DB92: movss dword ptr [esi + 0x694], xmm0 */
    U32((esi + 0x694u), 0) = xm0.u[0];
    /* 4DB9A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4DB9B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
