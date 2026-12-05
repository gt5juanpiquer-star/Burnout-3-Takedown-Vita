/* 0x001D15CE — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: SetFilePointer [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D1D41(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001D15CE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4263);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1D15CE: ;
    /* 1D15CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D15CF: mov ebp, esp */
    ebp = esp;
    /* 1D15D1: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D15D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D15D5: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 1D15D8: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D15DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D15DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D15DC: je 0x1d15e5 */
    if (CC_E(fl)) goto L_1D15E5;
    /* 1D15DE: mov edi, dword ptr [ebx] */
    edi = U32((ebx), 0);
    /* 1D15E0: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D15E3: jmp 0x1d15ed */
    goto L_1D15ED;
L_1D15E5: ;
    /* 1D15E5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D15E8: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D15E9: mov esi, eax */
    esi = eax;
    /* 1D15EB: mov edi, edx */
    edi = edx;
L_1D15ED: ;
    /* 1D15ED: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 1D15F0: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D15F3: je 0x1d164f */
    if (CC_E(fl)) goto L_1D164F;
    /* 1D15F5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D15F6: je 0x1d1621 */
    if (CC_E(fl)) goto L_1D1621;
    /* 1D15F8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D15F9: jne 0x1d1621 */
    if (CC_NE(fl)) goto L_1D1621;
    /* 1D15FB: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 1D15FD: push 0x38 */
    esp -= 4;
    P_U32(esp, 0) = 0x38u;
    /* 1D15FF: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 1D1602: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1603: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D1606: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1607: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D160A: call dword ptr [0x36bbe4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D1610: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1612: jl 0x1d163a */
    if (CC_L(fl)) goto L_1D163A;
    /* 1D1614: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1D1617: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1619: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 1D161C: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1D161F: jmp 0x1d164b */
    goto L_1D164B;
L_1D1621: ;
    /* 1D1621: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1D1623: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1D1625: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D1628: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1629: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D162C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D162D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1630: call dword ptr [0x36bbe4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D1636: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1638: jge 0x1d1645 */
    if (CC_GE(fl)) goto L_1D1645;
L_1D163A: ;
    /* 1D163A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D163B: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
L_1D1640: ;
    /* 1D1640: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1643: jmp 0x1d16c1 */
    goto L_1D16C1;
L_1D1645: ;
    /* 1D1645: add dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 1D1648: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
L_1D164B: ;
    /* 1D164B: adc eax, edi */
    eax = lf_adc(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D164D: jmp 0x1d1654 */
    goto L_1D1654;
L_1D164F: ;
    /* 1D164F: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 1D1652: mov eax, edi */
    eax = edi;
L_1D1654: ;
    /* 1D1654: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1656: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 1D1659: jg 0x1d166a */
    if (CC_G(fl)) goto L_1D166A;
    /* 1D165B: jl 0x1d1663 */
    if (CC_L(fl)) goto L_1D1663;
    /* 1D165D: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1661: jae 0x1d166a */
    if (CC_AE(fl)) goto L_1D166A;
L_1D1663: ;
    /* 1D1663: push 0x83 */
    esp -= 4;
    P_U32(esp, 0) = 0x83u;
    /* 1D1668: jmp 0x1d1677 */
    goto L_1D1677;
L_1D166A: ;
    /* 1D166A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D166C: jne 0x1d167e */
    if (CC_NE(fl)) goto L_1D167E;
    /* 1D166E: test eax, 0x7fffffff */
    (void)lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1673: je 0x1d167e */
    if (CC_E(fl)) goto L_1D167E;
    /* 1D1675: push 0x57 */
    esp -= 4;
    P_U32(esp, 0) = 0x57u;
L_1D1677: ;
    /* 1D1677: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D167C: jmp 0x1d1640 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1D1640; }
L_1D167E: ;
    /* 1D167E: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1D1680: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1D1682: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D1685: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1686: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 1D1689: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D168A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D168D: call dword ptr [0x36bbe0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BBE0u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 1D1693: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1695: jl 0x1d16b2 */
    if (CC_L(fl)) goto L_1D16B2;
    /* 1D1697: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1699: je 0x1d16a0 */
    if (CC_E(fl)) goto L_1D16A0;
    /* 1D169B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1D169E: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_1D16A0: ;
    /* 1D16A0: cmp dword ptr [ebp - 8], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D16A4: jne 0x1d16ad */
    if (CC_NE(fl)) goto L_1D16AD;
    /* 1D16A6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D16A8: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D16AD: ;
    /* 1D16AD: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D16B0: jmp 0x1d16c1 */
    goto L_1D16C1;
L_1D16B2: ;
    /* 1D16B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D16B3: call 0x1d1d41 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D41)(P_U32(esp, 0));
    esp += 4;
    /* 1D16B8: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D16BB: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D16BD: je 0x1d16c1 */
    if (CC_E(fl)) goto L_1D16C1;
    /* 1D16BF: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
L_1D16C1: ;
    /* 1D16C1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D16C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D16C3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D16C4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D16C5: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
