/* 0x00351920 — elevado automáticamente de 254 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00351920(uint32_t eax)
{
    XB_COV(8506);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_351920: ;
    /* 351920: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 351926: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 351929: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35192A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35192B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35192C: mov esi, dword ptr [edx + 0x2c] */
    esi = U32((edx + 0x2Cu), 0);
    /* 35192F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 351930: mov edi, eax */
    edi = eax;
    /* 351932: mov eax, esi */
    eax = esi;
    /* 351934: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351936: cmp eax, 0x80 */
    (void)lf_sub(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 35193B: ja 0x351993 */
    if (CC_A(fl)) goto L_351993;
    /* 35193D: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 351941: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 351943: and edi, 0x3f */
    edi = lf_logic(&fl, edi & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
L_351946: ;
    /* 351946: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 351949: je 0x3519bc */
    if (CC_E(fl)) goto L_3519BC;
    /* 35194B: mov ebp, dword ptr [edx + edi*8 + 0x68] */
    ebp = U32((edx + edi * 8 + 0x68u), 0);
    /* 35194F: mov ebx, dword ptr [edx] */
    ebx = U32((edx), 0);
    /* 351951: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 351953: lea eax, [edx + edi*8 + 0x64] */
    eax = (edx + edi * 8 + 0x64u);
    /* 351957: ja 0x35195c */
    if (CC_A(fl)) goto L_35195C;
    /* 351959: add ebp, dword ptr [edx + 0x44] */
    ebp = lf_add(&fl, ebp, U32((edx + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
L_35195C: ;
    /* 35195C: shr esi, 1 */
    esi = lf_shr(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 35195E: lea ecx, [edi + 1] */
    ecx = (edi + 0x1u);
    /* 351961: and esi, 0x3f */
    esi = lf_logic(&fl, esi & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 351964: and ecx, 0x3f */
    ecx = lf_logic(&fl, ecx & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 351967: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 351969: je 0x351a16 */
    if (CC_E(fl)) goto L_351A16;
    /* 35196F: nop  */
L_351970: ;
    /* 351970: mov edi, dword ptr [edx + ecx*8 + 0x68] */
    edi = U32((edx + ecx * 8 + 0x68u), 0);
    /* 351974: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 351976: ja 0x35197b */
    if (CC_A(fl)) goto L_35197B;
    /* 351978: add edi, dword ptr [edx + 0x44] */
    edi = lf_add(&fl, edi, U32((edx + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
L_35197B: ;
    /* 35197B: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 35197D: jb 0x351a14 */
    if (CC_B(fl)) goto L_351A14;
    /* 351983: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 351984: and ecx, 0x3f */
    ecx = lf_logic(&fl, ecx & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 351987: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 351989: jne 0x351970 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_351970; }
    /* 35198B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35198C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 35198D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35198E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35198F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 351992: ret  */
    goto Lret;
L_351993: ;
    /* 351993: mov ecx, dword ptr [edx + 0x34] */
    ecx = U32((edx + 0x34u), 0);
    /* 351996: mov edi, dword ptr [edx + 0x48] */
    edi = U32((edx + 0x48u), 0);
    /* 351999: mov ebp, dword ptr [edi + ecx*8] */
    ebp = U32((edi + ecx * 8), 0);
    /* 35199C: mov ebx, esi */
    ebx = esi;
    /* 35199E: sub ebx, ebp */
    ebx = lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3519A0: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3519A2: jbe 0x3519ad */
    if (CC_BE(fl)) goto L_3519AD;
    /* 3519A4: mov edi, esi */
    edi = esi;
    /* 3519A6: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3519A8: and edi, 0x3f */
    edi = lf_logic(&fl, edi & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 3519AB: jmp 0x351946 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_351946; }
L_3519AD: ;
    /* 3519AD: mov ebx, dword ptr [edx + 0x38] */
    ebx = U32((edx + 0x38u), 0);
L_3519B0: ;
    /* 3519B0: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3519B1: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3519B3: mov ebp, esi */
    ebp = esi;
    /* 3519B5: sub ebp, dword ptr [edi + ecx*8] */
    ebp = lf_sub(&fl, ebp, U32((edi + ecx * 8), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3519B8: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3519BA: ja 0x3519b0 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3519B0; }
L_3519BC: ;
    /* 3519BC: mov ebp, dword ptr [edx + 0x48] */
    ebp = U32((edx + 0x48u), 0);
    /* 3519BF: mov esi, dword ptr [ebp + ecx*8 + 4] */
    esi = U32((ebp + ecx * 8 + 0x4u), 0);
    /* 3519C3: cmp esi, dword ptr [edx] */
    (void)lf_sub(&fl, esi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3519C5: lea eax, [ebp + ecx*8] */
    eax = (ebp + ecx * 8);
    /* 3519C9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3519CD: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 3519D1: ja 0x3519da */
    if (CC_A(fl)) goto L_3519DA;
    /* 3519D3: add esi, dword ptr [edx + 0x44] */
    esi = lf_add(&fl, esi, U32((edx + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3519D6: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
L_3519DA: ;
    /* 3519DA: mov edi, dword ptr [edx + 0x34] */
    edi = U32((edx + 0x34u), 0);
    /* 3519DD: mov ebx, dword ptr [edx + 0x38] */
    ebx = U32((edx + 0x38u), 0);
    /* 3519E0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3519E1: and edi, ebx */
    edi = lf_logic(&fl, edi & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3519E3: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3519E4: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3519E6: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3519E8: je 0x351a16 */
    if (CC_E(fl)) goto L_351A16;
    /* 3519EA: lea ebx, [ebx] */
    ebx = (ebx);
L_3519F0: ;
    /* 3519F0: mov esi, dword ptr [ebp + ecx*8 + 4] */
    esi = U32((ebp + ecx * 8 + 0x4u), 0);
    /* 3519F4: cmp esi, dword ptr [edx] */
    (void)lf_sub(&fl, esi, U32((edx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3519F6: ja 0x3519fb */
    if (CC_A(fl)) goto L_3519FB;
    /* 3519F8: add esi, dword ptr [edx + 0x44] */
    esi = lf_add(&fl, esi, U32((edx + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
L_3519FB: ;
    /* 3519FB: cmp esi, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3519FF: jb 0x351a14 */
    if (CC_B(fl)) goto L_351A14;
    /* 351A01: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 351A02: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 351A04: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 351A06: jne 0x3519f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3519F0; }
    /* 351A08: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 351A0C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351A0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351A0E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 351A0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 351A10: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 351A13: ret  */
    goto Lret;
L_351A14: ;
    /* 351A14: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_351A16: ;
    /* 351A16: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 351A17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 351A18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 351A19: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 351A1A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 351A1D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
