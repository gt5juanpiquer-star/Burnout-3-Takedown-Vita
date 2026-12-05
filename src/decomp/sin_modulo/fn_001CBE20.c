// @difftest args=esi:ptr ret=void calls=fn_001F9790:s0|fn_001F97A0:s0,s1|fn_001F97F0:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CBE20 — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 230 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001CBE20(uint32_t esi)
{
    XB_COV(1104);
    XB_SIN_ENT("fn_001CBE20"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    U32(esp, 0) = 0;
L_1CBE20: ;
    /* 1CBE20: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CBE26: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE29: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBE2A: call 0x1f9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9790)(U32(esp, 0));
    /* 1CBE2F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE32: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE35: je 0x1cbe4f */
    if (CC_E(fl)) goto L_1CBE4F;
    /* 1CBE37: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 1CBE3D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBE3E: call 0x1f9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9790)(U32(esp, 0));
    /* 1CBE43: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE46: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE49: jne 0x1cbf09 */
    if (CC_NE(fl)) goto L_1CBF09;
L_1CBE4F: ;
    /* 1CBE4F: test byte ptr [esi + 0x18d], 0x10 */
    (void)lf_logic(&fl, U8((esi + 0x18Du), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1CBE56: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBE5E: jne 0x1cbe68 */
    if (CC_NE(fl)) goto L_1CBE68;
    /* 1CBE60: movss xmm0, dword ptr [0x4a22ac] */
    xm0.u[0] = U32(0x004A22ACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1CBE68: ;
    /* 1CBE68: movzx eax, byte ptr [esi + 0x18c] */
    eax = U8((esi + 0x18Cu), 0);
    /* 1CBE6F: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE72: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1CBE77: movss xmm0, dword ptr [eax + 0x4a1fac] */
    xm0.u[0] = U32((eax + 0x4A1FACu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBE7F: movss dword ptr [esp + 4], xmm0 */
    U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1CBE85: movss xmm0, dword ptr [eax + 0x4a1fa8] */
    xm0.u[0] = U32((eax + 0x4A1FA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBE8D: mov eax, dword ptr [esi + 0x190] */
    eax = U32((esi + 0x190u), 0);
    /* 1CBE93: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBE94: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE96: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBE98: movss dword ptr [esp + 0xc], xmm0 */
    U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1CBE9E: jbe 0x1cbeed */
    if (CC_BE(fl)) goto L_1CBEED;
    /* 1CBEA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBEA1: lea ebx, [esi + 0x15c] */
    ebx = (esi + 0x15Cu);
    /* 1CBEA7: jmp 0x1cbeb0 */
    goto L_1CBEB0;
L_1CBEB0: ;
    /* 1CBEB0: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CBEB6: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBEBA: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0xCu), 0);
    /* 1CBEC0: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1CBEC4: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBEC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBEC6: mov dword ptr [esp + 0x1c], edi */
    U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1CBECA: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1CBED0: call 0x1f97a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F97A0)(U32(esp, 0), U32(esp, 4));
    /* 1CBED5: mov eax, dword ptr [esi + 0x190] */
    eax = U32((esi + 0x190u), 0);
    /* 1CBEDB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBEDE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CBEDF: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBEE2: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBEE4: jb 0x1cbeb0 */
    if (CC_B(fl)) goto L_1CBEB0;
    /* 1CBEE6: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBEEC: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_1CBEED: ;
    /* 1CBEED: mulss xmm0, dword ptr [esp + 4] */
    xm0.f[0] = xm0.f[0] * F32((esp + 0x4u), 0);
    /* 1CBEF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBEF4: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 1CBEFA: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1CBEFF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBF00: call 0x1f97f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F97F0)(U32(esp, 0), U32(esp, 4));
    /* 1CBF05: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF08: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_1CBF09: ;
    /* 1CBF09: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF0C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
