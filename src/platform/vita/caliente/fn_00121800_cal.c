/* 0x00121800 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00121800_elev(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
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
L_121800: ;
    /* 121800: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 121801: mov ebp, esp */
    ebp = esp;
    /* 121803: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 121806: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 121809: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 12180A: mov esi, eax */
    esi = eax;
    /* 12180C: mov eax, dword ptr [esi + 0x2424] */
    eax = U32((esi + 0x2424u), 0);
    /* 121812: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 121814: mov byte ptr [esi + 0x2428], 0 */
    U8((esi + 0x2428u), 0) = (uint8_t)(0x0u);
    /* 12181B: je 0x121899 */
    if (CC_E(fl)) goto L_121899;
    /* 12181D: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 121825: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 12182D: comiss xmm0, dword ptr [esi + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0xBCu), 0));
    /* 121834: jbe 0x12187f */
    if (CC_BE(fl)) goto L_12187F;
    /* 121836: lea eax, [esi + 0xc0] */
    eax = (esi + 0xC0u);
    /* 12183C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 12183E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 121841: mov dword ptr [esp + 0x10], ecx */
    U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 121845: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 121848: mov dword ptr [esp + 0x14], edx */
    U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 12184C: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 12184F: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 121855: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 121859: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12185D: mov dword ptr [esp + 0x18], ecx */
    U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 121861: mov dword ptr [esp + 0x1c], edx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 121865: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps(&xm1, (esp + 0x10u));
    /* 12186A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 12186E: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 121871: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 121875: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps((esp + 0x10u), &xm1);
    /* 12187A: call 0x100080 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00100080)(esi, eax);
L_12187F: ;
    /* 12187F: mov ecx, dword ptr [esi + 0x2424] */
    ecx = U32((esi + 0x2424u), 0);
    /* 121885: mov dword ptr [ecx + 0x2424], 0 */
    U32((ecx + 0x2424u), 0) = (uint32_t)(0x0u);
    /* 12188F: mov dword ptr [esi + 0x2424], 0 */
    U32((esi + 0x2424u), 0) = (uint32_t)(0x0u);
L_121899: ;
    /* 121899: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 12189A: mov esp, ebp */
    esp = ebp;
    /* 12189C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 12189D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00121800_nat(uint32_t o);
void fn_00121800(uint32_t o) { if (xk_elev_cal(0x00121800U)) { fn_00121800_elev((uint32_t)o); return; } fn_00121800_nat(o); }
