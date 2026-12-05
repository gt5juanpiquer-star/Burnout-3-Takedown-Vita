/* 0x001D3414 — elevado automáticamente de 804 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiFormatFATVolumeEx [shipa-2:community] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D1D41(void);
extern void fn_001D2C39(void);
extern void fn_001D2CD9(void);
extern void fn_001D6C80(void);
extern void fn_00244990(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn10)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn12)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn9)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001D3414(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4332);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(624), esp;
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
    esp = lf_base + 624 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D3414: ;
    /* 1D3414: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3415: mov ebp, esp */
    ebp = esp;
    /* 1D3417: sub esp, 0x70 */
    esp = lf_sub(&fl, esp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D341A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D341D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D341E: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1D3420: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 1D3423: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3425: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3426: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D3429: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D342A: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 1D342D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D342E: push 0x100003 */
    esp -= 4;
    P_U32(esp, 0) = 0x100003u;
    /* 1D3433: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 1D3436: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3437: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 1D343A: mov dword ptr [ebp - 0x30], 0x40 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x40u);
    /* 1D3441: call dword ptr [0x36bb88] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x0036BB88u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1D3447: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3449: jge 0x1d3458 */
    if (CC_GE(fl)) goto L_1D3458;
    /* 1D344B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D344C: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D3451: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3453: jmp 0x1d3733 */
    goto L_1D3733;
L_1D3458: ;
    /* 1D3458: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3459: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D345A: mov esi, dword ptr [0x36bbf0] */
    esi = U32(0x0036BBF0u, 0);
    /* 1D3460: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1D3462: lea eax, [ebp - 0x50] */
    eax = (ebp + 0xFFFFFFB0u);
    /* 1D3465: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3466: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3467: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3468: push 0x70000 */
    esp -= 4;
    P_U32(esp, 0) = 0x70000u;
    /* 1D346D: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D3470: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3471: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3472: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3473: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3474: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3477: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn12, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    esp += 48;
    /* 1D3479: mov ebx, eax */
    ebx = eax;
    /* 1D347B: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D347D: jge 0x1d348e */
    if (CC_GE(fl)) goto L_1D348E;
    /* 1D347F: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3482: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D3488: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3489: jmp 0x1d372a */
    goto L_1D372A;
L_1D348E: ;
    /* 1D348E: mov ecx, dword ptr [ebp - 0x3c] */
    ecx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1D3491: call 0x1d6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D6C80)(ecx);
    /* 1D3496: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1D3498: movzx eax, al */
    eax = LO8(eax);
    /* 1D349B: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D349E: lea eax, [ebp - 0x70] */
    eax = (ebp + 0xFFFFFF90u);
    /* 1D34A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34A4: push 0x74004 */
    esp -= 4;
    P_U32(esp, 0) = 0x74004u;
    /* 1D34A9: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D34AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34AD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34AF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34B0: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34B3: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn10, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 1D34B5: mov esi, eax */
    esi = eax;
    /* 1D34B7: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D34B9: jge 0x1d34ca */
    if (CC_GE(fl)) goto L_1D34CA;
    /* 1D34BB: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34BE: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D34C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D34C5: jmp 0x1d372a */
    goto L_1D372A;
L_1D34CA: ;
    /* 1D34CA: mov ebx, dword ptr [ebp - 0x3c] */
    ebx = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1D34CD: add ebx, 0xfff */
    ebx = lf_add(&fl, ebx, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D34D3: and ebx, 0xfffff000 */
    ebx = lf_logic(&fl, ebx & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D34D9: cmp dword ptr [ebp + 0xc], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D34DC: jae 0x1d34e1 */
    if (CC_AE(fl)) goto L_1D34E1;
    /* 1D34DE: mov dword ptr [ebp + 0xc], ebx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ebx);
L_1D34E1: ;
    /* 1D34E1: mov eax, 0x1000 */
    eax = 0x1000u;
    /* 1D34E6: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D34E8: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1D34EB: jbe 0x1d34f0 */
    if (CC_BE(fl)) goto L_1D34F0;
    /* 1D34ED: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
L_1D34F0: ;
    /* 1D34F0: mov esi, dword ptr [ebp - 0x64] */
    esi = U32((ebp + 0xFFFFFF9Cu), 0);
    /* 1D34F3: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D34F5: mov edi, dword ptr [ebp - 0x68] */
    edi = U32((ebp + 0xFFFFFF98u), 0);
    /* 1D34F8: jb 0x1d3501 */
    if (CC_B(fl)) goto L_1D3501;
    /* 1D34FA: ja 0x1d3556 */
    if (CC_A(fl)) goto L_1D3556;
    /* 1D34FC: cmp dword ptr [ebp - 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D34FF: jae 0x1d3556 */
    if (CC_AE(fl)) goto L_1D3556;
L_1D3501: ;
    /* 1D3501: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3503: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3504: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3507: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3508: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3509: call 0x244990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00244990)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D350E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D350F: cmp eax, 0xfff0 */
    (void)lf_sub(&fl, eax, 0xFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3514: jae 0x1d351e */
    if (CC_AE(fl)) goto L_1D351E;
    /* 1D3516: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3518: mov byte ptr [ebp + 0xb], 1 */
    U8((ebp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 1D351C: jmp 0x1d3525 */
    goto L_1D3525;
L_1D351E: ;
    /* 1D351E: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3521: mov byte ptr [ebp + 0xb], 0 */
    U8((ebp + 0xBu), 0) = (uint8_t)(0x0u);
L_1D3525: ;
    /* 1D3525: lea ecx, [ebx - 1] */
    ecx = (ebx + 0xFFFFFFFFu);
    /* 1D3528: not ecx */
    ecx = ~ecx;
    /* 1D352A: lea eax, [eax + ebx - 1] */
    eax = (eax + ebx + 0xFFFFFFFFu);
    /* 1D352E: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3530: sub edi, dword ptr [ebp - 0xc] */
    edi = lf_sub(&fl, edi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D3533: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D3535: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D3536: sbb esi, ecx */
    esi = lf_sbb(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3538: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D353A: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 1D353D: jb 0x1d3545 */
    if (CC_B(fl)) goto L_1D3545;
    /* 1D353F: ja 0x1d3556 */
    if (CC_A(fl)) goto L_1D3556;
    /* 1D3541: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3543: ja 0x1d3556 */
    if (CC_A(fl)) goto L_1D3556;
L_1D3545: ;
    /* 1D3545: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3547: sbb esi, ecx */
    esi = lf_sbb(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3549: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D354B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D354D: jb 0x1d356b */
    if (CC_B(fl)) goto L_1D356B;
    /* 1D354F: ja 0x1d3556 */
    if (CC_A(fl)) goto L_1D3556;
    /* 1D3551: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3554: jbe 0x1d356b */
    if (CC_BE(fl)) goto L_1D356B;
L_1D3556: ;
    /* 1D3556: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3559: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D355F: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 1D3561: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D3566: jmp 0x1d372f */
    goto L_1D372F;
L_1D356B: ;
    /* 1D356B: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1D3570: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3571: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D3576: mov esi, eax */
    esi = eax;
    /* 1D3578: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D357A: jne 0x1d358f */
    if (CC_NE(fl)) goto L_1D358F;
    /* 1D357C: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D357F: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D3585: push 0xc000009a */
    esp -= 4;
    P_U32(esp, 0) = 0xC000009Au;
    /* 1D358A: jmp 0x1d372a */
    goto L_1D372A;
L_1D358F: ;
    /* 1D358F: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3592: mov ecx, ebx */
    ecx = ebx;
    /* 1D3594: mov edx, ecx */
    edx = ecx;
    /* 1D3596: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3599: mov edi, esi */
    edi = esi;
    /* 1D359B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D359D: mov ecx, edx */
    ecx = edx;
    /* 1D359F: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D35A2: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D35A4: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 1D35A7: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D35AA: shr eax, cl */
    eax = lf_shr(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1D35AC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D35AE: mov dword ptr [esi], 0x58544146 */
    U32((esi), 0) = (uint32_t)(0x58544146u);
    /* 1D35B4: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1D35BB: movzx eax, al */
    eax = LO8(eax);
    /* 1D35BE: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1D35C1: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 1D35C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35C5: mov word ptr [esi + 0x10], di */
    U16((esi + 0x10u), 0) = (uint16_t)(LO16(edi));
    /* 1D35C9: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D35CF: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 1D35D2: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 1D35D5: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D35D8: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 1D35DB: mov dword ptr [ebp - 0x18], edi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edi);
    /* 1D35DE: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_1D35E1: ;
    /* 1D35E1: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D35E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35E6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35E7: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D35EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35EB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35EC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35EE: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D35F1: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D35F7: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D35F9: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D35FC: jl 0x1d3622 */
    if (CC_L(fl)) goto L_1D3622;
    /* 1D35FE: mov ecx, ebx */
    ecx = ebx;
    /* 1D3600: mov edx, ecx */
    edx = ecx;
    /* 1D3602: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3605: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3607: mov edi, esi */
    edi = esi;
    /* 1D3609: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D360B: mov ecx, edx */
    ecx = edx;
    /* 1D360D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3610: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D3612: add dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D3615: adc dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_adc(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D3619: sub dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D361C: je 0x1d3632 */
    if (CC_E(fl)) goto L_1D3632;
    /* 1D361E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3620: jmp 0x1d35e1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D35E1; }
L_1D3622: ;
    /* 1D3622: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1D3627: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3628: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D362D: jmp 0x1d36fb */
    goto L_1D36FB;
L_1D3632: ;
    /* 1D3632: mov ecx, ebx */
    ecx = ebx;
    /* 1D3634: mov edx, ecx */
    edx = ecx;
    /* 1D3636: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3638: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D363B: mov edi, esi */
    edi = esi;
    /* 1D363D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D363F: mov ecx, edx */
    ecx = edx;
    /* 1D3641: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3644: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D3646: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 1D3649: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 1D364C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D364E: cmp byte ptr [ebp + 0xb], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xBu), 0), 0x0u, 0xFFu, 0x80u);
    /* 1D3652: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1D3655: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 1D3658: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D365B: je 0x1d366a */
    if (CC_E(fl)) goto L_1D366A;
    /* 1D365D: or word ptr [esi + 2], 0xffff */
    U16((esi + 0x2u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x2u), 0) | 0xFFFFu, 0xFFFFu, 0x8000u));
    /* 1D3663: mov word ptr [esi], 0xfff8 */
    U16((esi), 0) = (uint16_t)(0xFFF8u);
    /* 1D3668: jmp 0x1d3674 */
    goto L_1D3674;
L_1D366A: ;
    /* 1D366A: or dword ptr [esi + 4], 0xffffffff */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 1D366E: mov dword ptr [esi], 0xfffffff8 */
    U32((esi), 0) = (uint32_t)(0xFFFFFFF8u);
L_1D3674: ;
    /* 1D3674: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D3677: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3678: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3679: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D367A: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D367D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D367E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3680: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3681: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3682: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3683: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3686: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D368C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D368E: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D3691: jl 0x1d36ee */
    if (CC_L(fl)) goto L_1D36EE;
    /* 1D3693: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3695: mov edi, esi */
    edi = esi;
    /* 1D3697: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D3698: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D3699: add dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D369C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D369E: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 1D369F: adc dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_adc(&fl, U32((ebp + 0xFFFFFFE8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D36A2: sub dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D36A5: jne 0x1d3674 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D3674; }
    /* 1D36A7: mov ecx, ebx */
    ecx = ebx;
    /* 1D36A9: mov edx, ecx */
    edx = ecx;
    /* 1D36AB: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D36AE: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D36B1: mov edi, esi */
    edi = esi;
    /* 1D36B3: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D36B5: mov ecx, edx */
    ecx = edx;
    /* 1D36B7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D36BA: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1D36BC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D36BF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_1D36C2: ;
    /* 1D36C2: lea eax, [ebp - 0x1c] */
    eax = (ebp + 0xFFFFFFE4u);
    /* 1D36C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36C7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36C8: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D36CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36CC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D36CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36CF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36D1: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36D4: call dword ptr [0x36bb90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn9, U32(0x0036BB90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 1D36DA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D36DC: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D36DF: jl 0x1d36ee */
    if (CC_L(fl)) goto L_1D36EE;
    /* 1D36E1: add dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D36E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36E5: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 1D36E6: adc dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_adc(&fl, U32((ebp + 0xFFFFFFE8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 1D36E9: sub dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 1D36EC: jne 0x1d36c2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D36C2; }
L_1D36EE: ;
    /* 1D36EE: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1D36F3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36F4: call 0x1d2cd9 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001D2CD9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D36F9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1D36FB: ;
    /* 1D36FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36FE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D36FF: push 0x90020 */
    esp -= 4;
    P_U32(esp, 0) = 0x90020u;
    /* 1D3704: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 1D3707: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3708: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3709: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D370A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D370B: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D370E: call dword ptr [0x36bbb0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn10, U32(0x0036BBB0u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 40;
    /* 1D3714: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3717: call dword ptr [0x36bb80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB80u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D371D: cmp dword ptr [ebp - 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3720: jl 0x1d3727 */
    if (CC_L(fl)) goto L_1D3727;
    /* 1D3722: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3724: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D3725: jmp 0x1d3731 */
    goto L_1D3731;
L_1D3727: ;
    /* 1D3727: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D372A: ;
    /* 1D372A: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
L_1D372F: ;
    /* 1D372F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1D3731: ;
    /* 1D3731: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D3732: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D3733: ;
    /* 1D3733: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3734: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D3735: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
