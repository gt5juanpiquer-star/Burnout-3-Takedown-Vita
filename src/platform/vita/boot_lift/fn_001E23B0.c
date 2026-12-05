/* 0x001E23B0 — elevado automáticamente de 419 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E23B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4613);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1E23B0: ;
    /* 1E23B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E23B4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E23B6: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E23B9: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E23BB: je 0x1e245b */
    if (CC_E(fl)) goto L_1E245B;
    /* 1E23C1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1E23C5: lea ecx, [edx - 1] */
    ecx = (edx + 0xFFFFFFFFu);
    /* 1E23C8: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E23CB: ja 0x1e2434 */
    if (CC_A(fl)) goto L_1E2434;
    /* 1E23CD: jmp dword ptr [ecx*4 + 0x1e2554] */
    switch (ecx) {
    case 0: goto L_1E2404;
    case 1: goto L_1E2414;
    case 2: goto L_1E23D4;
    case 3: goto L_1E23F4;
    case 4: goto L_1E23E4;
    case 5: goto L_1E2424;
    case 6: goto L_1E24DB;
    case 7: goto L_1E24F6;
    case 8: goto L_1E2472;
    case 9: goto L_1E24C0;
    case 10: goto L_1E2499;
    case 11: goto L_1E2511;
    default: goto Lret;
    }
L_1E23D4: ;
    /* 1E23D4: mov ecx, dword ptr [0x759588] */
    ecx = U32(0x00759588u, 0);
    /* 1E23DA: mov dword ptr [ecx + 0x759664], eax */
    U32((ecx + 0x759664u), 0) = (uint32_t)(eax);
    /* 1E23E0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E23E3: ret  */
    goto Lret;
L_1E23E4: ;
    /* 1E23E4: mov edx, dword ptr [0x759588] */
    edx = U32(0x00759588u, 0);
    /* 1E23EA: mov dword ptr [edx + 0x759668], eax */
    U32((edx + 0x759668u), 0) = (uint32_t)(eax);
    /* 1E23F0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E23F3: ret  */
    goto Lret;
L_1E23F4: ;
    /* 1E23F4: mov ecx, dword ptr [0x759588] */
    ecx = U32(0x00759588u, 0);
    /* 1E23FA: mov dword ptr [ecx + 0x75966c], eax */
    U32((ecx + 0x75966Cu), 0) = (uint32_t)(eax);
    /* 1E2400: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2403: ret  */
    goto Lret;
L_1E2404: ;
    /* 1E2404: mov edx, dword ptr [0x759588] */
    edx = U32(0x00759588u, 0);
    /* 1E240A: mov dword ptr [edx + 0x759670], eax */
    U32((edx + 0x759670u), 0) = (uint32_t)(eax);
    /* 1E2410: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2413: ret  */
    goto Lret;
L_1E2414: ;
    /* 1E2414: mov ecx, dword ptr [0x759588] */
    ecx = U32(0x00759588u, 0);
    /* 1E241A: mov dword ptr [ecx + 0x759674], eax */
    U32((ecx + 0x759674u), 0) = (uint32_t)(eax);
    /* 1E2420: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2423: ret  */
    goto Lret;
L_1E2424: ;
    /* 1E2424: mov edx, dword ptr [0x759588] */
    edx = U32(0x00759588u, 0);
    /* 1E242A: mov dword ptr [edx + 0x759678], eax */
    U32((edx + 0x759678u), 0) = (uint32_t)(eax);
    /* 1E2430: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2433: ret  */
    goto Lret;
L_1E2434: ;
    /* 1E2434: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2435: push 0x25 */
    esp -= 4;
    P_U32(esp, 0) = 0x25u;
    /* 1E2437: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1E243F: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E2444: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1E2448: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 1E244C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E244D: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E2452: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2455: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2457: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E245A: ret  */
    goto Lret;
L_1E245B: ;
    /* 1E245B: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1E245F: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 1E2462: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2465: ja 0x1e252c */
    if (CC_A(fl)) goto L_1E252C;
    /* 1E246B: jmp dword ptr [eax*4 + 0x1e256c] */
    switch (eax) {
    case 0: goto L_1E24DB;
    case 1: goto L_1E24F6;
    case 2: goto L_1E2472;
    case 3: goto L_1E24C0;
    case 4: goto L_1E2499;
    case 5: goto L_1E2511;
    default: goto Lret;
    }
L_1E2472: ;
    /* 1E2472: mov eax, dword ptr [0x759588] */
    eax = U32(0x00759588u, 0);
    /* 1E2477: mov ecx, dword ptr [eax + 0x759680] */
    ecx = U32((eax + 0x759680u), 0);
    /* 1E247D: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E247F: je 0x1e248d */
    if (CC_E(fl)) goto L_1E248D;
    /* 1E2481: mov dword ptr [eax + 0x759664], ecx */
    U32((eax + 0x759664u), 0) = (uint32_t)(ecx);
    /* 1E2487: mov eax, ecx */
    eax = ecx;
    /* 1E2489: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E248C: ret  */
    goto Lret;
L_1E248D: ;
    /* 1E248D: mov dword ptr [eax + 0x759664], edx */
    U32((eax + 0x759664u), 0) = (uint32_t)(edx);
    /* 1E2493: mov eax, edx */
    eax = edx;
    /* 1E2495: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2498: ret  */
    goto Lret;
L_1E2499: ;
    /* 1E2499: mov eax, dword ptr [0x759588] */
    eax = U32(0x00759588u, 0);
    /* 1E249E: mov ecx, dword ptr [eax + 0x759684] */
    ecx = U32((eax + 0x759684u), 0);
    /* 1E24A4: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E24A6: je 0x1e24b4 */
    if (CC_E(fl)) goto L_1E24B4;
    /* 1E24A8: mov dword ptr [eax + 0x759668], ecx */
    U32((eax + 0x759668u), 0) = (uint32_t)(ecx);
    /* 1E24AE: mov eax, ecx */
    eax = ecx;
    /* 1E24B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E24B3: ret  */
    goto Lret;
L_1E24B4: ;
    /* 1E24B4: mov dword ptr [eax + 0x759668], edx */
    U32((eax + 0x759668u), 0) = (uint32_t)(edx);
    /* 1E24BA: mov eax, edx */
    eax = edx;
    /* 1E24BC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E24BF: ret  */
    goto Lret;
L_1E24C0: ;
    /* 1E24C0: mov eax, dword ptr [0x759588] */
    eax = U32(0x00759588u, 0);
    /* 1E24C5: mov ecx, dword ptr [eax + 0x759688] */
    ecx = U32((eax + 0x759688u), 0);
    /* 1E24CB: mov dword ptr [eax + 0x75966c], ecx */
    U32((eax + 0x75966Cu), 0) = (uint32_t)(ecx);
    /* 1E24D1: mov eax, dword ptr [eax + 0x759688] */
    eax = U32((eax + 0x759688u), 0);
    /* 1E24D7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E24DA: ret  */
    goto Lret;
L_1E24DB: ;
    /* 1E24DB: mov eax, dword ptr [0x759588] */
    eax = U32(0x00759588u, 0);
    /* 1E24E0: mov ecx, dword ptr [eax + 0x75968c] */
    ecx = U32((eax + 0x75968Cu), 0);
    /* 1E24E6: mov dword ptr [eax + 0x759670], ecx */
    U32((eax + 0x759670u), 0) = (uint32_t)(ecx);
    /* 1E24EC: mov eax, dword ptr [eax + 0x75968c] */
    eax = U32((eax + 0x75968Cu), 0);
    /* 1E24F2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E24F5: ret  */
    goto Lret;
L_1E24F6: ;
    /* 1E24F6: mov eax, dword ptr [0x759588] */
    eax = U32(0x00759588u, 0);
    /* 1E24FB: mov ecx, dword ptr [eax + 0x759690] */
    ecx = U32((eax + 0x759690u), 0);
    /* 1E2501: mov dword ptr [eax + 0x759674], ecx */
    U32((eax + 0x759674u), 0) = (uint32_t)(ecx);
    /* 1E2507: mov eax, dword ptr [eax + 0x759690] */
    eax = U32((eax + 0x759690u), 0);
    /* 1E250D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2510: ret  */
    goto Lret;
L_1E2511: ;
    /* 1E2511: mov eax, dword ptr [0x759588] */
    eax = U32(0x00759588u, 0);
    /* 1E2516: mov ecx, dword ptr [eax + 0x759694] */
    ecx = U32((eax + 0x759694u), 0);
    /* 1E251C: mov dword ptr [eax + 0x759678], ecx */
    U32((eax + 0x759678u), 0) = (uint32_t)(ecx);
    /* 1E2522: mov eax, dword ptr [eax + 0x759694] */
    eax = U32((eax + 0x759694u), 0);
    /* 1E2528: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E252B: ret  */
    goto Lret;
L_1E252C: ;
    /* 1E252C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E252D: push 0x25 */
    esp -= 4;
    P_U32(esp, 0) = 0x25u;
    /* 1E252F: mov dword ptr [esp + 8], 1 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1E2537: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1E253C: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1E2540: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E2541: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E2545: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1E254A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E254D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E254F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E2552: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
