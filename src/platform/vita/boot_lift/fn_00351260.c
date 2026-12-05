/* 0x00351260 — elevado automáticamente de 386 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00351B10(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00351260(uint32_t edi)
{
    XB_COV(8494);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_351260: ;
    /* 351260: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 351263: mov eax, dword ptr [edi + 0x1c34] */
    eax = U32((edi + 0x1C34u), 0);
    /* 351269: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 35126F: mov ecx, dword ptr [edi + 0x1c28] */
    ecx = U32((edi + 0x1C28u), 0);
    /* 351275: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351276: mov ebx, dword ptr [edi + 0x1c2c] */
    ebx = U32((edi + 0x1C2Cu), 0);
    /* 35127C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35127D: mov ebp, dword ptr [edi + 0x1c30] */
    ebp = U32((edi + 0x1C30u), 0);
    /* 351283: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351284: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 351288: mov eax, dword ptr [edx + 0x2c] */
    eax = U32((edx + 0x2Cu), 0);
    /* 35128B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 35128D: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 351291: call 0x351b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351B10)(eax, P_U32(esp, 0));
    esp += 4;
    /* 351296: test dword ptr [edi + 0x1ddc], 0x1000000 */
    (void)lf_logic(&fl, U32((edi + 0x1DDCu), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3512A0: je 0x3512a4 */
    if (CC_E(fl)) goto L_3512A4;
    /* 3512A2: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_3512A4: ;
    /* 3512A4: mov eax, dword ptr [edi + 0x1a18] */
    eax = U32((edi + 0x1A18u), 0);
    /* 3512AA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 3512AD: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 3512B1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_3512B3: ;
    /* 3512B3: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 3512B8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3512BA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3512BC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3512BE: mov dword ptr [eax + 0x1dc0], 0 */
    U32((eax + 0x1DC0u), 0) = (uint32_t)(0x0u);
    /* 3512C8: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3512CA: add eax, 0x1dbc */
    eax = lf_add(&fl, eax, 0x1DBCu, 0xFFFFFFFFu, 0x80000000u);
    /* 3512CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512D0: call dword ptr [0x36bc8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BC8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 3512D6: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3512DA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 3512DE: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 3512E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512E5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512E7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3512E8: call dword ptr [0x36bcfc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x0036BCFCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3512EE: mov esi, eax */
    esi = eax;
    /* 3512F0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3512F2: jne 0x3512b3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3512B3; }
    /* 3512F4: test dword ptr [edi + 0x1ddc], 0x1000000 */
    (void)lf_logic(&fl, U32((edi + 0x1DDCu), 0) & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 3512FE: mov ebx, dword ptr [0x36bcf4] */
    ebx = U32(0x0036BCF4u, 0);
    /* 351304: je 0x351317 */
    if (CC_E(fl)) goto L_351317;
    /* 351306: mov edx, dword ptr [edi + 0x1c28] */
    edx = U32((edi + 0x1C28u), 0);
    /* 35130C: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35130E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35130F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351310: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 351312: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351313: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 351315: jmp 0x351319 */
    goto L_351319;
L_351317: ;
    /* 351317: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_351319: ;
    /* 351319: mov ecx, dword ptr [edi + 0x1c28] */
    ecx = U32((edi + 0x1C28u), 0);
    /* 35131F: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 351323: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351324: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351325: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 351327: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351328: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 35132A: mov eax, dword ptr [edi + 0x1de8] */
    eax = U32((edi + 0x1DE8u), 0);
    /* 351330: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 351334: mov edx, eax */
    edx = eax;
    /* 351336: xor edx, esi */
    edx = lf_logic(&fl, edx ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 351338: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 35133B: jne 0x351344 */
    if (CC_NE(fl)) goto L_351344;
    /* 35133D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35133E: mov dword ptr [edi + 0x1de8], eax */
    U32((edi + 0x1DE8u), 0) = (uint32_t)(eax);
L_351344: ;
    /* 351344: mov eax, dword ptr [0x36bc70] */
    eax = U32(0x0036BC70u, 0);
    /* 351349: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 35134B: test dh, 2 */
    (void)lf_logic(&fl, HI8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 35134E: mov ecx, dword ptr [edi + 0x1c28] */
    ecx = U32((edi + 0x1C28u), 0);
    /* 351354: mov dword ptr [0x35d544], ebp */
    U32(0x0035D544u, 0) = (uint32_t)(ebp);
    /* 35135A: mov dword ptr [0x35d540], ebp */
    U32(0x0035D540u, 0) = (uint32_t)(ebp);
    /* 351360: jne 0x3513a0 */
    if (CC_NE(fl)) goto L_3513A0;
    /* 351362: movzx eax, byte ptr [edi + 0x1c32] */
    eax = U8((edi + 0x1C32u), 0);
    /* 351369: sub eax, 0xf */
    eax = lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 35136C: je 0x351384 */
    if (CC_E(fl)) goto L_351384;
    /* 35136E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35136F: je 0x35137d */
    if (CC_E(fl)) goto L_35137D;
    /* 351371: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 351374: jne 0x3513a0 */
    if (CC_NE(fl)) goto L_3513A0;
    /* 351376: mov eax, 0x108e48 */
    eax = 0x108E48u;
    /* 35137B: jmp 0x351389 */
    goto L_351389;
L_35137D: ;
    /* 35137D: mov eax, 0xe2194 */
    eax = 0xE2194u;
    /* 351382: jmp 0x351389 */
    goto L_351389;
L_351384: ;
    /* 351384: mov eax, 0xdaebc */
    eax = 0xDAEBCu;
L_351389: ;
    /* 351389: mov dword ptr [ecx + 0x680680], eax */
    U32((ecx + 0x680680u), 0) = (uint32_t)(eax);
    /* 35138F: mov eax, dword ptr [ecx + 0x6806a0] */
    eax = U32((ecx + 0x6806A0u), 0);
    /* 351395: not eax */
    eax = ~eax;
    /* 351397: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35139A: mov dword ptr [ecx + 0x6806a0], eax */
    U32((ecx + 0x6806A0u), 0) = (uint32_t)(eax);
L_3513A0: ;
    /* 3513A0: call dword ptr [0x36bcf0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BCF0u, 0))();
    /* 3513A6: mov esi, eax */
    esi = eax;
    /* 3513A8: cmp esi, ebp */
    (void)lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3513AA: je 0x3513ca */
    if (CC_E(fl)) goto L_3513CA;
    /* 3513AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513AD: call dword ptr [0x36bbb8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBB8u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3513B3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513B6: call dword ptr [0x36bbcc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBCCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3513BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513BD: call dword ptr [0x36bbc0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBC0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3513C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513C4: call dword ptr [0x36bcf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCF8u, 0))(P_U32(esp, 0));
    esp += 4;
L_3513CA: ;
    /* 3513CA: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 3513CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513CF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513D0: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 3513D2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3513D3: call ebx */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, ebx)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3513D5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3513D6: mov dword ptr [edi + 0x1de0], ebp */
    U32((edi + 0x1DE0u), 0) = (uint32_t)(ebp);
    /* 3513DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3513DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3513DE: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3513E1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
