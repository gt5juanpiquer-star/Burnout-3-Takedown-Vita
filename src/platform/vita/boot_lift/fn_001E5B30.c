/* 0x001E5B30 — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E5780(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E5B30(uint32_t esi, uint32_t a_s0)
{
    XB_COV(4666);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E5B30: ;
    /* 1E5B30: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B33: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B35: mov ah, byte ptr [esi + 0x23] */
    SET_HI8(eax, U8((esi + 0x23u), 0));
    /* 1E5B38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5B39: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5B3A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5B3B: call 0x1e5780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E5780)(eax);
    /* 1E5B40: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E5B44: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E5B48: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1E5B4B: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B4E: je 0x1e5bc3 */
    if (CC_E(fl)) goto L_1E5BC3;
    /* 1E5B50: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B53: je 0x1e5bc3 */
    if (CC_E(fl)) goto L_1E5BC3;
    /* 1E5B55: cmp ecx, 0x20 */
    (void)lf_sub(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B58: jne 0x1e5c23 */
    if (CC_NE(fl)) goto L_1E5C23;
    /* 1E5B5E: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1E5B61: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B63: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B65: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1E5B69: jle 0x1e5c23 */
    if (CC_LE(fl)) goto L_1E5C23;
    /* 1E5B6F: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
L_1E5B72: ;
    /* 1E5B72: mov edi, dword ptr [eax + 0x10] */
    edi = U32((eax + 0x10u), 0);
    /* 1E5B75: mov ebx, dword ptr [eax + 0x14] */
    ebx = U32((eax + 0x14u), 0);
    /* 1E5B78: imul edi, edx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5B7B: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 1E5B7E: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B80: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 1E5B83: imul ebx, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5B86: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B88: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B8A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B8C: jle 0x1e5bb0 */
    if (CC_LE(fl)) goto L_1E5BB0;
    /* 1E5B8E: mov edi, edi */
    edi = edi;
L_1E5B90: ;
    /* 1E5B90: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5B91: call dword ptr [esp + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, P_U32((esp + 0x14u), 0))(P_U32(esp, 0));
    /* 1E5B95: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1E5B97: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E5B9A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5B9D: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BA0: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BA3: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5BA4: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BA6: jl 0x1e5b90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5B90; }
    /* 1E5BA8: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E5BAC: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
L_1E5BB0: ;
    /* 1E5BB0: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 1E5BB3: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5BB4: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BB6: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1E5BBA: jl 0x1e5b72 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5B72; }
    /* 1E5BBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5BBD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5BBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5BBF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BC2: ret  */
    goto Lret;
L_1E5BC3: ;
    /* 1E5BC3: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1E5BC6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BC8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BCA: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1E5BCE: jle 0x1e5c23 */
    if (CC_LE(fl)) goto L_1E5C23;
    /* 1E5BD0: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
L_1E5BD3: ;
    /* 1E5BD3: mov ebp, dword ptr [eax + 0x10] */
    ebp = U32((eax + 0x10u), 0);
    /* 1E5BD6: mov edi, dword ptr [eax + 0x14] */
    edi = U32((eax + 0x14u), 0);
    /* 1E5BD9: imul ebp, edx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5BDC: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 1E5BDF: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BE1: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 1E5BE4: imul edi, edx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)edx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E5BE7: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BE9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BEB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5BED: jle 0x1e5c17 */
    if (CC_LE(fl)) goto L_1E5C17;
    /* 1E5BEF: nop  */
L_1E5BF0: ;
    /* 1E5BF0: movzx ecx, byte ptr [ebx + ebp] */
    ecx = U8((ebx + ebp), 0);
    /* 1E5BF4: mov edx, dword ptr [eax + 0x18] */
    edx = U32((eax + 0x18u), 0);
    /* 1E5BF7: lea eax, [edx + ecx*4] */
    eax = (edx + ecx * 4);
    /* 1E5BFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5BFB: call dword ptr [esp + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, P_U32((esp + 0x14u), 0))(ecx, P_U32(esp, 0));
    /* 1E5BFF: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1E5C01: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E5C04: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E5C08: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C0B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C0E: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5C0F: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C11: jl 0x1e5bf0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5BF0; }
    /* 1E5C13: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
L_1E5C17: ;
    /* 1E5C17: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 1E5C1A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5C1B: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C1D: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 1E5C21: jl 0x1e5bd3 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5BD3; }
L_1E5C23: ;
    /* 1E5C23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5C24: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5C25: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5C26: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5C29: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
