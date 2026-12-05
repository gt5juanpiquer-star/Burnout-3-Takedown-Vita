/* 0x0034C1B6 — elevado automáticamente de 302 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034BF26(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0034C1B6(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8416);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_34C1B6: ;
    /* 34C1B6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C1B7: mov ebp, esp */
    ebp = esp;
    /* 34C1B9: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 34C1BC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C1BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C1BE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 34C1C1: mov edx, dword ptr [esi + 0x54] */
    edx = U32((esi + 0x54u), 0);
    /* 34C1C4: mov ebx, ecx */
    ebx = ecx;
    /* 34C1C6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C1C7: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 34C1CA: and edx, 0x1ff */
    edx = lf_logic(&fl, edx & 0x1FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1D0: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1D3: cmp dword ptr [esi], 0x2035444d */
    (void)lf_sub(&fl, U32((esi), 0), 0x2035444Du, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1D9: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 34C1DC: mov dword ptr [ebp + 0x10], 1 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 34C1E3: je 0x34c1ec */
    if (CC_E(fl)) goto L_34C1EC;
    /* 34C1E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1E7: jmp 0x34c2dd */
    goto L_34C2DD;
L_34C1EC: ;
    /* 34C1EC: add dword ptr [esi + 0x54], ebx */
    U32((esi + 0x54u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x54u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 34C1EF: cmp dword ptr [esi + 0x54], ebx */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1F2: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1F4: shr ecx, 0x1d */
    ecx = lf_shr(&fl, ecx, 0x1Du, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1F7: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1F9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C1FB: add dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x58u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34C1FE: mov ecx, edx */
    ecx = edx;
    /* 34C200: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C203: je 0x34c229 */
    if (CC_E(fl)) goto L_34C229;
    /* 34C205: mov eax, edx */
    eax = edx;
    /* 34C207: shr eax, 5 */
    eax = lf_shr(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C20A: lea eax, [esi + eax*4 + 4] */
    eax = (esi + eax * 4 + 0x4u);
L_34C20E: ;
    /* 34C20E: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C212: je 0x34c229 */
    if (CC_E(fl)) goto L_34C229;
    /* 34C214: movzx ebx, byte ptr [edi] */
    ebx = U8((edi), 0);
    /* 34C217: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34C219: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C21C: mov ecx, edx */
    ecx = edx;
    /* 34C21E: or dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) | ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 34C220: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C221: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34C224: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C227: jne 0x34c20e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C20E; }
L_34C229: ;
    /* 34C229: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 34C22C: mov ecx, edx */
    ecx = edx;
    /* 34C22E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34C230: shr ecx, 5 */
    ecx = lf_shr(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C233: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 34C234: shr ebx, 2 */
    ebx = lf_shr(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C237: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C239: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C23B: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 34C23E: jb 0x34c243 */
    if (CC_B(fl)) goto L_34C243;
    /* 34C240: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_34C243: ;
    /* 34C243: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34C246: lea ebx, [esi + ecx*4 + 4] */
    ebx = (esi + ecx * 4 + 0x4u);
    /* 34C24A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34C24D: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C24F: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 34C252: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 34C255: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34C258: mov ecx, eax */
    ecx = eax;
    /* 34C25A: shl ecx, 5 */
    ecx = lf_shl(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C25D: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C25F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C261: je 0x34c28c */
    if (CC_E(fl)) goto L_34C28C;
    /* 34C263: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_34C266: ;
    /* 34C266: movzx ecx, byte ptr [edi + 1] */
    ecx = U8((edi + 0x1u), 0);
    /* 34C26A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C26C: mov ah, byte ptr [edi + 3] */
    SET_HI8(eax, U8((edi + 0x3u), 0));
    /* 34C26F: mov al, byte ptr [edi + 2] */
    SET_LO8(eax, U8((edi + 0x2u), 0));
    /* 34C272: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C275: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C277: movzx ecx, byte ptr [edi] */
    ecx = U8((edi), 0);
    /* 34C27A: shl eax, 8 */
    eax = lf_shl(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C27D: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C27F: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 34C281: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C284: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C287: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34C28A: jne 0x34c266 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C266; }
L_34C28C: ;
    /* 34C28C: cmp edx, 0x200 */
    (void)lf_sub(&fl, edx, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C292: jne 0x34c2b6 */
    if (CC_NE(fl)) goto L_34C2B6;
    /* 34C294: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C298: je 0x34c2ad */
    if (CC_E(fl)) goto L_34C2AD;
    /* 34C29A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34C29B: call 0x34bf26 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034BF26)(P_U32(esp, 0));
    esp += 4;
    /* 34C2A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C2A2: je 0x34c2ad */
    if (CC_E(fl)) goto L_34C2AD;
    /* 34C2A4: mov dword ptr [ebp + 0x10], 1 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x1u);
    /* 34C2AB: jmp 0x34c2b1 */
    goto L_34C2B1;
L_34C2AD: ;
    /* 34C2AD: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_34C2B1: ;
    /* 34C2B1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34C2B3: sub ebx, 0x40 */
    ebx = lf_sub(&fl, ebx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
L_34C2B6: ;
    /* 34C2B6: cmp dword ptr [ebp + 0xc], 4 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C2BA: jae 0x34c229 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_34C229; }
    /* 34C2C0: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34C2C3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34C2C5: je 0x34c2da */
    if (CC_E(fl)) goto L_34C2DA;
L_34C2C7: ;
    /* 34C2C7: movzx esi, byte ptr [edi] */
    esi = U8((edi), 0);
    /* 34C2CA: mov ecx, edx */
    ecx = edx;
    /* 34C2CC: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 34C2CF: shl esi, cl */
    esi = lf_shl(&fl, esi, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 34C2D1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C2D2: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34C2D5: or dword ptr [ebx], esi */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | esi, 0xFFFFFFFFu, 0x80000000u));
    /* 34C2D7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34C2D8: jne 0x34c2c7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34C2C7; }
L_34C2DA: ;
    /* 34C2DA: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
L_34C2DD: ;
    /* 34C2DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34C2DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34C2DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34C2E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 34C2E1: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
