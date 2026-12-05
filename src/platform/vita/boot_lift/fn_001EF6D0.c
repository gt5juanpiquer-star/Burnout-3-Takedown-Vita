/* 0x001EF6D0 — elevado automáticamente de 1075 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E0DA0(void);
extern void fn_001E1370(void);
extern void fn_001EE000(void);
extern void fn_001EEC30(void);
extern void fn_001EF460(void);
extern void fn_00243870(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001EF6D0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4800);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EF6D0: ;
    /* 1EF6D0: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF6D3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF6D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF6D5: mov esi, eax */
    esi = eax;
    /* 1EF6D7: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF6DA: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF6DD: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EF6E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF6E3: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 1EF6EB: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF6F1: mov ebp, eax */
    ebp = eax;
    /* 1EF6F3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF6F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF6F8: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF6FA: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 1EF6FE: je 0x1efb03 */
    if (CC_E(fl)) goto L_1EFB03;
    /* 1EF704: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EF707: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF709: jbe 0x1ef724 */
    if (CC_BE(fl)) goto L_1EF724;
    /* 1EF70B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF70D: lea ecx, [ecx] */
    ecx = (ecx);
L_1EF710: ;
    /* 1EF710: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1EF713: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF715: mov dword ptr [ebp + eax*4], edx */
    U32((ebp + eax * 4), 0) = (uint32_t)(edx);
    /* 1EF719: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1EF71C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF71D: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF720: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF722: jb 0x1ef710 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF710; }
L_1EF724: ;
    /* 1EF724: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF727: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF728: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF729: push 0x1ee4d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1EE4D0u;
    /* 1EF72E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1EF730: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF731: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF732: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1EF737: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1EF73A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF73D: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF740: mov edi, 1 */
    edi = 0x1u;
    /* 1EF745: jb 0x1ef766 */
    if (CC_B(fl)) goto L_1EF766;
    /* 1EF747: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF749: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1EF74C: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1EF74F: mov ecx, edi */
    ecx = edi;
    /* 1EF751: jbe 0x1ef766 */
    if (CC_BE(fl)) goto L_1EF766;
L_1EF753: ;
    /* 1EF753: mov eax, dword ptr [ebp + ecx*4] */
    eax = U32((ebp + ecx * 4), 0);
    /* 1EF757: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 1EF75A: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF75C: je 0x1ef761 */
    if (CC_E(fl)) goto L_1EF761;
    /* 1EF75E: mov edx, eax */
    edx = eax;
    /* 1EF760: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1EF761: ;
    /* 1EF761: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF762: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF764: jb 0x1ef753 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF753; }
L_1EF766: ;
    /* 1EF766: lea ecx, [edi*4] */
    ecx = (edi * 4);
    /* 1EF76D: push 0x1010502 */
    esp -= 4;
    P_U32(esp, 0) = 0x1010502u;
    /* 1EF772: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF773: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF779: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 1EF77C: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF77F: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EF784: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF785: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1EF789: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF78F: mov ecx, eax */
    ecx = eax;
    /* 1EF791: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1EF794: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1EF797: lea ebx, [ecx + 4] */
    ebx = (ecx + 0x4u);
    /* 1EF79A: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 1EF79D: mov dword ptr [ebx], 0 */
    U32((ebx), 0) = (uint32_t)(0x0u);
    /* 1EF7A3: mov dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(0x0u);
    /* 1EF7A9: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF7AC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF7AF: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF7B2: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1EF7B6: mov edi, 1 */
    edi = 0x1u;
    /* 1EF7BB: mov dword ptr [esp + 0x24], ebx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebx);
    /* 1EF7BF: jb 0x1ef828 */
    if (CC_B(fl)) goto L_1EF828;
    /* 1EF7C1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF7C2: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1EF7CA: je 0x1ef828 */
    if (CC_E(fl)) goto L_1EF828;
    /* 1EF7CC: mov eax, ebx */
    eax = ebx;
    /* 1EF7CE: lea ebx, [ebp + 4] */
    ebx = (ebp + 0x4u);
    /* 1EF7D1: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 1EF7D5: jmp 0x1ef7e0 */
    goto L_1EF7E0;
L_1EF7D7: ;
    /* 1EF7D7: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 1EF7DB: jmp 0x1ef7e0 */
    goto L_1EF7E0;
L_1EF7E0: ;
    /* 1EF7E0: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1EF7E2: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EF7E5: mov ebx, dword ptr [ebx - 4] */
    ebx = U32((ebx + 0xFFFFFFFCu), 0);
    /* 1EF7E8: cmp dword ptr [ebx + 8], edx */
    (void)lf_sub(&fl, U32((ebx + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF7EB: je 0x1ef80e */
    if (CC_E(fl)) goto L_1EF80E;
    /* 1EF7ED: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 1EF7F0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1EF7F4: lea ebx, [edx + 1] */
    ebx = (edx + 0x1u);
    /* 1EF7F7: mov dword ptr [eax + 0xc], ebx */
    U32((eax + 0xCu), 0) = (uint32_t)(ebx);
    /* 1EF7FA: mov ebx, edx */
    ebx = edx;
    /* 1EF7FC: sub ebx, dword ptr [eax] */
    ebx = lf_sub(&fl, ebx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EF7FE: mov dword ptr [eax + 8], 0 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x0u);
    /* 1EF805: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF806: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1EF808: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF809: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF80C: jmp 0x1ef812 */
    goto L_1EF812;
L_1EF80E: ;
    /* 1EF80E: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
L_1EF812: ;
    /* 1EF812: add dword ptr [esp + 0x18], 4 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x18u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 1EF817: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1EF81A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF81B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF81C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF81E: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1EF822: jb 0x1ef7d7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF7D7; }
    /* 1EF824: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
L_1EF828: ;
    /* 1EF828: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1EF82B: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 1EF82E: lea ecx, [ecx + eax*4 - 8] */
    ecx = (ecx + eax * 4 + 0xFFFFFFF8u);
    /* 1EF832: sub edx, dword ptr [ecx] */
    edx = lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EF834: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1EF836: mov eax, 0xcccccccd */
    eax = 0xCCCCCCCDu;
    /* 1EF83B: mul dword ptr [esi + 4] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)U32((esi + 0x4u), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 1EF83E: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EF843: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF846: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1EF848: add edx, 5 */
    edx = lf_add(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF84B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF84C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1EF84E: call 0x1e1370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001E1370)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1EF853: mov ecx, dword ptr [0x75e478] */
    ecx = U32(0x0075E478u, 0);
    /* 1EF859: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF85C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF85E: mov esi, ebp */
    esi = ebp;
    /* 1EF860: mov dword ptr [ecx + 0x759664], eax */
    U32((ecx + 0x759664u), 0) = (uint32_t)(eax);
    /* 1EF866: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1EF86A: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 1EF872: jbe 0x1ef9d3 */
    if (CC_BE(fl)) goto L_1EF9D3;
    /* 1EF878: mov ebp, ebx */
    ebp = ebx;
    /* 1EF87A: mov dword ptr [esp + 0x24], edi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edi);
    /* 1EF87E: jmp 0x1ef884 */
    goto L_1EF884;
L_1EF880: ;
    /* 1EF880: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
L_1EF884: ;
    /* 1EF884: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1EF887: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 1EF88A: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF88D: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EF892: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF893: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF899: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1EF89C: mov ebx, eax */
    ebx = eax;
    /* 1EF89E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF8A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF8A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF8A5: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 1EF8A9: jbe 0x1ef8e6 */
    if (CC_BE(fl)) goto L_1EF8E6;
    /* 1EF8AB: mov ecx, ebx */
    ecx = ebx;
    /* 1EF8AD: lea ecx, [ecx] */
    ecx = (ecx);
L_1EF8B0: ;
    /* 1EF8B0: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EF8B2: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 1EF8B4: mov edi, ecx */
    edi = ecx;
    /* 1EF8B6: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
    /* 1EF8B8: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 1EF8BB: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1EF8BE: mov ebx, dword ptr [edx + 8] */
    ebx = U32((edx + 0x8u), 0);
    /* 1EF8C1: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1EF8C4: mov ebx, dword ptr [edx + 0xc] */
    ebx = U32((edx + 0xCu), 0);
    /* 1EF8C7: mov dword ptr [edi + 0xc], ebx */
    U32((edi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1EF8CA: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 1EF8CD: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF8D0: mov dword ptr [edi + 0x10], edx */
    U32((edi + 0x10u), 0) = (uint32_t)(edx);
    /* 1EF8D3: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1EF8D6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF8D7: add ecx, 0x14 */
    ecx = lf_add(&fl, ecx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF8DA: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF8DC: jb 0x1ef8b0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF8B0; }
    /* 1EF8DE: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1EF8E2: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
L_1EF8E6: ;
    /* 1EF8E6: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1EF8EA: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1EF8ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF8EE: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 1EF8F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF8F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF8F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF8F5: call 0x1eec30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001EEC30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1EF8FA: mov eax, dword ptr [esp + 0x48] */
    eax = P_U32((esp + 0x48u), 0);
    /* 1EF8FE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF8FF: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 1EF903: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF904: call 0x1ef460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EF460)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF909: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 1EF90D: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF910: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF912: mov esi, edi */
    esi = edi;
    /* 1EF914: je 0x1ef9b7 */
    if (CC_E(fl)) goto L_1EF9B7;
    /* 1EF91A: lea ebx, [ebx] */
    ebx = (ebx);
L_1EF920: ;
    /* 1EF920: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EF923: lea eax, [eax + eax + 0xc] */
    eax = (eax + eax + 0xCu);
    /* 1EF927: push 0x10502 */
    esp -= 4;
    P_U32(esp, 0) = 0x10502u;
    /* 1EF92C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF92D: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF933: mov edx, dword ptr [ebp + 4] */
    edx = U32((ebp + 0x4u), 0);
    /* 1EF936: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1EF939: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EF93C: lea edx, [eax + 0xc] */
    edx = (eax + 0xCu);
    /* 1EF93F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1EF942: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1EF944: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1EF947: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF94A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF94C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF94E: jbe 0x1ef964 */
    if (CC_BE(fl)) goto L_1EF964;
L_1EF950: ;
    /* 1EF950: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EF952: mov dx, word ptr [edx + ecx*2] */
    SET_LO16(edx, U16((edx + ecx * 2), 0));
    /* 1EF956: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 1EF958: mov word ptr [ebx + ecx*2], dx */
    U16((ebx + ecx * 2), 0) = (uint16_t)(LO16(edx));
    /* 1EF95C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1EF95F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF960: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF962: jb 0x1ef950 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EF950; }
L_1EF964: ;
    /* 1EF964: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1EF968: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 1EF96C: movzx edx, cx */
    edx = LO16(ecx);
    /* 1EF96F: mov dword ptr [ebx + edx*4], eax */
    U32((ebx + edx * 4), 0) = (uint32_t)(eax);
    /* 1EF972: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 1EF975: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF976: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF978: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1EF97C: jne 0x1ef920 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF920; }
    /* 1EF97E: mov edi, edi */
    edi = edi;
L_1EF980: ;
    /* 1EF980: mov esi, edi */
    esi = edi;
    /* 1EF982: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EF984: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 1EF987: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF988: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EF98E: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 1EF994: mov ecx, dword ptr [0x75e478] */
    ecx = U32(0x0075E478u, 0);
    /* 1EF99A: mov edx, dword ptr [ecx + 0x759664] */
    edx = U32((ecx + 0x759664u), 0);
    /* 1EF9A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF9A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF9A2: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EF9A8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9AB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9AD: jne 0x1ef980 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF980; }
    /* 1EF9AF: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1EF9B3: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
L_1EF9B7: ;
    /* 1EF9B7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF9B8: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EF9BE: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 1EF9C2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9C5: add ebp, 0xc */
    ebp = lf_add(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9C8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF9C9: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1EF9CD: jne 0x1ef880 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EF880; }
L_1EF9D3: ;
    /* 1EF9D3: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EF9D8: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EF9DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF9DF: call 0x1e0da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0DA0)(P_U32(esp, 0));
    /* 1EF9E4: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 1EF9E8: mov edx, dword ptr [0x75e478] */
    edx = U32(0x0075E478u, 0);
    /* 1EF9EE: movzx edi, bx */
    edi = LO16(ebx);
    /* 1EF9F1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9F3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9F6: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9F8: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF9FA: mov dword ptr [edx + 0x759664], eax */
    U32((edx + 0x759664u), 0) = (uint32_t)(eax);
    /* 1EFA00: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 1EFA05: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 1EFA09: jbe 0x1efa25 */
    if (CC_BE(fl)) goto L_1EFA25;
    /* 1EFA0B: jmp 0x1efa10 */
    goto L_1EFA10;
L_1EFA10: ;
    /* 1EFA10: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1EFA14: mov edx, dword ptr [edx + eax*4] */
    edx = U32((edx + eax * 4), 0);
    /* 1EFA17: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1EFA1A: add ebp, edx */
    ebp = lf_add(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFA1C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EFA1D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFA1F: lea ecx, [ecx + edx*2 + 0xc] */
    ecx = (ecx + edx * 2 + 0xCu);
    /* 1EFA23: jb 0x1efa10 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EFA10; }
L_1EFA25: ;
    /* 1EFA25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFA26: call 0x1ee000 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001EE000)(P_U32(esp, 0));
    /* 1EFA2B: mov esi, eax */
    esi = eax;
    /* 1EFA2D: mov word ptr [esi + 4], bx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 1EFA31: mov dword ptr [esi], 1 */
    U32((esi), 0) = (uint32_t)(0x1u);
    /* 1EFA37: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EFA3C: mov cx, word ptr [eax + 0x759660] */
    SET_LO16(ecx, U16((eax + 0x759660u), 0));
    /* 1EFA43: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFA45: mov dword ptr [esi + 8], ebp */
    U32((esi + 0x8u), 0) = (uint32_t)(ebp);
    /* 1EFA48: mov word ptr [esi + 6], cx */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 1EFA4C: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1EFA4F: mov eax, dword ptr [0x75e478] */
    eax = U32(0x0075E478u, 0);
    /* 1EFA54: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFA57: inc word ptr [eax + 0x759660] */
    { uint32_t lf_c = fl.cf;
      U16((eax + 0x759660u), 0) = (uint16_t)(lf_inc(&fl, U16((eax + 0x759660u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 1EFA5E: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFA60: lea ebp, [esi + 0x10] */
    ebp = (esi + 0x10u);
    /* 1EFA63: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 1EFA66: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1EFA6A: lea edx, [ebp + edx*4] */
    edx = (ebp + edx * 4);
    /* 1EFA6E: jbe 0x1efadb */
    if (CC_BE(fl)) goto L_1EFADB;
    /* 1EFA70: jmp 0x1efa76 */
    goto L_1EFA76;
L_1EFA72: ;
    /* 1EFA72: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
L_1EFA76: ;
    /* 1EFA76: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1EFA7A: mov dword ptr [ebp], edx */
    U32((ebp), 0) = (uint32_t)(edx);
    /* 1EFA7D: mov ecx, dword ptr [eax + ebx*4] */
    ecx = U32((eax + ebx * 4), 0);
    /* 1EFA80: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1EFA83: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 1EFA86: mov ecx, dword ptr [eax + ebx*4] */
    ecx = U32((eax + ebx * 4), 0);
    /* 1EFA89: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1EFA8C: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1EFA8F: mov eax, dword ptr [eax + ebx*4] */
    eax = U32((eax + ebx * 4), 0);
    /* 1EFA92: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EFA95: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1EFA97: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFA99: mov eax, ecx */
    eax = ecx;
    /* 1EFA9B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFA9E: mov edi, edx */
    edi = edx;
    /* 1EFAA0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1EFAA2: mov ecx, eax */
    ecx = eax;
    /* 1EFAA4: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFAA7: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1EFAA9: mov ecx, dword ptr [ebp + 4] */
    ecx = U32((ebp + 0x4u), 0);
    /* 1EFAAC: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1EFAB0: mov eax, dword ptr [esi + ebx*4] */
    eax = U32((esi + ebx * 4), 0);
    /* 1EFAB3: lea edx, [edx + ecx*2] */
    edx = (edx + ecx * 2);
    /* 1EFAB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFAB7: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 1EFABB: add ebp, 0xc */
    ebp = lf_add(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFABE: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EFAC4: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1EFAC8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFACB: mov dword ptr [esi + ebx*4], 0 */
    U32((esi + ebx * 4), 0) = (uint32_t)(0x0u);
    /* 1EFAD2: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EFAD3: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFAD5: jb 0x1efa72 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EFA72; }
    /* 1EFAD7: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
L_1EFADB: ;
    /* 1EFADB: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1EFADF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFAE0: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EFAE6: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1EFAEA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFAEB: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EFAF1: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 1EFAF5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFAF6: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1EFAFC: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFAFF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EFB00: mov eax, esi */
    eax = esi;
    /* 1EFB02: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1EFB03: ;
    /* 1EFB03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EFB04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EFB05: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFB08: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
