/* 0x0031D3E6 — elevado automáticamente de 1678 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
extern void fn_00244B00(void);
extern void fn_0031B878(void);
extern void fn_0031B88D(void);
extern void fn_0031BEE5(void);
extern void fn_0031C1BB(void);
extern void fn_0031C30A(void);
extern void fn_0031C74E(void);
extern void fn_0031CAD3(void);
extern void fn_0032B4A5(void);
extern void fn_0032B55A(void);
extern void fn_0032B950(void);
extern void fn_0032C10F(void);
extern void fn_0032CFE7(void);
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0031D3E6(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7648);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31D3E6: ;
    /* 31D3E6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D3E7: mov ebp, esp */
    ebp = esp;
    /* 31D3E9: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D3EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D3ED: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 31D3F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D3F1: mov esi, ecx */
    esi = ecx;
    /* 31D3F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D3F4: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
L_31D3F7: ;
    /* 31D3F7: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 31D3FA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 31D3FC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D3FE: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 31D3FF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D401: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 31D404: je 0x31d694 */
    if (CC_E(fl)) goto L_31D694;
    /* 31D40A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D40B: je 0x31d556 */
    if (CC_E(fl)) goto L_31D556;
    /* 31D411: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D412: je 0x31d4d1 */
    if (CC_E(fl)) goto L_31D4D1;
    /* 31D418: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D419: je 0x31d4e9 */
    if (CC_E(fl)) goto L_31D4E9;
    /* 31D41F: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D421: jne 0x31d8ca */
    if (CC_NE(fl)) goto L_31D8CA;
    /* 31D427: lea edi, [ebx + 0x88] */
    edi = (ebx + 0x88u);
    /* 31D42D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31D42F: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D431: je 0x31d4a3 */
    if (CC_E(fl)) goto L_31D4A3;
    /* 31D433: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D434: mov ecx, esi */
    ecx = esi;
    /* 31D436: call 0x31c74e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031C74E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 31D43B: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D440: jne 0x31d49b */
    if (CC_NE(fl)) goto L_31D49B;
    /* 31D442: lea eax, [ebx + 0xb0] */
    eax = (ebx + 0xB0u);
    /* 31D448: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D449: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D44B: mov ecx, esi */
    ecx = esi;
    /* 31D44D: call 0x31bee5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0031BEE5)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D452: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D454: mov ecx, esi */
    ecx = esi;
    /* 31D456: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31D45B: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D45E: lea eax, [ebx + 0x84] */
    eax = (ebx + 0x84u);
    /* 31D464: inc dword ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U32((eax), 0) = (uint32_t)(lf_inc(&fl, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31D466: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 31D468: cmp eax, dword ptr [esi + 0x594] */
    (void)lf_sub(&fl, eax, U32((esi + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D46E: jae 0x31d4a3 */
    if (CC_AE(fl)) goto L_31D4A3;
    /* 31D470: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D471: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D474: mov ecx, esi */
    ecx = esi;
    /* 31D476: push dword ptr [esi + eax*4 + 0x598] */
    { uint32_t lf_v = U32((esi + eax * 4 + 0x598u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D47D: push dword ptr [ebx + 0xb0] */
    { uint32_t lf_v = U32((ebx + 0xB0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D483: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D485: call 0x31cad3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0031CAD3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31D48A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D48C: jl 0x31d53b */
    if (CC_L(fl)) goto L_31D53B;
    /* 31D492: and dword ptr [ebx + 0xb0], 0 */
    U32((ebx + 0xB0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xB0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D499: jmp 0x31d4a3 */
    goto L_31D4A3;
L_31D49B: ;
    /* 31D49B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D49D: jl 0x31d9bd */
    if (CC_L(fl)) goto L_31D9BD;
L_31D4A3: ;
    /* 31D4A3: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D4A6: jne 0x31d9fc */
    if (CC_NE(fl)) goto L_31D9FC;
    /* 31D4AC: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 31D4B2: cmp eax, dword ptr [esi + 0x594] */
    (void)lf_sub(&fl, eax, U32((esi + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D4B8: je 0x31d989 */
    if (CC_E(fl)) goto L_31D989;
    /* 31D4BE: mov dword ptr [ebx + 0x10], 0x63 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x63u);
    /* 31D4C5: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31D4CC: jmp 0x31d3f7 */
    XB_PUNTO();
    goto L_31D3F7;
L_31D4D1: ;
    /* 31D4D1: cmp dword ptr [ebx + 0xa8], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xA8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D4D7: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31D4DD: je 0x31d4e5 */
    if (CC_E(fl)) goto L_31D4E5;
    /* 31D4DF: or byte ptr [eax + 0x33], 3 */
    U8((eax + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x33u), 0) | 0x3u, 0xFFu, 0x80u));
    /* 31D4E3: jmp 0x31d4e9 */
    goto L_31D4E9;
L_31D4E5: ;
    /* 31D4E5: and byte ptr [eax + 0x33], 0xfc */
    U8((eax + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x33u), 0) & 0xFCu, 0xFFu, 0x80u));
L_31D4E9: ;
    /* 31D4E9: cmp dword ptr [ebx + 0xa8], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xA8u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D4EF: jne 0x31d9e2 */
    if (CC_NE(fl)) goto L_31D9E2;
    /* 31D4F5: lea edi, [ebx + 0xb0] */
    edi = (ebx + 0xB0u);
    /* 31D4FB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31D4FD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D4FF: je 0x31d50c */
    if (CC_E(fl)) goto L_31D50C;
    /* 31D501: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D502: mov ecx, esi */
    ecx = esi;
    /* 31D504: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31D509: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31D50C: ;
    /* 31D50C: cmp dword ptr [esi + 0x594], 0 */
    (void)lf_sub(&fl, U32((esi + 0x594u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D513: jbe 0x31d543 */
    if (CC_BE(fl)) goto L_31D543;
    /* 31D515: lea eax, [ebx + 0x88] */
    eax = (ebx + 0x88u);
    /* 31D51B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D51C: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D51F: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 31D525: push dword ptr [esi + eax*4 + 0x598] */
    { uint32_t lf_v = U32((esi + eax * 4 + 0x598u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D52C: mov ecx, esi */
    ecx = esi;
    /* 31D52E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D530: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D532: call 0x31cad3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0031CAD3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31D537: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D539: jge 0x31d54a */
    if (CC_GE(fl)) goto L_31D54A;
L_31D53B: ;
    /* 31D53B: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
    /* 31D53E: jmp 0x31d9fc */
    goto L_31D9FC;
L_31D543: ;
    /* 31D543: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
L_31D54A: ;
    /* 31D54A: mov dword ptr [ebx + 0x10], 7 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x7u);
    /* 31D551: jmp 0x31d8bb */
    goto L_31D8BB;
L_31D556: ;
    /* 31D556: push dword ptr [esi + 0x734] */
    { uint32_t lf_v = U32((esi + 0x734u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D55C: mov ecx, esi */
    ecx = esi;
    /* 31D55E: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31D563: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D568: jne 0x31d687 */
    if (CC_NE(fl)) goto L_31D687;
    /* 31D56E: mov eax, dword ptr [ebx + 0xb0] */
    eax = U32((ebx + 0xB0u), 0);
    /* 31D574: lea ecx, [eax + 0x150] */
    ecx = (eax + 0x150u);
    /* 31D57A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D57B: add eax, 0x140 */
    eax = lf_add(&fl, eax, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D580: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D581: mov ecx, esi */
    ecx = esi;
    /* 31D583: call 0x31c30a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C30A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D588: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D58A: je 0x31d675 */
    if (CC_E(fl)) goto L_31D675;
    /* 31D590: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 31D593: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D594: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 31D599: mov edi, dword ptr [ebx + 0xb0] */
    edi = U32((ebx + 0xB0u), 0);
    /* 31D59F: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31D5A2: cmp eax, dword ptr [edi + 0x2c] */
    (void)lf_sub(&fl, eax, U32((edi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D5A5: jl 0x31d639 */
    if (CC_L(fl)) goto L_31D639;
    /* 31D5AB: jg 0x31d5b9 */
    if (CC_G(fl)) goto L_31D5B9;
    /* 31D5AD: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31D5B0: cmp eax, dword ptr [edi + 0x28] */
    (void)lf_sub(&fl, eax, U32((edi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D5B3: jbe 0x31d639 */
    if (CC_BE(fl)) goto L_31D639;
L_31D5B9: ;
    /* 31D5B9: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 31D5BC: mov edx, dword ptr [edi + 0x30] */
    edx = U32((edi + 0x30u), 0);
    /* 31D5BF: mov ecx, dword ptr [edi + 0x2c] */
    ecx = U32((edi + 0x2Cu), 0);
    /* 31D5C2: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D5C4: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 31D5C7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D5C9: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 31D5CB: sbb eax, ecx */
    eax = lf_sbb(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D5CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D5CE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D5CF: call 0x244b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31D5D4: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 31D5D7: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 31D5DA: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31D5DD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D5DF: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31D5E2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D5E4: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 31D5E7: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 31D5EA: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 31D5EC: sbb ecx, edx */
    ecx = lf_sbb(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D5EE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D5EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D5F0: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 31D5F5: cmp dword ptr [ebp - 0x10], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D5F8: jg 0x31d639 */
    if (CC_G(fl)) goto L_31D639;
    /* 31D5FA: jl 0x31d601 */
    if (CC_L(fl)) goto L_31D601;
    /* 31D5FC: cmp dword ptr [ebp - 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D5FF: jae 0x31d639 */
    if (CC_AE(fl)) goto L_31D639;
L_31D601: ;
    /* 31D601: cmp dword ptr [ebx + 0xa8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xA8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D608: je 0x31d616 */
    if (CC_E(fl)) goto L_31D616;
L_31D60A: ;
    /* 31D60A: mov dword ptr [ebx + 0x10], 4 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x4u);
    /* 31D611: jmp 0x31d3f7 */
    XB_PUNTO();
    goto L_31D3F7;
L_31D616: ;
    /* 31D616: and dword ptr [ebx + 0xb0], 0 */
    U32((ebx + 0xB0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xB0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D61D: mov dword ptr [ebx + 0xac], edi */
    U32((ebx + 0xACu), 0) = (uint32_t)(edi);
L_31D623: ;
    /* 31D623: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31D629: and byte ptr [eax + 0x33], 0xfc */
    U8((eax + 0x33u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x33u), 0) & 0xFCu, 0xFFu, 0x80u));
    /* 31D62D: mov dword ptr [ebx + 0x10], 5 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x5u);
    /* 31D634: jmp 0x31d3f7 */
    XB_PUNTO();
    goto L_31D3F7;
L_31D639: ;
    /* 31D639: cmp dword ptr [ebx + 0xa8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xA8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D640: je 0x31d623 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31D623; }
    /* 31D642: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31D648: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31D64B: and ecx, 0xfeffffff */
    ecx = lf_logic(&fl, ecx & 0xFEFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D651: or ecx, 0x2000000 */
    ecx = lf_logic(&fl, ecx | 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D657: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31D65A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D65C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D65D: mov dword ptr [ebx + 0xa4], eax */
    U32((ebx + 0xA4u), 0) = (uint32_t)(eax);
    /* 31D663: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31D66A: mov dword ptr [esi + 0x73c], eax */
    U32((esi + 0x73Cu), 0) = (uint32_t)(eax);
    /* 31D670: jmp 0x31d9fc */
    goto L_31D9FC;
L_31D675: ;
    /* 31D675: lea eax, [ebx + 0x8c] */
    eax = (ebx + 0x8Cu);
    /* 31D67B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D67C: push dword ptr [esi + 0x730] */
    { uint32_t lf_v = U32((esi + 0x730u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D682: jmp 0x31d8a1 */
    goto L_31D8A1;
L_31D687: ;
    /* 31D687: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D689: jge 0x31d9fc */
    if (CC_GE(fl)) goto L_31D9FC;
    /* 31D68F: jmp 0x31d60a */
    XB_PUNTO();
    goto L_31D60A;
L_31D694: ;
    /* 31D694: mov eax, dword ptr [esi + 0x738] */
    eax = U32((esi + 0x738u), 0);
    /* 31D69A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D69D: je 0x31d9fc */
    if (CC_E(fl)) goto L_31D9FC;
    /* 31D6A3: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D6A5: je 0x31d6b6 */
    if (CC_E(fl)) goto L_31D6B6;
    /* 31D6A7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 31D6A9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31D6AA: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D6AC: je 0x31d6b6 */
    if (CC_E(fl)) goto L_31D6B6;
L_31D6AE: ;
    /* 31D6AE: mov dword ptr [ebx + 0x10], ecx */
    U32((ebx + 0x10u), 0) = (uint32_t)(ecx);
    /* 31D6B1: jmp 0x31d3f7 */
    XB_PUNTO();
    goto L_31D3F7;
L_31D6B6: ;
    /* 31D6B6: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31D6BC: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31D6BF: and ecx, 0xfdffffff */
    ecx = lf_logic(&fl, ecx & 0xFDFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D6C5: or ecx, 0x1000000 */
    ecx = lf_logic(&fl, ecx | 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D6CB: push 0x2014 */
    esp -= 4;
    P_U32(esp, 0) = 0x2014u;
    /* 31D6D0: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31D6D3: push 0x568 */
    esp -= 4;
    P_U32(esp, 0) = 0x568u;
    /* 31D6D8: mov ecx, esi */
    ecx = esi;
    /* 31D6DA: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D6DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D6E1: mov dword ptr [ebx + 0xb0], eax */
    U32((ebx + 0xB0u), 0) = (uint32_t)(eax);
    /* 31D6E7: je 0x31d9eb */
    if (CC_E(fl)) goto L_31D9EB;
    /* 31D6ED: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 31D6F0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 31D6F2: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 31D6F5: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 31D6F8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D6FA: cmp dword ptr [esi + 0x594], eax */
    (void)lf_sub(&fl, U32((esi + 0x594u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D700: jbe 0x31d730 */
    if (CC_BE(fl)) goto L_31D730;
    /* 31D702: lea ecx, [esi + 0x598] */
    ecx = (esi + 0x598u);
    /* 31D708: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
L_31D70B: ;
    /* 31D70B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 31D70E: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 31D710: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 31D712: mov edx, dword ptr [ebx + 0xb0] */
    edx = U32((ebx + 0xB0u), 0);
    /* 31D718: add dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D71C: mov dword ptr [edx + eax*8 + 8], edi */
    U32((edx + eax * 8 + 0x8u), 0) = (uint32_t)(edi);
    /* 31D720: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 31D723: mov dword ptr [edx + eax*8 + 0xc], ecx */
    U32((edx + eax * 8 + 0xCu), 0) = (uint32_t)(ecx);
    /* 31D727: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D728: cmp eax, dword ptr [esi + 0x594] */
    (void)lf_sub(&fl, eax, U32((esi + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D72E: jb 0x31d70b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31D70B; }
L_31D730: ;
    /* 31D730: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D732: lea ecx, [ebx + 0x8c] */
    ecx = (ebx + 0x8Cu);
    /* 31D738: mov edi, ecx */
    edi = ecx;
    /* 31D73A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31D73B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31D73C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31D73D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31D73E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 31D73F: mov eax, dword ptr [ebx + 0xb0] */
    eax = U32((ebx + 0xB0u), 0);
    /* 31D745: lea edx, [eax + 0xb0] */
    edx = (eax + 0xB0u);
    /* 31D74B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D74C: mov dword ptr [ebx + 0x98], 0x4b8 */
    U32((ebx + 0x98u), 0) = (uint32_t)(0x4B8u);
    /* 31D756: mov dword ptr [ebx + 0x9c], edx */
    U32((ebx + 0x9Cu), 0) = (uint32_t)(edx);
    /* 31D75C: mov dword ptr [ebx + 0x94], eax */
    U32((ebx + 0x94u), 0) = (uint32_t)(eax);
    /* 31D762: push dword ptr [esi + 0x730] */
    { uint32_t lf_v = U32((esi + 0x730u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D768: mov ecx, esi */
    ecx = esi;
    /* 31D76A: call 0x32b4a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B4A5)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D76F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D771: jl 0x31d8ad */
    if (CC_L(fl)) goto L_31D8AD;
    /* 31D777: lea edi, [ebx + 0x8c] */
    edi = (ebx + 0x8Cu);
    /* 31D77D: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D780: je 0x31d8ad */
    if (CC_E(fl)) goto L_31D8AD;
    /* 31D786: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 31D789: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D78A: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 31D78F: mov eax, dword ptr [ebx + 0xb0] */
    eax = U32((ebx + 0xB0u), 0);
    /* 31D795: mov ecx, dword ptr [eax + 0x34] */
    ecx = U32((eax + 0x34u), 0);
    /* 31D798: cmp ecx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D79B: jg 0x31d7af */
    if (CC_G(fl)) goto L_31D7AF;
    /* 31D79D: jl 0x31d89a */
    if (CC_L(fl)) goto L_31D89A;
    /* 31D7A3: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31D7A6: cmp ecx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D7A9: jb 0x31d89a */
    if (CC_B(fl)) goto L_31D89A;
L_31D7AF: ;
    /* 31D7AF: cmp dword ptr [ebx + 0x90], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x90u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D7B6: je 0x31d7db */
    if (CC_E(fl)) goto L_31D7DB;
    /* 31D7B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D7B9: push dword ptr [esi + 0x734] */
    { uint32_t lf_v = U32((esi + 0x734u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D7BF: mov ecx, esi */
    ecx = esi;
    /* 31D7C1: push dword ptr [esi + 0x730] */
    { uint32_t lf_v = U32((esi + 0x730u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D7C7: call 0x32b950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032B950)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31D7CC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D7CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D7D0: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 31D7D3: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D7D6: jmp 0x31d6ae */
    XB_PUNTO();
    goto L_31D6AE;
L_31D7DB: ;
    /* 31D7DB: lea ecx, [eax + 0x150] */
    ecx = (eax + 0x150u);
    /* 31D7E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D7E2: add eax, 0x140 */
    eax = lf_add(&fl, eax, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D7E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D7E8: mov ecx, esi */
    ecx = esi;
    /* 31D7EA: call 0x31c30a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C30A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D7EF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D7F1: je 0x31d89a */
    if (CC_E(fl)) goto L_31D89A;
    /* 31D7F7: mov edi, dword ptr [ebx + 0xb0] */
    edi = U32((ebx + 0xB0u), 0);
    /* 31D7FD: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31D800: cmp eax, dword ptr [edi + 0x2c] */
    (void)lf_sub(&fl, eax, U32((edi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D803: jl 0x31d85f */
    if (CC_L(fl)) goto L_31D85F;
    /* 31D805: jg 0x31d80f */
    if (CC_G(fl)) goto L_31D80F;
    /* 31D807: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31D80A: cmp eax, dword ptr [edi + 0x28] */
    (void)lf_sub(&fl, eax, U32((edi + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D80D: jbe 0x31d85f */
    if (CC_BE(fl)) goto L_31D85F;
L_31D80F: ;
    /* 31D80F: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 31D812: mov edx, dword ptr [edi + 0x30] */
    edx = U32((edi + 0x30u), 0);
    /* 31D815: mov ecx, dword ptr [edi + 0x2c] */
    ecx = U32((edi + 0x2Cu), 0);
    /* 31D818: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D81A: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 31D81D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D81F: push 0x32 */
    esp -= 4;
    P_U32(esp, 0) = 0x32u;
    /* 31D821: sbb eax, ecx */
    eax = lf_sbb(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D823: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D824: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D825: call 0x244b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31D82A: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 31D82D: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 31D830: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 31D833: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D835: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31D838: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D83A: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 31D83D: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 31D840: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 31D842: sbb ecx, edx */
    ecx = lf_sbb(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D844: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D845: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D846: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 31D84B: cmp dword ptr [ebp - 0x18], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D84E: jg 0x31d85f */
    if (CC_G(fl)) goto L_31D85F;
    /* 31D850: jl 0x31d601 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31D601; }
    /* 31D856: cmp dword ptr [ebp - 0x1c], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D859: jb 0x31d601 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31D601; }
L_31D85F: ;
    /* 31D85F: cmp dword ptr [ebx + 0xa8], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xA8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D866: je 0x31d623 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_31D623; }
    /* 31D86C: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31D872: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31D875: and ecx, 0xfeffffff */
    ecx = lf_logic(&fl, ecx & 0xFEFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D87B: or ecx, 0x2000000 */
    ecx = lf_logic(&fl, ecx | 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D881: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31D884: mov dword ptr [ebx + 0xa4], 1 */
    U32((ebx + 0xA4u), 0) = (uint32_t)(0x1u);
    /* 31D88E: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31D895: jmp 0x31d9fc */
    goto L_31D9FC;
L_31D89A: ;
    /* 31D89A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D89B: push dword ptr [esi + 0x730] */
    { uint32_t lf_v = U32((esi + 0x730u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_31D8A1: ;
    /* 31D8A1: mov ecx, esi */
    ecx = esi;
    /* 31D8A3: call 0x32b55a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032B55A)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D8A8: jmp 0x31d60a */
    XB_PUNTO();
    goto L_31D60A;
L_31D8AD: ;
    /* 31D8AD: mov dword ptr [ebx + 0x10], 4 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x4u);
    /* 31D8B4: mov dword ptr [ebp + 8], 1 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x1u);
L_31D8BB: ;
    /* 31D8BB: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D8BF: jne 0x31d3f7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31D3F7; }
    /* 31D8C5: jmp 0x31d9fc */
    goto L_31D9FC;
L_31D8CA: ;
    /* 31D8CA: sub eax, 0x5c */
    eax = lf_sub(&fl, eax, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D8CD: jne 0x31d9fc */
    if (CC_NE(fl)) goto L_31D9FC;
    /* 31D8D3: cmp dword ptr [ebx + 0xc], 0x1500f0 */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D8DA: jne 0x31d9fc */
    if (CC_NE(fl)) goto L_31D9FC;
    /* 31D8E0: cmp dword ptr [ebx + 0xa4], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xA4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D8E6: jne 0x31d9fc */
    if (CC_NE(fl)) goto L_31D9FC;
    /* 31D8EC: cmp dword ptr [ebx + 0xa0], ecx */
    (void)lf_sub(&fl, U32((ebx + 0xA0u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D8F2: jne 0x31d9fc */
    if (CC_NE(fl)) goto L_31D9FC;
    /* 31D8F8: mov eax, dword ptr [esi + 0x738] */
    eax = U32((esi + 0x738u), 0);
    /* 31D8FE: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31D900: je 0x31d910 */
    if (CC_E(fl)) goto L_31D910;
    /* 31D902: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D905: je 0x31d910 */
    if (CC_E(fl)) goto L_31D910;
    /* 31D907: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D90A: jne 0x31d9fc */
    if (CC_NE(fl)) goto L_31D9FC;
L_31D910: ;
    /* 31D910: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31D913: mov esi, dword ptr [ebx + 0xb0] */
    esi = U32((ebx + 0xB0u), 0);
    /* 31D919: lea edi, [eax + 0x740] */
    edi = (eax + 0x740u);
    /* 31D91F: mov ecx, 0x15a */
    ecx = 0x15Au;
    /* 31D924: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31D926: lea ecx, [eax + 0x890] */
    ecx = (eax + 0x890u);
    /* 31D92C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D92D: lea ecx, [eax + 0x880] */
    ecx = (eax + 0x880u);
    /* 31D933: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D934: mov ecx, eax */
    ecx = eax;
    /* 31D936: call 0x31c1bb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031C1BB)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31D93B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31D93E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31D940: lea eax, [ecx + 0x7f0] */
    eax = (ecx + 0x7F0u);
    /* 31D946: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D947: lea eax, [ecx + 0x740] */
    eax = (ecx + 0x740u);
    /* 31D94D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D94E: push dword ptr [ecx + 0x734] */
    { uint32_t lf_v = U32((ecx + 0x734u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D954: push dword ptr [ecx + 0x730] */
    { uint32_t lf_v = U32((ecx + 0x730u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D95A: call 0x32c10f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032C10F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31D95F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D961: jl 0x31d97a */
    if (CC_L(fl)) goto L_31D97A;
    /* 31D963: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31D966: mov dword ptr [eax + 0x738], 3 */
    U32((eax + 0x738u), 0) = (uint32_t)(0x3u);
    /* 31D970: mov dword ptr [eax + 0x73c], 1 */
    U32((eax + 0x73Cu), 0) = (uint32_t)(0x1u);
L_31D97A: ;
    /* 31D97A: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31D97D: mov dword ptr [ebx + 0xa0], 1 */
    U32((ebx + 0xA0u), 0) = (uint32_t)(0x1u);
    /* 31D987: jmp 0x31d9fc */
    goto L_31D9FC;
L_31D989: ;
    /* 31D989: lea eax, [ebx + 0x88] */
    eax = (ebx + 0x88u);
    /* 31D98F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D990: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D993: lea eax, [ebx + 0x14] */
    eax = (ebx + 0x14u);
    /* 31D996: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D997: push dword ptr [ebx + 0xb0] */
    { uint32_t lf_v = U32((ebx + 0xB0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D99D: mov ecx, esi */
    ecx = esi;
    /* 31D99F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31D9A1: call 0x31cad3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0031CAD3)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 31D9A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D9A8: jl 0x31d53b */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31D53B; }
    /* 31D9AE: and dword ptr [ebx + 0xb0], 0 */
    U32((ebx + 0xB0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xB0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D9B5: inc dword ptr [ebx + 0x84] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x84u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x84u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31D9BB: jmp 0x31d9fc */
    goto L_31D9FC;
L_31D9BD: ;
    /* 31D9BD: mov ecx, dword ptr [ebx + 0x84] */
    ecx = U32((ebx + 0x84u), 0);
    /* 31D9C3: cmp ecx, dword ptr [esi + 0x594] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D9C9: jbe 0x31d53b */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_31D53B; }
    /* 31D9CF: cmp eax, 0x80151908 */
    (void)lf_sub(&fl, eax, 0x80151908u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D9D4: jne 0x31d53b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31D53B; }
    /* 31D9DA: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D9DD: jmp 0x31d53b */
    XB_PUNTO();
    goto L_31D53B;
L_31D9E2: ;
    /* 31D9E2: mov dword ptr [ebx + 0xc], 0x80151916 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151916u);
    /* 31D9E9: jmp 0x31d9fc */
    goto L_31D9FC;
L_31D9EB: ;
    /* 31D9EB: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31D9F1: or dword ptr [eax + 0x30], 8 */
    U32((eax + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31D9F5: mov dword ptr [ebx + 0xc], 0x80150008 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80150008u);
L_31D9FC: ;
    /* 31D9FC: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 31D9FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA01: je 0x31da6a */
    if (CC_E(fl)) goto L_31DA6A;
    /* 31DA03: mov dword ptr [ebx + 0x10], 0x63 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x63u);
    /* 31DA0A: jge 0x31da6a */
    if (CC_GE(fl)) goto L_31DA6A;
    /* 31DA0C: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31DA12: cmp dword ptr [eax + 0x44], 0 */
    (void)lf_sub(&fl, U32((eax + 0x44u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA16: jne 0x31da6a */
    if (CC_NE(fl)) goto L_31DA6A;
    /* 31DA18: cmp dword ptr [ebx + 0xac], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xACu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA1F: je 0x31da6a */
    if (CC_E(fl)) goto L_31DA6A;
    /* 31DA21: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31DA24: and ecx, 0xfeffffff */
    ecx = lf_logic(&fl, ecx & 0xFEFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA2A: or ecx, 0x2000000 */
    ecx = lf_logic(&fl, ecx | 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA30: lea edi, [ebx + 0xb0] */
    edi = (ebx + 0xB0u);
    /* 31DA36: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31DA39: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 31DA3B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DA3D: je 0x31da4a */
    if (CC_E(fl)) goto L_31DA4A;
    /* 31DA3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DA40: mov ecx, esi */
    ecx = esi;
    /* 31DA42: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31DA47: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_31DA4A: ;
    /* 31DA4A: mov eax, dword ptr [ebx + 0xac] */
    eax = U32((ebx + 0xACu), 0);
    /* 31DA50: and dword ptr [ebx + 0xac], 0 */
    U32((ebx + 0xACu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xACu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31DA57: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 31DA59: mov dword ptr [ebx + 0xa4], 1 */
    U32((ebx + 0xA4u), 0) = (uint32_t)(0x1u);
    /* 31DA63: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
L_31DA6A: ;
    /* 31DA6A: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 31DA6D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31DA6E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31DA6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31DA70: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31DA71: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
