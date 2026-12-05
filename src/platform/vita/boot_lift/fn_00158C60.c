/* 0x00158C60 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157E80(void);
extern void fn_001AF060(void);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00158C60(uint32_t a_s0)
{
    XB_COV(3304);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_158C60: ;
    /* 158C60: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 158C63: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158C64: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 158C68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158C69: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158C6A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 158C6C: lea esp, [esp] */
    esp = (esp);
L_158C70: ;
    /* 158C70: mov ecx, dword ptr [esi*8 + 0x39e2fc] */
    ecx = U32((esi * 8 + 0x39E2FCu), 0);
    /* 158C77: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 158C79: mov eax, dword ptr [esi*8 + 0x39e2f8] */
    eax = U32((esi * 8 + 0x39E2F8u), 0);
    /* 158C80: ja 0x158c95 */
    if (CC_A(fl)) goto L_158C95;
    /* 158C82: jb 0x158c89 */
    if (CC_B(fl)) goto L_158C89;
    /* 158C84: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 158C87: jae 0x158c95 */
    if (CC_AE(fl)) goto L_158C95;
L_158C89: ;
    /* 158C89: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* 158C90: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 158C92: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
L_158C95: ;
    /* 158C95: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158C96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158C97: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 158C9C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 158C9F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_158CA1: ;
    /* 158CA1: mov edi, dword ptr [ecx*8 + 0x39ef80] */
    edi = U32((ecx * 8 + 0x39EF80u), 0);
    /* 158CA8: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158CAA: jne 0x158cb7 */
    if (CC_NE(fl)) goto L_158CB7;
    /* 158CAC: mov edi, dword ptr [ecx*8 + 0x39ef84] */
    edi = U32((ecx * 8 + 0x39EF84u), 0);
    /* 158CB3: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 158CB5: je 0x158cc0 */
    if (CC_E(fl)) goto L_158CC0;
L_158CB7: ;
    /* 158CB7: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158CB8: cmp ecx, 0x24 */
    (void)lf_sub(&fl, ecx, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 158CBB: jl 0x158ca1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158CA1; }
    /* 158CBD: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_158CC0: ;
    /* 158CC0: mov edx, dword ptr [ecx*8 + 0x39ef84] */
    edx = U32((ecx * 8 + 0x39EF84u), 0);
    /* 158CC7: mov eax, dword ptr [ecx*8 + 0x39ef80] */
    eax = U32((ecx * 8 + 0x39EF80u), 0);
    /* 158CCE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158CCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158CD0: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 158CD4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 158CD9: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 158CDD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 158CE0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 158CE2: je 0x158cfe */
    if (CC_E(fl)) goto L_158CFE;
    /* 158CE4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 158CE6: je 0x158cf7 */
    if (CC_E(fl)) goto L_158CF7;
    /* 158CE8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 158CEA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 158CEC: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 158CEF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158CF0: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 158CF3: mov eax, ecx */
    eax = ecx;
    /* 158CF5: jmp 0x158d03 */
    goto L_158D03;
L_158CF7: ;
    /* 158CF7: mov eax, 1 */
    eax = 0x1u;
    /* 158CFC: jmp 0x158d03 */
    goto L_158D03;
L_158CFE: ;
    /* 158CFE: mov eax, 2 */
    eax = 0x2u;
L_158D03: ;
    /* 158D03: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158D05: jne 0x158d1f */
    if (CC_NE(fl)) goto L_158D1F;
    /* 158D07: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 158D0A: je 0x158d95 */
    if (CC_E(fl)) goto L_158D95;
    /* 158D10: mov dl, byte ptr [esi + 0x44d3df] */
    SET_LO8(edx, U8((esi + 0x44D3DFu), 0));
    /* 158D16: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 158D18: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 158D1B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 158D1D: je 0x158d95 */
    if (CC_E(fl)) goto L_158D95;
L_158D1F: ;
    /* 158D1F: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158D20: cmp esi, 0x49 */
    (void)lf_sub(&fl, esi, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 158D23: jl 0x158c70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158C70; }
    /* 158D29: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 158D2B: jmp 0x158d30 */
    goto L_158D30;
L_158D30: ;
    /* 158D30: mov edx, dword ptr [esi*8 + 0x39dc34] */
    edx = U32((esi * 8 + 0x39DC34u), 0);
    /* 158D37: mov eax, dword ptr [esi*8 + 0x39dc30] */
    eax = U32((esi * 8 + 0x39DC30u), 0);
    /* 158D3E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158D3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158D40: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 158D44: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 158D49: mov eax, ebp */
    eax = ebp;
    /* 158D4B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 158D4E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 158D51: je 0x158d6b */
    if (CC_E(fl)) goto L_158D6B;
    /* 158D53: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158D54: je 0x158d62 */
    if (CC_E(fl)) goto L_158D62;
    /* 158D56: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158D57: jne 0x158d86 */
    if (CC_NE(fl)) goto L_158D86;
    /* 158D59: cmp byte ptr [esp + 0x12], 0x41 */
    (void)lf_sub(&fl, P_U8((esp + 0x12u), 0), 0x41u, 0xFFu, 0x80u);
    /* 158D5E: je 0x158d72 */
    if (CC_E(fl)) goto L_158D72;
    /* 158D60: jmp 0x158d86 */
    goto L_158D86;
L_158D62: ;
    /* 158D62: cmp byte ptr [esp + 0x12], 0x45 */
    (void)lf_sub(&fl, P_U8((esp + 0x12u), 0), 0x45u, 0xFFu, 0x80u);
    /* 158D67: je 0x158d72 */
    if (CC_E(fl)) goto L_158D72;
    /* 158D69: jmp 0x158d86 */
    goto L_158D86;
L_158D6B: ;
    /* 158D6B: cmp byte ptr [esp + 0x12], 0x55 */
    (void)lf_sub(&fl, P_U8((esp + 0x12u), 0), 0x55u, 0xFFu, 0x80u);
    /* 158D70: jne 0x158d86 */
    if (CC_NE(fl)) goto L_158D86;
L_158D72: ;
    /* 158D72: cmp esi, -1 */
    (void)lf_sub(&fl, esi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 158D75: je 0x158d95 */
    if (CC_E(fl)) goto L_158D95;
    /* 158D77: mov dl, byte ptr [esi + 0x44d428] */
    SET_LO8(edx, U8((esi + 0x44D428u), 0));
    /* 158D7D: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 158D7F: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 158D82: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 158D84: je 0x158d95 */
    if (CC_E(fl)) goto L_158D95;
L_158D86: ;
    /* 158D86: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158D87: cmp esi, 0x64 */
    (void)lf_sub(&fl, esi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 158D8A: jl 0x158d30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158D30; }
    /* 158D8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 158D8D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 158D8E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 158D90: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 158D91: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 158D94: ret  */
    goto Lret;
L_158D95: ;
    /* 158D95: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 158D96: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 158D97: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 158D99: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 158D9A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 158D9D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
