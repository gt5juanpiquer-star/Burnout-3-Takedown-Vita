/* 0x000B89D0 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B7170(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B89D0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2494);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_B89D0: ;
    /* B89D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B89D1: mov ebp, esp */
    ebp = esp;
    /* B89D3: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* B89D6: movss xmm1, dword ptr [0x3a2cf8] */
    xm1.u[0] = U32(0x003A2CF8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B89DE: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B89E6: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* B89E9: movss xmm4, dword ptr [0x3b1c68] */
    xm4.u[0] = U32(0x003B1C68u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* B89F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B89F2: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* B89F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B89F6: mov esi, eax */
    esi = eax;
    /* B89F8: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* B89FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B89FB: mov edi, ecx */
    edi = ecx;
    /* B89FD: je 0xb8a6f */
    if (CC_E(fl)) goto L_B8A6F;
    /* B89FF: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* B8A02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B8A04: je 0xb8a1b */
    if (CC_E(fl)) goto L_B8A1B;
    /* B8A06: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* B8A08: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* B8A0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8A0C: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* B8A0F: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B8A14: mov dword ptr [edi + 0x18], 0 */
    U32((edi + 0x18u), 0) = (uint32_t)(0x0u);
L_B8A1B: ;
    /* B8A1B: movss xmm0, dword ptr [0x3b2154] */
    xm0.u[0] = U32(0x003B2154u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8A23: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* B8A26: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* B8A28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8A29: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* B8A2E: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* B8A33: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* B8A38: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* B8A3D: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* B8A42: movss dword ptr [ebp - 0x14], xmm4 */
    U32((ebp + 0xFFFFFFECu), 0) = xm4.u[0];
    /* B8A47: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B8A4C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B8A4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8A4F: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* B8A52: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* B8A55: lea esi, [ebp - 0x18] */
    esi = (ebp + 0xFFFFFFE8u);
    /* B8A58: mov dword ptr [edi + 0x18], eax */
    U32((edi + 0x18u), 0) = (uint32_t)(eax);
    /* B8A5B: call 0xb7170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B7170)(eax, ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B8A60: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* B8A63: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B8A66: mov byte ptr [eax + 0xc], 2 */
    U8((eax + 0xCu), 0) = (uint8_t)(0x2u);
    /* B8A6A: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
L_B8A6F: ;
    /* B8A6F: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* B8A72: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* B8A74: je 0xb8ae3 */
    if (CC_E(fl)) goto L_B8AE3;
    /* B8A76: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* B8A79: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B8A7B: je 0xb8a8f */
    if (CC_E(fl)) goto L_B8A8F;
    /* B8A7D: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* B8A7F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8A80: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* B8A83: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B8A88: mov dword ptr [edi + 0x1c], 0 */
    U32((edi + 0x1Cu), 0) = (uint32_t)(0x0u);
L_B8A8F: ;
    /* B8A8F: movss xmm0, dword ptr [0x3a1dc0] */
    xm0.u[0] = U32(0x003A1DC0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B8A97: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* B8A9A: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* B8A9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8A9D: movss dword ptr [ebp - 0x18], xmm1 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm1.u[0];
    /* B8AA2: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* B8AA7: movss dword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[0];
    /* B8AAC: movss dword ptr [ebp - 0xc], xmm2 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm2.u[0];
    /* B8AB1: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B8AB6: movss dword ptr [ebp - 4], xmm4 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm4.u[0];
    /* B8ABB: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B8AC0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B8AC2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8AC3: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* B8AC6: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* B8AC9: lea esi, [ebp - 8] */
    esi = (ebp + 0xFFFFFFF8u);
    /* B8ACC: mov dword ptr [edi + 0x1c], eax */
    U32((edi + 0x1Cu), 0) = (uint32_t)(eax);
    /* B8ACF: call 0xb7170 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u_u_u)fn_000B7170)(eax, ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_000B7170 no escribe EAX en x86 (17-nov) */
    esp += 8;
    /* B8AD4: mov edi, dword ptr [edi + 0x1c] */
    edi = U32((edi + 0x1Cu), 0);
    /* B8AD7: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* B8ADA: mov byte ptr [edi + 0xc], 2 */
    U8((edi + 0xCu), 0) = (uint8_t)(0x2u);
    /* B8ADE: movss dword ptr [edi + 8], xmm2 */
    U32((edi + 0x8u), 0) = xm2.u[0];
L_B8AE3: ;
    /* B8AE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B8AE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B8AE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B8AE6: mov esp, ebp */
    esp = ebp;
    /* B8AE8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B8AE9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
