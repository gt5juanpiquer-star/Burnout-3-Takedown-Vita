// @difftest args=eax:u32,esi:ptr ret=u32 calls=fn_001C6D80:eax|fn_001C88D0:eax,ecx|fn_0034E550:s0,s1,s2:pop campos=a1+0xC:ptr zonas=16 cases=1500 min=150 finitos=1 mascara=fn_001C88D0.0:0,fn_001C88D0.1:0
/* 0x001C6760 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001C6760(uint32_t eax, uint32_t esi)
{
    XB_COV(1071);
    XB_SIN_ENT("fn_001C6760"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    U32(esp, 0) = 0;
L_1C6760: ;
    /* 1C6760: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1C6761: mov ebp, esp */
    ebp = esp;
    /* 1C6763: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6766: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1C6769: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C676B: je 0x1c68ab */
    if (CC_E(fl)) goto L_1C68AB;
    /* 1C6771: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6773: je 0x1c687f */
    if (CC_E(fl)) goto L_1C687F;
    /* 1C6779: mov eax, ecx */
    eax = ecx;
    /* 1C677B: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6780: addss xmm0, dword ptr [eax + 0x20] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x20u), 0);
    /* 1C6785: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C678A: movss xmm0, dword ptr [eax + 0x2c] */
    xm0.u[0] = U32((eax + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C678F: addss xmm0, dword ptr [eax + 0x24] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0x24u), 0);
    /* 1C6794: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C6797: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1C679C: mov edx, dword ptr [ebp - 0x14] */
    edx = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C679F: movss xmm0, dword ptr [ecx + 0x20] */
    xm0.u[0] = U32((ecx + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C67A4: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 1C67A7: movss xmm1, dword ptr [ebp - 0x20] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C67AC: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* 1C67AF: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 1C67B4: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1C67B9: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C67BE: minss xmm0, dword ptr [ebp - 4] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFFCu), 0));
    /* 1C67C3: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 1C67C8: movss xmm2, dword ptr [ebp - 0x1c] */
    xm2.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C67CD: movss xmm0, dword ptr [ecx + 0x24] */
    xm0.u[0] = U32((ecx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C67D2: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* 1C67D7: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1C67DC: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C67E1: minss xmm0, dword ptr [ebp - 8] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((ebp + 0xFFFFFFF8u), 0));
    /* 1C67E6: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1C67EB: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C67F0: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C67F5: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C67F8: movss xmm0, dword ptr [ebp - 0x14] */
    xm0.u[0] = U32((ebp + 0xFFFFFFECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C67FD: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 1C6800: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C6803: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C6808: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C680B: movss xmm0, dword ptr [eax + 0x20] */
    xm0.u[0] = U32((eax + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6810: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6813: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 1C6816: movss dword ptr [ebp - 0x14], xmm1 */
    U32((ebp + 0xFFFFFFECu), 0) = xm1.u[0];
    /* 1C681B: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 1C6820: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6825: maxss xmm0, dword ptr [ebp - 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFECu), 0));
    /* 1C682A: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1C682F: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6834: movss dword ptr [ebp - 0x14], xmm2 */
    U32((ebp + 0xFFFFFFECu), 0) = xm2.u[0];
    /* 1C6839: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* 1C683E: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6843: maxss xmm0, dword ptr [ebp - 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((ebp + 0xFFFFFFECu), 0));
    /* 1C6848: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1C684D: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C6852: movss dword ptr [ebp - 0x20], xmm0 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm0.u[0];
    /* 1C6857: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C685C: mov edx, dword ptr [ebp - 0x20] */
    edx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C685F: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 1C6864: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C6867: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 1C686A: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 1C686D: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 1C6870: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 1C6873: call 0x1c88d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001C88D0)(eax, ecx);
    /* 1C6878: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C687B: mov esp, ebp */
    esp = ebp;
    /* 1C687D: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C687E: ret  */
    goto Lret;
L_1C687F: ;
    /* 1C687F: mov eax, dword ptr [0x4a1f20] */
    eax = U32(0x004A1F20u, 0);
    /* 1C6884: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C6886: je 0x1c68ab */
    if (CC_E(fl)) goto L_1C68AB;
    /* 1C6888: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C688D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C688F: jbe 0x1c6896 */
    if (CC_BE(fl)) goto L_1C6896;
    /* 1C6891: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C6D80)(eax);
L_1C6896: ;
    /* 1C6896: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1C6898: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1C689A: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1C689C: call 0x34e550 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_0034E550)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 1C68A1: mov dword ptr [0x4a1f20], 0 */
    U32(0x004A1F20u, 0) = (uint32_t)(0x0u);
L_1C68AB: ;
    /* 1C68AB: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C68AE: mov esp, ebp */
    esp = ebp;
    /* 1C68B0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C68B1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
