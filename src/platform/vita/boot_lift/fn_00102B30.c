/* 0x00102B30 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00102B30(uint32_t a_s0)
{
    XB_COV(2989);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_102B30: ;
    /* 102B30: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 102B35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102B36: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102B37: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 102B3B: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 102B3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102B3F: mov esi, dword ptr [ecx + 0x78] */
    esi = U32((ecx + 0x78u), 0);
    /* 102B42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 102B43: lea edi, [ebp + 0x5a0] */
    edi = (ebp + 0x5A0u);
    /* 102B49: mov byte ptr [esp + 0x14], 1 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x1u);
    /* 102B4E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 102B50: mov ecx, edi */
    ecx = edi;
L_102B52: ;
    /* 102B52: cmp dword ptr [ecx - 0x20], esi */
    (void)lf_sub(&fl, U32((ecx + 0xFFFFFFE0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 102B55: jne 0x102b5c */
    if (CC_NE(fl)) goto L_102B5C;
    /* 102B57: cmp dword ptr [ecx], 3 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 102B5A: je 0x102b6e */
    if (CC_E(fl)) goto L_102B6E;
L_102B5C: ;
    /* 102B5C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102B5D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102B60: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 102B63: jl 0x102b52 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_102B52; }
    /* 102B65: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102B66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 102B67: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 102B68: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 102B6A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 102B6B: ret 4 */
    goto Lret;
L_102B6E: ;
    /* 102B6E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 102B70: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 102B72: jle 0x102bb1 */
    if (CC_LE(fl)) goto L_102BB1;
L_102B74: ;
    /* 102B74: mov ecx, dword ptr [ebx*4 + 0x572d38] */
    ecx = U32((ebx * 4 + 0x572D38u), 0);
    /* 102B7B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 102B7D: je 0x102bac */
    if (CC_E(fl)) goto L_102BAC;
    /* 102B7F: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 102B81: je 0x102bac */
    if (CC_E(fl)) goto L_102BAC;
    /* 102B83: mov esi, dword ptr [ecx + 8] */
    esi = U32((ecx + 0x8u), 0);
    /* 102B86: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 102B88: mov ecx, edi */
    ecx = edi;
    /* 102B8A: lea ebx, [ebx] */
    ebx = (ebx);
L_102B90: ;
    /* 102B90: cmp dword ptr [ecx - 0x20], esi */
    (void)lf_sub(&fl, U32((ecx + 0xFFFFFFE0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 102B93: jne 0x102b9a */
    if (CC_NE(fl)) goto L_102B9A;
    /* 102B95: cmp dword ptr [ecx], 3 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 102B98: je 0x102bac */
    if (CC_E(fl)) goto L_102BAC;
L_102B9A: ;
    /* 102B9A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102B9B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 102B9E: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 102BA1: jl 0x102b90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_102B90; }
    /* 102BA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102BA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 102BA5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 102BA6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 102BA8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 102BA9: ret 4 */
    goto Lret;
L_102BAC: ;
    /* 102BAC: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 102BAD: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 102BAF: jl 0x102b74 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_102B74; }
L_102BB1: ;
    /* 102BB1: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 102BB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 102BB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 102BB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 102BB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 102BB9: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
