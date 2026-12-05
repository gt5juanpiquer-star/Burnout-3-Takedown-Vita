/* 0x00322F3F — elevado automáticamente de 475 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00321C5D(void);
extern void fn_00322BF1(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00322F3F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(7729);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
L_322F3F: ;
    /* 322F3F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322F40: mov ebp, esp */
    ebp = esp;
    /* 322F42: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 322F45: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 322F48: or eax, dword ptr [ebp + 0x10] */
    eax = lf_logic(&fl, eax | U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322F4B: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 322F4E: jne 0x322f5a */
    if (CC_NE(fl)) goto L_322F5A;
    /* 322F50: mov eax, 0x80070057 */
    eax = 0x80070057u;
    /* 322F55: jmp 0x323116 */
    goto L_323116;
L_322F5A: ;
    /* 322F5A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 322F5D: mov cx, word ptr [edx + 0xc] */
    SET_LO16(ecx, U16((edx + 0xCu), 0));
    /* 322F61: movzx eax, cx */
    eax = LO16(ecx);
    /* 322F64: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322F65: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322F67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322F69: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322F6A: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 322F6D: jbe 0x322f90 */
    if (CC_BE(fl)) goto L_322F90;
    /* 322F6F: lea eax, [edx + 0x30] */
    eax = (edx + 0x30u);
L_322F72: ;
    /* 322F72: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 322F74: cmp esi, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, esi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322F77: jne 0x322f81 */
    if (CC_NE(fl)) goto L_322F81;
    /* 322F79: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 322F7C: cmp esi, dword ptr [ebp + 0x10] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 322F7F: je 0x322f90 */
    if (CC_E(fl)) goto L_322F90;
L_322F81: ;
    /* 322F81: movzx esi, word ptr [edx + 0xc] */
    esi = U16((edx + 0xCu), 0);
    /* 322F85: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322F86: add eax, 0x74 */
    eax = lf_add(&fl, eax, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 322F89: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 322F8B: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 322F8E: jb 0x322f72 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_322F72; }
L_322F90: ;
    /* 322F90: movzx eax, cx */
    eax = LO16(ecx);
    /* 322F93: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322F95: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322F96: jne 0x322fdb */
    if (CC_NE(fl)) goto L_322FDB;
    /* 322F98: cmp cx, 0x64 */
    (void)lf_sub(&fl, LO16(ecx), 0x64u, 0xFFFFu, 0x8000u);
    /* 322F9C: jne 0x322fc9 */
    if (CC_NE(fl)) goto L_322FC9;
    /* 322F9E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322F9F: mov eax, ebx */
    eax = ebx;
    /* 322FA1: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322FA4: lea edi, [eax + edx] */
    edi = (eax + edx);
    /* 322FA7: cmp dword ptr [edi + 0xa0], -1 */
    (void)lf_sub(&fl, U32((edi + 0xA0u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 322FAE: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 322FB1: jne 0x322fbf */
    if (CC_NE(fl)) goto L_322FBF;
    /* 322FB3: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 322FB5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322FB7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322FB8: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 322FBB: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 322FBD: jmp 0x322fce */
    goto L_322FCE;
L_322FBF: ;
    /* 322FBF: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 322FC4: jmp 0x323113 */
    goto L_323113;
L_322FC9: ;
    /* 322FC9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 322FCA: mov word ptr [edx + 0xc], cx */
    U16((edx + 0xCu), 0) = (uint16_t)(LO16(ecx));
L_322FCE: ;
    /* 322FCE: mov eax, ebx */
    eax = ebx;
    /* 322FD0: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322FD3: or dword ptr [eax + edx + 0xa0], 0xffffffff */
    U32((eax + edx + 0xA0u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + edx + 0xA0u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_322FDB: ;
    /* 322FDB: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 322FDE: imul ebx, ebx, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322FE1: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 322FE4: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 322FE7: add ebx, edx */
    ebx = lf_add(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 322FE9: mov dword ptr [ebx + 0x58], ecx */
    U32((ebx + 0x58u), 0) = (uint32_t)(ecx);
    /* 322FEC: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 322FEF: mov dword ptr [ebx + 0x30], eax */
    U32((ebx + 0x30u), 0) = (uint32_t)(eax);
    /* 322FF2: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 322FF5: mov dword ptr [ebx + 0x5c], ecx */
    U32((ebx + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 322FF8: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 322FFB: mov dword ptr [ebx + 0x34], eax */
    U32((ebx + 0x34u), 0) = (uint32_t)(eax);
    /* 322FFE: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 323001: mov dword ptr [ebx + 0x60], ecx */
    U32((ebx + 0x60u), 0) = (uint32_t)(ecx);
    /* 323004: mov cl, byte ptr [ebp + 0x2c] */
    SET_LO8(ecx, U8((ebp + 0x2Cu), 0));
    /* 323007: add cl, byte ptr [ebp + 0x24] */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), U8((ebp + 0x24u), 0), 0xFFu, 0x80u));
    /* 32300A: and eax, 0xfc000000 */
    eax = lf_logic(&fl, eax & 0xFC000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32300F: or eax, dword ptr [ebp + 0x18] */
    eax = lf_logic(&fl, eax | U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 323012: mov byte ptr [ebx + 0x64], cl */
    U8((ebx + 0x64u), 0) = (uint8_t)(LO8(ecx));
    /* 323015: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 323017: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 323018: lea edi, [ebx + 0x98] */
    edi = (ebx + 0x98u);
    /* 32301E: lea esi, [ebx + 0x58] */
    esi = (ebx + 0x58u);
    /* 323021: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 323023: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 323026: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 323028: je 0x323031 */
    if (CC_E(fl)) goto L_323031;
    /* 32302A: and eax, 0xf7ffffff */
    eax = lf_logic(&fl, eax & 0xF7FFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32302F: jmp 0x323047 */
    goto L_323047;
L_323031: ;
    /* 323031: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 323033: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 323034: mov edi, 0x41d054 */
    edi = 0x41D054u;
    /* 323039: lea esi, [ebx + 0x58] */
    esi = (ebx + 0x58u);
    /* 32303C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32303E: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 323040: je 0x32304a */
    if (CC_E(fl)) goto L_32304A;
    /* 323042: or eax, 0x8000000 */
    eax = lf_logic(&fl, eax | 0x8000000u, 0xFFFFFFFFu, 0x80000000u);
L_323047: ;
    /* 323047: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
L_32304A: ;
    /* 32304A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32304C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32304D: mov edi, 0x41d054 */
    edi = 0x41D054u;
    /* 323052: lea esi, [ebx + 0x58] */
    esi = (ebx + 0x58u);
    /* 323055: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323057: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 323059: je 0x323088 */
    if (CC_E(fl)) goto L_323088;
    /* 32305B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32305E: push dword ptr [eax + 4] */
    { uint32_t lf_v = U32((eax + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323061: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 323064: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 323066: call 0x321c5d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00321C5D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32306B: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32306E: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 323071: lea edi, [ecx + eax*8 + 0x13bc] */
    edi = (ecx + eax * 8 + 0x13BCu);
    /* 323078: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 32307A: lea esi, [ebx + 0x58] */
    esi = (ebx + 0x58u);
    /* 32307D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32307E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 323080: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 323082: jne 0x323088 */
    if (CC_NE(fl)) goto L_323088;
    /* 323084: and byte ptr [ebx + 0x4f], 0xc3 */
    U8((ebx + 0x4Fu), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x4Fu), 0) & 0xC3u, 0xFFu, 0x80u));
L_323088: ;
    /* 323088: mov ax, word ptr [ebp + 0x24] */
    SET_LO16(eax, U16((ebp + 0x24u), 0));
    /* 32308C: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 32308F: jbe 0x3230ac */
    if (CC_BE(fl)) goto L_3230AC;
    /* 323091: mov esi, dword ptr [ebp + 0x28] */
    esi = U32((ebp + 0x28u), 0);
    /* 323094: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 323096: je 0x3230ac */
    if (CC_E(fl)) goto L_3230AC;
    /* 323098: movzx ecx, ax */
    ecx = LO16(eax);
    /* 32309B: mov edx, ecx */
    edx = ecx;
    /* 32309D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3230A0: lea edi, [ebx + 0x65] */
    edi = (ebx + 0x65u);
    /* 3230A3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3230A5: mov ecx, edx */
    ecx = edx;
    /* 3230A7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3230AA: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_3230AC: ;
    /* 3230AC: cmp word ptr [ebp + 0x2c], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x2Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 3230B1: jbe 0x3230db */
    if (CC_BE(fl)) goto L_3230DB;
    /* 3230B3: mov esi, dword ptr [ebp + 0x30] */
    esi = U32((ebp + 0x30u), 0);
    /* 3230B6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3230B8: je 0x3230db */
    if (CC_E(fl)) goto L_3230DB;
    /* 3230BA: movzx ecx, word ptr [ebp + 0x2c] */
    ecx = U16((ebp + 0x2Cu), 0);
    /* 3230BE: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3230C1: movzx edx, ax */
    edx = LO16(eax);
    /* 3230C4: add edx, dword ptr [ebp - 0xc] */
    edx = lf_add(&fl, edx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3230C7: lea edi, [edx + ebx + 0x65] */
    edi = (edx + ebx + 0x65u);
    /* 3230CB: mov edx, ecx */
    edx = ecx;
    /* 3230CD: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3230D0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3230D2: mov ecx, edx */
    ecx = edx;
    /* 3230D4: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3230D7: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3230D9: jmp 0x3230de */
    goto L_3230DE;
L_3230DB: ;
    /* 3230DB: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_3230DE: ;
    /* 3230DE: movzx esi, word ptr [ebp + 0x2c] */
    esi = U16((ebp + 0x2Cu), 0);
    /* 3230E2: movzx edx, ax */
    edx = LO16(eax);
    /* 3230E5: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 3230E7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3230E8: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3230EB: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3230ED: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3230EF: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3230F1: add esi, dword ptr [ebp - 0xc] */
    esi = lf_add(&fl, esi, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3230F4: mov edx, ecx */
    edx = ecx;
    /* 3230F6: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3230F9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3230FB: lea edi, [esi + ebx + 0x65] */
    edi = (esi + ebx + 0x65u);
    /* 3230FF: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 323101: mov ecx, edx */
    ecx = edx;
    /* 323103: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 323106: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 323108: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32310B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32310C: call 0x322bf1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00322BF1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 323111: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_323113: ;
    /* 323113: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 323114: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 323115: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_323116: ;
    /* 323116: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 323117: ret 0x2c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
