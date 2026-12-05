/* 0x003492D5 — elevado automáticamente de 336 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CFD4C(void);
extern void fn_001D73E4(void);
extern void fn_00349235(void);
extern void fn_00349276(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003492D5(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(8360);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(608), esp;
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
    esp = lf_base + 608 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_3492D5: ;
    /* 3492D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3492D6: mov ebp, esp */
    ebp = esp;
    /* 3492D8: sub esp, 0x158 */
    esp = lf_sub(&fl, esp, 0x158u, 0xFFFFFFFFu, 0x80000000u);
    /* 3492DE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3492E1: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3492E5: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3492E9: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3492EC: mov eax, dword ptr [0x36bc60] */
    eax = U32(0x0036BC60u, 0);
    /* 3492F1: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 3492F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3492F4: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 3492F7: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3492FA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 3492FC: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 3492FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349300: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 349303: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 349306: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34930B: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 34930E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34930F: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 349315: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 349317: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 34931A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34931B: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 34931E: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349323: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 349326: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349327: call 0x349235 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00349235)(P_U32(esp, 0));
    esp += 4;
    /* 34932C: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 34932F: xor eax, dword ptr [ebp - 0x10] */
    eax = lf_logic(&fl, eax ^ U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349332: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 349334: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 349337: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 34933A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34933B: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 34933E: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349343: lea eax, [ebp - 0x58] */
    eax = (ebp + 0xFFFFFFA8u);
    /* 349346: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349347: call dword ptr [0x36bd70] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD70u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 34934D: mov eax, dword ptr [ebp - 0x50] */
    eax = U32((ebp + 0xFFFFFFB0u), 0);
    /* 349350: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 349353: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 349355: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 349358: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349359: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 34935C: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349361: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
    /* 349364: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 349367: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 349369: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 34936C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34936D: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 349370: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349375: mov al, byte ptr [ebp - 0x47] */
    SET_LO8(eax, U8((ebp + 0xFFFFFFB9u), 0));
    /* 349378: mov byte ptr [ebp + 0xb], al */
    U8((ebp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 34937B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 34937D: lea eax, [ebp + 0xb] */
    eax = (ebp + 0xBu);
    /* 349380: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349381: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 349384: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349389: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 34938C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34938D: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 349390: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349391: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 349394: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349395: push 0x34c564 */
    esp -= 4;
    P_U32(esp, 0) = 0x34C564u;
    /* 34939A: call 0x1cfd4c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001CFD4C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 16;
    /* 34939F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3493A1: je 0x3493bf */
    if (CC_E(fl)) goto L_3493BF;
    /* 3493A3: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 3493A5: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 3493A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493A9: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 3493AC: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3493B1: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 3493B3: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 3493B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493B7: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 3493BA: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3493BF: ;
    /* 3493BF: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 3493C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493C3: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3493C8: lea eax, [ebp - 0x158] */
    eax = (ebp + 0xFFFFFEA8u);
    /* 3493CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493CF: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 3493D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493D3: push 0xffff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFu;
    /* 3493D8: call 0x1d73e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001D73E4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3493DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3493DF: jl 0x3493f3 */
    if (CC_L(fl)) goto L_3493F3;
    /* 3493E1: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493E4: lea eax, [ebp - 0x158] */
    eax = (ebp + 0xFFFFFEA8u);
    /* 3493EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493EB: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 3493EE: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3493F3: ;
    /* 3493F3: mov eax, dword ptr [0x36bd6c] */
    eax = U32(0x0036BD6Cu, 0);
    /* 3493F8: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 3493FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493FC: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3493FF: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 349402: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349407: mov eax, dword ptr [0x36bd68] */
    eax = U32(0x0036BD68u, 0);
    /* 34940C: movzx ecx, word ptr [eax] */
    ecx = U16((eax), 0);
    /* 34940F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349410: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349413: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 349416: call 0x349276 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00349276)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 34941B: mov eax, esi */
    eax = esi;
    /* 34941D: sub eax, dword ptr [ebp - 4] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 349420: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349421: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 349422: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
