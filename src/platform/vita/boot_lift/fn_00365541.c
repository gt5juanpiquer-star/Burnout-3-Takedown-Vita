/* 0x00365541 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365305(void);
extern void fn_0036538B(void);
extern void fn_00366AF6(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00365541(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8719);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_365541: ;
    /* 365541: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365542: mov ebp, esp */
    ebp = esp;
    /* 365544: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 365547: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365548: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365549: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 36554C: mov al, byte ptr [esi + 1] */
    SET_LO8(eax, U8((esi + 0x1u), 0));
    /* 36554F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 365551: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 365553: mov byte ptr [ebp - 1], bl */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(ebx));
    /* 365556: je 0x365581 */
    if (CC_E(fl)) goto L_365581;
    /* 365558: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36555B: jne 0x365581 */
    if (CC_NE(fl)) goto L_365581;
    /* 36555D: lea edx, [ebp - 0xc] */
    edx = (ebp + 0xFFFFFFF4u);
    /* 365560: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
    /* 365563: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 365566: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* 365569: mov byte ptr [ebp - 1], 1 */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(0x1u);
    /* 36556D: mov byte ptr [ebp - 0x14], bl */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(LO8(ebx));
    /* 365570: mov byte ptr [ebp - 0x12], 4 */
    U8((ebp + 0xFFFFFFEEu), 0) = (uint8_t)(0x4u);
    /* 365574: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 365577: mov dword ptr [esi + 8], 0x364684 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x364684u);
    /* 36557E: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
L_365581: ;
    /* 365581: movzx eax, al */
    eax = LO8(eax);
    /* 365584: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 365585: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 365586: je 0x3655d7 */
    if (CC_E(fl)) goto L_3655D7;
    /* 365588: sub eax, 7 */
    eax = lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 36558B: je 0x3655cf */
    if (CC_E(fl)) goto L_3655CF;
    /* 36558D: sub eax, 0x37 */
    eax = lf_sub(&fl, eax, 0x37u, 0xFFFFFFFFu, 0x80000000u);
    /* 365590: je 0x3655b9 */
    if (CC_E(fl)) goto L_3655B9;
    /* 365592: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 365595: je 0x3655b1 */
    if (CC_E(fl)) goto L_3655B1;
    /* 365597: sub eax, 0x3f */
    eax = lf_sub(&fl, eax, 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 36559A: je 0x3655a9 */
    if (CC_E(fl)) goto L_3655A9;
    /* 36559C: sub eax, 0x41 */
    eax = lf_sub(&fl, eax, 0x41u, 0xFFFFFFFFu, 0x80000000u);
    /* 36559F: jne 0x3655ec */
    if (CC_NE(fl)) goto L_3655EC;
    /* 3655A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3655A2: call 0x36538b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0036538B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3655A7: jmp 0x3655f9 */
    goto L_3655F9;
L_3655A9: ;
    /* 3655A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3655AA: call 0x365305 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365305)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3655AF: jmp 0x3655f9 */
    goto L_3655F9;
L_3655B1: ;
    /* 3655B1: lea eax, [ecx + 0x18] */
    eax = (ecx + 0x18u);
    /* 3655B4: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 3655B7: jmp 0x3655ec */
    goto L_3655EC;
L_3655B9: ;
    /* 3655B9: cmp dword ptr [esi + 0x10], ebx */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3655BC: jne 0x3655c4 */
    if (CC_NE(fl)) goto L_3655C4;
    /* 3655BE: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 3655C1: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
L_3655C4: ;
    /* 3655C4: cmp byte ptr [esi + 0x29], 9 */
    (void)lf_sub(&fl, U8((esi + 0x29u), 0), 0x9u, 0xFFu, 0x80u);
    /* 3655C8: jne 0x3655ec */
    if (CC_NE(fl)) goto L_3655EC;
    /* 3655CA: mov dword ptr [ecx + 0x18], ebx */
    U32((ecx + 0x18u), 0) = (uint32_t)(ebx);
    /* 3655CD: jmp 0x3655ec */
    goto L_3655EC;
L_3655CF: ;
    /* 3655CF: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 3655D2: mov byte ptr [esi + 0x14], al */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 3655D5: jmp 0x3655ec */
    goto L_3655EC;
L_3655D7: ;
    /* 3655D7: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 3655DA: mov byte ptr [esi + 0x14], al */
    U8((esi + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* 3655DD: lea eax, [ecx + 0x18] */
    eax = (ecx + 0x18u);
    /* 3655E0: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 3655E3: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 3655E6: shr al, 7 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x7u, 0xFFu, 0x80u));
    /* 3655E9: mov byte ptr [esi + 0x1e], al */
    U8((esi + 0x1Eu), 0) = (uint8_t)(LO8(eax));
L_3655EC: ;
    /* 3655EC: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 3655EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3655F0: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 3655F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3655F4: call 0x366af6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00366AF6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3655F9: ;
    /* 3655F9: cmp byte ptr [ebp - 1], bl */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 3655FC: je 0x365625 */
    if (CC_E(fl)) goto L_365625;
    /* 3655FE: mov ecx, eax */
    ecx = eax;
    /* 365600: and ecx, 0xc0000000 */
    ecx = lf_logic(&fl, ecx & 0xC0000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 365606: cmp ecx, 0x40000000 */
    (void)lf_sub(&fl, ecx, 0x40000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 36560C: jne 0x36561f */
    if (CC_NE(fl)) goto L_36561F;
    /* 36560E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36560F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365610: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365611: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365612: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 365615: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365616: call dword ptr [0x36bc8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BC8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 36561C: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
L_36561F: ;
    /* 36561F: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 365622: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
L_365625: ;
    /* 365625: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365626: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 365627: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 365628: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
