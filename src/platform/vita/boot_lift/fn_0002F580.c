/* 0x0002F580 — elevado automáticamente de 456 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001DEBD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0002F580(uint32_t esi)
{
    XB_COV(1480);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 4;
    P_U32(esp, 0) = 0;
L_2F580: ;
    /* 2F580: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F583: mov al, byte ptr [esi + 0xf] */
    SET_LO8(eax, U8((esi + 0xFu), 0));
    /* 2F586: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F587: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F589: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 2F58B: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 2F58F: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 2F593: jne 0x2f5f2 */
    if (CC_NE(fl)) goto L_2F5F2;
    /* 2F595: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 2F598: mov eax, ecx */
    eax = ecx;
    /* 2F59A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2F59B: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F59D: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F59F: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5A2: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 2F5A4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2F5A8: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 2F5AC: cmp byte ptr [esi + 0xd], bl */
    (void)lf_sub(&fl, U8((esi + 0xDu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 2F5AF: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 2F5B3: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 2F5B7: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 2F5BB: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 2F5BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F5C0: je 0x2f5da */
    if (CC_E(fl)) goto L_2F5DA;
    /* 2F5C2: movss xmm0, dword ptr [0x3b1ca8] */
    xm0.u[0] = U32(0x003B1CA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F5CA: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 2F5D0: movss xmm0, dword ptr [0x3b1ca4] */
    xm0.u[0] = U32(0x003B1CA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F5D8: jmp 0x2f64b */
    goto L_2F64B;
L_2F5DA: ;
    /* 2F5DA: movss xmm0, dword ptr [0x3b1ca0] */
    xm0.u[0] = U32(0x003B1CA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F5E2: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 2F5E8: movss xmm0, dword ptr [0x3b1c9c] */
    xm0.u[0] = U32(0x003B1C9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F5F0: jmp 0x2f64b */
    goto L_2F64B;
L_2F5F2: ;
    /* 2F5F2: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 2F5F4: mov eax, ecx */
    eax = ecx;
    /* 2F5F6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2F5F7: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5F9: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 2F5FC: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5FE: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F600: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2F604: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2F608: cmp byte ptr [esi + 0xd], bl */
    (void)lf_sub(&fl, U8((esi + 0xDu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 2F60B: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 2F60F: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 2F613: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 2F617: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 2F61B: je 0x2f635 */
    if (CC_E(fl)) goto L_2F635;
    /* 2F61D: movss xmm0, dword ptr [0x3b1c98] */
    xm0.u[0] = U32(0x003B1C98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F625: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 2F62B: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F633: jmp 0x2f64b */
    goto L_2F64B;
L_2F635: ;
    /* 2F635: movss xmm0, dword ptr [0x3872b4] */
    xm0.u[0] = U32(0x003872B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F63D: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 2F643: movss xmm0, dword ptr [0x39cfc8] */
    xm0.u[0] = U32(0x0039CFC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_2F64B: ;
    /* 2F64B: mov ecx, dword ptr [esi + 0x370] */
    ecx = U32((esi + 0x370u), 0);
    /* 2F651: mov edx, dword ptr [esi + 0xf0] */
    edx = U32((esi + 0xF0u), 0);
    /* 2F657: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 2F65B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F65E: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 2F664: call 0x1debd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DEBD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2F669: mov eax, dword ptr [esi + 0x374] */
    eax = U32((esi + 0x374u), 0);
    /* 2F66F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F672: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F674: je 0x2f68b */
    if (CC_E(fl)) goto L_2F68B;
    /* 2F676: mov edx, dword ptr [esi + 0xf4] */
    edx = U32((esi + 0xF4u), 0);
    /* 2F67C: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 2F680: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F681: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F682: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F683: call 0x1debd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DEBD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2F688: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2F68B: ;
    /* 2F68B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2F68F: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2F693: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F699: mov dword ptr [esi + 0x108], eax */
    U32((esi + 0x108u), 0) = (uint32_t)(eax);
    /* 2F69F: mov dword ptr [esi + 0x10c], ecx */
    U32((esi + 0x10Cu), 0) = (uint32_t)(ecx);
    /* 2F6A5: mov edx, dword ptr [esi + 0x390] */
    edx = U32((esi + 0x390u), 0);
    /* 2F6AB: mov dword ptr [esi + 0x110], edx */
    U32((esi + 0x110u), 0) = (uint32_t)(edx);
    /* 2F6B1: movss dword ptr [esi + 0x104], xmm0 */
    U32((esi + 0x104u), 0) = xm0.u[0];
    /* 2F6B9: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F6BF: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 2F6C7: mov ecx, dword ptr [esi + 0x370] */
    ecx = U32((esi + 0x370u), 0);
    /* 2F6CD: mov edx, dword ptr [esi + 0x190] */
    edx = U32((esi + 0x190u), 0);
    /* 2F6D3: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 2F6D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6D9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6DA: call 0x1debd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DEBD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2F6DF: mov eax, dword ptr [esi + 0x374] */
    eax = U32((esi + 0x374u), 0);
    /* 2F6E5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6E8: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F6EB: je 0x2f702 */
    if (CC_E(fl)) goto L_2F702;
    /* 2F6ED: mov edx, dword ptr [esi + 0x194] */
    edx = U32((esi + 0x194u), 0);
    /* 2F6F3: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 2F6F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6F9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6FA: call 0x1debd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DEBD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2F6FF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2F702: ;
    /* 2F702: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2F706: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 2F70A: movss xmm0, dword ptr [esp] */
    xm0.u[0] = U32((esp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F70F: mov dword ptr [esi + 0x1a8], eax */
    U32((esi + 0x1A8u), 0) = (uint32_t)(eax);
    /* 2F715: mov dword ptr [esi + 0x1ac], ecx */
    U32((esi + 0x1ACu), 0) = (uint32_t)(ecx);
    /* 2F71B: mov edx, dword ptr [esi + 0x390] */
    edx = U32((esi + 0x390u), 0);
    /* 2F721: mov dword ptr [esi + 0x1b0], edx */
    U32((esi + 0x1B0u), 0) = (uint32_t)(edx);
    /* 2F727: movss dword ptr [esi + 0x1a4], xmm0 */
    U32((esi + 0x1A4u), 0) = xm0.u[0];
    /* 2F72F: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2F735: movss dword ptr [esi + 0x1a0], xmm0 */
    U32((esi + 0x1A0u), 0) = xm0.u[0];
    /* 2F73D: mov dword ptr [esi + 0x50], 2 */
    U32((esi + 0x50u), 0) = (uint32_t)(0x2u);
    /* 2F744: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F747: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
