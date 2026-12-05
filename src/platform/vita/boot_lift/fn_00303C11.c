/* 0x00303C11 — elevado automáticamente de 850 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024454D(void);
extern void fn_00302166(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00303C11(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7492);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_303C11: ;
    /* 303C11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C12: mov ebp, esp */
    ebp = esp;
    /* 303C14: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 303C17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C18: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 303C1B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303C1D: jne 0x303c27 */
    if (CC_NE(fl)) goto L_303C27;
    /* 303C1F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303C21: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303C22: jmp 0x303cb2 */
    goto L_303CB2;
L_303C27: ;
    /* 303C27: sub dword ptr [ebp + 0xc], 0x18 */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xCu), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u));
    /* 303C2B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C2C: lea ebx, [esi + 0xa8] */
    ebx = (esi + 0xA8u);
    /* 303C32: cmp dword ptr [ebx], 0 */
    (void)lf_sub(&fl, U32((ebx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 303C35: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C36: jne 0x303ca9 */
    if (CC_NE(fl)) goto L_303CA9;
    /* 303C38: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 303C3A: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 303C3F: mov edi, eax */
    edi = eax;
    /* 303C41: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 303C43: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 303C44: mov dword ptr [ebp - 0x1c], edi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edi);
    /* 303C47: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 303C49: jne 0x303c52 */
    if (CC_NE(fl)) goto L_303C52;
L_303C4B: ;
    /* 303C4B: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 303C4D: jmp 0x303f5d */
    goto L_303F5D;
L_303C52: ;
    /* 303C52: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 303C55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C56: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303C58: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 303C59: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C5A: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C5C: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C63: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303C68: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303C6A: jne 0x303f5b */
    if (CC_NE(fl)) goto L_303F5B;
    /* 303C70: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303C73: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 303C76: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 303C79: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303C7C: mov ax, word ptr [eax] */
    SET_LO16(eax, U16((eax), 0));
    /* 303C7F: add dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 303C82: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 303C85: movsx ebx, ax */
    ebx = SX16(LO16(eax));
    /* 303C88: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 303C8B: mov eax, ebx */
    eax = ebx;
    /* 303C8D: imul eax, eax, 0xe */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xEu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 303C90: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303C91: mov dword ptr [ebp - 0x24], ebx */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(ebx);
    /* 303C94: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 303C99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303C9B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 303C9C: mov dword ptr [edi + 2], eax */
    U32((edi + 0x2u), 0) = (uint32_t)(eax);
    /* 303C9F: je 0x303c4b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_303C4B; }
    /* 303CA1: and dword ptr [ebp - 0x20], 0 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 303CA5: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303CA7: jg 0x303cba */
    if (CC_G(fl)) goto L_303CBA;
L_303CA9: ;
    /* 303CA9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 303CAC: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303CAE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_303CB0: ;
    /* 303CB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 303CB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_303CB2: ;
    /* 303CB2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 303CB3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 303CB4: ret 8 */
    goto Lret;
L_303CB7: ;
    /* 303CB7: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
L_303CBA: ;
    /* 303CBA: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 303CBD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303CBE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 303CC0: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303CC3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 303CC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303CC6: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303CCC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303CCD: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303CD2: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 303CD5: jne 0x303f5b */
    if (CC_NE(fl)) goto L_303F5B;
    /* 303CDB: movzx ebx, word ptr [ebp - 0x20] */
    ebx = U16((ebp + 0xFFFFFFE0u), 0);
    /* 303CDF: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303CE2: imul ebx, ebx, 0xe */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0xEu; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 303CE5: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303CE8: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 303CEB: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303CEE: sub dword ptr [ebp - 0xc], 2 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 303CF2: mov word ptr [ebx + eax], cx */
    U16((ebx + eax), 0) = (uint16_t)(LO16(ecx));
    /* 303CF6: add dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 303CFA: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303CFD: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303CFF: movsx ecx, word ptr [eax] */
    ecx = SX16(U16((eax), 0));
    /* 303D02: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 303D05: cmp dword ptr [ebp - 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303D08: jb 0x303f5b */
    if (CC_B(fl)) goto L_303F5B;
    /* 303D0E: and dword ptr [eax + 2], 0 */
    U32((eax + 0x2u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x2u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 303D12: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303D15: movsx eax, word ptr [ebx + eax] */
    eax = SX16(U16((ebx + eax), 0));
    /* 303D19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303D1A: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 303D1F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 303D20: mov ecx, dword ptr [edi + 2] */
    ecx = U32((edi + 0x2u), 0);
    /* 303D23: mov dword ptr [ebx + ecx + 2], eax */
    U32((ebx + ecx + 0x2u), 0) = (uint32_t)(eax);
    /* 303D27: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303D2A: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303D2C: cmp dword ptr [eax + 2], 0 */
    (void)lf_sub(&fl, U32((eax + 0x2u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 303D30: je 0x303c4b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_303C4B; }
    /* 303D36: movsx eax, word ptr [eax] */
    eax = SX16(U16((eax), 0));
    /* 303D39: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 303D3C: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 303D41: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303D43: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 303D46: jbe 0x303db9 */
    if (CC_BE(fl)) goto L_303DB9;
    /* 303D48: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 303D4C: jmp 0x303d5c */
    goto L_303D5C;
L_303D4E: ;
    /* 303D4E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 303D51: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 303D54: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 303D57: mov ecx, 0x80 */
    ecx = 0x80u;
L_303D5C: ;
    /* 303D5C: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303D5E: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 303D61: ja 0x303d66 */
    if (CC_A(fl)) goto L_303D66;
    /* 303D63: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
L_303D66: ;
    /* 303D66: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 303D69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303D6A: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303D6D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 303D6F: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303D72: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303D73: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303D79: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303D7A: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303D7F: cmp eax, dword ptr [ebp - 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303D82: jne 0x303f5b */
    if (CC_NE(fl)) goto L_303F5B;
    /* 303D88: mov edx, dword ptr [edi + 2] */
    edx = U32((edi + 0x2u), 0);
    /* 303D8B: mov edx, dword ptr [ebx + edx + 2] */
    edx = U32((ebx + edx + 0x2u), 0);
    /* 303D8F: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 303D92: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303D95: sub dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303D98: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303D9B: add dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303D9E: lea edi, [edx + edi*2] */
    edi = (edx + edi * 2);
    /* 303DA1: mov ecx, eax */
    ecx = eax;
    /* 303DA3: mov edx, ecx */
    edx = ecx;
    /* 303DA5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 303DA8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 303DAA: mov ecx, edx */
    ecx = edx;
    /* 303DAC: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 303DAF: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 303DB3: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 303DB5: ja 0x303d4e */
    if (CC_A(fl)) { XB_PUNTO(); goto L_303D4E; }
    /* 303DB7: jmp 0x303df8 */
    goto L_303DF8;
L_303DB9: ;
    /* 303DB9: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 303DBC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303DBD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303DBE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 303DC0: add eax, dword ptr [ebp - 8] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303DC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303DC4: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303DCA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303DCB: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303DD0: cmp eax, dword ptr [ebp - 0x10] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303DD3: jne 0x303f5b */
    if (CC_NE(fl)) goto L_303F5B;
    /* 303DD9: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303DDC: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303DDF: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303DE2: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303DE4: movsx ecx, word ptr [eax] */
    ecx = SX16(U16((eax), 0));
    /* 303DE7: mov edi, dword ptr [eax + 2] */
    edi = U32((eax + 0x2u), 0);
    /* 303DEA: mov eax, ecx */
    eax = ecx;
    /* 303DEC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 303DEF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 303DF1: mov ecx, eax */
    ecx = eax;
    /* 303DF3: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 303DF6: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_303DF8: ;
    /* 303DF8: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 303DFB: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303DFE: movsx eax, word ptr [ebx + eax] */
    eax = SX16(U16((ebx + eax), 0));
    /* 303E02: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303E05: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303E08: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303E0A: movsx ecx, word ptr [eax] */
    ecx = SX16(U16((eax), 0));
    /* 303E0D: sub dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 303E10: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303E13: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 303E16: sub dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 303E1A: mov word ptr [eax + 6], cx */
    U16((eax + 0x6u), 0) = (uint16_t)(LO16(ecx));
    /* 303E1E: add dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 303E22: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303E25: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303E28: mov cx, word ptr [ecx] */
    SET_LO16(ecx, U16((ecx), 0));
    /* 303E2B: mov word ptr [ebx + eax + 8], cx */
    U16((ebx + eax + 0x8u), 0) = (uint16_t)(LO16(ecx));
    /* 303E30: add dword ptr [ebp - 4], 2 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 303E34: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303E37: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303E39: movsx ecx, word ptr [eax + 8] */
    ecx = SX16(U16((eax + 0x8u), 0));
    /* 303E3D: cmp dword ptr [ebp - 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 303E40: jb 0x303f5b */
    if (CC_B(fl)) goto L_303F5B;
    /* 303E46: and dword ptr [eax + 0xa], 0 */
    U32((eax + 0xAu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0xAu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 303E4A: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303E4D: movsx eax, word ptr [ebx + eax + 8] */
    eax = SX16(U16((ebx + eax + 0x8u), 0));
    /* 303E52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303E53: call 0x24454d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024454D)(P_U32(esp, 0));
    /* 303E58: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 303E59: mov ecx, dword ptr [edi + 2] */
    ecx = U32((edi + 0x2u), 0);
    /* 303E5C: mov dword ptr [ebx + ecx + 0xa], eax */
    U32((ebx + ecx + 0xAu), 0) = (uint32_t)(eax);
    /* 303E60: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303E63: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303E65: cmp dword ptr [eax + 0xa], 0 */
    (void)lf_sub(&fl, U32((eax + 0xAu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 303E69: je 0x303c4b */
    if (CC_E(fl)) { XB_PUNTO(); goto L_303C4B; }
    /* 303E6F: movsx esi, word ptr [eax + 8] */
    esi = SX16(U16((eax + 0x8u), 0));
    /* 303E73: mov eax, 0x80 */
    eax = 0x80u;
    /* 303E78: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303E7A: jbe 0x303eec */
    if (CC_BE(fl)) goto L_303EEC;
    /* 303E7C: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 303E80: jmp 0x303e8d */
    goto L_303E8D;
L_303E82: ;
    /* 303E82: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 303E85: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 303E88: mov eax, 0x80 */
    eax = 0x80u;
L_303E8D: ;
    /* 303E8D: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303E8F: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 303E92: ja 0x303e97 */
    if (CC_A(fl)) goto L_303E97;
    /* 303E94: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
L_303E97: ;
    /* 303E97: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 303E9A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303E9B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 303E9E: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303EA1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 303EA3: add ecx, dword ptr [ebp - 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303EA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303EA7: push dword ptr [eax + 0xc0] */
    { uint32_t lf_v = U32((eax + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303EAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303EAE: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303EB3: cmp eax, dword ptr [ebp - 0x14] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303EB6: jne 0x303f5b */
    if (CC_NE(fl)) goto L_303F5B;
    /* 303EBC: mov edx, dword ptr [edi + 2] */
    edx = U32((edi + 0x2u), 0);
    /* 303EBF: mov edi, dword ptr [ebx + edx + 0xa] */
    edi = U32((ebx + edx + 0xAu), 0);
    /* 303EC3: add edi, dword ptr [ebp - 0x18] */
    edi = lf_add(&fl, edi, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303EC6: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303EC9: add dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFE8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303ECC: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 303ECE: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 303ED1: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303ED4: mov ecx, eax */
    ecx = eax;
    /* 303ED6: mov edx, ecx */
    edx = ecx;
    /* 303ED8: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 303EDB: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 303EDD: mov ecx, edx */
    ecx = edx;
    /* 303EDF: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 303EE2: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 303EE6: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 303EE8: ja 0x303e82 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_303E82; }
    /* 303EEA: jmp 0x303f2a */
    goto L_303F2A;
L_303EEC: ;
    /* 303EEC: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 303EEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303EF0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 303EF3: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 303EF5: add ecx, dword ptr [ebp - 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303EF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303EF9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303EFA: push dword ptr [eax + 0xc0] */
    { uint32_t lf_v = U32((eax + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F00: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 303F01: call 0x302166 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00302166)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 303F06: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 303F08: jne 0x303f5b */
    if (CC_NE(fl)) goto L_303F5B;
    /* 303F0A: add dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303F0D: mov eax, dword ptr [edi + 2] */
    eax = U32((edi + 0x2u), 0);
    /* 303F10: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 303F13: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 303F15: movsx ecx, word ptr [eax + 8] */
    ecx = SX16(U16((eax + 0x8u), 0));
    /* 303F19: mov edi, dword ptr [eax + 0xa] */
    edi = U32((eax + 0xAu), 0);
    /* 303F1C: mov eax, ecx */
    eax = ecx;
    /* 303F1E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 303F21: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 303F23: mov ecx, eax */
    ecx = eax;
    /* 303F25: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 303F28: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_303F2A: ;
    /* 303F2A: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 303F2D: mov ecx, dword ptr [eax + 2] */
    ecx = U32((eax + 0x2u), 0);
    /* 303F30: movsx ecx, word ptr [ebx + ecx + 8] */
    ecx = SX16(U16((ebx + ecx + 0x8u), 0));
    /* 303F35: add dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 303F38: mov eax, dword ptr [eax + 2] */
    eax = U32((eax + 0x2u), 0);
    /* 303F3B: movsx eax, word ptr [ebx + eax + 8] */
    eax = SX16(U16((ebx + eax + 0x8u), 0));
    /* 303F40: sub dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 303F43: inc dword ptr [ebp - 0x20] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 303F46: movzx eax, word ptr [ebp - 0x20] */
    eax = U16((ebp + 0xFFFFFFE0u), 0);
    /* 303F4A: cmp eax, dword ptr [ebp - 0x24] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 303F4D: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 303F50: jl 0x303cb7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_303CB7; }
    /* 303F56: jmp 0x303ca9 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303CA9; }
L_303F5B: ;
    /* 303F5B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_303F5D: ;
    /* 303F5D: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 303F5E: jmp 0x303cb0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_303CB0; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
