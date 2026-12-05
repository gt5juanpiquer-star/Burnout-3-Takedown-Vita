/* 0x0031E46F — elevado automáticamente de 640 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0031B88D(void);
extern void fn_0031C546(void);
extern void fn_0031DC1F(void);
extern void fn_0032CFE7(void);
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0031E46F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7653);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_31E46F: ;
    /* 31E46F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E470: mov ebp, esp */
    ebp = esp;
    /* 31E472: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E473: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E474: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E475: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E476: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E477: push 0x2019 */
    esp -= 4;
    P_U32(esp, 0) = 0x2019u;
    /* 31E47C: push 0x698 */
    esp -= 4;
    P_U32(esp, 0) = 0x698u;
    /* 31E481: mov edi, ecx */
    edi = ecx;
    /* 31E483: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31E488: mov esi, eax */
    esi = eax;
    /* 31E48A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E48C: je 0x31e4ef */
    if (CC_E(fl)) goto L_31E4EF;
    /* 31E48E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E48F: mov ecx, edi */
    ecx = edi;
    /* 31E491: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 31E496: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 31E499: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E49D: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 31E4A0: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 31E4A3: mov dword ptr [esi + 0x688], eax */
    U32((esi + 0x688u), 0) = (uint32_t)(eax);
    /* 31E4A9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31E4AC: push 0x2018 */
    esp -= 4;
    P_U32(esp, 0) = 0x2018u;
    /* 31E4B1: mov ebx, 0x6e0 */
    ebx = 0x6E0u;
    /* 31E4B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E4B7: mov ecx, edi */
    ecx = edi;
    /* 31E4B9: mov dword ptr [esi], 0x31dc1f */
    U32((esi), 0) = (uint32_t)(0x31DC1Fu);
    /* 31E4BF: mov dword ptr [esi + 4], 0x31e3f2 */
    U32((esi + 0x4u), 0) = (uint32_t)(0x31E3F2u);
    /* 31E4C6: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 31E4C9: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31E4CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E4D0: mov dword ptr [esi + 0x694], eax */
    U32((esi + 0x694u), 0) = (uint32_t)(eax);
    /* 31E4D6: je 0x31e4ef */
    if (CC_E(fl)) goto L_31E4EF;
    /* 31E4D8: push 0x2018 */
    esp -= 4;
    P_U32(esp, 0) = 0x2018u;
    /* 31E4DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E4DE: mov ecx, edi */
    ecx = edi;
    /* 31E4E0: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31E4E5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E4E7: mov dword ptr [esi + 0x68c], eax */
    U32((esi + 0x68Cu), 0) = (uint32_t)(eax);
    /* 31E4ED: jne 0x31e52d */
    if (CC_NE(fl)) goto L_31E52D;
L_31E4EF: ;
    /* 31E4EF: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31E4F5: or dword ptr [eax + 0x30], 8 */
    U32((eax + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E4F9: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 31E4FC: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E4FF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31E501: mov dword ptr [ebp + 0x10], 0x80150008 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x80150008u);
    /* 31E508: je 0x31e523 */
    if (CC_E(fl)) goto L_31E523;
    /* 31E50A: cmp dword ptr [esi + 0x48], 0 */
    (void)lf_sub(&fl, U32((esi + 0x48u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E50E: je 0x31e51b */
    if (CC_E(fl)) goto L_31E51B;
    /* 31E510: lea eax, [esi + 0x38] */
    eax = (esi + 0x38u);
    /* 31E513: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E514: mov ecx, edi */
    ecx = edi;
    /* 31E516: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E51B: ;
    /* 31E51B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E51C: mov ecx, edi */
    ecx = edi;
    /* 31E51E: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31E523: ;
    /* 31E523: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 31E526: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31E527: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31E528: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31E529: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31E52A: ret 0x18 */
    goto Lret;
L_31E52D: ;
    /* 31E52D: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E531: cmp dword ptr [edi + 0x594], 0 */
    (void)lf_sub(&fl, U32((edi + 0x594u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E538: jbe 0x31e58b */
    if (CC_BE(fl)) goto L_31E58B;
    /* 31E53A: lea eax, [edi + 0x598] */
    eax = (edi + 0x598u);
    /* 31E540: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_31E543: ;
    /* 31E543: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31E546: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 31E548: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 31E54A: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 31E54D: mov edx, dword ptr [esi + 0x694] */
    edx = U32((esi + 0x694u), 0);
    /* 31E553: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E556: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31E559: mov dword ptr [edx + eax + 8], ebx */
    U32((edx + eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 31E55D: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 31E560: mov dword ptr [edx + eax + 0xc], ecx */
    U32((edx + eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 31E564: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31E567: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 31E569: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 31E56B: mov edx, dword ptr [esi + 0x68c] */
    edx = U32((esi + 0x68Cu), 0);
    /* 31E571: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E575: mov dword ptr [eax + edx + 8], ebx */
    U32((eax + edx + 0x8u), 0) = (uint32_t)(ebx);
    /* 31E579: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 31E57C: mov dword ptr [eax + edx + 0xc], ecx */
    U32((eax + edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 31E580: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 31E583: cmp eax, dword ptr [edi + 0x594] */
    (void)lf_sub(&fl, eax, U32((edi + 0x594u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31E589: jb 0x31e543 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31E543; }
L_31E58B: ;
    /* 31E58B: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 31E58E: mov eax, dword ptr [esi + 0x694] */
    eax = U32((esi + 0x694u), 0);
    /* 31E594: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 31E596: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 31E599: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 31E59C: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 31E59F: mov eax, dword ptr [esi + 0x68c] */
    eax = U32((esi + 0x68Cu), 0);
    /* 31E5A5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 31E5A7: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 31E5AA: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 31E5AD: mov eax, dword ptr [esi + 0x694] */
    eax = U32((esi + 0x694u), 0);
    /* 31E5B3: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 31E5B6: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 31E5B9: mov eax, dword ptr [esi + 0x694] */
    eax = U32((esi + 0x694u), 0);
    /* 31E5BF: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 31E5C2: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 31E5C5: mov eax, dword ptr [esi + 0x68c] */
    eax = U32((esi + 0x68Cu), 0);
    /* 31E5CB: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 31E5CE: mov dword ptr [eax + 0x28], ecx */
    U32((eax + 0x28u), 0) = (uint32_t)(ecx);
    /* 31E5D1: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 31E5D4: mov eax, dword ptr [esi + 0x68c] */
    eax = U32((esi + 0x68Cu), 0);
    /* 31E5DA: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 31E5DD: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 31E5E0: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E5E3: ja 0x31e61d */
    if (CC_A(fl)) goto L_31E61D;
    /* 31E5E5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31E5E7: jbe 0x31e691 */
    if (CC_BE(fl)) goto L_31E691;
    /* 31E5ED: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 31E5EF: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 31E5F0: mov dword ptr [ebp + 0x14], ecx */
    U32((ebp + 0x14u), 0) = (uint32_t)(ecx);
L_31E5F3: ;
    /* 31E5F3: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 31E5F6: mov edx, dword ptr [esi + 0x694] */
    edx = U32((esi + 0x694u), 0);
    /* 31E5FC: lea ecx, [ecx + eax - 0x34] */
    ecx = (ecx + eax + 0xFFFFFFCCu);
    /* 31E600: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 31E602: mov dword ptr [eax + edx], ebx */
    U32((eax + edx), 0) = (uint32_t)(ebx);
    /* 31E605: mov edx, dword ptr [esi + 0x68c] */
    edx = U32((esi + 0x68Cu), 0);
    /* 31E60B: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 31E60D: mov dword ptr [eax + edx], ecx */
    U32((eax + edx), 0) = (uint32_t)(ecx);
    /* 31E610: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E613: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31E616: jne 0x31e5f3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_31E5F3; }
    /* 31E618: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 31E61B: jmp 0x31e691 */
    goto L_31E691;
L_31E61D: ;
    /* 31E61D: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E621: and dword ptr [ebp + 0x14], 0 */
    U32((ebp + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E625: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31E627: jbe 0x31e691 */
    if (CC_BE(fl)) goto L_31E691;
    /* 31E629: mov dword ptr [ebp - 8], 0x54 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x54u);
L_31E630: ;
    /* 31E630: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 31E633: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 31E636: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 31E639: cmp dword ptr [eax], 0x100 */
    (void)lf_sub(&fl, U32((eax), 0), 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E63F: jae 0x31e667 */
    if (CC_AE(fl)) goto L_31E667;
    /* 31E641: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31E644: cmp ecx, 0xc */
    (void)lf_sub(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E647: jae 0x31e667 */
    if (CC_AE(fl)) goto L_31E667;
    /* 31E649: mov edx, dword ptr [esi + 0x694] */
    edx = U32((esi + 0x694u), 0);
    /* 31E64F: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 31E651: mov byte ptr [edx + ecx + 0x34], bl */
    U8((edx + ecx + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* 31E655: mov edx, dword ptr [esi + 0x68c] */
    edx = U32((esi + 0x68Cu), 0);
    /* 31E65B: mov al, byte ptr [eax] */
    SET_LO8(eax, U8((eax), 0));
    /* 31E65D: mov byte ptr [edx + ecx + 0x34], al */
    U8((edx + ecx + 0x34u), 0) = (uint8_t)(LO8(eax));
    /* 31E661: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31E662: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 31E665: jmp 0x31e686 */
    goto L_31E686;
L_31E667: ;
    /* 31E667: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31E66A: mov edx, dword ptr [esi + 0x694] */
    edx = U32((esi + 0x694u), 0);
    /* 31E670: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 31E672: mov dword ptr [ecx + edx], ebx */
    U32((ecx + edx), 0) = (uint32_t)(ebx);
    /* 31E675: mov edx, dword ptr [esi + 0x68c] */
    edx = U32((esi + 0x68Cu), 0);
    /* 31E67B: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 31E67D: mov dword ptr [ecx + edx], eax */
    U32((ecx + edx), 0) = (uint32_t)(eax);
    /* 31E680: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E683: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
L_31E686: ;
    /* 31E686: inc dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31E689: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 31E68C: cmp dword ptr [ebp + 0x14], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31E68F: jb 0x31e630 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31E630; }
L_31E691: ;
    /* 31E691: mov eax, dword ptr [esi + 0x694] */
    eax = U32((esi + 0x694u), 0);
    /* 31E697: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31E69B: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E69F: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31E6A2: mov eax, dword ptr [esi + 0x68c] */
    eax = U32((esi + 0x68Cu), 0);
    /* 31E6A8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 31E6AA: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31E6AD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31E6AE: je 0x31e6da */
    if (CC_E(fl)) goto L_31E6DA;
    /* 31E6B0: lea eax, [esi + 0x38] */
    eax = (esi + 0x38u);
    /* 31E6B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E6B4: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E6B7: mov ecx, edi */
    ecx = edi;
    /* 31E6B9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E6BA: call 0x31c546 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0031C546)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 31E6BF: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 31E6C2: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31E6C8: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31E6CB: and ecx, 0xffdfffff */
    ecx = lf_logic(&fl, ecx & 0xFFDFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E6D1: or ecx, 0x100000 */
    ecx = lf_logic(&fl, ecx | 0x100000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E6D7: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
L_31E6DA: ;
    /* 31E6DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31E6DB: mov ecx, edi */
    ecx = edi;
    /* 31E6DD: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 31E6E0: call 0x31dc1f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031DC1F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 31E6E5: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 31E6E8: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 31E6EA: jmp 0x31e523 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31E523; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
