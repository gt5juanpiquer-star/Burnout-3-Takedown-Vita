/* 0x002053B0 — elevado automáticamente de 481 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002052A0(void);
extern void fn_00205340(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002053B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(5379);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_2053B0: ;
    /* 2053B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2053B1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2053B2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2053B3: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 2053B7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2053B9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2053BA: jne 0x2053c0 */
    if (CC_NE(fl)) goto L_2053C0;
    /* 2053BC: lea esi, [esp + 0x1c] */
    esi = (esp + 0x1Cu);
L_2053C0: ;
    /* 2053C0: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 2053C4: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 2053C8: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 2053CC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2053CD: call 0x205340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00205340)(edx, edi, P_U32(esp, 0));
    /* 2053D2: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 2053D6: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 2053D8: mov ebp, dword ptr [edi + 8] */
    ebp = U32((edi + 0x8u), 0);
    /* 2053DB: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 2053DF: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2053E3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2053E6: mov eax, edi */
    eax = edi;
    /* 2053E8: sub ebp, ebx */
    ebp = lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2053EA: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2053EC: call 0x2052a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002052A0)(eax, edx);
    /* 2053F1: mov bl, byte ptr [edi + 0xc] */
    SET_LO8(ebx, U8((edi + 0xCu), 0));
    /* 2053F4: movzx ecx, bl */
    ecx = LO8(ebx);
    /* 2053F7: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2053FB: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2053FE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205400: mov eax, ebp */
    eax = ebp;
    /* 205402: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 205404: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 205408: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20540A: mov ecx, eax */
    ecx = eax;
    /* 20540C: je 0x205597 */
    if (CC_E(fl)) goto L_205597;
    /* 205412: add edx, dword ptr [esp + 0x28] */
    edx = lf_add(&fl, edx, P_U32((esp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 205416: je 0x205597 */
    if (CC_E(fl)) goto L_205597;
    /* 20541C: mov al, byte ptr [edi + 0xd] */
    SET_LO8(eax, U8((edi + 0xDu), 0));
    /* 20541F: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 205421: mov byte ptr [esp + 0x28], al */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(eax));
    /* 205425: jne 0x205496 */
    if (CC_NE(fl)) goto L_205496;
    /* 205427: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 20542B: cmp byte ptr [eax + 0xd], 2 */
    (void)lf_sub(&fl, U8((eax + 0xDu), 0), 0x2u, 0xFFu, 0x80u);
    /* 20542F: jne 0x205492 */
    if (CC_NE(fl)) goto L_205492;
    /* 205431: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 205433: cmp bl, 8 */
    (void)lf_sub(&fl, LO8(ebx), 0x8u, 0xFFu, 0x80u);
    /* 205436: jne 0x20545c */
    if (CC_NE(fl)) goto L_20545C;
    /* 205438: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20543A: jbe 0x205597 */
    if (CC_BE(fl)) goto L_205597;
    /* 205440: mov eax, edx */
    eax = edx;
L_205442: ;
    /* 205442: mov dl, byte ptr [edi + esi] */
    SET_LO8(edx, U8((edi + esi), 0));
    /* 205445: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 205447: mov dl, byte ptr [edi + esi] */
    SET_LO8(edx, U8((edi + esi), 0));
    /* 20544A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20544B: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 20544D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20544E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20544F: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205451: jb 0x205442 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205442; }
    /* 205453: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 205457: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205458: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205459: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20545A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20545B: ret  */
    goto Lret;
L_20545C: ;
    /* 20545C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20545E: jbe 0x205597 */
    if (CC_BE(fl)) goto L_205597;
    /* 205464: mov eax, edx */
    eax = edx;
    /* 205466: jmp 0x205470 */
    goto L_205470;
L_205470: ;
    /* 205470: mov dx, word ptr [esi + edi*2] */
    SET_LO16(edx, U16((esi + edi * 2), 0));
    /* 205474: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 205477: mov dx, word ptr [esi + edi*2] */
    SET_LO16(edx, U16((esi + edi * 2), 0));
    /* 20547B: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20547E: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 205481: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205484: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205485: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205487: jb 0x205470 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205470; }
    /* 205489: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20548D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20548E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20548F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205490: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205491: ret  */
    goto Lret;
L_205492: ;
    /* 205492: mov al, byte ptr [esp + 0x28] */
    SET_LO8(eax, P_U8((esp + 0x28u), 0));
L_205496: ;
    /* 205496: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 205498: jne 0x205585 */
    if (CC_NE(fl)) goto L_205585;
    /* 20549E: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2054A2: cmp byte ptr [eax + 0xd], 1 */
    (void)lf_sub(&fl, U8((eax + 0xDu), 0), 0x1u, 0xFFu, 0x80u);
    /* 2054A6: jne 0x205585 */
    if (CC_NE(fl)) goto L_205585;
    /* 2054AC: cmp bl, 8 */
    (void)lf_sub(&fl, LO8(ebx), 0x8u, 0xFFu, 0x80u);
    /* 2054AF: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 2054B2: jne 0x20551b */
    if (CC_NE(fl)) goto L_20551B;
    /* 2054B4: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2054B6: je 0x2054e8 */
    if (CC_E(fl)) goto L_2054E8;
    /* 2054B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2054BA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2054BC: jbe 0x205597 */
    if (CC_BE(fl)) goto L_205597;
    /* 2054C2: mov ebp, edx */
    ebp = edx;
L_2054C4: ;
    /* 2054C4: movzx di, byte ptr [eax + esi] */
    SET_LO16(edi, U8((eax + esi), 0));
    /* 2054C9: movzx dx, byte ptr [eax + esi + 1] */
    SET_LO16(edx, U8((eax + esi + 0x1u), 0));
    /* 2054CF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2054D0: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2054D2: mov edx, edi */
    edx = edi;
    /* 2054D4: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2054D6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2054D7: mov byte ptr [ebp], dl */
    U8((ebp), 0) = (uint8_t)(LO8(edx));
    /* 2054DA: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2054DB: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2054DD: jb 0x2054c4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2054C4; }
    /* 2054DF: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2054E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2054E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2054E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2054E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2054E7: ret  */
    goto Lret;
L_2054E8: ;
    /* 2054E8: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2054EA: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2054EC: jbe 0x205597 */
    if (CC_BE(fl)) goto L_205597;
    /* 2054F2: mov edi, edx */
    edi = edx;
L_2054F4: ;
    /* 2054F4: movsx ax, byte ptr [ebx + esi] */
    SET_LO16(eax, SX8(U8((ebx + esi), 0)));
    /* 2054F9: movsx dx, byte ptr [ebx + esi + 1] */
    SET_LO16(edx, SX8(U8((ebx + esi + 0x1u), 0)));
    /* 2054FF: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205500: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205502: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 205505: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 205506: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 205508: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20550A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20550B: mov byte ptr [edi], al */
    U8((edi), 0) = (uint8_t)(LO8(eax));
    /* 20550D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20550E: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205510: jb 0x2054f4 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2054F4; }
    /* 205512: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 205516: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205517: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205518: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205519: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20551A: ret  */
    goto Lret;
L_20551B: ;
    /* 20551B: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 20551D: je 0x205552 */
    if (CC_E(fl)) goto L_205552;
    /* 20551F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 205521: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205523: jbe 0x205597 */
    if (CC_BE(fl)) goto L_205597;
    /* 205525: mov edi, edx */
    edi = edx;
    /* 205527: jmp 0x205530 */
    goto L_205530;
L_205530: ;
    /* 205530: movzx edx, word ptr [esi + eax*2] */
    edx = U16((esi + eax * 2), 0);
    /* 205534: movzx ebx, word ptr [esi + eax*2 + 2] */
    ebx = U16((esi + eax * 2 + 0x2u), 0);
    /* 205539: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20553A: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20553C: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20553E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20553F: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 205542: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205545: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205547: jb 0x205530 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205530; }
    /* 205549: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20554D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20554E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20554F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205550: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205551: ret  */
    goto Lret;
L_205552: ;
    /* 205552: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 205554: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 205556: jbe 0x205597 */
    if (CC_BE(fl)) goto L_205597;
    /* 205558: mov edi, edx */
    edi = edx;
    /* 20555A: lea ebx, [ebx] */
    ebx = (ebx);
L_205560: ;
    /* 205560: movsx eax, word ptr [esi + ebx*2] */
    eax = SX16(U16((esi + ebx * 2), 0));
    /* 205564: movsx edx, word ptr [esi + ebx*2 + 2] */
    edx = SX16(U16((esi + ebx * 2 + 0x2u), 0));
    /* 205569: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20556A: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20556C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 20556D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20556F: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 205571: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 205572: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 205575: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 205578: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20557A: jb 0x205560 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_205560; }
    /* 20557C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 205580: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 205581: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 205582: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 205583: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 205584: ret  */
    goto Lret;
L_205585: ;
    /* 205585: mov ecx, ebp */
    ecx = ebp;
    /* 205587: mov eax, ecx */
    eax = ecx;
    /* 205589: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20558C: mov edi, edx */
    edi = edx;
    /* 20558E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 205590: mov ecx, eax */
    ecx = eax;
    /* 205592: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 205595: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_205597: ;
    /* 205597: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20559B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20559C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20559D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20559E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20559F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
