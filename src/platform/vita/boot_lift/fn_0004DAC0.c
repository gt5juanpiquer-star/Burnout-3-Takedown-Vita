/* 0x0004DAC0 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_000489B0(void);
typedef float (*lfs_float_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004DAC0(uint32_t esi)
{
    XB_COV(1609);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_4DAC0: ;
    /* 4DAC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DAC1: mov ebp, esp */
    ebp = esp;
    /* 4DAC3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4DAC6: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4DAC9: movsx ecx, byte ptr [esi + 0x1c] */
    ecx = SX8(U8((esi + 0x1Cu), 0));
    /* 4DACD: mov eax, dword ptr [esi + 0x690] */
    eax = U32((esi + 0x690u), 0);
    /* 4DAD3: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 4DAD6: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 4DAD9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DADA: movsx edi, word ptr [eax + 0x10] */
    edi = SX16(U16((eax + 0x10u), 0));
    /* 4DADE: lea eax, [ecx + edx + 0x14] */
    eax = (ecx + edx + 0x14u);
    /* 4DAE2: mov edx, dword ptr [esi + 0x698] */
    edx = U32((esi + 0x698u), 0);
    /* 4DAE8: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4DAE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4DAEA: mov eax, dword ptr [esi + 0x560] */
    eax = U32((esi + 0x560u), 0);
    /* 4DAF0: mov ecx, edi */
    ecx = edi;
    /* 4DAF2: call 0x489b0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u)fn_000489B0)(eax, ecx, edx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 4DAF7: mov ecx, dword ptr [esi + 0x560] */
    ecx = U32((esi + 0x560u), 0);
    /* 4DAFD: mov edx, dword ptr [esi + 0x69c] */
    edx = U32((esi + 0x69Cu), 0);
    /* 4DB03: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4DB06: mov dword ptr [esi + 0x698], edi */
    U32((esi + 0x698u), 0) = (uint32_t)(edi);
    /* 4DB0C: mov dword ptr [ecx + 0x38], edx */
    U32((ecx + 0x38u), 0) = (uint32_t)(edx);
    /* 4DB0F: mov ecx, dword ptr [esi + 0x6a4] */
    ecx = U32((esi + 0x6A4u), 0);
    /* 4DB15: mov eax, dword ptr [esi + 0x6a0] */
    eax = U32((esi + 0x6A0u), 0);
    /* 4DB1B: mov edx, dword ptr [esi + 0x69c] */
    edx = U32((esi + 0x69Cu), 0);
    /* 4DB21: movss dword ptr [esi + 0x694], xmm0 */
    U32((esi + 0x694u), 0) = xm0.u[0];
    /* 4DB29: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 4DB2D: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4DB33: addss xmm0, dword ptr [0x3b1a98] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A98u, 0);
    /* 4DB3B: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 4DB3D: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 4DB43: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 4DB47: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 4DB4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4DB4B: mov esp, ebp */
    esp = ebp;
    /* 4DB4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4DB4E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
