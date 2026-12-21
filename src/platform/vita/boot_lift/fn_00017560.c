#include "platform/vita/efectos_carrera.h"
/* 0x00017560 — elevado automáticamente de 745 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — * `FUN_00017450` (record pump) publishes the request to a global block: */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);

extern void fn_001AB050(void);
extern void fn_001AB1D0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00017560(uint32_t ecx)
{
    XB_COV(1167);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_17560: ;
    /* 17560: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17563: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17564: mov esi, ecx */
    esi = ecx;
    /* 17566: mov al, byte ptr [esi + 0x1c0] */
    SET_LO8(eax, U8((esi + 0x1C0u), 0));
    /* 1756C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1756E: je 0x17822 */
    if (CC_E(fl)) goto L_17822;
    if (!xb_int(INT_RIVALES)) U32((esi + 0xACu), 0) = 0;      /* (13-dic) banco de ablación: carrera sin rivales de la IA */
    /* 17574: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 1757A: mov ecx, dword ptr [esi + 0xb0] */
    ecx = U32((esi + 0xB0u), 0);
    /* 17580: mov edx, dword ptr [esi + 0xac] */
    edx = U32((esi + 0xACu), 0);
    /* 17586: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17587: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17588: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17589: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1758A: mov eax, 0x60edb0 */
    eax = 0x60EDB0u;
    /* 1758F: call 0x1ab050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001AB050)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 17594: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 1759A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1759C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1759E: jle 0x17625 */
    if (CC_LE(fl)) goto L_17625;
    /* 175A4: lea ecx, [esi + 0x78] */
    ecx = (esi + 0x78u);
    /* 175A7: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 175AB: mov eax, 0x73bef0 */
    eax = 0x73BEF0u;
    /* 175B0: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
L_175B3: ;
    /* 175B3: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 175B5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 175B7: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 175BA: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 175BD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 175BF: nop  */
L_175C0: ;
    /* 175C0: mov ebx, dword ptr [ecx*8 + 0x3a0050] */
    ebx = U32((ecx * 8 + 0x3A0050u), 0);
    /* 175C7: cmp ebx, dword ptr [eax] */
    (void)lf_sub(&fl, ebx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 175C9: jne 0x175d7 */
    if (CC_NE(fl)) goto L_175D7;
    /* 175CB: mov ebx, dword ptr [ecx*8 + 0x3a0054] */
    ebx = U32((ecx * 8 + 0x3A0054u), 0);
    /* 175D2: cmp ebx, dword ptr [eax + 4] */
    (void)lf_sub(&fl, ebx, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 175D5: je 0x175e6 */
    if (CC_E(fl)) goto L_175E6;
L_175D7: ;
    /* 175D7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 175D8: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 175DB: jl 0x175c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_175C0; }
    /* 175DD: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 175E4: jmp 0x175fe */
    goto L_175FE;
L_175E6: ;
    /* 175E6: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 175E9: jne 0x175f4 */
    if (CC_NE(fl)) goto L_175F4;
    /* 175EB: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 175F2: jmp 0x175fe */
    goto L_175FE;
L_175F4: ;
    /* 175F4: mov ecx, dword ptr [ecx*4 + 0x3a0268] */
    ecx = U32((ecx * 4 + 0x3A0268u), 0);
    /* 175FB: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
L_175FE: ;
    /* 175FE: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 17602: mov cl, byte ptr [ebp] */
    SET_LO8(ecx, U8((ebp), 0));
    /* 17605: mov byte ptr [eax - 0x1907], cl */
    U8((eax + 0xFFFFE6F9u), 0) = (uint8_t)(LO8(ecx));
    /* 1760B: mov ecx, dword ptr [esi + 0xa8] */
    ecx = U32((esi + 0xA8u), 0);
    /* 17611: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17612: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17615: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17618: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1761D: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1761F: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 17623: jl 0x175b3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_175B3; }
L_17625: ;
    /* 17625: mov eax, dword ptr [esi + 0xac] */
    eax = U32((esi + 0xACu), 0);
    /* 1762B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1762D: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 17635: jle 0x176cc */
    if (CC_LE(fl)) goto L_176CC;
    /* 1763B: lea edx, [esi + 0x80] */
    edx = (esi + 0x80u);
    /* 17641: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 17645: mov eax, 0x740eb0 */
    eax = 0x740EB0u;
    /* 1764A: lea edx, [esi + 0x20] */
    edx = (esi + 0x20u);
    /* 1764D: lea ecx, [ecx] */
    ecx = (ecx);
L_17650: ;
    /* 17650: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 17652: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 17654: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 17657: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 17659: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 1765C: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 1765F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17661: ;
    /* 17661: mov ebp, dword ptr [ecx*8 + 0x3a0050] */
    ebp = U32((ecx * 8 + 0x3A0050u), 0);
    /* 17668: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1766A: jne 0x17677 */
    if (CC_NE(fl)) goto L_17677;
    /* 1766C: mov ebp, dword ptr [ecx*8 + 0x3a0054] */
    ebp = U32((ecx * 8 + 0x3A0054u), 0);
    /* 17673: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17675: je 0x17686 */
    if (CC_E(fl)) goto L_17686;
L_17677: ;
    /* 17677: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17678: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 1767B: jl 0x17661 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17661; }
    /* 1767D: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 17684: jmp 0x1769e */
    goto L_1769E;
L_17686: ;
    /* 17686: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 17689: jne 0x17694 */
    if (CC_NE(fl)) goto L_17694;
    /* 1768B: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 17692: jmp 0x1769e */
    goto L_1769E;
L_17694: ;
    /* 17694: mov ecx, dword ptr [ecx*4 + 0x3a0268] */
    ecx = U32((ecx * 4 + 0x3A0268u), 0);
    /* 1769B: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
L_1769E: ;
    /* 1769E: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 176A2: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 176A4: mov byte ptr [eax - 0x1907], cl */
    U8((eax + 0xFFFFE6F9u), 0) = (uint8_t)(LO8(ecx));
    /* 176AA: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 176AE: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 176B1: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176B2: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 176B6: mov edi, dword ptr [esi + 0xac] */
    edi = U32((esi + 0xACu), 0);
    /* 176BC: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 176BF: add eax, 0x2470 */
    eax = lf_add(&fl, eax, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 176C4: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 176C6: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 176CA: jl 0x17650 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17650; }
L_176CC: ;
    /* 176CC: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 176D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 176D4: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 176DC: jle 0x17770 */
    if (CC_LE(fl)) goto L_17770;
    /* 176E2: lea edx, [esi + 0x94] */
    edx = (esi + 0x94u);
    /* 176E8: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 176EC: mov eax, 0x74c4e0 */
    eax = 0x74C4E0u;
    /* 176F1: lea edx, [esi + 0x48] */
    edx = (esi + 0x48u);
L_176F4: ;
    /* 176F4: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 176F6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 176F8: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 176FB: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 176FD: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 17700: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* 17703: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_17705: ;
    /* 17705: mov ebp, dword ptr [ecx*8 + 0x3a0050] */
    ebp = U32((ecx * 8 + 0x3A0050u), 0);
    /* 1770C: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1770E: jne 0x1771b */
    if (CC_NE(fl)) goto L_1771B;
    /* 17710: mov ebp, dword ptr [ecx*8 + 0x3a0054] */
    ebp = U32((ecx * 8 + 0x3A0054u), 0);
    /* 17717: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 17719: je 0x1772a */
    if (CC_E(fl)) goto L_1772A;
L_1771B: ;
    /* 1771B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1771C: cmp ecx, 0x43 */
    (void)lf_sub(&fl, ecx, 0x43u, 0xFFFFFFFFu, 0x80000000u);
    /* 1771F: jl 0x17705 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_17705; }
    /* 17721: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 17728: jmp 0x17742 */
    goto L_17742;
L_1772A: ;
    /* 1772A: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1772D: jne 0x17738 */
    if (CC_NE(fl)) goto L_17738;
    /* 1772F: mov dword ptr [eax + 0x10], 0 */
    U32((eax + 0x10u), 0) = (uint32_t)(0x0u);
    /* 17736: jmp 0x17742 */
    goto L_17742;
L_17738: ;
    /* 17738: mov ecx, dword ptr [ecx*4 + 0x3a0268] */
    ecx = U32((ecx * 4 + 0x3A0268u), 0);
    /* 1773F: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
L_17742: ;
    /* 17742: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 17746: mov cl, byte ptr [edi] */
    SET_LO8(ecx, U8((edi), 0));
    /* 17748: mov byte ptr [eax - 0x1907], cl */
    U8((eax + 0xFFFFE6F9u), 0) = (uint8_t)(LO8(ecx));
    /* 1774E: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 17752: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17755: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17756: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1775A: mov edi, dword ptr [esi + 0xb0] */
    edi = U32((esi + 0xB0u), 0);
    /* 17760: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17763: add eax, 0x1ab0 */
    eax = lf_add(&fl, eax, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 17768: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1776A: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1776E: jl 0x176f4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_176F4; }
L_17770: ;
    /* 17770: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 17773: or edx, dword ptr [esi + 0xc] */
    edx = lf_logic(&fl, edx | U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 17776: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 17777: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 17778: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17779: je 0x1779b */
    if (CC_E(fl)) goto L_1779B;
    /* 1777B: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 17780: lea eax, [esi + 0xb4] */
    eax = (esi + 0xB4u);
    /* 17786: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17787: push 0x7357c8 */
    esp -= 4;
    P_U32(esp, 0) = 0x7357C8u;
    /* 1778C: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 17791: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 17794: mov byte ptr [0x7358f9], 1 */
    U8(0x007358F9u, 0) = (uint8_t)(0x1u);
L_1779B: ;
    /* 1779B: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1779E: mov ecx, dword ptr [esi + 0x74] */
    ecx = U32((esi + 0x74u), 0);
    /* 177A1: mov edx, eax */
    edx = eax;
    /* 177A3: or edx, ecx */
    edx = lf_logic(&fl, edx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 177A5: je 0x177b9 */
    if (CC_E(fl)) goto L_177B9;
    /* 177A7: mov dword ptr [0x7358c8], eax */
    U32(0x007358C8u, 0) = (uint32_t)(eax);
    /* 177AC: mov dword ptr [0x7358cc], ecx */
    U32(0x007358CCu, 0) = (uint32_t)(ecx);
    /* 177B2: mov byte ptr [0x7358fa], 1 */
    U8(0x007358FAu, 0) = (uint8_t)(0x1u);
L_177B9: ;
    /* 177B9: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 177BC: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 177BF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 177C1: push 0x60edb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x60EDB0u;
    /* 177C6: call 0x1ab1d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AB1D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 177CB: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177D3: movss dword ptr [0x4d6598], xmm0 */
    U32(0x004D6598u, 0) = xm0.u[0];
    /* 177DB: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177E3: movss dword ptr [0x4d659c], xmm0 */
    U32(0x004D659Cu, 0) = xm0.u[0];
    /* 177EB: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 177F3: movss dword ptr [0x4d65a0], xmm0 */
    U32(0x004D65A0u, 0) = xm0.u[0];
    /* 177FB: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17803: movss dword ptr [0x4d65a4], xmm0 */
    U32(0x004D65A4u, 0) = xm0.u[0];
    /* 1780B: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 17813: movss dword ptr [0x4d65a8], xmm0 */
    U32(0x004D65A8u, 0) = xm0.u[0];
    /* 1781B: mov byte ptr [esi + 0x1c0], 0 */
    U8((esi + 0x1C0u), 0) = (uint8_t)(0x0u);
L_17822: ;
    /* 17822: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 17828: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1782A: je 0x17831 */
    if (CC_E(fl)) goto L_17831;
    /* 1782C: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1782E: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x4u), 0))(ecx);
L_17831: ;
    /* 17831: mov esi, dword ptr [esi + 0x1bc] */
    esi = U32((esi + 0x1BCu), 0);
    /* 17837: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 17839: je 0x17842 */
    if (CC_E(fl)) goto L_17842;
    /* 1783B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1783D: mov ecx, esi */
    ecx = esi;
    /* 1783F: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_17842: ;
    /* 17842: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 17844: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17845: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 17848: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
