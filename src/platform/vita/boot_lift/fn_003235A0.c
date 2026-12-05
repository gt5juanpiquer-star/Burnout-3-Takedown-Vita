/* 0x003235A0 — elevado automáticamente de 474 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1891(void);
extern void fn_0032157A(void);
extern void fn_003215CC(void);
extern void fn_00321C14(void);
extern void fn_00321CAE(void);
extern void fn_0032331D(void);
extern void fn_0032CFC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_003235A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7737);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_3235A0: ;
    /* 3235A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3235A1: mov ebp, esp */
    ebp = esp;
    /* 3235A3: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3235A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3235A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3235A8: mov ebx, ecx */
    ebx = ecx;
    /* 3235AA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3235AC: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3235AE: jne 0x3235ba */
    if (CC_NE(fl)) goto L_3235BA;
    /* 3235B0: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 3235B5: jmp 0x323774 */
    goto L_323774;
L_3235BA: ;
    /* 3235BA: cmp dword ptr [ebx + 0x14d0], esi */
    (void)lf_sub(&fl, U32((ebx + 0x14D0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3235C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3235C1: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 3235C4: je 0x32375b */
    if (CC_E(fl)) goto L_32375B;
    /* 3235CA: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 3235CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3235CE: mov ecx, ebx */
    ecx = ebx;
    /* 3235D0: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3235D5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3235D7: je 0x32375b */
    if (CC_E(fl)) goto L_32375B;
    /* 3235DD: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 3235E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3235E1: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3235E4: lea eax, [eax*8 + 0x36] */
    eax = (eax * 8 + 0x36u);
    /* 3235EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3235EC: push 0x3f2 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F2u;
    /* 3235F1: call 0x32157a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032157A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3235F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3235F8: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3235FB: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3235FE: jl 0x323762 */
    if (CC_L(fl)) goto L_323762;
    /* 323604: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 323607: lea eax, [edi + edi*8] */
    eax = (edi + edi * 8);
    /* 32360A: lea edi, [ebx + eax*8] */
    edi = (ebx + eax * 8);
    /* 32360D: mov eax, dword ptr [edi + 0x13a8] */
    eax = U32((edi + 0x13A8u), 0);
    /* 323613: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 323616: mov eax, dword ptr [edi + 0x13ac] */
    eax = U32((edi + 0x13ACu), 0);
    /* 32361C: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 32361F: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 323622: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 323625: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 323628: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 32362B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 32362E: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 323631: and word ptr [esi + 0x34], 0 */
    U16((esi + 0x34u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x34u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 323636: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 323638: lea eax, [esi + 0x36] */
    eax = (esi + 0x36u);
    /* 32363B: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32363E: jbe 0x32369e */
    if (CC_BE(fl)) goto L_32369E;
    /* 323640: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 323643: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 323646: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 323649: jmp 0x32364e */
    goto L_32364E;
L_32364B: ;
    /* 32364B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_32364E: ;
    /* 32364E: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 323650: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 323653: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323654: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323655: push dword ptr [edi + 0x13d4] */
    { uint32_t lf_v = U32((edi + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32365B: mov ecx, ebx */
    ecx = ebx;
    /* 32365D: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 323660: call 0x321cae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321CAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323665: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323667: je 0x323691 */
    if (CC_E(fl)) goto L_323691;
    /* 323669: cmp dword ptr [eax + 0x70], -1 */
    (void)lf_sub(&fl, U32((eax + 0x70u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32366D: je 0x323691 */
    if (CC_E(fl)) goto L_323691;
    /* 32366F: test byte ptr [eax + 0x1f], 0xc0 */
    (void)lf_logic(&fl, U8((eax + 0x1Fu), 0) & 0xC0u, 0xFFu, 0x80u);
    /* 323673: jne 0x323691 */
    if (CC_NE(fl)) goto L_323691;
    /* 323675: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323678: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 32367A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32367D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 32367F: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 323682: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 323685: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 323688: inc word ptr [esi + 0x34] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x34u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x34u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 32368C: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32368F: jmp 0x323695 */
    goto L_323695;
L_323691: ;
    /* 323691: add dword ptr [esi + 4], -8 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x4u), 0), 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u));
L_323695: ;
    /* 323695: add dword ptr [ebp + 8], 0x56 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x56u, 0xFFFFFFFFu, 0x80000000u));
    /* 323699: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32369C: jne 0x32364b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_32364B; }
L_32369E: ;
    /* 32369E: mov ax, word ptr [esi + 0x34] */
    SET_LO16(eax, U16((esi + 0x34u), 0));
    /* 3236A2: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3236A4: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 3236A7: jne 0x3236b1 */
    if (CC_NE(fl)) goto L_3236B1;
    /* 3236A9: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 3236AC: jmp 0x323762 */
    goto L_323762;
L_3236B1: ;
    /* 3236B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3236B2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3236B3: push dword ptr [ebx + 0x14d0] */
    { uint32_t lf_v = U32((ebx + 0x14D0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3236B9: movzx eax, ax */
    eax = LO16(eax);
    /* 3236BC: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3236C1: lea eax, [eax*8 + 0x36] */
    eax = (eax * 8 + 0x36u);
    /* 3236C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3236C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3236CA: mov ecx, ebx */
    ecx = ebx;
    /* 3236CC: call 0x3215cc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)fn_003215CC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 24;
    /* 3236D1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3236D3: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3236D6: jl 0x323770 */
    if (CC_L(fl)) goto L_323770;
    /* 3236DC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3236DF: mov dword ptr [edi + 0x13c4], eax */
    U32((edi + 0x13C4u), 0) = (uint32_t)(eax);
    /* 3236E5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3236E8: mov dword ptr [edi + 0x13c8], eax */
    U32((edi + 0x13C8u), 0) = (uint32_t)(eax);
    /* 3236EE: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 3236F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3236F3: jbe 0x323744 */
    if (CC_BE(fl)) goto L_323744;
    /* 3236F5: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 3236F8: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
L_3236FB: ;
    /* 3236FB: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 3236FE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 323700: mov edx, dword ptr [edi + 0x13d4] */
    edx = U32((edi + 0x13D4u), 0);
    /* 323706: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323707: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323708: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323709: mov ecx, ebx */
    ecx = ebx;
    /* 32370B: call 0x321cae */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321CAE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 323710: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323712: je 0x32373c */
    if (CC_E(fl)) goto L_32373C;
    /* 323714: cmp dword ptr [eax + 0x70], -1 */
    (void)lf_sub(&fl, U32((eax + 0x70u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 323718: je 0x32373c */
    if (CC_E(fl)) goto L_32373C;
    /* 32371A: test byte ptr [eax + 0x1f], 0xc0 */
    (void)lf_logic(&fl, U8((eax + 0x1Fu), 0) & 0xC0u, 0xFFu, 0x80u);
    /* 32371E: jne 0x32373c */
    if (CC_NE(fl)) goto L_32373C;
    /* 323720: push 0x4000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4000000u;
    /* 323725: push 0x30000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x30000000u;
    /* 32372A: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32372D: mov ecx, ebx */
    ecx = ebx;
    /* 32372F: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323731: push dword ptr [edi + 0x13d4] */
    { uint32_t lf_v = U32((edi + 0x13D4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323737: call 0x32331d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032331D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_32373C: ;
    /* 32373C: add esi, 0x56 */
    esi = lf_add(&fl, esi, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 32373F: dec dword ptr [ebp + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 323742: jne 0x3236fb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3236FB; }
L_323744: ;
    /* 323744: mov eax, dword ptr [edi + 0x13dc] */
    eax = U32((edi + 0x13DCu), 0);
    /* 32374A: or dword ptr [edi + 0x13b4], 8 */
    U32((edi + 0x13B4u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x13B4u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 323751: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323754: call 0x1d1891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1891)(P_U32(esp, 0));
    esp += 4;
    /* 323759: jmp 0x323770 */
    goto L_323770;
L_32375B: ;
    /* 32375B: mov dword ptr [ebp + 8], 0x8015200c */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8015200Cu);
L_323762: ;
    /* 323762: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 323764: je 0x323770 */
    if (CC_E(fl)) goto L_323770;
    /* 323766: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 323768: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323769: mov ecx, ebx */
    ecx = ebx;
    /* 32376B: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_323770: ;
    /* 323770: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 323773: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_323774: ;
    /* 323774: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323775: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 323776: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 323777: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
