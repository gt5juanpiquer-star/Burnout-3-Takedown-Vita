/* 0x001D24EA — elevado automáticamente de 170 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapipQueryTimeZoneInformation [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2491(void);
extern void fn_001D24B2(void);
extern void fn_001D2CF3(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D24EA(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4307);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(432), esp;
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
    esp = lf_base + 432 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D24EA: ;
    /* 1D24EA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D24EB: mov ebp, esp */
    ebp = esp;
    /* 1D24ED: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D24F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D24F5: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 1D24FA: lea eax, [ebp - 0x104] */
    eax = (ebp + 0xFFFFFEFCu);
    /* 1D2500: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2501: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D2504: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2505: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 1D250A: call 0x1d2cf3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D2CF3)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D250F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2511: jne 0x1d2590 */
    if (CC_NE(fl)) goto L_1D2590;
    /* 1D2513: mov eax, dword ptr [ebp - 0x100] */
    eax = U32((ebp + 0xFFFFFF00u), 0);
    /* 1D2519: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D251A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D251D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1D251F: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 1D2522: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2523: lea eax, [ebp - 0xfc] */
    eax = (ebp + 0xFFFFFF04u);
    /* 1D2529: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D252A: call 0x1d2491 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2491)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D252F: lea eax, [esi + 0x58] */
    eax = (esi + 0x58u);
    /* 1D2532: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2533: lea eax, [ebp - 0xf8] */
    eax = (ebp + 0xFFFFFF08u);
    /* 1D2539: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D253A: call 0x1d2491 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2491)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D253F: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 1D2542: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2543: lea eax, [ebp - 0xec] */
    eax = (ebp + 0xFFFFFF14u);
    /* 1D2549: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D254A: call 0x1d24b2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D24B2)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D254F: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 1D2555: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2556: lea eax, [ebp - 0xe8] */
    eax = (ebp + 0xFFFFFF18u);
    /* 1D255C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D255D: call 0x1d24b2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D24B2)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2562: mov eax, dword ptr [ebp - 0xdc] */
    eax = U32((ebp + 0xFFFFFF24u), 0);
    /* 1D2568: mov dword ptr [esi + 0x54], eax */
    U32((esi + 0x54u), 0) = (uint32_t)(eax);
    /* 1D256B: mov eax, dword ptr [ebp - 0xd8] */
    eax = U32((ebp + 0xFFFFFF28u), 0);
    /* 1D2571: mov dword ptr [esi + 0xa8], eax */
    U32((esi + 0xA8u), 0) = (uint32_t)(eax);
    /* 1D2577: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D257A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D257C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D257D: je 0x1d258e */
    if (CC_E(fl)) goto L_1D258E;
    /* 1D257F: mov ecx, dword ptr [ebp - 0xac] */
    ecx = U32((ebp + 0xFFFFFF54u), 0);
    /* 1D2585: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2587: not ecx */
    ecx = ~ecx;
    /* 1D2589: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D258C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_1D258E: ;
    /* 1D258E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D2590: ;
    /* 1D2590: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2591: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
