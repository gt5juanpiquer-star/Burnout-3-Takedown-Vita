/* 0x00332B06 — elevado automáticamente de 722 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00245001(void);
extern void fn_003321E2(void);
extern void fn_003322E5(void);
extern void fn_0033256D(void);
extern void fn_00332A24(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00332B06(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7959);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1184), esp;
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
    esp = lf_base + 1184 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_332B06: ;
    /* 332B06: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332B07: mov ebp, esp */
    ebp = esp;
    /* 332B09: sub esp, 0x33c */
    esp = lf_sub(&fl, esp, 0x33Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 332B0F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 332B12: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332B13: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 332B15: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 332B18: mov dword ptr [ebp - 0x24], ecx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ecx);
    /* 332B1B: mov ecx, eax */
    ecx = eax;
    /* 332B1D: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 332B20: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 332B23: mov dword ptr [ebp - 0x28], esi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(esi);
    /* 332B26: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* 332B29: je 0x332dd3 */
    if (CC_E(fl)) goto L_332DD3;
    /* 332B2F: lea eax, [ebp - 0x30c] */
    eax = (ebp + 0xFFFFFCF4u);
    /* 332B35: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 332B38: lea eax, [ebp - 0x324] */
    eax = (ebp + 0xFFFFFCDCu);
    /* 332B3E: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 332B41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332B42: lea eax, [ebp - 0x338] */
    eax = (ebp + 0xFFFFFCC8u);
    /* 332B48: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 332B4B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332B4C: lea eax, [ebp - 0x310] */
    eax = (ebp + 0xFFFFFCF0u);
    /* 332B52: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 332B55: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 332B57: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 332B58: lea eax, [ebp - 0x324] */
    eax = (ebp + 0xFFFFFCDCu);
    /* 332B5E: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332B60: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 332B63: lea eax, [ebp - 0x338] */
    eax = (ebp + 0xFFFFFCC8u);
    /* 332B69: lea edx, [ebp - 0x33c] */
    edx = (ebp + 0xFFFFFCC4u);
    /* 332B6F: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 332B71: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 332B74: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_332B77: ;
    /* 332B77: movsx eax, byte ptr [ecx] */
    eax = SX8(U8((ecx), 0));
    /* 332B7A: sub eax, 0x3c */
    eax = lf_sub(&fl, eax, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 332B7D: je 0x332da6 */
    if (CC_E(fl)) goto L_332DA6;
    /* 332B83: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332B84: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332B85: jne 0x332db5 */
    if (CC_NE(fl)) goto L_332DB5;
    /* 332B8B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 332B8D: je 0x332dc4 */
    if (CC_E(fl)) goto L_332DC4;
    /* 332B93: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 332B96: cmp byte ptr [esi], 0x2f */
    (void)lf_sub(&fl, U8((esi), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 332B99: jne 0x332be4 */
    if (CC_NE(fl)) goto L_332BE4;
    /* 332B9B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332B9C: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332BA0: je 0x332dc4 */
    if (CC_E(fl)) goto L_332DC4;
    /* 332BA6: mov eax, dword ptr [edx - 0x34] */
    eax = U32((edx + 0xFFFFFFCCu), 0);
    /* 332BA9: mov edi, esi */
    edi = esi;
L_332BAB: ;
    /* 332BAB: mov dl, byte ptr [edi] */
    SET_LO8(edx, U8((edi), 0));
    /* 332BAD: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 332BAF: cmp dl, byte ptr [eax] */
    (void)lf_sub(&fl, LO8(edx), U8((eax), 0), 0xFFu, 0x80u);
    /* 332BB1: jne 0x332bcd */
    if (CC_NE(fl)) goto L_332BCD;
    /* 332BB3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 332BB5: je 0x332bc9 */
    if (CC_E(fl)) goto L_332BC9;
    /* 332BB7: mov dl, byte ptr [edi + 1] */
    SET_LO8(edx, U8((edi + 0x1u), 0));
    /* 332BBA: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 332BBC: cmp dl, byte ptr [eax + 1] */
    (void)lf_sub(&fl, LO8(edx), U8((eax + 0x1u), 0), 0xFFu, 0x80u);
    /* 332BBF: jne 0x332bcd */
    if (CC_NE(fl)) goto L_332BCD;
    /* 332BC1: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332BC2: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332BC3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332BC4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332BC5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 332BC7: jne 0x332bab */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332BAB; }
L_332BC9: ;
    /* 332BC9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332BCB: jmp 0x332bd2 */
    goto L_332BD2;
L_332BCD: ;
    /* 332BCD: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332BCF: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_332BD2: ;
    /* 332BD2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332BD4: jne 0x332dc4 */
    if (CC_NE(fl)) goto L_332DC4;
    /* 332BDA: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 332BDD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332BDF: jmp 0x332ce6 */
    goto L_332CE6;
L_332BE4: ;
    /* 332BE4: cmp byte ptr [ecx - 1], 0x2f */
    (void)lf_sub(&fl, U8((ecx + 0xFFFFFFFFu), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 332BE8: jne 0x332bf5 */
    if (CC_NE(fl)) goto L_332BF5;
    /* 332BEA: mov byte ptr [ecx - 1], 0 */
    U8((ecx + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 332BEE: mov dword ptr [ebp - 0x28], 1 */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(0x1u);
L_332BF5: ;
    /* 332BF5: cmp dword ptr [ebp - 4], 0xf */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 332BF9: jae 0x332dc4 */
    if (CC_AE(fl)) goto L_332DC4;
    /* 332BFF: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 332C01: jmp 0x332c16 */
    goto L_332C16;
L_332C03: ;
    /* 332C03: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332C04: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 332C06: cmp al, 0x20 */
    (void)lf_sub(&fl, LO8(eax), 0x20u, 0xFFu, 0x80u);
    /* 332C08: je 0x332c1d */
    if (CC_E(fl)) goto L_332C1D;
    /* 332C0A: cmp al, 9 */
    (void)lf_sub(&fl, LO8(eax), 0x9u, 0xFFu, 0x80u);
    /* 332C0C: je 0x332c1d */
    if (CC_E(fl)) goto L_332C1D;
    /* 332C0E: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 332C10: je 0x332c1d */
    if (CC_E(fl)) goto L_332C1D;
    /* 332C12: cmp al, 0xa */
    (void)lf_sub(&fl, LO8(eax), 0xAu, 0xFFu, 0x80u);
    /* 332C14: je 0x332c1d */
    if (CC_E(fl)) goto L_332C1D;
L_332C16: ;
    /* 332C16: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 332C19: jne 0x332c03 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332C03; }
    /* 332C1B: jmp 0x332c21 */
    goto L_332C21;
L_332C1D: ;
    /* 332C1D: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 332C20: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_332C21: ;
    /* 332C21: mov eax, esi */
    eax = esi;
    /* 332C23: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_332C26: ;
    /* 332C26: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 332C28: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332C29: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 332C2B: jne 0x332c26 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332C26; }
    /* 332C2D: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332C30: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 332C33: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 332C35: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332C38: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332C3A: push dword ptr [ebp - 0x18] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332C3D: lea eax, [eax + esi + 1] */
    eax = (eax + esi + 0x1u);
    /* 332C41: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 332C43: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 332C46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332C47: call 0x3322e5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003322E5)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 332C4C: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 332C4F: push 0x773f10 */
    esp -= 4;
    P_U32(esp, 0) = 0x773F10u;
    /* 332C54: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332C56: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 332C5B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332C5D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 332C60: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332C61: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332C62: je 0x332cd8 */
    if (CC_E(fl)) goto L_332CD8;
    /* 332C64: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 332C67: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 332C6A: add dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332C6D: add dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332C70: add dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332C73: add dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332C76: add dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFECu), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332C79: add dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332C7C: add dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332C7F: cmp eax, dword ptr [edx + 4] */
    (void)lf_sub(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332C82: jne 0x332cd8 */
    if (CC_NE(fl)) goto L_332CD8;
    /* 332C84: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332C86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332C88: jbe 0x332ccc */
    if (CC_BE(fl)) goto L_332CCC;
    /* 332C8A: lea eax, [ebp - 0x33c] */
    eax = (ebp + 0xFFFFFCC4u);
    /* 332C90: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 332C93: jmp 0x332c98 */
    goto L_332C98;
L_332C95: ;
    /* 332C95: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
L_332C98: ;
    /* 332C98: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 332C9B: lea ebx, [edi + 1] */
    ebx = (edi + 0x1u);
    /* 332C9E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332C9F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 332CA1: lea eax, [ebp - 0x33c] */
    eax = (ebp + 0xFFFFFCC4u);
    /* 332CA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332CA8: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 332CAA: push dword ptr [eax + edi*4] */
    { uint32_t lf_v = U32((eax + edi * 4), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332CAD: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 332CB0: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332CB2: call 0x33256d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033256D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 332CB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332CB9: je 0x332cc6 */
    if (CC_E(fl)) goto L_332CC6;
    /* 332CBB: add dword ptr [ebp - 0x2c], 0x34 */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFD4u), 0), 0x34u, 0xFFFFFFFFu, 0x80000000u));
    /* 332CBF: mov edi, ebx */
    edi = ebx;
    /* 332CC1: cmp edi, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332CC4: jb 0x332c95 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_332C95; }
L_332CC6: ;
    /* 332CC6: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 332CC9: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 332CCB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_332CCC: ;
    /* 332CCC: cmp edi, dword ptr [ebp - 4] */
    (void)lf_sub(&fl, edi, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332CCF: jne 0x332cd8 */
    if (CC_NE(fl)) goto L_332CD8;
    /* 332CD1: mov dword ptr [ebp - 8], 1 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x1u);
L_332CD8: ;
    /* 332CD8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332CDA: cmp dword ptr [ebp - 0x28], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332CDD: je 0x332d9c */
    if (CC_E(fl)) goto L_332D9C;
    /* 332CE3: mov dword ptr [ebp - 0x28], edi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edi);
L_332CE6: ;
    /* 332CE6: cmp dword ptr [ebp - 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332CE9: je 0x332d84 */
    if (CC_E(fl)) goto L_332D84;
    /* 332CEF: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 332CF2: sub eax, dword ptr [edx + 4] */
    eax = lf_sub(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332CF5: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332CF7: je 0x332d52 */
    if (CC_E(fl)) goto L_332D52;
    /* 332CF9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332CFA: jne 0x332d84 */
    if (CC_NE(fl)) goto L_332D84;
    /* 332D00: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 332D03: cmp eax, dword ptr [edx + 0xc] */
    (void)lf_sub(&fl, eax, U32((edx + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332D06: jae 0x332d84 */
    if (CC_AE(fl)) goto L_332D84;
    /* 332D08: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 332D0B: imul eax, eax, 0x34 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x34u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 332D0E: add eax, dword ptr [edx + 8] */
    eax = lf_add(&fl, eax, U32((edx + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332D11: mov ecx, dword ptr [ecx - 0x34] */
    ecx = U32((ecx + 0xFFFFFFCCu), 0);
    /* 332D14: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332D16: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 332D18: mov dword ptr [eax + 0x2c], ecx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 332D1B: jbe 0x332d44 */
    if (CC_BE(fl)) goto L_332D44;
    /* 332D1D: mov esi, dword ptr [ebp - 0x1c] */
    esi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 332D20: lea edi, [eax + 4] */
    edi = (eax + 0x4u);
    /* 332D23: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 332D25: mov ecx, dword ptr [eax + 0x2c] */
    ecx = U32((eax + 0x2Cu), 0);
    /* 332D28: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 332D2B: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 332D2E: mov ebx, ecx */
    ebx = ecx;
    /* 332D30: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 332D33: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* 332D36: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 332D38: mov ecx, ebx */
    ecx = ebx;
    /* 332D3A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 332D3D: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 332D3F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 332D41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 332D42: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_332D44: ;
    /* 332D44: mov ecx, dword ptr [ebp - 0xc] */
    ecx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 332D47: mov ecx, dword ptr [ecx - 0x34] */
    ecx = U32((ecx + 0xFFFFFFCCu), 0);
    /* 332D4A: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 332D4D: inc dword ptr [edx + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((edx + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((edx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 332D50: jmp 0x332d84 */
    goto L_332D84;
L_332D52: ;
    /* 332D52: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 332D55: cmp dword ptr [eax + 4], edi */
    (void)lf_sub(&fl, U32((eax + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332D58: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 332D5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332D5C: lea ecx, [ebp - 0x33c] */
    ecx = (ebp + 0xFFFFFCC4u);
    /* 332D62: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332D63: mov ecx, dword ptr [ebp - 0x24] */
    ecx = U32((ebp + 0xFFFFFFDCu), 0);
    /* 332D66: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332D67: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332D68: je 0x332d71 */
    if (CC_E(fl)) goto L_332D71;
    /* 332D6A: call 0x3321e2 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003321E2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 332D6F: jmp 0x332d76 */
    goto L_332D76;
L_332D71: ;
    /* 332D71: call 0x332a24 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00332A24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
L_332D76: ;
    /* 332D76: cmp dword ptr [ebp - 8], edi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332D79: je 0x332dd1 */
    if (CC_E(fl)) goto L_332DD1;
    /* 332D7B: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 332D7E: mov dword ptr [ebp - 8], edi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edi);
    /* 332D81: mov dword ptr [eax + 0x10], edi */
    U32((eax + 0x10u), 0) = (uint32_t)(edi);
L_332D84: ;
    /* 332D84: dec dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 332D87: sub dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332D8A: sub dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332D8D: sub dword ptr [ebp - 0x18], ebx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332D90: sub dword ptr [ebp - 0x1c], ebx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332D93: sub dword ptr [ebp - 0x14], ebx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFECu), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332D96: sub dword ptr [ebp - 0x20], ebx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 332D99: sub dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
L_332D9C: ;
    /* 332D9C: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 332D9F: mov ecx, dword ptr [ebp - 0x30] */
    ecx = U32((ebp + 0xFFFFFFD0u), 0);
    /* 332DA2: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 332DA4: jmp 0x332db5 */
    goto L_332DB5;
L_332DA6: ;
    /* 332DA6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 332DA8: jne 0x332dc4 */
    if (CC_NE(fl)) goto L_332DC4;
    /* 332DAA: lea esi, [ecx + 1] */
    esi = (ecx + 0x1u);
    /* 332DAD: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
    /* 332DB0: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 332DB3: je 0x332dc4 */
    if (CC_E(fl)) goto L_332DC4;
L_332DB5: ;
    /* 332DB5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332DB6: cmp byte ptr [ecx], 0 */
    (void)lf_sub(&fl, U8((ecx), 0), 0x0u, 0xFFu, 0x80u);
    /* 332DB9: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* 332DBC: jne 0x332b77 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332B77; }
    /* 332DC2: jmp 0x332dd1 */
    goto L_332DD1;
L_332DC4: ;
    /* 332DC4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 332DC7: mov dword ptr [eax + 0x208], 0x80151918 */
    U32((eax + 0x208u), 0) = (uint32_t)(0x80151918u);
L_332DD1: ;
    /* 332DD1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 332DD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_332DD3: ;
    /* 332DD3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 332DD4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332DD5: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
