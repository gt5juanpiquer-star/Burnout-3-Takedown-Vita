// @difftest args=esi:ptr,ebp:u32,xmm0:f32,s0:u32,s1:u32,s2:f32 ret=u32 calls=fn_0002C1D0:eax:f32 campos=a0+0x204:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001000C2 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_001000C2(uint32_t esi, uint32_t ebp, float xmm0, uint32_t a_s0, uint32_t a_s1, float a_s2)
{
    XB_COV(2980);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = XB_XMENT_LEE(2);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    xm0.f[0] = xmm0;
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_F32(esp, 12) = a_s2;
L_1000C2: ;
    /* 1000C2: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 1000C6: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1000CA: movss xmm0, dword ptr [0x3b1cdc] */
    xm0.u[0] = U32(0x003B1CDCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1000D2: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 1000D7: jbe 0x1000f9 */
    if (CC_BE(fl)) goto L_1000F9;
    /* 1000D9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1000DC: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 1000E2: movss dword ptr [esi + 0xbc], xmm0 */
    U32((esi + 0xBCu), 0) = xm0.u[0];
    /* 1000EA: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1000EE: movaps xmmword ptr [esi + 0xc0], xmm0 */
    lf_store_ps((esi + 0xC0u), &xm0);
    /* 1000F5: mov esp, ebp */
    esp = ebp;
    /* 1000F7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1000F8: ret  */
    goto Lret;
L_1000F9: ;
    /* 1000F9: lea eax, [esi + 0xc0] */
    eax = (esi + 0xC0u);
    /* 1000FF: movaps xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
    /* 100102: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 100107: movss dword ptr [esi + 0xbc], xmm0 */
    U32((esi + 0xBCu), 0) = xm0.u[0];
    /* 10010F: mov esp, ebp */
    esp = ebp;
    /* 100111: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 100112: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
