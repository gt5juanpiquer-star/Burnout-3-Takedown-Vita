/* 0x00120870 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00120870_elev(uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
L_120870: ;
    /* 120870: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 120871: mov esi, ecx */
    esi = ecx;
    /* 120873: call 0x100080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00100080)(esi, eax);
    /* 120878: mov al, byte ptr [esi + 0x1169] */
    SET_LO8(eax, U8((esi + 0x1169u), 0));
    /* 12087E: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 120886: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 120888: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 12088A: jle 0x1208af */
    if (CC_LE(fl)) goto L_1208AF;
    /* 12088C: lea eax, [esi + 0x87c] */
    eax = (esi + 0x87Cu);
L_120892: ;
    /* 120892: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 120895: divss xmm1, dword ptr [eax - 0xc] */
    xm1.f[0] = xm1.f[0] / F32((eax + 0xFFFFFFF4u), 0);
    /* 12089A: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 12089E: movsx edx, byte ptr [esi + 0x1169] */
    edx = SX8(U8((esi + 0x1169u), 0));
    /* 1208A5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1208A6: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1208AB: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1208AD: jl 0x120892 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_120892; }
L_1208AF: ;
    /* 1208AF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1208B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00120870_nat(uint32_t o, uint32_t p);
void fn_00120870(uint32_t o, uint32_t p) { if (xk_elev_cal(0x00120870U)) { fn_00120870_elev((uint32_t)p, (uint32_t)o); return; } fn_00120870_nat(o, p); }
