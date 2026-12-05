/* 0x00136F90 — elevado automáticamente de 321 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0013DE10` / `FUN_00136C50`), and traffic-pass master volume ramp */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CC7A0(void);
extern void fn_001CD190(void);
extern void fn_001CD490(void);
extern void fn_001CD540(void);
extern void fn_001CDC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00136F90(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3167);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_136F90: ;
    /* 136F90: mov eax, dword ptr [ebx + 0x148] */
    eax = U32((ebx + 0x148u), 0);
    /* 136F96: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 136F99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136F9B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136F9C: mov ebp, dword ptr [esp + 0x50] */
    ebp = P_U32((esp + 0x50u), 0);
    /* 136FA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136FA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 136FA2: je 0x13704c */
    if (CC_E(fl)) goto L_13704C;
    /* 136FA8: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 136FAB: je 0x13704c */
    if (CC_E(fl)) goto L_13704C;
    /* 136FB1: cmp dword ptr [ebp + 0x10b8], eax */
    (void)lf_sub(&fl, U32((ebp + 0x10B8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 136FB7: jle 0x13704c */
    if (CC_LE(fl)) goto L_13704C;
    /* 136FBD: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 136FC1: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 136FC6: mov eax, dword ptr [ebx + 0x70] */
    eax = U32((ebx + 0x70u), 0);
    /* 136FC9: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136FCE: mov ecx, dword ptr [ebx + 0x18c] */
    ecx = U32((ebx + 0x18Cu), 0);
    /* 136FD4: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 136FDA: movss xmm0, dword ptr [ebp + 0x40] */
    xm0.u[0] = U32((ebp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136FDF: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 136FE5: movss xmm0, dword ptr [ebp + 0x44] */
    xm0.u[0] = U32((ebp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136FEA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 136FF0: movss xmm0, dword ptr [ebp + 0x48] */
    xm0.u[0] = U32((ebp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 136FF5: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 136FF9: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 136FFE: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 137002: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 137008: mov byte ptr [esp + 0x50], 4 */
    P_U8((esp + 0x50u), 0) = (uint8_t)(0x4u);
    /* 13700D: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
    /* 137012: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 137014: mov dword ptr [ebx + 0x190], eax */
    U32((ebx + 0x190u), 0) = (uint32_t)(eax);
    /* 13701A: je 0x13704c */
    if (CC_E(fl)) goto L_13704C;
    /* 13701C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 13701E: push 0x3f353f7d */
    esp -= 4;
    P_U32(esp, 0) = 0x3F353F7Du;
    /* 137023: push 0x3f353f7d */
    esp -= 4;
    P_U32(esp, 0) = 0x3F353F7Du;
    /* 137028: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13702A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13702C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 137031: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 137036: mov esi, eax */
    esi = eax;
    /* 137038: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001CD490)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 13703D: mov edx, dword ptr [ebx + 0x190] */
    edx = U32((ebx + 0x190u), 0);
    /* 137043: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 137046: mov dword ptr [ebx + 0x194], eax */
    U32((ebx + 0x194u), 0) = (uint32_t)(eax);
L_13704C: ;
    /* 13704C: mov eax, dword ptr [ebx + 0x190] */
    eax = U32((ebx + 0x190u), 0);
    /* 137052: mov ecx, dword ptr [ebp + 0x10b8] */
    ecx = U32((ebp + 0x10B8u), 0);
    /* 137058: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13705A: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13705C: mov dword ptr [ebx + 0x148], ecx */
    U32((ebx + 0x148u), 0) = (uint32_t)(ecx);
    /* 137062: je 0x1370bc */
    if (CC_E(fl)) goto L_1370BC;
    /* 137064: call 0x1cd190 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD190)(eax);
    /* 137069: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13706B: je 0x1370bc */
    if (CC_E(fl)) goto L_1370BC;
    /* 13706D: mov edx, dword ptr [ebx + 0x190] */
    edx = U32((ebx + 0x190u), 0);
    /* 137073: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 137076: cmp eax, dword ptr [ebx + 0x194] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x194u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 13707C: jne 0x1370bc */
    if (CC_NE(fl)) goto L_1370BC;
    /* 13707E: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 137082: call 0x1cd540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CD540)(eax);
    /* 137087: movss xmm0, dword ptr [ebp + 0x40] */
    xm0.u[0] = U32((ebp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13708C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 137092: movss xmm0, dword ptr [ebp + 0x44] */
    xm0.u[0] = U32((ebp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137097: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 13709D: movss xmm0, dword ptr [ebp + 0x48] */
    xm0.u[0] = U32((ebp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1370A2: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 1370A6: mov eax, edx */
    eax = edx;
    /* 1370A8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1370AE: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
    /* 1370B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1370B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1370B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1370B6: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1370B9: ret 4 */
    goto Lret;
L_1370BC: ;
    /* 1370BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1370BD: mov dword ptr [ebx + 0x190], esi */
    U32((ebx + 0x190u), 0) = (uint32_t)(esi);
    /* 1370C3: mov dword ptr [ebx + 0x194], esi */
    U32((ebx + 0x194u), 0) = (uint32_t)(esi);
    /* 1370C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1370CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1370CB: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1370CE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
