/* 0x003216B0 — elevado automáticamente de 344 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_001D1830(void);
extern void fn_001D1DBD(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0032A69F(void);
extern void fn_0032B5B0(void);
extern void fn_0032C012(void);
extern void fn_0032C10F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003216B0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7688);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 496 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3216B0: ;
    /* 3216B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3216B1: mov ebp, esp */
    ebp = esp;
    /* 3216B3: sub esp, 0x128 */
    esp = lf_sub(&fl, esp, 0x128u, 0xFFFFFFFFu, 0x80000000u);
    /* 3216B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3216BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3216BB: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 3216BE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3216BF: mov ebx, ecx */
    ebx = ecx;
    /* 3216C1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3216C3: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 3216C5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3216C6: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3216CA: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3216CE: lea edi, [ebp - 0x128] */
    edi = (ebp + 0xFFFFFED8u);
    /* 3216D4: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3216D6: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 3216D9: mov dword ptr [ebp - 0x128], eax */
    U32((ebp + 0xFFFFFED8u), 0) = (uint32_t)(eax);
    /* 3216DF: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3216E2: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 3216E5: mov ecx, dword ptr [ebx + eax*8 + 0x13a8] */
    ecx = U32((ebx + eax * 8 + 0x13A8u), 0);
    /* 3216EC: mov eax, dword ptr [ebx + eax*8 + 0x13ac] */
    eax = U32((ebx + eax * 8 + 0x13ACu), 0);
    /* 3216F3: mov dword ptr [ebp - 0x120], ecx */
    U32((ebp + 0xFFFFFEE0u), 0) = (uint32_t)(ecx);
    /* 3216F9: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 3216FB: mov dword ptr [ebp - 0x11c], eax */
    U32((ebp + 0xFFFFFEE4u), 0) = (uint32_t)(eax);
    /* 321701: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 321702: lea edi, [ebp - 0x118] */
    edi = (ebp + 0xFFFFFEE8u);
    /* 321708: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32170A: lea eax, [ebp - 0xc0] */
    eax = (ebp + 0xFFFFFF40u);
    /* 321710: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321711: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 321713: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 321718: mov eax, dword ptr [ebx + 0xd0] */
    eax = U32((ebx + 0xD0u), 0);
    /* 32171E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 321720: lea ecx, [ebp - 0xb8] */
    ecx = (ebp + 0xFFFFFF48u);
    /* 321726: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_321727: ;
    /* 321727: mov esi, eax */
    esi = eax;
    /* 321729: mov edi, ecx */
    edi = ecx;
    /* 32172B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32172C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32172D: add eax, 0x70 */
    eax = lf_add(&fl, eax, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 321730: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 321733: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321734: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 321735: jne 0x321727 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_321727; }
    /* 321737: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321739: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32173A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32173B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32173C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32173D: call 0x1d1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D1830)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 321742: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 321744: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 321747: jne 0x321753 */
    if (CC_NE(fl)) goto L_321753;
    /* 321749: mov esi, 0x80004005 */
    esi = 0x80004005u;
    /* 32174E: jmp 0x3217d4 */
    goto L_3217D4;
L_321753: ;
    /* 321753: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 321756: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321757: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 32175A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32175B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32175C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32175D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32175E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 321760: mov ecx, ebx */
    ecx = ebx;
    /* 321762: call 0x32c012 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C012)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 321767: mov esi, eax */
    esi = eax;
    /* 321769: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32176B: jl 0x3217d4 */
    if (CC_L(fl)) goto L_3217D4;
L_32176D: ;
    /* 32176D: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321770: mov ecx, ebx */
    ecx = ebx;
    /* 321772: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 321777: mov esi, eax */
    esi = eax;
    /* 321779: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32177B: je 0x32176d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_32176D; }
    /* 32177D: jl 0x3217d4 */
    if (CC_L(fl)) goto L_3217D4;
    /* 32177F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 321781: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321782: lea eax, [ebp - 0x128] */
    eax = (ebp + 0xFFFFFED8u);
    /* 321788: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321789: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32178C: mov ecx, ebx */
    ecx = ebx;
    /* 32178E: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321791: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 321796: mov esi, eax */
    esi = eax;
    /* 321798: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32179A: jl 0x3217d4 */
    if (CC_L(fl)) goto L_3217D4;
L_32179C: ;
    /* 32179C: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32179F: mov ecx, ebx */
    ecx = ebx;
    /* 3217A1: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3217A6: mov esi, eax */
    esi = eax;
    /* 3217A8: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3217AA: je 0x32179c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_32179C; }
    /* 3217AC: jl 0x3217d4 */
    if (CC_L(fl)) goto L_3217D4;
    /* 3217AE: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3217B1: mov ecx, ebx */
    ecx = ebx;
    /* 3217B3: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3217B6: call 0x32b5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B5B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3217BB: mov esi, eax */
    esi = eax;
    /* 3217BD: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3217BF: jl 0x3217d4 */
    if (CC_L(fl)) goto L_3217D4;
    /* 3217C1: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
L_3217C4: ;
    /* 3217C4: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3217C7: mov ecx, ebx */
    ecx = ebx;
    /* 3217C9: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3217CE: mov esi, eax */
    esi = eax;
    /* 3217D0: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3217D2: je 0x3217c4 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3217C4; }
L_3217D4: ;
    /* 3217D4: cmp dword ptr [ebp - 4], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3217D7: je 0x3217e3 */
    if (CC_E(fl)) goto L_3217E3;
    /* 3217D9: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3217DC: mov ecx, ebx */
    ecx = ebx;
    /* 3217DE: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_3217E3: ;
    /* 3217E3: cmp dword ptr [ebp - 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3217E6: je 0x3217f2 */
    if (CC_E(fl)) goto L_3217F2;
    /* 3217E8: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3217EB: mov ecx, ebx */
    ecx = ebx;
    /* 3217ED: call 0x32a69f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032A69F)(P_U32(esp, 0));
    esp += 4;
L_3217F2: ;
    /* 3217F2: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3217F5: je 0x3217ff */
    if (CC_E(fl)) goto L_3217FF;
    /* 3217F7: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3217FA: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
L_3217FF: ;
    /* 3217FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321800: mov eax, esi */
    eax = esi;
    /* 321802: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321803: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 321804: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 321805: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
