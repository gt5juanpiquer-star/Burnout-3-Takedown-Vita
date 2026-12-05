/* 0x00302624 — elevado automáticamente de 445 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003041AD(void);
extern void fn_003045B5(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00302624(uint32_t esi)
{
    XB_COV(7475);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_302624: ;
    /* 302624: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302625: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302626: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 302627: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 302629: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 30262A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 30262C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 30262D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_30262F: ;
    /* 30262F: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 302635: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 302637: je 0x30274d */
    if (CC_E(fl)) goto L_30274D;
    /* 30263D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30263E: je 0x3026d6 */
    if (CC_E(fl)) goto L_3026D6;
    /* 302644: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 302645: je 0x302681 */
    if (CC_E(fl)) goto L_302681;
    /* 302647: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 302649: je 0x30266f */
    if (CC_E(fl)) goto L_30266F;
    /* 30264B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30264C: jne 0x302796 */
    if (CC_NE(fl)) goto L_302796;
    /* 302652: movzx ax, byte ptr [esi + 0x128] */
    SET_LO16(eax, U8((esi + 0x128u), 0));
    /* 30265A: cmp ax, word ptr [esi + 0xbc] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0xBCu), 0), 0xFFFFu, 0x8000u);
    /* 302661: je 0x30279a */
    if (CC_E(fl)) goto L_30279A;
L_302667: ;
    /* 302667: mov dword ptr [esi + 0xc8], ebp */
    U32((esi + 0xC8u), 0) = (uint32_t)(ebp);
    /* 30266D: jmp 0x30262f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30262F; }
L_30266F: ;
    /* 30266F: inc dword ptr [esi + 0x148] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x148u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x148u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 302675: mov dword ptr [esi + 0xc8], 4 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x4u);
    /* 30267F: jmp 0x30262f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30262F; }
L_302681: ;
    /* 302681: movzx ax, byte ptr [esi + 0x128] */
    SET_LO16(eax, U8((esi + 0x128u), 0));
    /* 302689: cmp ax, word ptr [esi + 0xbc] */
    (void)lf_sub(&fl, LO16(eax), U16((esi + 0xBCu), 0), 0xFFFFu, 0x8000u);
    /* 302690: jne 0x302667 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_302667; }
    /* 302692: movzx eax, word ptr [esi + 0x14c] */
    eax = U16((esi + 0x14Cu), 0);
    /* 302699: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30269B: movzx ecx, word ptr [esi + 0x13a] */
    ecx = U16((esi + 0x13Au), 0);
    /* 3026A2: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 3026A8: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 3026AB: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3026AD: mov dword ptr [esi + 0xd0], ecx */
    U32((esi + 0xD0u), 0) = (uint32_t)(ecx);
L_3026B3: ;
    /* 3026B3: cmp dword ptr [esi + 0x150], ebx */
    (void)lf_sub(&fl, U32((esi + 0x150u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3026B9: mov dword ptr [esi + 0xd4], 1 */
    U32((esi + 0xD4u), 0) = (uint32_t)(0x1u);
    /* 3026C3: mov dword ptr [esi + 0xd8], eax */
    U32((esi + 0xD8u), 0) = (uint32_t)(eax);
    /* 3026C9: je 0x3027bf */
    if (CC_E(fl)) goto L_3027BF;
    /* 3026CF: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 3026D1: jmp 0x3027dc */
    goto L_3027DC;
L_3026D6: ;
    /* 3026D6: mov eax, dword ptr [esi + 0x148] */
    eax = U32((esi + 0x148u), 0);
    /* 3026DC: cmp eax, dword ptr [esi + 0x120] */
    (void)lf_sub(&fl, eax, U32((esi + 0x120u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3026E2: jb 0x3026ef */
    if (CC_B(fl)) goto L_3026EF;
    /* 3026E4: mov dword ptr [esi + 0xc8], edi */
    U32((esi + 0xC8u), 0) = (uint32_t)(edi);
    /* 3026EA: jmp 0x30262f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30262F; }
L_3026EF: ;
    /* 3026EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3026F0: call 0x3045b5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003045B5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 3026F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3026F7: jne 0x302667 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_302667; }
    /* 3026FD: mov ax, word ptr [esi + 0x126] */
    SET_LO16(eax, U16((esi + 0x126u), 0));
    /* 302704: sub ax, word ptr [esi + 0x13a] */
    SET_LO16(eax, lf_sub(&fl, LO16(eax), U16((esi + 0x13Au), 0), 0xFFFFu, 0x8000u));
    /* 30270B: add ax, word ptr [esi + 0x124] */
    SET_LO16(eax, lf_add(&fl, LO16(eax), U16((esi + 0x124u), 0), 0xFFFFu, 0x8000u));
    /* 302712: cmp byte ptr [esi + 0x138], 1 */
    (void)lf_sub(&fl, U8((esi + 0x138u), 0), 0x1u, 0xFFu, 0x80u);
    /* 302719: mov word ptr [esi + 0x14c], ax */
    U16((esi + 0x14Cu), 0) = (uint16_t)(LO16(eax));
    /* 302720: je 0x302737 */
    if (CC_E(fl)) goto L_302737;
    /* 302722: mov dword ptr [esi + 0xc8], 5 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x5u);
    /* 30272C: mov byte ptr [esi + 0x141], bl */
    U8((esi + 0x141u), 0) = (uint8_t)(LO8(ebx));
    /* 302732: jmp 0x30262f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30262F; }
L_302737: ;
    /* 302737: mov dword ptr [esi + 0xc8], 9 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x9u);
    /* 302741: mov byte ptr [esi + 0x141], 1 */
    U8((esi + 0x141u), 0) = (uint8_t)(0x1u);
    /* 302748: jmp 0x30262f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30262F; }
L_30274D: ;
    /* 30274D: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 302750: cmp eax, dword ptr [esi + 0x24] */
    (void)lf_sub(&fl, eax, U32((esi + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 302753: ja 0x3027cd */
    if (CC_A(fl)) goto L_3027CD;
    /* 302755: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 302758: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 30275A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30275B: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 30275D: mov dword ptr [esi + 4], ecx */
    U32((esi + 0x4u), 0) = (uint32_t)(ecx);
    /* 302760: call 0x3041ad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_003041AD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 302765: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 302767: je 0x3027d1 */
    if (CC_E(fl)) goto L_3027D1;
    /* 302769: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30276B: jne 0x3027da */
    if (CC_NE(fl)) goto L_3027DA;
    /* 30276D: cmp dword ptr [esi + 0xe4], ebx */
    (void)lf_sub(&fl, U32((esi + 0xE4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 302773: je 0x302781 */
    if (CC_E(fl)) goto L_302781;
    /* 302775: cmp dword ptr [esi + 0xdc], ebx */
    (void)lf_sub(&fl, U32((esi + 0xDCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 30277B: jne 0x30262f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_30262F; }
L_302781: ;
    /* 302781: mov dword ptr [esi + 0xc8], 4 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x4u);
    /* 30278B: mov dword ptr [esi + 0x148], ebx */
    U32((esi + 0x148u), 0) = (uint32_t)(ebx);
    /* 302791: jmp 0x30262f */
    XB_PUNTO();
    { XB_PUNTO(); goto L_30262F; }
L_302796: ;
    /* 302796: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 302798: jmp 0x3027dc */
    goto L_3027DC;
L_30279A: ;
    /* 30279A: movzx eax, word ptr [esi + 0x14c] */
    eax = U16((esi + 0x14Cu), 0);
    /* 3027A1: add eax, dword ptr [esi] */
    eax = lf_add(&fl, eax, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3027A3: mov word ptr [esi + 0x13c], bx */
    U16((esi + 0x13Cu), 0) = (uint16_t)(LO16(ebx));
    /* 3027AA: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 3027B0: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 3027B3: mov byte ptr [esi + 0x140], 1 */
    U8((esi + 0x140u), 0) = (uint8_t)(0x1u);
    /* 3027BA: jmp 0x3026b3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3026B3; }
L_3027BF: ;
    /* 3027BF: mov dword ptr [esi + 0xc8], 6 */
    U32((esi + 0xC8u), 0) = (uint32_t)(0x6u);
    /* 3027C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3027CB: jmp 0x3027dd */
    goto L_3027DD;
L_3027CD: ;
    /* 3027CD: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3027CF: jmp 0x3027dc */
    goto L_3027DC;
L_3027D1: ;
    /* 3027D1: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3027D3: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 3027D6: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 3027D8: jmp 0x3027dc */
    goto L_3027DC;
L_3027DA: ;
    /* 3027DA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_3027DC: ;
    /* 3027DC: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
L_3027DD: ;
    /* 3027DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3027DE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3027DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3027E0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
