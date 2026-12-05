/* 0x001658E0 — elevado automáticamente de 411 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0015A0A0(void);
extern void fn_00166FD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001658E0(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3400);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1658E0: ;
    /* 1658E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1658E1: mov ebp, esp */
    ebp = esp;
    /* 1658E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1658E6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1658E9: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1658F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1658F2: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1658F5: mov eax, dword ptr [ebx + 0x40] */
    eax = U32((ebx + 0x40u), 0);
    /* 1658F8: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1658FE: movss xmm0, dword ptr [0x3b1a70] */
    xm0.u[0] = U32(0x003B1A70u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165906: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16590C: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165914: mulss xmm0, dword ptr [ebx + 0x54] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x54u), 0);
    /* 165919: mulss xmm0, dword ptr [0x3b1c30] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C30u, 0);
    /* 165921: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165922: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 165928: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16592E: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 165934: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16593A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 165940: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 165943: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 165946: ja 0x165a1e */
    if (CC_A(fl)) goto L_165A1E;
    /* 16594C: jmp dword ptr [eax*4 + 0x165a7c] */
    switch (eax) {
    case 0: goto L_165953;
    case 1: goto L_165990;
    case 2: goto L_1659B6;
    case 3: goto L_1659E8;
    default: goto Lret;
    }
L_165953: ;
    /* 165953: movss xmm0, dword ptr [0x3b1f04] */
    xm0.u[0] = U32(0x003B1F04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16595B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 165961: movss xmm0, dword ptr [0x3b21d0] */
    xm0.u[0] = U32(0x003B21D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165969: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 16596F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165975: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 16597D: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 165983: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16598B: jmp 0x165a18 */
    goto L_165A18;
L_165990: ;
    /* 165990: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165998: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 16599E: movss xmm0, dword ptr [0x3b20f4] */
    xm0.u[0] = U32(0x003B20F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659A6: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1659AC: movss xmm0, dword ptr [0x35c2b4] */
    xm0.u[0] = U32(0x0035C2B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659B4: jmp 0x165a0a */
    goto L_165A0A;
L_1659B6: ;
    /* 1659B6: movss xmm0, dword ptr [0x3b21cc] */
    xm0.u[0] = U32(0x003B21CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659BE: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1659C4: movss xmm0, dword ptr [0x3b21d0] */
    xm0.u[0] = U32(0x003B21D0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659CC: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1659D2: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659D8: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1659DE: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659E6: jmp 0x165a18 */
    goto L_165A18;
L_1659E8: ;
    /* 1659E8: movss xmm0, dword ptr [0x3b1ac8] */
    xm0.u[0] = U32(0x003B1AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659F0: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1659F6: movss xmm0, dword ptr [0x3b20f4] */
    xm0.u[0] = U32(0x003B20F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1659FE: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 165A04: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_165A0A: ;
    /* 165A0A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 165A10: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_165A18: ;
    /* 165A18: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_165A1E: ;
    /* 165A1E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 165A1F: and eax, 0x80000003 */
    eax = lf_logic(&fl, eax & 0x80000003u, 0xFFFFFFFFu, 0x80000000u);
    /* 165A24: jns 0x165a2b */
    if (CC_NS(fl)) goto L_165A2B;
    /* 165A26: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 165A27: or eax, 0xfffffffc */
    eax = lf_logic(&fl, eax | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 165A2A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_165A2B: ;
    /* 165A2B: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
    /* 165A2E: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* 165A31: mov eax, dword ptr [ecx + 0x204] */
    eax = U32((ecx + 0x204u), 0);
    /* 165A37: lea esi, [eax + 0x30] */
    esi = (eax + 0x30u);
    /* 165A3A: mov eax, edi */
    eax = edi;
    /* 165A3C: call 0x166fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00166FD0)(eax, esi);
    /* 165A41: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 165A44: mov byte ptr [esp + 0x1c], al */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(LO8(eax));
    /* 165A48: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 165A4C: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 165A4F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165A50: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 165A53: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 165A57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165A58: mov eax, dword ptr [edx + 0x74] */
    eax = U32((edx + 0x74u), 0);
    /* 165A5B: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 165A5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165A5F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165A60: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 165A62: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165A63: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 165A67: mov ecx, ebx */
    ecx = ebx;
    /* 165A69: mov eax, 4 */
    eax = 0x4u;
    /* 165A6E: call 0x15a0a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0015A0A0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 165A73: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 165A74: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 165A75: mov esp, ebp */
    esp = ebp;
    /* 165A77: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 165A78: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
