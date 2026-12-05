/* 0x002FAE1B — elevado automáticamente de 116 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002FAE1B(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7284);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FAE1B: ;
    /* 2FAE1B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAE1C: mov ebp, esp */
    ebp = esp;
    /* 2FAE1E: mov eax, dword ptr [ecx + 0x70] */
    eax = U32((ecx + 0x70u), 0);
    /* 2FAE21: mov edx, dword ptr [eax + 0xb0] */
    edx = U32((eax + 0xB0u), 0);
    /* 2FAE27: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAE28: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE2A: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE2C: je 0x2fae62 */
    if (CC_E(fl)) goto L_2FAE62;
    /* 2FAE2E: mov edx, dword ptr [edx + 0x20] */
    edx = U32((edx + 0x20u), 0);
    /* 2FAE31: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE33: je 0x2fae62 */
    if (CC_E(fl)) goto L_2FAE62;
    /* 2FAE35: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FAE36: mov esi, dword ptr [edx + 0x70] */
    esi = U32((edx + 0x70u), 0);
    /* 2FAE39: test dword ptr [esi + 8], 0x82000 */
    (void)lf_logic(&fl, U32((esi + 0x8u), 0) & 0x82000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FAE41: je 0x2fae62 */
    if (CC_E(fl)) goto L_2FAE62;
    /* 2FAE43: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FAE46: mov byte ptr [eax], 2 */
    U8((eax), 0) = (uint8_t)(0x2u);
    /* 2FAE49: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 2FAE4C: mov edx, dword ptr [edx + 0x50] */
    edx = U32((edx + 0x50u), 0);
    /* 2FAE4F: add eax, 0x498 */
    eax = lf_add(&fl, eax, 0x498u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE54: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE56: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2FAE59: je 0x2fae88 */
    if (CC_E(fl)) goto L_2FAE88;
    /* 2FAE5B: add edx, -0x4c */
    edx = lf_add(&fl, edx, 0xFFFFFFB4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE5E: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2FAE60: jmp 0x2fae8a */
    goto L_2FAE8A;
L_2FAE62: ;
    /* 2FAE62: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 2FAE65: test eax, 0x182000 */
    (void)lf_logic(&fl, eax & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE6A: je 0x2fae74 */
    if (CC_E(fl)) goto L_2FAE74;
    /* 2FAE6C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FAE6F: mov byte ptr [eax], 2 */
    U8((eax), 0) = (uint8_t)(0x2u);
    /* 2FAE72: jmp 0x2fae85 */
    goto L_2FAE85;
L_2FAE74: ;
    /* 2FAE74: test eax, 0x200010 */
    (void)lf_logic(&fl, eax & 0x200010u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FAE79: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FAE7C: je 0x2fae83 */
    if (CC_E(fl)) goto L_2FAE83;
    /* 2FAE7E: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 2FAE81: jmp 0x2fae85 */
    goto L_2FAE85;
L_2FAE83: ;
    /* 2FAE83: mov byte ptr [eax], bl */
    U8((eax), 0) = (uint8_t)(LO8(ebx));
L_2FAE85: ;
    /* 2FAE85: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_2FAE88: ;
    /* 2FAE88: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
L_2FAE8A: ;
    /* 2FAE8A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FAE8B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FAE8C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
