/* 0x001EC820 — elevado automáticamente de 742 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1AD0(void);
extern void fn_00208B80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001EC820(uint32_t a_s0)
{
    XB_COV(4750);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1EC820: ;
    /* 1EC820: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC823: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1EC827: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EC82A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC82B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC82C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC82D: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 1EC830: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC831: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 1EC835: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1EC839: lea esp, [esp] */
    esp = (esp);
L_1EC840: ;
    /* 1EC840: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1EC842: mov eax, dword ptr [ecx + 0x20] */
    eax = U32((ecx + 0x20u), 0);
    /* 1EC845: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC848: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC84A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC84C: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1EC850: jbe 0x1ec8e6 */
    if (CC_BE(fl)) goto L_1EC8E6;
    /* 1EC856: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC858: jmp 0x1ec860 */
    goto L_1EC860;
L_1EC860: ;
    /* 1EC860: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1EC863: lea eax, [ebx + edx] */
    eax = (ebx + edx);
    /* 1EC866: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1EC869: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC86B: je 0x1ec8d8 */
    if (CC_E(fl)) goto L_1EC8D8;
    /* 1EC86D: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 1EC86F: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1EC872: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EC875: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1EC877: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC879: je 0x1ec894 */
    if (CC_E(fl)) goto L_1EC894;
    /* 1EC87B: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 1EC87E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC880: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC882: jbe 0x1ec894 */
    if (CC_BE(fl)) goto L_1EC894;
L_1EC884: ;
    /* 1EC884: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC886: je 0x1ec956 */
    if (CC_E(fl)) goto L_1EC956;
    /* 1EC88C: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC88F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC890: cmp esi, dword ptr [ecx] */
    (void)lf_sub(&fl, esi, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EC892: jb 0x1ec884 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC884; }
L_1EC894: ;
    /* 1EC894: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1EC897: lea eax, [edx + edx*8] */
    eax = (edx + edx * 8);
    /* 1EC89A: lea eax, [esi + eax*4] */
    eax = (esi + eax * 4);
    /* 1EC89D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC89E: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1EC8A0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC8A2: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 1EC8A5: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1EC8A9: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 1EC8AB: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1EC8AE: mov dword ptr [eax + 8], 1 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1EC8B5: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 1EC8B8: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 1EC8BB: mov dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(edx);
    /* 1EC8BE: mov dword ptr [eax + 0x1c], 0xffffffff */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1EC8C5: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
L_1EC8C8: ;
    /* 1EC8C8: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC8CA: je 0x1ecab5 */
    if (CC_E(fl)) goto L_1ECAB5;
    /* 1EC8D0: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1EC8D4: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
L_1EC8D8: ;
    /* 1EC8D8: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1EC8DA: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC8DB: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC8DE: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC8E0: jb 0x1ec860 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC860; }
L_1EC8E6: ;
    /* 1EC8E6: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1EC8E9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC8EB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC8ED: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1EC8F1: jbe 0x1eca66 */
    if (CC_BE(fl)) goto L_1ECA66;
    /* 1EC8F7: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 1EC8FB: jmp 0x1ec900 */
    goto L_1EC900;
L_1EC900: ;
    /* 1EC900: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1EC903: mov eax, dword ptr [edx + ebx*4] */
    eax = U32((edx + ebx * 4), 0);
    /* 1EC906: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC909: je 0x1eca4b */
    if (CC_E(fl)) goto L_1ECA4B;
    /* 1EC90F: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 1EC913: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EC916: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1EC91A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 1EC91D: lea edx, [edx + eax*8] */
    edx = (edx + eax * 8);
    /* 1EC920: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EC922: mov eax, dword ptr [eax + 0x30] */
    eax = U32((eax + 0x30u), 0);
    /* 1EC925: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC927: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1EC92B: mov edx, dword ptr [edx + 0x1c] */
    edx = U32((edx + 0x1Cu), 0);
    /* 1EC92E: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1EC932: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1EC935: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1EC937: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC939: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC93B: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 1EC93F: jbe 0x1eca4b */
    if (CC_BE(fl)) goto L_1ECA4B;
    /* 1EC945: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC947: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1EC94B: jae 0x1ec95d */
    if (CC_AE(fl)) goto L_1EC95D;
L_1EC94D: ;
    /* 1EC94D: mov edi, dword ptr [eax + 0xc] */
    edi = U32((eax + 0xCu), 0);
    /* 1EC950: add edi, dword ptr [esp + 0x18] */
    edi = lf_add(&fl, edi, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EC954: jmp 0x1ec95f */
    goto L_1EC95F;
L_1EC956: ;
    /* 1EC956: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC958: jmp 0x1ec8c8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1EC8C8; }
L_1EC95D: ;
    /* 1EC95D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1EC95F: ;
    /* 1EC95F: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1EC961: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC963: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC965: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC967: jbe 0x1ec98c */
    if (CC_BE(fl)) goto L_1EC98C;
    /* 1EC969: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1EC96D: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 1EC96F: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
L_1EC972: ;
    /* 1EC972: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC974: je 0x1ec987 */
    if (CC_E(fl)) goto L_1EC987;
    /* 1EC976: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC977: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC97A: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC97C: jb 0x1ec972 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC972; }
    /* 1EC97E: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1EC982: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1EC985: jmp 0x1ec99f */
    goto L_1EC99F;
L_1EC987: ;
    /* 1EC987: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC98A: jne 0x1ec995 */
    if (CC_NE(fl)) goto L_1EC995;
L_1EC98C: ;
    /* 1EC98C: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1EC990: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1EC993: jmp 0x1ec99f */
    goto L_1EC99F;
L_1EC995: ;
    /* 1EC995: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1EC999: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EC99C: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_1EC99F: ;
    /* 1EC99F: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9A2: je 0x1eca17 */
    if (CC_E(fl)) goto L_1ECA17;
    /* 1EC9A4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1EC9A8: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9AA: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* 1EC9AD: je 0x1eca86 */
    if (CC_E(fl)) goto L_1ECA86;
    /* 1EC9B3: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1EC9B6: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1EC9B8: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9BA: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 1EC9BC: je 0x1ec9d3 */
    if (CC_E(fl)) goto L_1EC9D3;
    /* 1EC9BE: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 1EC9C1: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9C3: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9C5: jbe 0x1ec9d3 */
    if (CC_BE(fl)) goto L_1EC9D3;
L_1EC9C7: ;
    /* 1EC9C7: cmp dword ptr [eax], ebx */
    (void)lf_sub(&fl, U32((eax), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9C9: je 0x1eca01 */
    if (CC_E(fl)) goto L_1ECA01;
    /* 1EC9CB: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9CE: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC9CF: cmp edi, dword ptr [edx] */
    (void)lf_sub(&fl, edi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EC9D1: jb 0x1ec9c7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC9C7; }
L_1EC9D3: ;
    /* 1EC9D3: mov edi, dword ptr [edx + 0xc] */
    edi = U32((edx + 0xCu), 0);
    /* 1EC9D6: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* 1EC9D9: lea eax, [edi + eax*4] */
    eax = (edi + eax * 4);
    /* 1EC9DC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EC9DD: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 1EC9DF: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 1EC9E1: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
    /* 1EC9E4: mov dword ptr [eax + 8], 1 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x1u);
    /* 1EC9EB: mov dword ptr [eax + 0x10], ebp */
    U32((eax + 0x10u), 0) = (uint32_t)(ebp);
    /* 1EC9EE: mov dword ptr [eax + 0x14], edx */
    U32((eax + 0x14u), 0) = (uint32_t)(edx);
    /* 1EC9F1: mov dword ptr [eax + 0xc], ebp */
    U32((eax + 0xCu), 0) = (uint32_t)(ebp);
    /* 1EC9F4: mov dword ptr [eax + 0x18], ebp */
    U32((eax + 0x18u), 0) = (uint32_t)(ebp);
    /* 1EC9F7: mov dword ptr [eax + 0x1c], 0xffffffff */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1EC9FE: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
L_1ECA01: ;
    /* 1ECA01: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA03: je 0x1ecae2 */
    if (CC_E(fl)) goto L_1ECAE2;
L_1ECA09: ;
    /* 1ECA09: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1ECA0D: mov edx, 1 */
    edx = 0x1u;
    /* 1ECA12: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA14: or dword ptr [eax + 0x18], edx */
    U32((eax + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x18u), 0) | edx, 0xFFFFFFFFu, 0x80000000u));
L_1ECA17: ;
    /* 1ECA17: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 1ECA1B: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1ECA1F: mov ecx, dword ptr [eax + 0x1c] */
    ecx = U32((eax + 0x1Cu), 0);
    /* 1ECA22: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 1ECA26: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1ECA29: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1ECA2D: add edx, 0x24 */
    edx = lf_add(&fl, edx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA30: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECA31: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1ECA35: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1ECA37: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA39: mov dword ptr [esp + 0x28], edi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edi);
    /* 1ECA3D: jb 0x1ec94d */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC94D; }
    /* 1ECA43: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1ECA47: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
L_1ECA4B: ;
    /* 1ECA4B: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 1ECA4F: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1ECA52: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECA53: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA56: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA58: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1ECA5C: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1ECA60: jb 0x1ec900 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1EC900; }
L_1ECA66: ;
    /* 1ECA66: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1ECA6A: add esi, 0x28 */
    esi = lf_add(&fl, esi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA6D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECA6E: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 1ECA72: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1ECA76: jne 0x1ec840 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC840; }
    /* 1ECA7C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ECA7D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ECA7E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ECA7F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA81: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ECA82: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA85: ret  */
    goto Lret;
L_1ECA86: ;
    /* 1ECA86: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 1ECA89: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1ECA8B: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA8D: je 0x1eca17 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1ECA17; }
    /* 1ECA8F: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1ECA92: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA94: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECA96: jbe 0x1eca17 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_1ECA17; }
    /* 1ECA9C: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1ECA9E: mov edi, edi */
    edi = edi;
L_1ECAA0: ;
    /* 1ECAA0: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECAA2: je 0x1eca09 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1ECA09; }
    /* 1ECAA8: add eax, 0x24 */
    eax = lf_add(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECAAB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1ECAAC: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECAAE: jb 0x1ecaa0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1ECAA0; }
    /* 1ECAB0: jmp 0x1eca17 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1ECA17; }
L_1ECAB5: ;
    /* 1ECAB5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1ECAB7: mov dword ptr [esp + 0x34], 1 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 1ECABF: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1ECAC4: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 1ECAC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECAC9: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1ECACD: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1ECAD2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECAD5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ECAD6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ECAD7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ECAD8: mov eax, 0x20 */
    eax = 0x20u;
    /* 1ECADD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ECADE: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECAE1: ret  */
    goto Lret;
L_1ECAE2: ;
    /* 1ECAE2: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1ECAE4: mov dword ptr [esp + 0x34], 1 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x1u);
    /* 1ECAEC: call 0x208b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00208B80)(P_U32(esp, 0));
    /* 1ECAF1: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1ECAF5: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1ECAF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1ECAFA: call 0x1e1ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E1AD0)(P_U32(esp, 0));
    /* 1ECAFF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1ECB03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ECB04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1ECB05: mov eax, 0x20 */
    eax = 0x20u;
    /* 1ECB0A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1ECB0B: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ECB0E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
