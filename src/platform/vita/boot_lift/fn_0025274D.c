/* 0x0025274D — elevado automáticamente de 426 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251E01(void);
extern void fn_00251F33(void);
extern void fn_00251F82(void);
extern void fn_00252501(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0025274D(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(6845);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_25274D: ;
    /* 25274D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25274E: mov ebp, esp */
    ebp = esp;
    /* 252750: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252751: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252752: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252753: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 252756: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252758: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25275A: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 25275D: je 0x2528ec */
    if (CC_E(fl)) goto L_2528EC;
    /* 252763: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 252766: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252768: je 0x2528ec */
    if (CC_E(fl)) goto L_2528EC;
    /* 25276E: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 252771: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 252773: je 0x2528ec */
    if (CC_E(fl)) goto L_2528EC;
    /* 252779: cmp dword ptr [ebp + 0x18], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 25277C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25277D: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 25277F: je 0x2527d9 */
    if (CC_E(fl)) goto L_2527D9;
    /* 252781: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 252784: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252786: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 252787: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 252789: je 0x252798 */
    if (CC_E(fl)) goto L_252798;
    /* 25278B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25278E: je 0x252798 */
    if (CC_E(fl)) goto L_252798;
    /* 252790: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 252793: je 0x252798 */
    if (CC_E(fl)) goto L_252798;
    /* 252795: mov dword ptr [esi + 0x28], edi */
    U32((esi + 0x28u), 0) = (uint32_t)(edi);
L_252798: ;
    /* 252798: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 25279B: cmp edx, dword ptr [esi + 0xf84] */
    (void)lf_sub(&fl, edx, U32((esi + 0xF84u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2527A1: jl 0x2527c4 */
    if (CC_L(fl)) goto L_2527C4;
    /* 2527A3: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2527A6: jg 0x2527b0 */
    if (CC_G(fl)) goto L_2527B0;
    /* 2527A8: cmp eax, dword ptr [esi + 0xf80] */
    (void)lf_sub(&fl, eax, U32((esi + 0xF80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2527AE: jbe 0x2527c4 */
    if (CC_BE(fl)) goto L_2527C4;
L_2527B0: ;
    /* 2527B0: mov dword ptr [esi + 0xfa0], edi */
    U32((esi + 0xFA0u), 0) = (uint32_t)(edi);
    /* 2527B6: mov dword ptr [esi + 0xf88], eax */
    U32((esi + 0xF88u), 0) = (uint32_t)(eax);
    /* 2527BC: mov dword ptr [esi + 0xf8c], edx */
    U32((esi + 0xF8Cu), 0) = (uint32_t)(edx);
    /* 2527C2: jmp 0x2527ca */
    goto L_2527CA;
L_2527C4: ;
    /* 2527C4: mov dword ptr [esi + 0xfa0], ebx */
    U32((esi + 0xFA0u), 0) = (uint32_t)(ebx);
L_2527CA: ;
    /* 2527CA: inc dword ptr [esi + 0x50] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x50u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x50u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2527CD: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 2527D0: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2527D3: jbe 0x2527d9 */
    if (CC_BE(fl)) goto L_2527D9;
    /* 2527D5: or dword ptr [esi + 0x50], 0xffffffff */
    U32((esi + 0x50u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x50u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_2527D9: ;
    /* 2527D9: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2527DC: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 2527DF: lea edx, [esi + 0x68] */
    edx = (esi + 0x68u);
    /* 2527E2: lea edi, [esi + 0xb8] */
    edi = (esi + 0xB8u);
    /* 2527E8: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2527EB: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 2527ED: mov dword ptr [esi + 0x6c], eax */
    U32((esi + 0x6Cu), 0) = (uint32_t)(eax);
    /* 2527F0: mov dword ptr [esi + 0x70], ebx */
    U32((esi + 0x70u), 0) = (uint32_t)(ebx);
    /* 2527F3: mov dword ptr [esi + 0x74], eax */
    U32((esi + 0x74u), 0) = (uint32_t)(eax);
    /* 2527F6: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2527F9: mov ecx, dword ptr [esi + 0xbc] */
    ecx = U32((esi + 0xBCu), 0);
    /* 2527FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 252801: je 0x252830 */
    if (CC_E(fl)) goto L_252830;
    /* 252803: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 252806: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 252809: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25280B: jae 0x25280f */
    if (CC_AE(fl)) goto L_25280F;
    /* 25280D: mov eax, ecx */
    eax = ecx;
L_25280F: ;
    /* 25280F: add dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 252811: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252813: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252814: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252815: mov dword ptr [esi + 0xbc], ecx */
    U32((esi + 0xBCu), 0) = (uint32_t)(ecx);
    /* 25281B: call 0x251e01 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251E01)(P_U32(esp, 0), P_U32(esp, 4));
    /* 252820: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252822: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252823: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252824: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 252827: jne 0x2528db */
    if (CC_NE(fl)) goto L_2528DB;
    /* 25282D: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_252830: ;
    /* 252830: mov ecx, dword ptr [esi + 0x28] */
    ecx = U32((esi + 0x28u), 0);
    /* 252833: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 252836: je 0x252857 */
    if (CC_E(fl)) goto L_252857;
    /* 252838: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 25283B: je 0x252857 */
    if (CC_E(fl)) goto L_252857;
    /* 25283D: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 252840: je 0x25287e */
    if (CC_E(fl)) goto L_25287E;
    /* 252842: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 252845: je 0x252857 */
    if (CC_E(fl)) goto L_252857;
    /* 252847: jle 0x2528db */
    if (CC_LE(fl)) goto L_2528DB;
    /* 25284D: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 252850: jle 0x25287e */
    if (CC_LE(fl)) goto L_25287E;
    /* 252852: jmp 0x2528db */
    goto L_2528DB;
L_252857: ;
    /* 252857: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252858: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25285B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25285C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25285D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25285E: call 0x251f82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00251F82)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 252863: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 252866: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252868: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 25286B: jl 0x2528db */
    if (CC_L(fl)) goto L_2528DB;
    /* 25286D: cmp dword ptr [esi + 0x44], 0 */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 252871: je 0x25287e */
    if (CC_E(fl)) goto L_25287E;
    /* 252873: and dword ptr [esi + 0x44], 0 */
    U32((esi + 0x44u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x44u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 252877: mov dword ptr [esi + 0x28], 8 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x8u);
L_25287E: ;
    /* 25287E: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252881: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 252882: call 0x252501 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00252501)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 252887: and dword ptr [esi + 0x44], 0 */
    U32((esi + 0x44u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x44u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 25288B: cmp eax, 0x80040004 */
    (void)lf_sub(&fl, eax, 0x80040004u, 0xFFFFFFFFu, 0x80000000u);
    /* 252890: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252891: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 252892: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 252895: jne 0x2528ad */
    if (CC_NE(fl)) goto L_2528AD;
    /* 252897: cmp dword ptr [esi + 0x28], 8 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 25289B: jne 0x2528a4 */
    if (CC_NE(fl)) goto L_2528A4;
    /* 25289D: mov dword ptr [esi + 0x44], 1 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x1u);
L_2528A4: ;
    /* 2528A4: mov dword ptr [esi + 0x28], 5 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x5u);
    /* 2528AB: jmp 0x2528db */
    goto L_2528DB;
L_2528AD: ;
    /* 2528AD: cmp eax, 0x80040002 */
    (void)lf_sub(&fl, eax, 0x80040002u, 0xFFFFFFFFu, 0x80000000u);
    /* 2528B2: jne 0x2528c0 */
    if (CC_NE(fl)) goto L_2528C0;
    /* 2528B4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2528B5: call 0x251f33 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251F33)(P_U32(esp, 0));
    esp += 4;
    /* 2528BA: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2528BE: jmp 0x2528db */
    goto L_2528DB;
L_2528C0: ;
    /* 2528C0: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2528C3: jne 0x2528d4 */
    if (CC_NE(fl)) goto L_2528D4;
    /* 2528C5: cmp dword ptr [esi + 0x28], 8 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2528C9: jne 0x2528db */
    if (CC_NE(fl)) goto L_2528DB;
    /* 2528CB: mov dword ptr [esi + 0x44], 1 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x1u);
    /* 2528D2: jmp 0x2528db */
    goto L_2528DB;
L_2528D4: ;
    /* 2528D4: mov dword ptr [esi + 0x28], 7 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x7u);
L_2528DB: ;
    /* 2528DB: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 2528DE: sub eax, dword ptr [esi + 0x74] */
    eax = lf_sub(&fl, eax, U32((esi + 0x74u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2528E1: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2528E4: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2528E6: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2528E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2528EA: jmp 0x2528f1 */
    goto L_2528F1;
L_2528EC: ;
    /* 2528EC: mov eax, 0x80070057 */
    eax = 0x80070057u;
L_2528F1: ;
    /* 2528F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2528F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2528F3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2528F4: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
