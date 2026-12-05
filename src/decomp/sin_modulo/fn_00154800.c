// @difftest args=s0:u32 ret=void calls=fn_000E2B80:eax:u64|fn_00153610:eax|fn_00153840:eax|fn_00155620:s0:pop|fn_00155970:eax,edi,s0,s1:pop|fn_001CE500:esi|fn_001CE8C0:edi,s0:pop:u8|fn_001CEA60:eax,s0,s1,s2:pop:u8|fn_001CEDB0:esi|fn_001CF150:eax:u8|fn_001CF170:esi,s0,s1,s2,s3:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00154800 — elevado automáticamente de 797 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 1, 2 | `FUN_001544C0` | — | frontend / menus | || The sub-event field `+0x5FC`, which `FUN_001544C0` switches on (cases 0/1/2 vs */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00154800(uint32_t a_s0)
{
    XB_COV(654);
    XB_SIN_ENT("fn_00154800"); /* SINENT */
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
    esp = lf_base + 144 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 154800: cmp dword ptr [0x4d4608], 0x1a */
    (void)lf_sub(&fl, U32(0x004D4608u, 0), 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 154807: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 154808: mov ebp, dword ptr [esp + 8] */
    ebp = U32((esp + 0x8u), 0);
    /* 15480C: jl 0x154b19 */
    if (CC_L(fl)) goto L_154B19;
    /* 154812: mov eax, dword ptr [ebp + 0x5fc] */
    eax = U32((ebp + 0x5FCu), 0);
    /* 154818: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15481B: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 15481C: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 15481D: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 15481E: ja 0x15483b */
    if (CC_A(fl)) goto L_15483B;
    /* 154820: jmp dword ptr [eax*4 + 0x154b20] */
    switch (eax) {
    case 0: goto L_154827;
    case 1: goto L_154827;
    case 2: goto L_154827;
    case 3: goto L_154888;
    case 4: goto L_154888;
    default: goto Lret;
    }
L_154827:
    /* 154827: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 154828: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(U32(esp, 0));
    esp += 4;
    /* 15482D: and dword ptr [ebp + 0x618], 0xfffffffd */
    U32((ebp + 0x618u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x618u), 0) & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u));
    /* 154834: mov byte ptr [ebp + 0x62d], 0 */
    U8((ebp + 0x62Du), 0) = (uint8_t)(0x0u);
L_15483B:
    /* 15483B: mov al, byte ptr [ebp + 0x62d] */
    SET_LO8(eax, U8((ebp + 0x62Du), 0));
    /* 154841: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154843: jne 0x154864 */
    if (CC_NE(fl)) goto L_154864;
    /* 154845: mov ecx, dword ptr [ebp + 0x618] */
    ecx = U32((ebp + 0x618u), 0);
L_15484B:
    /* 15484B: and ecx, 0xfffffffd */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 15484E: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 15484F: mov dword ptr [ebp + 0x618], ecx */
    U32((ebp + 0x618u), 0) = (uint32_t)(ecx);
    /* 154855: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(U32(esp, 0));
    esp += 4;
    /* 15485A: mov dword ptr [ebp + 0x604], 0xffffffff */
    U32((ebp + 0x604u), 0) = (uint32_t)(0xFFFFFFFFu);
L_154864:
    /* 154864: mov eax, dword ptr [ebp + 0x5f4] */
    eax = U32((ebp + 0x5F4u), 0);
    /* 15486A: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15486D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15486E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15486F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 154870: je 0x154a7b */
    if (CC_E(fl)) goto L_154A7B;
    /* 154876: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 154877: je 0x154a9c */
    if (CC_E(fl)) goto L_154A9C;
    /* 15487D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15487E: je 0x154ae1 */
    if (CC_E(fl)) goto L_154AE1;
    /* 154884: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 154885: ret 4 */
    goto Lret;
L_154888:
    /* 154888: mov al, byte ptr [ebp + 0x56c] */
    SET_LO8(eax, U8((ebp + 0x56Cu), 0));
    /* 15488E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154890: jne 0x1548c5 */
    if (CC_NE(fl)) goto L_1548C5;
    /* 154892: mov eax, 0x550360 */
    eax = 0x550360u;
    /* 154897: call 0xe2b80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_000E2B80)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 15489C: lea ecx, [ebp + 0x56c] */
    ecx = (ebp + 0x56Cu);
    /* 1548A2: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1548A3: mov esi, eax */
    esi = eax;
    /* 1548A5: lea eax, [ebp + 0x60c] */
    eax = (ebp + 0x60Cu);
    /* 1548AB: lea edi, [ebp + 0x608] */
    edi = (ebp + 0x608u);
    /* 1548B1: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1548B2: mov ebx, edx */
    ebx = edx;
    /* 1548B4: call 0x155970 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00155970)(eax, edi, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 1548B9: mov dword ptr [ebp + 0x5d8], esi */
    U32((ebp + 0x5D8u), 0) = (uint32_t)(esi);
    /* 1548BF: mov dword ptr [ebp + 0x5dc], ebx */
    U32((ebp + 0x5DCu), 0) = (uint32_t)(ebx);
L_1548C5:
    /* 1548C5: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 1548CA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1548CC: jne 0x15483b */
    if (CC_NE(fl)) goto L_15483B;
    /* 1548D2: mov dl, byte ptr [ebp + 0x62c] */
    SET_LO8(edx, U8((ebp + 0x62Cu), 0));
    /* 1548D8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1548DA: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1548DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1548DF: je 0x15483b */
    if (CC_E(fl)) goto L_15483B;
    /* 1548E5: mov al, byte ptr [ebp + 0x62d] */
    SET_LO8(eax, U8((ebp + 0x62Du), 0));
    /* 1548EB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1548ED: jne 0x154864 */
    if (CC_NE(fl)) goto L_154864;
    /* 1548F3: mov eax, dword ptr [ebp + 0x5e0] */
    eax = U32((ebp + 0x5E0u), 0);
    /* 1548F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1548FB: jne 0x15490d */
    if (CC_NE(fl)) goto L_15490D;
    /* 1548FD: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 154902: call 0x1ce500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE500)(esi);
    /* 154907: mov dword ptr [ebp + 0x5e0], eax */
    U32((ebp + 0x5E0u), 0) = (uint32_t)(eax);
L_15490D:
    /* 15490D: mov eax, dword ptr [ebp + 0x5e0] */
    eax = U32((ebp + 0x5E0u), 0);
    /* 154913: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154915: je 0x154864 */
    if (CC_E(fl)) goto L_154864;
    /* 15491B: mov ecx, dword ptr [ebp + 0x618] */
    ecx = U32((ebp + 0x618u), 0);
    /* 154921: test cl, 2 */
    (void)lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u);
    /* 154924: jne 0x154a69 */
    if (CC_NE(fl)) goto L_154A69;
    /* 15492A: lea ecx, [ebp + 0x56c] */
    ecx = (ebp + 0x56Cu);
    /* 154930: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 154931: mov edi, eax */
    edi = eax;
    /* 154933: call 0x1ce8c0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001CE8C0)(edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32)));
    esp += 4;
    /* 154938: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15493A: je 0x1549d1 */
    if (CC_E(fl)) goto L_1549D1;
    /* 154940: mov eax, dword ptr [ebp + 0x5e0] */
    eax = U32((ebp + 0x5E0u), 0);
    /* 154946: mov ecx, dword ptr [eax + 0x24c] */
    ecx = U32((eax + 0x24Cu), 0);
    /* 15494C: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 15494F: mov ecx, dword ptr [ebp + 0x60c] */
    ecx = U32((ebp + 0x60Cu), 0);
    /* 154955: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 154957: mov dword ptr [ebp + 0x604], eax */
    U32((ebp + 0x604u), 0) = (uint32_t)(eax);
    /* 15495D: jne 0x154965 */
    if (CC_NE(fl)) goto L_154965;
    /* 15495F: mov dword ptr [ebp + 0x60c], eax */
    U32((ebp + 0x60Cu), 0) = (uint32_t)(eax);
L_154965:
    /* 154965: movsx eax, byte ptr [ebp + 0x615] */
    eax = SX8(U8((ebp + 0x615u), 0));
    /* 15496C: mov esi, dword ptr [ebp + 0x608] */
    esi = U32((ebp + 0x608u), 0);
    /* 154972: mov ecx, dword ptr [ebp + 0x60c] */
    ecx = U32((ebp + 0x60Cu), 0);
    /* 154978: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 15497A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15497B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 15497C: mov edi, 0x26 */
    edi = 0x26u;
    /* 154981: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 154983: mov ebx, dword ptr [ebp + 0x600] */
    ebx = U32((ebp + 0x600u), 0);
    /* 154989: movsx edi, dl */
    edi = SX8(LO8(edx));
    /* 15498C: mov byte ptr [ebp + 0x615], dl */
    U8((ebp + 0x615u), 0) = (uint8_t)(LO8(edx));
    /* 154992: movzx eax, byte ptr [edi + ebp + 0x5ac] */
    eax = U8((edi + ebp + 0x5ACu), 0);
    /* 15499A: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 15499B: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 15499D: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* 1549A0: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1549A2: mov dword ptr [ebp + 0x600], eax */
    U32((ebp + 0x600u), 0) = (uint32_t)(eax);
    /* 1549A8: jne 0x1549d1 */
    if (CC_NE(fl)) goto L_1549D1;
    /* 1549AA: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 1549AD: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1549AE: mov edi, 0x26 */
    edi = 0x26u;
    /* 1549B3: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1549B5: mov byte ptr [ebp + 0x615], dl */
    U8((ebp + 0x615u), 0) = (uint8_t)(LO8(edx));
    /* 1549BB: movsx edx, dl */
    edx = SX8(LO8(edx));
    /* 1549BE: movzx eax, byte ptr [edx + ebp + 0x5ac] */
    eax = U8((edx + ebp + 0x5ACu), 0);
    /* 1549C6: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1549C7: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1549C9: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1549CB: mov dword ptr [ebp + 0x600], edx */
    U32((ebp + 0x600u), 0) = (uint32_t)(edx);
L_1549D1:
    /* 1549D1: mov eax, dword ptr [ebp + 0x604] */
    eax = U32((ebp + 0x604u), 0);
    /* 1549D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1549D9: jle 0x154864 */
    if (CC_LE(fl)) goto L_154864;
    /* 1549DF: mov eax, dword ptr [ebp + 0x600] */
    eax = U32((ebp + 0x600u), 0);
    /* 1549E5: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1549E7: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1549E8: lea eax, [ebp + 0x56c] */
    eax = (ebp + 0x56Cu);
    /* 1549EE: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1549EF: mov eax, dword ptr [ebp + 0x5e0] */
    eax = U32((ebp + 0x5E0u), 0);
    /* 1549F5: call 0x1cea60 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_001CEA60)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8)));
    esp += 12;
    /* 1549FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1549FC: je 0x154864 */
    if (CC_E(fl)) goto L_154864;
    /* 154A02: mov edi, dword ptr [ebp + 0x618] */
    edi = U32((ebp + 0x618u), 0);
    /* 154A08: mov esi, dword ptr [ebp + 0x5e0] */
    esi = U32((ebp + 0x5E0u), 0);
    /* 154A0E: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 154A10: push 0x3e000000 */
    esp -= 4;
    U32(esp, 0) = 0x3E000000u;
    /* 154A15: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 154A17: or edi, 2 */
    edi = lf_logic(&fl, edi | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 154A1A: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 154A1F: mov dword ptr [ebp + 0x618], edi */
    U32((ebp + 0x618u), 0) = (uint32_t)(edi);
    /* 154A25: call 0x1cf170 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001CF170)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 154A2A: mov esi, dword ptr [ebp + 0x5e0] */
    esi = U32((ebp + 0x5E0u), 0);
    /* 154A30: call 0x1cedb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CEDB0)(esi);
    /* 154A35: movss xmm0, dword ptr [ebp + 0x620] */
    xm0.u[0] = U32((ebp + 0x620u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 154A3D: mov ecx, dword ptr [ebp + 0x5e0] */
    ecx = U32((ebp + 0x5E0u), 0);
    /* 154A43: mulss xmm0, dword ptr [0x3ecd2c] */
    xm0.f[0] = xm0.f[0] * F32(0x003ECD2Cu, 0);
    /* 154A4B: movss dword ptr [ecx + 0x21c], xmm0 */
    U32((ecx + 0x21Cu), 0) = xm0.u[0];
    /* 154A53: mov edx, dword ptr [ebp + 0x5e0] */
    edx = U32((ebp + 0x5E0u), 0);
    /* 154A59: mov byte ptr [edx + 0x2e], 0xe */
    U8((edx + 0x2Eu), 0) = (uint8_t)(0xEu);
    /* 154A5D: mov byte ptr [ebp + 0x62d], 1 */
    U8((ebp + 0x62Du), 0) = (uint8_t)(0x1u);
    /* 154A64: jmp 0x154864 */
    goto L_154864;
L_154A69:
    /* 154A69: call 0x1cf150 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001CF150)(eax));
    /* 154A6E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154A70: je 0x154864 */
    if (CC_E(fl)) goto L_154864;
    /* 154A76: jmp 0x15484b */
    goto L_15484B;
L_154A7B:
    /* 154A7B: mov al, byte ptr [ebp + 0x538] */
    SET_LO8(eax, U8((ebp + 0x538u), 0));
    /* 154A81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154A83: je 0x154a92 */
    if (CC_E(fl)) goto L_154A92;
    /* 154A85: cmp dword ptr [ebp + 0x544], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x544u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 154A8C: jne 0x154b19 */
    if (CC_NE(fl)) goto L_154B19;
L_154A92:
    /* 154A92: mov dword ptr [ebp + 0x5f4], 1 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x1u);
L_154A9C:
    /* 154A9C: mov al, byte ptr [ebp + 0x618] */
    SET_LO8(eax, U8((ebp + 0x618u), 0));
    /* 154AA2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154AA4: mov eax, ebp */
    eax = ebp;
    /* 154AA6: jns 0x154aba */
    if (CC_NS(fl)) goto L_154ABA;
    /* 154AA8: call 0x153840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153840)(eax);
    /* 154AAD: mov eax, dword ptr [ebp + 0x618] */
    eax = U32((ebp + 0x618u), 0);
    /* 154AB3: and eax, 0xffffff7f */
    eax = lf_logic(&fl, eax & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 154AB8: jmp 0x154ac8 */
    goto L_154AC8;
L_154ABA:
    /* 154ABA: call 0x153610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153610)(eax);
    /* 154ABF: mov eax, dword ptr [ebp + 0x618] */
    eax = U32((ebp + 0x618u), 0);
    /* 154AC5: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
L_154AC8:
    /* 154AC8: mov dword ptr [ebp + 0x618], eax */
    U32((ebp + 0x618u), 0) = (uint32_t)(eax);
    /* 154ACE: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 154AD1: mov dword ptr [ebp + 0x618], eax */
    U32((ebp + 0x618u), 0) = (uint32_t)(eax);
    /* 154AD7: mov dword ptr [ebp + 0x5f4], 2 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x2u);
L_154AE1:
    /* 154AE1: mov al, byte ptr [ebp + 0x538] */
    SET_LO8(eax, U8((ebp + 0x538u), 0));
    /* 154AE7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154AE9: je 0x154af4 */
    if (CC_E(fl)) goto L_154AF4;
    /* 154AEB: test byte ptr [ebp + 0x564], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x564u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 154AF2: jmp 0x154b10 */
    goto L_154B10;
L_154AF4:
    /* 154AF4: mov eax, dword ptr [ebp + 0xc8] */
    eax = U32((ebp + 0xC8u), 0);
    /* 154AFA: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 154AFD: je 0x154b19 */
    if (CC_E(fl)) goto L_154B19;
    /* 154AFF: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 154B02: je 0x154b19 */
    if (CC_E(fl)) goto L_154B19;
    /* 154B04: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 154B07: jne 0x154b12 */
    if (CC_NE(fl)) goto L_154B12;
    /* 154B09: test byte ptr [ebp + 0xcc], 0x20 */
    (void)lf_logic(&fl, U8((ebp + 0xCCu), 0) & 0x20u, 0xFFu, 0x80u);
L_154B10:
    /* 154B10: jne 0x154b19 */
    if (CC_NE(fl)) goto L_154B19;
L_154B12:
    /* 154B12: mov eax, ebp */
    eax = ebp;
    /* 154B14: call 0x153610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153610)(eax);
L_154B19:
    /* 154B19: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 154B1A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
