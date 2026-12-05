/* 0x00348D5E — elevado automáticamente de 462 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00341653(void);
extern void fn_00341ADC(void);
extern void fn_00341C70(void);
extern void fn_00341F38(void);
extern void fn_00346C08(void);
extern void fn_00348992(void);
extern void fn_00348B0C(void);
extern void fn_00348BC3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00348D5E(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8350);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_348D5E: ;
    /* 348D5E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348D5F: mov ebp, esp */
    ebp = esp;
    /* 348D61: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 348D64: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348D65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348D66: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348D67: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 348D6A: mov ebx, ecx */
    ebx = ecx;
    /* 348D6C: mov ecx, edi */
    ecx = edi;
    /* 348D6E: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 348D73: cmp word ptr [edi + 4], 0x1c */
    (void)lf_sub(&fl, U16((edi + 0x4u), 0), 0x1Cu, 0xFFFFu, 0x8000u);
    /* 348D78: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 348D7A: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 348D7D: jb 0x348f25 */
    if (CC_B(fl)) goto L_348F25;
    /* 348D83: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 348D86: cmp ax, 0x100 */
    (void)lf_sub(&fl, LO16(eax), 0x100u, 0xFFFFu, 0x8000u);
    /* 348D8A: je 0x348d96 */
    if (CC_E(fl)) goto L_348D96;
    /* 348D8C: cmp ax, 0x600 */
    (void)lf_sub(&fl, LO16(eax), 0x600u, 0xFFFFu, 0x8000u);
    /* 348D90: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
L_348D96: ;
    /* 348D96: cmp word ptr [esi + 2], 8 */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), 0x8u, 0xFFFFu, 0x8000u);
    /* 348D9B: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
    /* 348DA1: cmp byte ptr [esi + 4], 6 */
    (void)lf_sub(&fl, U8((esi + 0x4u), 0), 0x6u, 0xFFu, 0x80u);
    /* 348DA5: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
    /* 348DAB: cmp byte ptr [esi + 5], 4 */
    (void)lf_sub(&fl, U8((esi + 0x5u), 0), 0x4u, 0xFFu, 0x80u);
    /* 348DAF: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
    /* 348DB5: mov ax, word ptr [esi + 6] */
    SET_LO16(eax, U16((esi + 0x6u), 0));
    /* 348DB9: cmp ax, 0x100 */
    (void)lf_sub(&fl, LO16(eax), 0x100u, 0xFFFFu, 0x8000u);
    /* 348DBD: je 0x348dc9 */
    if (CC_E(fl)) goto L_348DC9;
    /* 348DBF: cmp ax, 0x200 */
    (void)lf_sub(&fl, LO16(eax), 0x200u, 0xFFFFu, 0x8000u);
    /* 348DC3: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
L_348DC9: ;
    /* 348DC9: lea ecx, [esi + 0xe] */
    ecx = (esi + 0xEu);
    /* 348DCC: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348DCF: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 348DD2: je 0x348de1 */
    if (CC_E(fl)) goto L_348DE1;
    /* 348DD4: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 348DD9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348DDB: je 0x348f25 */
    if (CC_E(fl)) goto L_348F25;
L_348DE1: ;
    /* 348DE1: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 348DE4: test byte ptr [esi], 1 */
    (void)lf_logic(&fl, U8((esi), 0) & 0x1u, 0xFFu, 0x80u);
    /* 348DE7: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 348DEA: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
    /* 348DF0: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 348DF2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 348DF3: lea edi, [ebx + 0x1e0] */
    edi = (ebx + 0x1E0u);
    /* 348DF9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348DFB: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 348DFE: je 0x348f25 */
    if (CC_E(fl)) goto L_348F25;
    /* 348E04: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 348E07: lea edi, [esi + 0x18] */
    edi = (esi + 0x18u);
    /* 348E0A: cmp dword ptr [edi], eax */
    (void)lf_sub(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348E0C: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 348E0F: je 0x348e20 */
    if (CC_E(fl)) goto L_348E20;
    /* 348E11: mov ecx, edi */
    ecx = edi;
    /* 348E13: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 348E18: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348E1A: je 0x348f25 */
    if (CC_E(fl)) goto L_348F25;
L_348E20: ;
    /* 348E20: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 348E23: mov eax, dword ptr [ebx + 0x294] */
    eax = U32((ebx + 0x294u), 0);
    /* 348E29: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 348E2B: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348E2D: jne 0x348e3f */
    if (CC_NE(fl)) goto L_348E3F;
    /* 348E2F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348E31: je 0x348e3f */
    if (CC_E(fl)) goto L_348E3F;
    /* 348E33: and dword ptr [ebx + 0x294], 0 */
    U32((ebx + 0x294u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x294u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 348E3A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348E3D: jmp 0x348e5b */
    goto L_348E5B;
L_348E3F: ;
    /* 348E3F: cmp dword ptr [ebx + 0x298], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x298u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348E46: je 0x348e67 */
    if (CC_E(fl)) goto L_348E67;
    /* 348E48: cmp dword ptr [edi], eax */
    (void)lf_sub(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348E4A: jne 0x348e67 */
    if (CC_NE(fl)) goto L_348E67;
    /* 348E4C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348E4E: je 0x348e67 */
    if (CC_E(fl)) goto L_348E67;
    /* 348E50: and dword ptr [ebx + 0x294], 0 */
    U32((ebx + 0x294u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x294u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 348E57: add esi, 0x12 */
    esi = lf_add(&fl, esi, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 348E5A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_348E5B: ;
    /* 348E5B: mov ecx, ebx */
    ecx = ebx;
    /* 348E5D: call 0x346c08 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00346C08)(ecx, P_U32(esp, 0)); esp += 4;
    /* 348E62: jmp 0x348f25 */
    goto L_348F25;
L_348E67: ;
    /* 348E67: mov esi, dword ptr [ebx + 0x268] */
    esi = U32((ebx + 0x268u), 0);
    /* 348E6D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348E6F: je 0x348f25 */
    if (CC_E(fl)) goto L_348F25;
    /* 348E75: cmp dword ptr [ebx + 0x26c], 0 */
    (void)lf_sub(&fl, U32((ebx + 0x26Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348E7C: je 0x348f25 */
    if (CC_E(fl)) goto L_348F25;
    /* 348E82: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 348E84: je 0x348ef6 */
    if (CC_E(fl)) goto L_348EF6;
    /* 348E86: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348E88: je 0x348ef6 */
    if (CC_E(fl)) goto L_348EF6;
    /* 348E8A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 348E8C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 348E8E: je 0x348ef6 */
    if (CC_E(fl)) goto L_348EF6;
    /* 348E90: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 348E92: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348E94: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 348E97: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348E98: push dword ptr [edx] */
    { uint32_t lf_v = U32((edx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348E9A: mov ecx, ebx */
    ecx = ebx;
    /* 348E9C: call 0x348bc3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348BC3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 348EA1: mov esi, eax */
    esi = eax;
    /* 348EA3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 348EA5: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 348EA8: je 0x348ef6 */
    if (CC_E(fl)) goto L_348EF6;
    /* 348EAA: mov word ptr [esi + 0x16], 1 */
    U16((esi + 0x16u), 0) = (uint16_t)(0x1u);
    /* 348EB0: movzx eax, byte ptr [ebx + 0x13] */
    eax = U8((ebx + 0x13u), 0);
    /* 348EB4: imul eax, eax, 0x12c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x12Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 348EBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348EBB: lea eax, [ebx + 0x8a0] */
    eax = (ebx + 0x8A0u);
    /* 348EC1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348EC2: mov ecx, ebx */
    ecx = ebx;
    /* 348EC4: call 0x341653 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341653)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 348EC9: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 348ECC: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 348ECF: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 348ED2: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 348ED5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 348ED6: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 348ED9: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 348EDC: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 348EDE: je 0x348ef3 */
    if (CC_E(fl)) goto L_348EF3;
    /* 348EE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348EE1: lea ecx, [ebx + 0x270] */
    ecx = (ebx + 0x270u);
    /* 348EE7: call 0x341c70 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00341C70)(ecx, P_U32(esp, 0)); esp += 4;
    /* 348EEC: mov ecx, ebx */
    ecx = ebx;
    /* 348EEE: call 0x348992 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00348992)(ecx);
L_348EF3: ;
    /* 348EF3: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
L_348EF6: ;
    /* 348EF6: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 348EF9: cmp word ptr [eax + 6], 0x100 */
    (void)lf_sub(&fl, U16((eax + 0x6u), 0), 0x100u, 0xFFFFu, 0x8000u);
    /* 348EFF: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
    /* 348F01: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 348F03: cmp eax, dword ptr [ebx + 0x268] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x268u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 348F09: jne 0x348f25 */
    if (CC_NE(fl)) goto L_348F25;
    /* 348F0B: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348F0E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 348F11: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348F13: mov ecx, ebx */
    ecx = ebx;
    /* 348F15: push dword ptr [ebx + 0x268] */
    { uint32_t lf_v = U32((ebx + 0x268u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 348F1B: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 348F20: call 0x348b0c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00348B0C)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_348F25: ;
    /* 348F25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 348F26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 348F27: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 348F28: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 348F29: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
