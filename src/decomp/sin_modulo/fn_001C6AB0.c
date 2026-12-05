// @difftest args=eax:ptr ret=void calls=fn_001BF3B0:esi|fn_001C1B00:ecx campos=a0+0x14:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001C6AB0 — elevado automáticamente de 222 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 222 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);

void fn_001C6AB0(uint32_t eax)
{
    XB_COV(1073);
    XB_SIN_ENT("fn_001C6AB0"); /* SINENT */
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
    esp = lf_base + 112 - 4;
    U32(esp, 0) = 0;
    /* 1C6AB0: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1C6AB1: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C6AB2: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C6AB3: mov esi, eax */
    esi = eax;
    /* 1C6AB5: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 1C6AB8: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6ABA: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6ABC: mov dword ptr [esp + 8], ebp */
    U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 1C6AC0: jle 0x1c6b13 */
    if (CC_LE(fl)) goto L_1C6B13;
    /* 1C6AC2: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C6AC3: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C6AC4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1C6AC6:
    /* 1C6AC6: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 1C6AC9: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6ACB: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 1C6ACD: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
    /* 1C6AD0: mov edi, dword ptr [eax + 8] */
    edi = U32((eax + 0x8u), 0);
    /* 1C6AD3: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6AD5: je 0x1c6afe */
    if (CC_E(fl)) goto L_1C6AFE;
    /* 1C6AD7: cmp dword ptr [edi], ebp */
    (void)lf_sub(&fl, U32((edi), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6AD9: mov ecx, edi */
    ecx = edi;
    /* 1C6ADB: je 0x1c6ae6 */
    if (CC_E(fl)) goto L_1C6AE6;
    /* 1C6ADD: lea ecx, [ecx] */
    ecx = (ecx);
L_1C6AE0:
    /* 1C6AE0: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 1C6AE2: cmp dword ptr [ecx], ebp */
    (void)lf_sub(&fl, U32((ecx), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6AE4: jne 0x1c6ae0 */
    if (CC_NE(fl)) goto L_1C6AE0;
L_1C6AE6:
    /* 1C6AE6: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1C6AE9: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1C6AEC: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6AEE: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1C6AF0: je 0x1c6af5 */
    if (CC_E(fl)) goto L_1C6AF5;
    /* 1C6AF2: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_1C6AF5:
    /* 1C6AF5: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1C6AF8: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
    /* 1C6AFB: mov dword ptr [eax + 8], ebp */
    U32((eax + 0x8u), 0) = (uint32_t)(ebp);
L_1C6AFE:
    /* 1C6AFE: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 1C6B02: mov ecx, dword ptr [esi + 0x30] */
    ecx = U32((esi + 0x30u), 0);
    /* 1C6B05: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C6B06: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6B09: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6B0B: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1C6B0F: jl 0x1c6ac6 */
    if (CC_L(fl)) goto L_1C6AC6;
    /* 1C6B11: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C6B12: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_1C6B13:
    /* 1C6B13: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1C6B16: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C1B00)(ecx);
    /* 1C6B1B: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C6B1E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6B26: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1C6B29: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 1C6B2D: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1C6B32: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1C6B37: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1C6B3C: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1C6B41: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1C6B46: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1C6B4B: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 1C6B50: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C6B53: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6B56: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 1C6B5A: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1C6B5F: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1C6B64: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1C6B69: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1C6B6E: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1C6B73: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* 1C6B78: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* 1C6B7D: call 0x1bf3b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001BF3B0)(esi);
    /* 1C6B82: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6B85: call 0x1bf3b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001BF3B0)(esi);
    /* 1C6B8A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C6B8B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C6B8C: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1C6B8D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
