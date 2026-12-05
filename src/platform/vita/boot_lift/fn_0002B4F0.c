/* 0x0002B4F0 — elevado automáticamente de 263 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243870(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0002B4F0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1435);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2B4F0: ;
    /* 2B4F0: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2B4F5: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B4F8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B4F9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B4FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B4FB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B4FD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2B4FF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B501: jle 0x2b58a */
    if (CC_LE(fl)) goto L_2B58A;
    /* 2B507: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B508: lea ebx, [esp + 0x10] */
    ebx = (esp + 0x10u);
    /* 2B50C: lea esp, [esp] */
    esp = (esp);
L_2B510: ;
    /* 2B510: mov esi, dword ptr [ebp*4 + 0x572d38] */
    esi = U32((ebp * 4 + 0x572D38u), 0);
    /* 2B517: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B519: je 0x2b57f */
    if (CC_E(fl)) goto L_2B57F;
    /* 2B51B: mov ecx, dword ptr [0x5a37b0] */
    ecx = U32(0x005A37B0u, 0);
    /* 2B521: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 2B524: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B526: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B528: jle 0x2b558 */
    if (CC_LE(fl)) goto L_2B558;
    /* 2B52A: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
    /* 2B52F: nop  */
L_2B530: ;
    /* 2B530: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2B532: je 0x2b54b */
    if (CC_E(fl)) goto L_2B54B;
    /* 2B534: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B535: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B538: cmp eax, dword ptr [0x5a37b0] */
    (void)lf_sub(&fl, eax, U32(0x005A37B0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2B53E: jl 0x2b530 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B530; }
    /* 2B540: mov eax, dword ptr [ebp*4 + 0x4a2094] */
    eax = U32((ebp * 4 + 0x4A2094u), 0);
    /* 2B547: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 2B549: jmp 0x2b575 */
    goto L_2B575;
L_2B54B: ;
    /* 2B54B: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2B54E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B551: add eax, 0x5a3530 */
    eax = lf_add(&fl, eax, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B556: jne 0x2b563 */
    if (CC_NE(fl)) goto L_2B563;
L_2B558: ;
    /* 2B558: mov eax, dword ptr [ebp*4 + 0x4a2094] */
    eax = U32((ebp * 4 + 0x4A2094u), 0);
    /* 2B55F: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 2B561: jmp 0x2b575 */
    goto L_2B575;
L_2B563: ;
    /* 2B563: mov eax, dword ptr [eax + 0x44] */
    eax = U32((eax + 0x44u), 0);
    /* 2B566: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B568: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 2B56A: jge 0x2b575 */
    if (CC_GE(fl)) goto L_2B575;
    /* 2B56C: mov ecx, dword ptr [ebp*4 + 0x4a2094] */
    ecx = U32((ebp * 4 + 0x4A2094u), 0);
    /* 2B573: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
L_2B575: ;
    /* 2B575: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 2B578: mov dword ptr [ebx + 8], edx */
    U32((ebx + 0x8u), 0) = (uint32_t)(edx);
    /* 2B57B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B57C: add ebx, 0xc */
    ebx = lf_add(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2B57F: ;
    /* 2B57F: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2B584: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B585: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B587: jl 0x2b510 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B510; }
    /* 2B589: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_2B58A: ;
    /* 2B58A: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 2B58F: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 2B595: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2B597: lea esi, [edi + edi*2] */
    esi = (edi + edi * 2);
    /* 2B59A: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B59D: call dword ptr [edx + 0xe8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xE8u), 0))(ecx);
    /* 2B5A3: push 0x2b470 */
    esp -= 4;
    P_U32(esp, 0) = 0x2B470u;
    /* 2B5A8: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2B5AA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B5AB: mov dword ptr [esp + esi + 0x14], eax */
    U32((esp + esi + 0x14u), 0) = (uint32_t)(eax);
    /* 2B5AF: mov eax, dword ptr [0x572da8] */
    eax = U32(0x00572DA8u, 0);
    /* 2B5B4: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 2B5B8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B5B9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B5BA: mov dword ptr [esp + esi + 0x24], eax */
    U32((esp + esi + 0x24u), 0) = (uint32_t)(eax);
    /* 2B5BE: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2B5C3: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5C8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5CA: jle 0x2b5e9 */
    if (CC_LE(fl)) goto L_2B5E9;
    /* 2B5CC: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
L_2B5D0: ;
    /* 2B5D0: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 2B5D4: cmp dword ptr [ecx - 8], edx */
    (void)lf_sub(&fl, U32((ecx + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5D7: jne 0x2b5e1 */
    if (CC_NE(fl)) goto L_2B5E1;
    /* 2B5D9: mov edx, dword ptr [esp + 0x74] */
    edx = P_U32((esp + 0x74u), 0);
    /* 2B5DD: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5DF: je 0x2b5ee */
    if (CC_E(fl)) goto L_2B5EE;
L_2B5E1: ;
    /* 2B5E1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B5E2: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5E5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5E7: jl 0x2b5d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B5D0; }
L_2B5E9: ;
    /* 2B5E9: mov eax, 7 */
    eax = 0x7u;
L_2B5EE: ;
    /* 2B5EE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B5EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B5F0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B5F1: add esp, 0x60 */
    esp = lf_add(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B5F4: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
