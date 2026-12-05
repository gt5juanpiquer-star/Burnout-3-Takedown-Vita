/* 0x001415F0 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00141350(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001415F0(uint32_t eax, uint32_t ecx, uint32_t esi)
{
    XB_COV(3196);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_1415F0: ;
    /* 1415F0: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1415F2: je 0x141615 */
    if (CC_E(fl)) goto L_141615;
    /* 1415F4: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 1415F7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1415F9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1415FB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141600: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141605: push 0x6048d35d */
    esp -= 4;
    P_U32(esp, 0) = 0x6048D35Du;
    /* 14160A: push 0x3000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3000000u;
    /* 14160F: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 141614: ret  */
    goto Lret;
L_141615: ;
    /* 141615: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 141618: movss xmm0, dword ptr [0x60edd0] */
    xm0.u[0] = U32(0x0060EDD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 141620: addss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1AF0u, 0);
    /* 141628: movss dword ptr [0x40e4fc], xmm0 */
    U32(0x0040E4FCu, 0) = xm0.u[0];
    /* 141630: jne 0x14164c */
    if (CC_NE(fl)) goto L_14164C;
    /* 141632: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141634: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141636: push 0x3f71a177 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F71A177u;
    /* 14163B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141640: push 0x940d6b92 */
    esp -= 4;
    P_U32(esp, 0) = 0x940D6B92u;
    /* 141645: push 0x84900000 */
    esp -= 4;
    P_U32(esp, 0) = 0x84900000u;
    /* 14164A: jmp 0x141685 */
    goto L_141685;
L_14164C: ;
    /* 14164C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 14164F: jne 0x14166b */
    if (CC_NE(fl)) goto L_14166B;
    /* 141651: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141653: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141655: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14165A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14165F: push 0x940d6b92 */
    esp -= 4;
    P_U32(esp, 0) = 0x940D6B92u;
    /* 141664: push 0x84900000 */
    esp -= 4;
    P_U32(esp, 0) = 0x84900000u;
    /* 141669: jmp 0x141685 */
    goto L_141685;
L_14166B: ;
    /* 14166B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14166D: jne 0x1416ad */
    if (CC_NE(fl)) goto L_1416AD;
    /* 14166F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141670: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 141671: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141676: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 14167B: push 0x940d6b93 */
    esp -= 4;
    P_U32(esp, 0) = 0x940D6B93u;
    /* 141680: push 0x78b40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x78B40000u;
L_141685: ;
    /* 141685: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 141688: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 14168D: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 141690: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 141692: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 141694: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 141699: push 0x3f333333 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F333333u;
    /* 14169E: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* 1416A3: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* 1416A8: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_1416AD: ;
    /* 1416AD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
