/* 0x0022A460 — elevado automáticamente de 579 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00229870(void);
extern void fn_00230828(void);
extern void fn_00231068(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022A460(void)
{
    XB_COV(6118);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 4;
    P_U32(esp, 0) = 0;
L_22A460: ;
    /* 22A460: mov ecx, dword ptr [0x41d648] */
    ecx = U32(0x0041D648u, 0);
    /* 22A466: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A469: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A46B: jge 0x22a475 */
    if (CC_GE(fl)) goto L_22A475;
    /* 22A46D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A46F: mov dword ptr [0x41d648], ecx */
    U32(0x0041D648u, 0) = (uint32_t)(ecx);
L_22A475: ;
    /* 22A475: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A477: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A479: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A47B: mov edx, dword ptr [0x41d624] */
    edx = U32(0x0041D624u, 0);
    /* 22A481: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A483: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A485: mov edx, dword ptr [0x41d628] */
    edx = U32(0x0041D628u, 0);
    /* 22A48B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A48D: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A48F: mov edx, dword ptr [0x41d62c] */
    edx = U32(0x0041D62Cu, 0);
    /* 22A495: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A497: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A499: mov edx, dword ptr [0x41d630] */
    edx = U32(0x0041D630u, 0);
    /* 22A49F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A4A1: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A4A3: mov edx, dword ptr [0x41d634] */
    edx = U32(0x0041D634u, 0);
    /* 22A4A9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A4AB: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A4AD: mov edx, dword ptr [0x41d638] */
    edx = U32(0x0041D638u, 0);
    /* 22A4B3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A4B5: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A4B7: mov edx, dword ptr [0x41d63c] */
    edx = U32(0x0041D63Cu, 0);
    /* 22A4BD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A4BF: je 0x22a4cf */
    if (CC_E(fl)) goto L_22A4CF;
    /* 22A4C1: mov edx, dword ptr [0x41d640] */
    edx = U32(0x0041D640u, 0);
    /* 22A4C7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A4C9: jne 0x22a698 */
    if (CC_NE(fl)) goto L_22A698;
L_22A4CF: ;
    /* 22A4CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A4D0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A4D2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 22A4D4: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 22A4D6: push 0x41d624 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D624u;
    /* 22A4DB: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A4E0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A4E2: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 22A4E4: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A4E6: push 0x41d628 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D628u;
    /* 22A4EB: mov esi, eax */
    esi = eax;
    /* 22A4ED: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A4F2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A4F4: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 22A4F6: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 22A4F8: push 0x41d62c */
    esp -= 4;
    P_U32(esp, 0) = 0x41D62Cu;
    /* 22A4FD: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A4FF: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A504: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A506: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 22A508: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 22A50A: push 0x41d630 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D630u;
    /* 22A50F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A511: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A516: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A518: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A51A: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 22A51C: push 0x41d634 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D634u;
    /* 22A521: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A523: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A528: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A52A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A52C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A52E: push 0x41d638 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D638u;
    /* 22A533: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A535: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A53A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A53C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A53E: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 22A540: push 0x41d63c */
    esp -= 4;
    P_U32(esp, 0) = 0x41D63Cu;
    /* 22A545: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A547: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A54C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 22A54E: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A550: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 22A552: push 0x41d640 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D640u;
    /* 22A557: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A559: call 0x230828 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00230828)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 22A55E: mov ecx, dword ptr [0x41d624] */
    ecx = U32(0x0041D624u, 0);
    /* 22A564: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A566: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 22A56A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A56B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A56C: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 22A574: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A579: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 22A57D: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A57F: mov eax, dword ptr [0x41d628] */
    eax = U32(0x0041D628u, 0);
    /* 22A584: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A585: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A586: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A58B: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22A58F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A591: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22A595: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A597: jle 0x22a59d */
    if (CC_LE(fl)) goto L_22A59D;
    /* 22A599: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_22A59D: ;
    /* 22A59D: mov edx, dword ptr [0x41d62c] */
    edx = U32(0x0041D62Cu, 0);
    /* 22A5A3: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 22A5A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A5A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A5A9: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A5AE: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22A5B2: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A5B4: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22A5B8: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A5BA: jle 0x22a5c0 */
    if (CC_LE(fl)) goto L_22A5C0;
    /* 22A5BC: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_22A5C0: ;
    /* 22A5C0: mov ecx, dword ptr [0x41d630] */
    ecx = U32(0x0041D630u, 0);
    /* 22A5C6: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 22A5CA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A5CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A5CC: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A5D1: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22A5D5: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A5D7: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22A5DB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A5DD: jle 0x22a5e3 */
    if (CC_LE(fl)) goto L_22A5E3;
    /* 22A5DF: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_22A5E3: ;
    /* 22A5E3: mov eax, dword ptr [0x41d634] */
    eax = U32(0x0041D634u, 0);
    /* 22A5E8: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 22A5EC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A5ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A5EE: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A5F3: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22A5F7: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A5F9: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22A5FD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A5FF: jle 0x22a605 */
    if (CC_LE(fl)) goto L_22A605;
    /* 22A601: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_22A605: ;
    /* 22A605: mov edx, dword ptr [0x41d638] */
    edx = U32(0x0041D638u, 0);
    /* 22A60B: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 22A60F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A610: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A611: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A616: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22A61A: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A61C: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22A620: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A622: jle 0x22a628 */
    if (CC_LE(fl)) goto L_22A628;
    /* 22A624: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_22A628: ;
    /* 22A628: mov ecx, dword ptr [0x41d63c] */
    ecx = U32(0x0041D63Cu, 0);
    /* 22A62E: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 22A632: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A633: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A634: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A639: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22A63D: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A63F: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22A643: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22A645: jle 0x22a64b */
    if (CC_LE(fl)) goto L_22A64B;
    /* 22A647: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_22A64B: ;
    /* 22A64B: mov eax, dword ptr [0x41d640] */
    eax = U32(0x0041D640u, 0);
    /* 22A650: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 22A654: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A655: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A656: call 0x231068 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00231068)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 22A65B: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 22A65F: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A661: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22A665: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A667: jle 0x22a66f */
    if (CC_LE(fl)) goto L_22A66F;
    /* 22A669: mov eax, ecx */
    eax = ecx;
    /* 22A66B: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
L_22A66F: ;
    /* 22A66F: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 22A671: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A672: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22A677: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A67A: mov dword ptr [0x41d644], eax */
    U32(0x0041D644u, 0) = (uint32_t)(eax);
    /* 22A67F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22A681: mov eax, dword ptr [0x41d648] */
    eax = U32(0x0041D648u, 0);
    /* 22A686: jne 0x22a68b */
    if (CC_NE(fl)) goto L_22A68B;
    /* 22A688: sub esi, 9 */
    esi = lf_sub(&fl, esi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
L_22A68B: ;
    /* 22A68B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22A68C: mov dword ptr [0x41d648], eax */
    U32(0x0041D648u, 0) = (uint32_t)(eax);
    /* 22A691: mov eax, esi */
    eax = esi;
    /* 22A693: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A694: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A697: ret  */
    goto Lret;
L_22A698: ;
    /* 22A698: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22A699: mov dword ptr [0x41d648], ecx */
    U32(0x0041D648u, 0) = (uint32_t)(ecx);
    /* 22A69F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A6A2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
