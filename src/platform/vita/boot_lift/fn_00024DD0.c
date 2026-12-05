// @difftest args=s0:u32 ret=void calls=fn_0018E3F0:eax,s0:pop globales=D_007358D4:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00024DD0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_00024DD0(uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_24DD0: ;
    /* 24DD0: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 24DD5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24DD7: je 0x24de5 */
    if (CC_E(fl)) goto L_24DE5;
    /* 24DD9: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24DE3: je 0x24e39 */
    if (CC_E(fl)) goto L_24E39;
L_24DE5: ;
    /* 24DE5: movss xmm0, dword ptr [0x3a63b0] */
    xm0.u[0] = U32(0x003A63B0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 24DED: subss xmm0, dword ptr [0x60edd0] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDD0u, 0);
    /* 24DF5: movss xmm1, dword ptr [0x3b1a9c] */
    xm1.u[0] = U32(0x003B1A9Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 24DFD: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 24E00: jbe 0x24e39 */
    if (CC_BE(fl)) goto L_24E39;
    /* 24E02: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 24E07: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24E08: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24E0A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E0C: jle 0x24e38 */
    if (CC_LE(fl)) goto L_24E38;
    /* 24E0E: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24E0F: mov esi, 0x73a580 */
    esi = 0x73A580u;
L_24E14: ;
    /* 24E14: mov eax, dword ptr [esi + 0x10d8] */
    eax = U32((esi + 0x10D8u), 0);
    /* 24E1A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E1C: jne 0x24e27 */
    if (CC_NE(fl)) goto L_24E27;
    /* 24E1E: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 24E20: mov eax, esi */
    eax = esi;
    /* 24E22: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, U32(esp, 0));
    esp += 4;
L_24E27: ;
    /* 24E27: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 24E2C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24E2D: add esi, 0x27e0 */
    esi = lf_add(&fl, esi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24E33: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24E35: jl 0x24e14 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24E14; }
    /* 24E37: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_24E38: ;
    /* 24E38: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_24E39: ;
    /* 24E39: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
