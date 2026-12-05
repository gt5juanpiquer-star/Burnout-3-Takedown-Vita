/* 0x001E5DB0 — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001E5DB0(uint32_t ecx)
{
    XB_COV(4668);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1E5DB0: ;
    /* 1E5DB0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DB3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5DB4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5DB5: mov ebp, dword ptr [ecx + 0xc] */
    ebp = U32((ecx + 0xCu), 0);
    /* 1E5DB8: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5DBC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E5DBD: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 1E5DC1: je 0x1e5e0f */
    if (CC_E(fl)) goto L_1E5E0F;
    /* 1E5DC3: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DC6: je 0x1e5e0f */
    if (CC_E(fl)) goto L_1E5E0F;
    /* 1E5DC8: mov ebp, dword ptr [ecx + 8] */
    ebp = U32((ecx + 0x8u), 0);
    /* 1E5DCB: mov esi, dword ptr [ecx + 4] */
    esi = U32((ecx + 0x4u), 0);
    /* 1E5DCE: mov edi, dword ptr [ecx + 0x14] */
    edi = U32((ecx + 0x14u), 0);
    /* 1E5DD1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DD3: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DD5: jle 0x1e5df5 */
    if (CC_LE(fl)) goto L_1E5DF5;
L_1E5DD7: ;
    /* 1E5DD7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DD9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DDB: jle 0x1e5ded */
    if (CC_LE(fl)) goto L_1E5DED;
    /* 1E5DDD: lea edx, [edi + 3] */
    edx = (edi + 0x3u);
L_1E5DE0: ;
    /* 1E5DE0: cmp byte ptr [edx], 0xff */
    (void)lf_sub(&fl, U8((edx), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1E5DE3: jne 0x1e5e02 */
    if (CC_NE(fl)) goto L_1E5E02;
    /* 1E5DE5: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DE8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5DE9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DEB: jl 0x1e5de0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5DE0; }
L_1E5DED: ;
    /* 1E5DED: add edi, dword ptr [ecx + 0x10] */
    edi = lf_add(&fl, edi, U32((ecx + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DF0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5DF1: cmp ebx, ebp */
    (void)lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5DF3: jl 0x1e5dd7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5DD7; }
L_1E5DF5: ;
    /* 1E5DF5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5DF6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5DF7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5DF8: mov eax, 0x600 */
    eax = 0x600u;
    /* 1E5DFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5DFE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E01: ret  */
    goto Lret;
L_1E5E02: ;
    /* 1E5E02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5E03: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5E04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5E05: mov eax, 0x500 */
    eax = 0x500u;
    /* 1E5E0A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5E0B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E0E: ret  */
    goto Lret;
L_1E5E0F: ;
    /* 1E5E0F: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1E5E12: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E14: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1E5E17: mov esi, dword ptr [ecx + 0x14] */
    esi = U32((ecx + 0x14u), 0);
    /* 1E5E1A: mov ebx, dword ptr [ecx + 0x18] */
    ebx = U32((ecx + 0x18u), 0);
    /* 1E5E1D: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1E5E25: jle 0x1e5e59 */
    if (CC_LE(fl)) goto L_1E5E59;
L_1E5E27: ;
    /* 1E5E27: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E29: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E2B: mov eax, esi */
    eax = esi;
    /* 1E5E2D: jle 0x1e5e44 */
    if (CC_LE(fl)) goto L_1E5E44;
    /* 1E5E2F: nop  */
L_1E5E30: ;
    /* 1E5E30: movzx ebp, byte ptr [eax] */
    ebp = U8((eax), 0);
    /* 1E5E33: cmp byte ptr [ebx + ebp*4 + 3], 0xff */
    (void)lf_sub(&fl, U8((ebx + ebp * 4 + 0x3u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1E5E38: jne 0x1e5e74 */
    if (CC_NE(fl)) goto L_1E5E74;
    /* 1E5E3A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5E3B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5E3C: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E3E: jl 0x1e5e30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5E30; }
    /* 1E5E40: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
L_1E5E44: ;
    /* 1E5E44: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 1E5E47: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 1E5E4A: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E4C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E5E50: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5E51: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E53: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1E5E57: jl 0x1e5e27 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E5E27; }
L_1E5E59: ;
    /* 1E5E59: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E5B: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E5E: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1E5E61: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5E62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5E63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5E64: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5E65: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5E66: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E6B: add eax, 0x2600 */
    eax = lf_add(&fl, eax, 0x2600u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E70: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E73: ret  */
    goto Lret;
L_1E5E74: ;
    /* 1E5E74: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1E5E78: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E7A: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E7D: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1E5E80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E5E81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E5E82: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E5E83: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E5E84: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E5E85: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E8A: add eax, 0x2500 */
    eax = lf_add(&fl, eax, 0x2500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E8F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E5E92: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
