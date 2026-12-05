/* 0x00342583 — elevado automáticamente de 301 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341584(void);
extern void fn_00341ADC(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00342583(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8259);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_342583: ;
    /* 342583: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342584: mov ebp, esp */
    ebp = esp;
    /* 342586: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342587: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342588: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342589: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34258A: mov esi, ecx */
    esi = ecx;
    /* 34258C: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 342592: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342594: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342595: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 342598: je 0x3425c5 */
    if (CC_E(fl)) goto L_3425C5;
    /* 34259A: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 34259C: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 34259F: movzx ecx, word ptr [edi + 4] */
    ecx = U16((edi + 0x4u), 0);
    /* 3425A3: shr eax, 0x13 */
    eax = lf_shr(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 3425A6: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3425A9: lea eax, [ecx + eax*8 + 0xe] */
    eax = (ecx + eax * 8 + 0xEu);
    /* 3425AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3425AE: mov ecx, edi */
    ecx = edi;
    /* 3425B0: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 3425B5: mov ecx, dword ptr [esi + 0x260] */
    ecx = U32((esi + 0x260u), 0);
    /* 3425BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3425BC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3425BD: call dword ptr [ebx + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((ebx + 0x14u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3425C0: jmp 0x3426a9 */
    goto L_3426A9;
L_3425C5: ;
    /* 3425C5: mov ecx, edi */
    ecx = edi;
    /* 3425C7: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 3425CC: movzx ecx, word ptr [edi + 4] */
    ecx = U16((edi + 0x4u), 0);
    /* 3425D0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3425D3: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3425D6: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 3425D9: mov edi, dword ptr [esi + 0x234] */
    edi = U32((esi + 0x234u), 0);
    /* 3425DF: shr eax, 0x13 */
    eax = lf_shr(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 3425E2: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3425E5: lea ebx, [ecx + eax*8 + 0xe] */
    ebx = (ecx + eax * 8 + 0xEu);
    /* 3425E9: lea ecx, [esi + 0x238] */
    ecx = (esi + 0x238u);
    /* 3425EF: call 0x341584 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341584)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3425F4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3425F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3425F7: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3425FA: call dword ptr [0x36bce4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BCE4u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 342600: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342603: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 342609: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 34260B: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 342610: mov ecx, 0x1000 */
    ecx = 0x1000u;
    /* 342615: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342617: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 342619: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34261C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 34261F: ja 0x342631 */
    if (CC_A(fl)) goto L_342631;
    /* 342621: and byte ptr [eax + 0xb], 0xdf */
    U8((eax + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xBu), 0) & 0xDFu, 0xFFu, 0x80u));
    /* 342625: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342626: or ebx, 0x80010000 */
    ebx = lf_logic(&fl, ebx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34262C: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 34262F: jmp 0x34267a */
    goto L_34267A;
L_342631: ;
    /* 342631: or byte ptr [eax + 0xb], 0x20 */
    U8((eax + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0xBu), 0) | 0x20u, 0xFFu, 0x80u));
    /* 342635: cmp edi, dword ptr [esi + 0x22c] */
    (void)lf_sub(&fl, edi, U32((esi + 0x22Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34263B: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 34263E: jne 0x342648 */
    if (CC_NE(fl)) goto L_342648;
    /* 342640: mov edi, dword ptr [esi + 0x228] */
    edi = U32((esi + 0x228u), 0);
    /* 342646: jmp 0x34264b */
    goto L_34264B;
L_342648: ;
    /* 342648: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_34264B: ;
    /* 34264B: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34264E: inc dword ptr [esi + 0x220] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x220u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x220u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 342654: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342656: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 342657: call dword ptr [0x36bce0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCE0u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 34265D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 342660: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 342662: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 342665: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 342667: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 342668: or ebx, 0x80010000 */
    ebx = lf_logic(&fl, ebx | 0x80010000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34266E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34266F: or eax, 0x80000000 */
    eax = lf_logic(&fl, eax | 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 342674: mov dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(ebx);
    /* 342677: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_34267A: ;
    /* 34267A: cmp edi, dword ptr [esi + 0x22c] */
    (void)lf_sub(&fl, edi, U32((esi + 0x22Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 342680: jne 0x34268a */
    if (CC_NE(fl)) goto L_34268A;
    /* 342682: mov eax, dword ptr [esi + 0x228] */
    eax = U32((esi + 0x228u), 0);
    /* 342688: jmp 0x34268d */
    goto L_34268D;
L_34268A: ;
    /* 34268A: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
L_34268D: ;
    /* 34268D: inc dword ptr [esi + 0x220] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x220u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x220u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 342693: test byte ptr [esi + 1], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x1u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 342697: mov dword ptr [esi + 0x234], eax */
    U32((esi + 0x234u), 0) = (uint32_t)(eax);
    /* 34269D: jne 0x3426a9 */
    if (CC_NE(fl)) goto L_3426A9;
    /* 34269F: mov dword ptr [0xfef00144], 1 */
    U32(0xFEF00144u, 0) = (uint32_t)(0x1u);
L_3426A9: ;
    /* 3426A9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3426AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3426AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3426AC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3426AD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
