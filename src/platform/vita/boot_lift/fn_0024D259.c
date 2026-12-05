/* 0x0024D259 — elevado automáticamente de 546 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024C8A0(void);
extern void fn_0024C91F(void);
extern void fn_0024C94D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024D259(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6606);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_24D259: ;
    /* 24D259: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D25A: mov ebp, esp */
    ebp = esp;
    /* 24D25C: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D25F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D261: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D262: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 24D265: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D267: mov cx, word ptr [ebx + 0xa] */
    SET_LO16(ecx, U16((ebx + 0xAu), 0));
    /* 24D26B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D26C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 24D26F: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 24D272: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 24D275: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 24D278: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 24D27B: mov ax, word ptr [esi + 0xa] */
    SET_LO16(eax, U16((esi + 0xAu), 0));
    /* 24D27F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D280: mov edi, ecx */
    edi = ecx;
    /* 24D282: mov edx, 0x7fff */
    edx = 0x7FFFu;
    /* 24D287: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D289: xor edi, eax */
    edi = lf_logic(&fl, edi ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D28B: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D28D: and edi, 0x8000 */
    edi = lf_logic(&fl, edi & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D293: cmp ax, 0x7fff */
    (void)lf_sub(&fl, LO16(eax), 0x7FFFu, 0xFFFFu, 0x8000u);
    /* 24D297: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 24D29A: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 24D29D: jae 0x24d45b */
    if (CC_AE(fl)) goto L_24D45B;
    /* 24D2A3: cmp cx, 0x7fff */
    (void)lf_sub(&fl, LO16(ecx), 0x7FFFu, 0xFFFFu, 0x8000u);
    /* 24D2A8: jae 0x24d45b */
    if (CC_AE(fl)) goto L_24D45B;
    /* 24D2AE: cmp dx, 0xbffd */
    (void)lf_sub(&fl, LO16(edx), 0xBFFDu, 0xFFFFu, 0x8000u);
    /* 24D2B3: ja 0x24d45b */
    if (CC_A(fl)) goto L_24D45B;
    /* 24D2B9: cmp dx, 0x3fbf */
    (void)lf_sub(&fl, LO16(edx), 0x3FBFu, 0xFFFFu, 0x8000u);
    /* 24D2BE: ja 0x24d2c4 */
    if (CC_A(fl)) goto L_24D2C4;
    /* 24D2C0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2C2: jmp 0x24d2fe */
    goto L_24D2FE;
L_24D2C4: ;
    /* 24D2C4: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 24D2C7: mov edx, 0x7fffffff */
    edx = 0x7FFFFFFFu;
    /* 24D2CC: jne 0x24d2e6 */
    if (CC_NE(fl)) goto L_24D2E6;
    /* 24D2CE: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D2D1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2D3: test dword ptr [esi + 8], edx */
    (void)lf_logic(&fl, U32((esi + 0x8u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2D6: jne 0x24d2e8 */
    if (CC_NE(fl)) goto L_24D2E8;
    /* 24D2D8: cmp dword ptr [esi + 4], eax */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2DB: jne 0x24d2e8 */
    if (CC_NE(fl)) goto L_24D2E8;
    /* 24D2DD: cmp dword ptr [esi], eax */
    (void)lf_sub(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2DF: jne 0x24d2e8 */
    if (CC_NE(fl)) goto L_24D2E8;
    /* 24D2E1: jmp 0x24d455 */
    goto L_24D455;
L_24D2E6: ;
    /* 24D2E6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24D2E8: ;
    /* 24D2E8: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 24D2EB: jne 0x24d30b */
    if (CC_NE(fl)) goto L_24D30B;
    /* 24D2ED: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D2F0: test dword ptr [ebx + 8], edx */
    (void)lf_logic(&fl, U32((ebx + 0x8u), 0) & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2F3: jne 0x24d30b */
    if (CC_NE(fl)) goto L_24D30B;
    /* 24D2F5: cmp dword ptr [ebx + 4], eax */
    (void)lf_sub(&fl, U32((ebx + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2F8: jne 0x24d30b */
    if (CC_NE(fl)) goto L_24D30B;
    /* 24D2FA: cmp dword ptr [ebx], eax */
    (void)lf_sub(&fl, U32((ebx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D2FC: jne 0x24d30b */
    if (CC_NE(fl)) goto L_24D30B;
L_24D2FE: ;
    /* 24D2FE: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 24D301: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 24D304: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 24D306: jmp 0x24d476 */
    goto L_24D476;
L_24D30B: ;
    /* 24D30B: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 24D30E: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 24D311: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24D314: mov dword ptr [ebp + 0xc], 5 */
    U32((ebp + 0xCu), 0) = (uint32_t)(0x5u);
L_24D31B: ;
    /* 24D31B: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 24D31E: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D320: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D324: jle 0x24d36f */
    if (CC_LE(fl)) goto L_24D36F;
    /* 24D326: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D328: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24D32B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24D32E: lea ecx, [ebx + 8] */
    ecx = (ebx + 0x8u);
    /* 24D331: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 24D334: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
L_24D337: ;
    /* 24D337: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 24D33A: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24D33D: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* 24D340: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 24D343: imul eax, ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 24D346: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24D349: add ecx, -4 */
    ecx = lf_add(&fl, ecx, 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D34C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D34D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D34E: push dword ptr [ecx] */
    { uint32_t lf_v = U32((ecx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D350: call 0x24c8a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024C8A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24D355: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D358: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D35A: je 0x24d362 */
    if (CC_E(fl)) goto L_24D362;
    /* 24D35C: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 24D35F: inc word ptr [eax] */
    { uint32_t lf_c = fl.cf;
      U16((eax), 0) = (uint16_t)(lf_inc(&fl, U16((eax), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_24D362: ;
    /* 24D362: add dword ptr [ebp - 8], 2 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D366: sub dword ptr [ebp - 0xc], 2 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D36A: dec dword ptr [ebp - 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D36D: jne 0x24d337 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24D337; }
L_24D36F: ;
    /* 24D36F: add dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D373: inc dword ptr [ebp - 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D376: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D379: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D37D: jg 0x24d31b */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24D31B; }
    /* 24D37F: add dword ptr [ebp + 8], 0xc002 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0xC002u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D386: cmp word ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 24D38B: jle 0x24d3b2 */
    if (CC_LE(fl)) goto L_24D3B2;
L_24D38D: ;
    /* 24D38D: test byte ptr [ebp - 0x19], 0x80 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFE7u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 24D391: jne 0x24d3ab */
    if (CC_NE(fl)) goto L_24D3AB;
    /* 24D393: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 24D396: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D397: call 0x24c91f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C91F)(P_U32(esp, 0));
    /* 24D39C: add dword ptr [ebp + 8], 0xffff */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0xFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24D3A3: cmp word ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 24D3A8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D3A9: jg 0x24d38d */
    if (CC_G(fl)) { XB_PUNTO(); goto L_24D38D; }
L_24D3AB: ;
    /* 24D3AB: cmp word ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 24D3B0: jg 0x24d3eb */
    if (CC_G(fl)) goto L_24D3EB;
L_24D3B2: ;
    /* 24D3B2: add dword ptr [ebp + 8], 0xffff */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0xFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 24D3B9: cmp word ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 24D3BE: jge 0x24d3eb */
    if (CC_GE(fl)) goto L_24D3EB;
    /* 24D3C0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24D3C3: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24D3C5: movzx ebx, ax */
    ebx = LO16(eax);
    /* 24D3C8: add dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
L_24D3CB: ;
    /* 24D3CB: test byte ptr [ebp - 0x24], 1 */
    (void)lf_logic(&fl, U8((ebp + 0xFFFFFFDCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 24D3CF: je 0x24d3d4 */
    if (CC_E(fl)) goto L_24D3D4;
    /* 24D3D1: inc dword ptr [ebp - 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24D3D4: ;
    /* 24D3D4: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 24D3D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24D3D8: call 0x24c94d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C94D)(P_U32(esp, 0));
    /* 24D3DD: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24D3DE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24D3DF: jne 0x24d3cb */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24D3CB; }
    /* 24D3E1: cmp dword ptr [ebp - 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D3E5: je 0x24d3eb */
    if (CC_E(fl)) goto L_24D3EB;
    /* 24D3E7: or byte ptr [ebp - 0x24], 1 */
    U8((ebp + 0xFFFFFFDCu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFDCu), 0) | 0x1u, 0xFFu, 0x80u));
L_24D3EB: ;
    /* 24D3EB: cmp word ptr [ebp - 0x24], 0x8000 */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFDCu), 0), 0x8000u, 0xFFFFu, 0x8000u);
    /* 24D3F1: ja 0x24d402 */
    if (CC_A(fl)) goto L_24D402;
    /* 24D3F3: mov eax, dword ptr [ebp - 0x24] */
    eax = U32((ebp + 0xFFFFFFDCu), 0);
    /* 24D3F6: and eax, 0x1ffff */
    eax = lf_logic(&fl, eax & 0x1FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D3FB: cmp eax, 0x18000 */
    (void)lf_sub(&fl, eax, 0x18000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D400: jne 0x24d437 */
    if (CC_NE(fl)) goto L_24D437;
L_24D402: ;
    /* 24D402: cmp dword ptr [ebp - 0x22], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDEu), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D406: jne 0x24d434 */
    if (CC_NE(fl)) goto L_24D434;
    /* 24D408: and dword ptr [ebp - 0x22], 0 */
    U32((ebp + 0xFFFFFFDEu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFDEu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D40C: cmp dword ptr [ebp - 0x1e], -1 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE2u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24D410: jne 0x24d42f */
    if (CC_NE(fl)) goto L_24D42F;
    /* 24D412: and dword ptr [ebp - 0x1e], 0 */
    U32((ebp + 0xFFFFFFE2u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE2u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D416: cmp word ptr [ebp - 0x1a], 0xffff */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFE6u), 0), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 24D41C: jne 0x24d429 */
    if (CC_NE(fl)) goto L_24D429;
    /* 24D41E: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D421: mov word ptr [ebp - 0x1a], 0x8000 */
    U16((ebp + 0xFFFFFFE6u), 0) = (uint16_t)(0x8000u);
    /* 24D427: jmp 0x24d437 */
    goto L_24D437;
L_24D429: ;
    /* 24D429: inc word ptr [ebp - 0x1a] */
    { uint32_t lf_c = fl.cf;
      U16((ebp + 0xFFFFFFE6u), 0) = (uint16_t)(lf_inc(&fl, U16((ebp + 0xFFFFFFE6u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 24D42D: jmp 0x24d437 */
    goto L_24D437;
L_24D42F: ;
    /* 24D42F: inc dword ptr [ebp - 0x1e] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE2u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE2u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 24D432: jmp 0x24d437 */
    goto L_24D437;
L_24D434: ;
    /* 24D434: inc dword ptr [ebp - 0x22] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFDEu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFDEu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_24D437: ;
    /* 24D437: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 24D43A: cmp ax, 0x7fff */
    (void)lf_sub(&fl, LO16(eax), 0x7FFFu, 0xFFFFu, 0x8000u);
    /* 24D43E: jae 0x24d45b */
    if (CC_AE(fl)) goto L_24D45B;
    /* 24D440: mov cx, word ptr [ebp - 0x22] */
    SET_LO16(ecx, U16((ebp + 0xFFFFFFDEu), 0));
    /* 24D444: mov word ptr [esi], cx */
    U16((esi), 0) = (uint16_t)(LO16(ecx));
    /* 24D447: mov ecx, dword ptr [ebp - 0x20] */
    ecx = U32((ebp + 0xFFFFFFE0u), 0);
    /* 24D44A: mov dword ptr [esi + 2], ecx */
    U32((esi + 0x2u), 0) = (uint32_t)(ecx);
    /* 24D44D: mov ecx, dword ptr [ebp - 0x1c] */
    ecx = U32((ebp + 0xFFFFFFE4u), 0);
    /* 24D450: mov dword ptr [esi + 6], ecx */
    U32((esi + 0x6u), 0) = (uint32_t)(ecx);
    /* 24D453: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
L_24D455: ;
    /* 24D455: mov word ptr [esi + 0xa], ax */
    U16((esi + 0xAu), 0) = (uint16_t)(LO16(eax));
    /* 24D459: jmp 0x24d476 */
    goto L_24D476;
L_24D45B: ;
    /* 24D45B: neg di */
    SET_LO16(edi, lf_neg(&fl, LO16(edi), 0xFFFFu, 0x8000u));
    /* 24D45E: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24D460: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D464: and edi, 0x80000000 */
    edi = lf_logic(&fl, edi & 0x80000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D46A: add edi, 0x7fff8000 */
    edi = lf_add(&fl, edi, 0x7FFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24D470: and dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24D473: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
L_24D476: ;
    /* 24D476: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24D477: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24D478: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24D479: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24D47A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
