#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x0020C260 — elevado automáticamente de 962 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/tabla_fn.h"
#include "decomp/lift.h"
extern void fn_001FE630(void);
extern void fn_0020B860(void);
extern void fn_0020B940(void);
extern void fn_0020C1A0(void);
extern void fn_0020E380(void);
extern void fn_002435C5_impl(void);
extern void fn_002F45B7(void);
extern void fn_002F59DC(void);
extern void fn_002F5A74(void);
extern void fn_002F5AD0(void);
extern void fn_002F63F4(void);
extern void fn_002F6490(void);
extern void fn_002F6AD4(void);
extern void fn_002F6AF0(void);
extern void fn_002F74C8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint64_t fn_0020C260(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5504);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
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
    esp = lf_base + 464 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_20C260: ;
    /* 20C260: sub esp, 0xd0 */
    esp = lf_sub(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C266: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C267: mov ebx, dword ptr [esp + 0xd8] */
    ebx = P_U32((esp + 0xD8u), 0);
    /* 20C26E: mov eax, dword ptr [ebx + 0xa4] */
    eax = U32((ebx + 0xA4u), 0);
    /* 20C274: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C277: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C279: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C27B: je 0x20c289 */
    if (CC_E(fl)) goto L_20C289;
    /* 20C27D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 20C27F: and eax, 0xffffbfff */
    eax = lf_logic(&fl, eax & 0xFFFFBFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20C284: mov dword ptr [ebx + 0x7c], ecx */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 20C287: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_20C289: ;
    /* 20C289: mov eax, dword ptr [esp + 0xdc] */
    eax = P_U32((esp + 0xDCu), 0);
    /* 20C290: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C292: je 0x20c60e */
    if (CC_E(fl)) goto L_20C60E;
    /* 20C298: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C299: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C29A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C29B: mov edi, dword ptr [eax + 0x54] */
    edi = U32((eax + 0x54u), 0);
    /* 20C29E: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2A0: lea ebp, [ebx + 0x94] */
    ebp = (ebx + 0x94u);
    /* 20C2A6: lea esi, [eax + 0x2c] */
    esi = (eax + 0x2Cu);
    /* 20C2A9: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20C2AC: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2AF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2B1: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 20C2B5: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 20C2B9: je 0x20c2e3 */
    if (CC_E(fl)) goto L_20C2E3;
    /* 20C2BB: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 20C2BD: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2C0: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2C3: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2C5: je 0x20c2e3 */
    if (CC_E(fl)) goto L_20C2E3;
    /* 20C2C7: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20C2C9: mov eax, ebx */
    eax = ebx;
    /* 20C2CB: call 0x20b940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B940)(eax, P_U32(esp, 0));
    /* 20C2D0: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 20C2D3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C2D7: call 0x2f45b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F45B7)(P_U32(esp, 0));
    esp += 4;
    /* 20C2DC: mov dword ptr [ebp], 0 */
    U32((ebp), 0) = (uint32_t)(0x0u);
L_20C2E3: ;
    /* 20C2E3: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2E7: jne 0x20c3db */
    if (CC_NE(fl)) goto L_20C3DB;
    /* 20C2ED: mov eax, dword ptr [ebx + 0x90] */
    eax = U32((ebx + 0x90u), 0);
    /* 20C2F3: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 20C2F5: mov edx, dword ptr [eax + 0x40] */
    edx = U32((eax + 0x40u), 0);
    /* 20C2F8: shr ecx, 0x18 */
    ecx = lf_shr(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2FB: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C2FE: not ecx */
    ecx = ~ecx;
    /* 20C300: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C301: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C304: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C305: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
    /* 20C308: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20C30A: mov edx, edi */
    edx = edi;
    /* 20C30C: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 20C310: call 0x20c1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_0020C1A0)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 20C315: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 20C317: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C319: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20C31C: test ecx, 0x1000000 */
    (void)lf_logic(&fl, ecx & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C322: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 20C326: je 0x20c32e */
    if (CC_E(fl)) goto L_20C32E;
    /* 20C328: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 20C32C: jmp 0x20c33e */
    goto L_20C33E;
L_20C32E: ;
    /* 20C32E: mov ecx, edi */
    ecx = edi;
    /* 20C330: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C332: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C334: and ecx, 0x20010 */
    ecx = lf_logic(&fl, ecx & 0x20010u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C33A: mov dword ptr [esp + 0x44], ecx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ecx);
L_20C33E: ;
    /* 20C33E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C33F: mov dword ptr [esp + 0x58], eax */
    P_U32((esp + 0x58u), 0) = (uint32_t)(eax);
    /* 20C343: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C344: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 20C348: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C349: mov eax, dword ptr [ebx + 0x90] */
    eax = U32((ebx + 0x90u), 0);
    /* 20C34F: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 20C353: mov dword ptr [esp + 0x4c], 0x18 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x18u);
    /* 20C35B: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* 20C35F: mov dword ptr [esp + 0x58], 0x3c3c38 */
    P_U32((esp + 0x58u), 0) = (uint32_t)(0x3C3C38u);
    /* 20C367: mov ecx, dword ptr [eax + 0x44] */
    ecx = U32((eax + 0x44u), 0);
    /* 20C36A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C36B: call 0x2f74c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F74C8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 20C370: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C372: jge 0x20c3ae */
    if (CC_GE(fl)) goto L_20C3AE;
    /* 20C374: mov edx, dword ptr [0x41cecc] */
    edx = U32(0x0041CECCu, 0);
    /* 20C37A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C37B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C37C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C37D: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 20C381: push 0x36ee98 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EE98u;
    /* 20C386: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C387: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20C38C: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 20C390: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C391: lea edx, [esp + 0x78] */
    edx = (esp + 0x78u);
    /* 20C395: push 0x36ee84 */
    esp -= 4;
    P_U32(esp, 0) = 0x36EE84u;
    /* 20C39A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C39B: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 20C3A0: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C3A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20C3A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20C3A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20C3A6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20C3A7: add esp, 0xd0 */
    esp = lf_add(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C3AD: ret  */
    goto Lret;
L_20C3AE: ;
    /* 20C3AE: inc dword ptr [0x41cecc] */
    { uint32_t lf_c = fl.cf;
      U32(0x0041CECCu, 0) = (uint32_t)(lf_inc(&fl, U32(0x0041CECCu, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 20C3B4: mov eax, dword ptr [ebx + 0x90] */
    eax = U32((ebx + 0x90u), 0);
    /* 20C3BA: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 20C3BD: mov edx, dword ptr [eax + 0x48] */
    edx = U32((eax + 0x48u), 0);
    /* 20C3C0: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20C3C3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C3C4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C3C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C3C6: call 0x2f6af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6AF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20C3CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C3CD: jl 0x20c51d */
    if (CC_L(fl)) goto L_20C51D;
    /* 20C3D3: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
L_20C3DB: ;
    /* 20C3DB: mov dl, byte ptr [esi + 0xd] */
    SET_LO8(edx, U8((esi + 0xDu), 0));
    /* 20C3DE: cmp dl, byte ptr [ebx + 0x179] */
    (void)lf_sub(&fl, LO8(edx), U8((ebx + 0x179u), 0), 0xFFu, 0x80u);
    /* 20C3E4: jne 0x20c40a */
    if (CC_NE(fl)) goto L_20C40A;
    /* 20C3E6: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 20C3E9: cmp eax, dword ptr [ebx + 0x170] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x170u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20C3EF: jne 0x20c40a */
    if (CC_NE(fl)) goto L_20C40A;
    /* 20C3F1: mov cl, byte ptr [esi + 0xc] */
    SET_LO8(ecx, U8((esi + 0xCu), 0));
    /* 20C3F4: cmp cl, byte ptr [ebx + 0x178] */
    (void)lf_sub(&fl, LO8(ecx), U8((ebx + 0x178u), 0), 0xFFu, 0x80u);
    /* 20C3FA: jne 0x20c40a */
    if (CC_NE(fl)) goto L_20C40A;
    /* 20C3FC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20C400: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C402: je 0x20c53e */
    if (CC_E(fl)) goto L_20C53E;
    /* 20C408: jmp 0x20c41e */
    goto L_20C41E;
L_20C40A: ;
    /* 20C40A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 20C40E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C410: jne 0x20c41e */
    if (CC_NE(fl)) goto L_20C41E;
    /* 20C412: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20C414: mov eax, ebx */
    eax = ebx;
    /* 20C416: call 0x20b940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B940)(eax, P_U32(esp, 0));
    /* 20C41B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_20C41E: ;
    /* 20C41E: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 20C421: push 0x36dfb8 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DFB8u;
    /* 20C426: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C427: call 0x1fe630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE630)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20C42C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C42F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C431: jne 0x20c4a4 */
    if (CC_NE(fl)) goto L_20C4A4;
    /* 20C433: movzx ax, byte ptr [esi + 0xd] */
    SET_LO16(eax, U8((esi + 0xDu), 0));
    /* 20C438: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 20C43A: mov word ptr [esp + 0x2e], ax */
    P_U16((esp + 0x2Eu), 0) = (uint16_t)(LO16(eax));
    /* 20C43F: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 20C443: mov word ptr [esp + 0x2c], 0x69 */
    P_U16((esp + 0x2Cu), 0) = (uint16_t)(0x69u);
    /* 20C44A: mov word ptr [esp + 0x3a], 4 */
    P_U16((esp + 0x3Au), 0) = (uint16_t)(0x4u);
    /* 20C451: mov word ptr [esp + 0x3c], 2 */
    P_U16((esp + 0x3Cu), 0) = (uint16_t)(0x2u);
    /* 20C458: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 20C45B: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C45E: mov word ptr [esp + 0x38], ax */
    P_U16((esp + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 20C463: movzx eax, ax */
    eax = LO16(eax);
    /* 20C466: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20C469: shr eax, 6 */
    eax = lf_shr(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C46C: mov dword ptr [esp + 0x34], eax */
    P_U32((esp + 0x34u), 0) = (uint32_t)(eax);
    /* 20C470: mov word ptr [esp + 0x3e], 0x40 */
    P_U16((esp + 0x3Eu), 0) = (uint16_t)(0x40u);
    /* 20C477: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
L_20C47B: ;
    /* 20C47B: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20C47E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C47F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C480: call 0x2f6ad4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F6AD4)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20C485: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C487: jge 0x20c4fa */
    if (CC_GE(fl)) goto L_20C4FA;
    /* 20C489: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20C48C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_20C48D: ;
    /* 20C48D: call 0x2f45b7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F45B7)(P_U32(esp, 0));
    esp += 4;
    /* 20C492: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20C493: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20C494: mov dword ptr [ebp], 0 */
    U32((ebp), 0) = (uint32_t)(0x0u);
    /* 20C49B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20C49C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20C49D: add esp, 0xd0 */
    esp = lf_add(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C4A3: ret  */
    goto Lret;
L_20C4A4: ;
    /* 20C4A4: movzx ax, byte ptr [esi + 0xc] */
    SET_LO16(eax, U8((esi + 0xCu), 0));
    /* 20C4A9: movzx dx, byte ptr [esi + 0xd] */
    SET_LO16(edx, U8((esi + 0xDu), 0));
    /* 20C4AE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C4B0: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 20C4B4: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 20C4B8: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 20C4BC: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 20C4C0: mov word ptr [esp + 0x22], ax */
    P_U16((esp + 0x22u), 0) = (uint16_t)(LO16(eax));
    /* 20C4C5: shr ax, 3 */
    SET_LO16(eax, lf_shr(&fl, LO16(eax), 0x3u, 0xFFFFu, 0x8000u));
    /* 20C4C9: mov word ptr [esp + 0x24], cx */
    P_U16((esp + 0x24u), 0) = (uint16_t)(LO16(ecx));
    /* 20C4CE: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 20C4D0: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 20C4D4: mov word ptr [esp + 0x16], dx */
    P_U16((esp + 0x16u), 0) = (uint16_t)(LO16(edx));
    /* 20C4D9: mov word ptr [esp + 0x14], 1 */
    P_U16((esp + 0x14u), 0) = (uint16_t)(0x1u);
    /* 20C4E0: imul eax, dword ptr [esp + 0x16] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x16u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20C4E5: mov word ptr [esp + 0x20], ax */
    P_U16((esp + 0x20u), 0) = (uint16_t)(LO16(eax));
    /* 20C4EA: movzx eax, ax */
    eax = LO16(eax);
    /* 20C4ED: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20C4F0: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 20C4F4: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 20C4F8: jmp 0x20c47b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20C47B; }
L_20C4FA: ;
    /* 20C4FA: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 20C4FC: test eax, 0x10000 */
    (void)lf_logic(&fl, eax & 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C501: je 0x20c526 */
    if (CC_E(fl)) goto L_20C526;
    /* 20C503: mov ecx, dword ptr [ebx + 0x188] */
    ecx = U32((ebx + 0x188u), 0);
    /* 20C509: mov edx, dword ptr [ecx + 0xbc] */
    edx = U32((ecx + 0xBCu), 0);
    /* 20C50F: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20C512: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C513: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C514: call 0x2f63f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F63F4)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20C519: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C51B: jge 0x20c52d */
    if (CC_GE(fl)) goto L_20C52D;
L_20C51D: ;
    /* 20C51D: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 20C520: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C521: jmp 0x20c48d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20C48D; }
L_20C526: ;
    /* 20C526: or eax, 0x800000 */
    eax = lf_logic(&fl, eax | 0x800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C52B: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_20C52D: ;
    /* 20C52D: mov ecx, 7 */
    ecx = 0x7u;
    /* 20C532: lea edi, [ebx + 0x16c] */
    edi = (ebx + 0x16Cu);
    /* 20C538: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20C53A: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
L_20C53E: ;
    /* 20C53E: or dword ptr [ebx], 0x800000 */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | 0x800000u, 0xFFFFFFFFu, 0x80000000u));
    /* 20C544: mov edx, dword ptr [esp + 0xe8] */
    edx = P_U32((esp + 0xE8u), 0);
    /* 20C54B: mov eax, dword ptr [edx + 0x4c] */
    eax = U32((edx + 0x4Cu), 0);
    /* 20C54E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C54F: call 0x20e380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020E380)(P_U32(esp, 0));
    /* 20C554: mov ecx, dword ptr [ebx + 0x90] */
    ecx = U32((ebx + 0x90u), 0);
    /* 20C55A: mov edx, dword ptr [ecx + 0x48] */
    edx = U32((ecx + 0x48u), 0);
    /* 20C55D: mov esi, dword ptr [esp + 0xec] */
    esi = P_U32((esp + 0xECu), 0);
    /* 20C564: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20C566: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 20C569: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C56C: add esi, 0x2c */
    esi = lf_add(&fl, esi, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20C56F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C570: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C571: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20C574: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C575: call 0x2f6490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F6490)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20C57A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C57C: jl 0x20c605 */
    if (CC_L(fl)) goto L_20C605;
    /* 20C582: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 20C585: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20C588: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C589: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20C58B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C58C: call 0x2f5a74 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F5A74)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20C591: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C593: jl 0x20c605 */
    if (CC_L(fl)) goto L_20C605;
    /* 20C595: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20C598: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20C59A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C59B: call 0x2f5ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AD0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20C5A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C5A2: jl 0x20c605 */
    if (CC_L(fl)) goto L_20C605;
    /* 20C5A4: test dword ptr [ebx], 0x400000 */
    (void)lf_logic(&fl, U32((ebx), 0) & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C5AA: je 0x20c5b4 */
    if (CC_E(fl)) goto L_20C5B4;
    /* 20C5AC: mov eax, dword ptr [ebx + 0x190] */
    eax = U32((ebx + 0x190u), 0);
    /* 20C5B2: jmp 0x20c5cc */
    goto L_20C5CC;
L_20C5B4: ;
    /* 20C5B4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20C5B6: je 0x20c5c3 */
    if (CC_E(fl)) goto L_20C5C3;
    /* 20C5B8: mov ecx, dword ptr [ebx + 0x90] */
    ecx = U32((ebx + 0x90u), 0);
    /* 20C5BE: mov eax, dword ptr [ecx + 0x50] */
    eax = U32((ecx + 0x50u), 0);
    /* 20C5C1: jmp 0x20c5cc */
    goto L_20C5CC;
L_20C5C3: ;
    /* 20C5C3: mov edx, dword ptr [ebx + 0x90] */
    edx = U32((ebx + 0x90u), 0);
    /* 20C5C9: mov eax, dword ptr [edx + 0x54] */
    eax = U32((edx + 0x54u), 0);
L_20C5CC: ;
    /* 20C5CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C5CD: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 20C5D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C5D1: call 0x2f59dc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F59DC)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20C5D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C5D8: jl 0x20c605 */
    if (CC_L(fl)) goto L_20C605;
    /* 20C5DA: mov eax, edi */
    eax = edi;
    /* 20C5DC: mov esi, ebx */
    esi = ebx;
    /* 20C5DE: call 0x20b860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B860)(esi, eax);
    /* 20C5E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20C5E5: je 0x20c605 */
    if (CC_E(fl)) goto L_20C605;
    /* 20C5E7: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 20C5E9: mov ecx, dword ptr [esp + 0xe8] */
    ecx = P_U32((esp + 0xE8u), 0);
    /* 20C5F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20C5F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20C5F2: or eax, 0x4000 */
    eax = lf_logic(&fl, eax | 0x4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C5F7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20C5F8: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 20C5FA: mov dword ptr [ebx + 0x7c], ecx */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(ecx);
    /* 20C5FD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20C5FE: add esp, 0xd0 */
    esp = lf_add(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C604: ret  */
    goto Lret;
L_20C605: ;
    /* 20C605: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 20C608: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C609: jmp 0x20c48d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20C48D; }
L_20C60E: ;
    /* 20C60E: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20C610: mov eax, ebx */
    eax = ebx;
    /* 20C612: call 0x20b940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020B940)(eax, P_U32(esp, 0));
    /* 20C617: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C61A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20C61B: add esp, 0xd0 */
    esp = lf_add(&fl, esp, 0xD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C621: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
