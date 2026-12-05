/* 0x0032089B — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244D66(void);
extern void fn_003205F9(void);
extern void fn_00320777(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032089B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7671);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_32089B: ;
    /* 32089B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32089C: mov ebp, esp */
    ebp = esp;
    /* 32089E: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3208A1: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 3208A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208A5: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 3208A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208AA: mov edi, ecx */
    edi = ecx;
    /* 3208AC: mov ecx, dword ptr [edi + 0x14] */
    ecx = U32((edi + 0x14u), 0);
    /* 3208AF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3208B1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3208B3: jbe 0x3208ca */
    if (CC_BE(fl)) goto L_3208CA;
    /* 3208B5: lea eax, [edi + 0x20] */
    eax = (edi + 0x20u);
L_3208B8: ;
    /* 3208B8: cmp dword ptr [eax - 4], edx */
    (void)lf_sub(&fl, U32((eax + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3208BB: jne 0x3208c2 */
    if (CC_NE(fl)) goto L_3208C2;
    /* 3208BD: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 3208C0: je 0x3208f0 */
    if (CC_E(fl)) goto L_3208F0;
L_3208C2: ;
    /* 3208C2: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3208C3: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3208C6: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3208C8: jb 0x3208b8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3208B8; }
L_3208CA: ;
    /* 3208CA: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3208CD: and word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 3208D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208D3: mov ecx, edi */
    ecx = edi;
    /* 3208D5: call 0x320777 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00320777)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3208DA: mov esi, eax */
    esi = eax;
    /* 3208DC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3208DE: jl 0x3208e7 */
    if (CC_L(fl)) goto L_3208E7;
    /* 3208E0: mov ecx, edi */
    ecx = edi;
    /* 3208E2: call 0x3205f9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003205F9)(ecx);
L_3208E7: ;
    /* 3208E7: mov eax, esi */
    eax = esi;
L_3208E9: ;
    /* 3208E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3208EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3208EB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3208EC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3208ED: ret 0x10 */
    goto Lret;
L_3208F0: ;
    /* 3208F0: lea eax, [esi + esi*2 + 9] */
    eax = (esi + esi * 2 + 0x9u);
    /* 3208F4: mov eax, dword ptr [edi + eax*4] */
    eax = U32((edi + eax * 4), 0);
    /* 3208F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3208F9: je 0x320916 */
    if (CC_E(fl)) goto L_320916;
    /* 3208FB: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 3208FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3208FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320900: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 320903: call 0x244d66 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244D66)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 320908: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 32090B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32090E: and word ptr [eax + ebx*2 - 2], 0 */
    U16((eax + ebx * 2 + 0xFFFFFFFEu), 0) = (uint16_t)(lf_logic(&fl, U16((eax + ebx * 2 + 0xFFFFFFFEu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 320914: jmp 0x32091d */
    goto L_32091D;
L_320916: ;
    /* 320916: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 320919: and word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(lf_logic(&fl, U16((eax), 0) & 0x0u, 0xFFFFu, 0x8000u));
L_32091D: ;
    /* 32091D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32091F: jbe 0x320944 */
    if (CC_BE(fl)) goto L_320944;
    /* 320921: lea eax, [esi + esi*2] */
    eax = (esi + esi * 2);
    /* 320924: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 320927: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* 32092A: mov esi, ecx */
    esi = ecx;
    /* 32092C: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 32092F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 320930: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 320931: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 320932: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 320935: mov esi, eax */
    esi = eax;
    /* 320937: mov edi, ecx */
    edi = ecx;
    /* 320939: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32093A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32093B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32093C: lea esi, [ebp - 0xc] */
    esi = (ebp + 0xFFFFFFF4u);
    /* 32093F: mov edi, eax */
    edi = eax;
    /* 320941: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 320942: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 320943: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
L_320944: ;
    /* 320944: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 320946: jmp 0x3208e9 */
    XB_PUNTO();
    goto L_3208E9;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
