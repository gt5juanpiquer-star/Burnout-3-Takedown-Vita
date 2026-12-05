/* 0x00027BB0 — elevado automáticamente de 488 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `DAT_004AE1FC` — raw (undilated) frame period; `FUN_00027AD0 @0x00027ADA` || bit 3 (re-trigger block) + bit 4 by FUN_00027AD0 (OR 0x18) and */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00027AA0(void);
extern void fn_00053F20(void);
extern void fn_0018CF00(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00027BB0(uint32_t esi)
{
    XB_COV(1365);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_27BB0: ;
    /* 27BB0: mov al, byte ptr [esi + 0xe] */
    SET_LO8(eax, U8((esi + 0xEu), 0));
    /* 27BB3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 27BB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27BB8: je 0x27c26 */
    if (CC_E(fl)) goto L_27C26;
    /* 27BBA: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27BC2: addss xmm0, dword ptr [esi + 4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x4u), 0);
    /* 27BC7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27BC8: mov ebp, dword ptr [esi + 8] */
    ebp = U32((esi + 0x8u), 0);
    /* 27BCB: imul ebp, ebp, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27BD1: add ebp, 0x73a580 */
    ebp = lf_add(&fl, ebp, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 27BD7: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 27BDC: cmp dword ptr [ebp + 0x134c], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 27BE3: je 0x27d8c */
    if (CC_E(fl)) goto L_27D8C;
    /* 27BE9: mov al, byte ptr [ebp + 0x18fa] */
    SET_LO8(eax, U8((ebp + 0x18FAu), 0));
    /* 27BEF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27BF1: jne 0x27d8c */
    if (CC_NE(fl)) goto L_27D8C;
    /* 27BF7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 27BF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27BFA: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 27BFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 27BFF: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* 27C03: je 0x27c10 */
    if (CC_E(fl)) goto L_27C10;
    /* 27C05: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 27C0C: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_27C10: ;
    /* 27C10: movss xmm1, dword ptr [0x385da0] */
    xm1.u[0] = U32(0x00385DA0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 27C18: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 27C1B: ja 0x27c2a */
    if (CC_A(fl)) goto L_27C2A;
    /* 27C1D: mov edx, esi */
    edx = esi;
    /* 27C1F: call 0x27aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027AA0)(edx);
L_27C24: ;
    /* 27C24: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27C25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_27C26: ;
    /* 27C26: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 27C29: ret  */
    goto Lret;
L_27C2A: ;
    /* 27C2A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 27C2D: mov byte ptr [esp + 0xb], 1 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x1u);
    /* 27C32: ja 0x27c39 */
    if (CC_A(fl)) goto L_27C39;
    /* 27C34: mov byte ptr [esp + 0xb], 0 */
    P_U8((esp + 0xBu), 0) = (uint8_t)(0x0u);
L_27C39: ;
    /* 27C39: movss xmm1, dword ptr [0x396248] */
    xm1.u[0] = U32(0x00396248u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 27C41: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 27C44: jbe 0x27c4e */
    if (CC_BE(fl)) goto L_27C4E;
    /* 27C46: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 27C48: mov byte ptr [esp + 0xa], cl */
    P_U8((esp + 0xAu), 0) = (uint8_t)(LO8(ecx));
    /* 27C4C: jmp 0x27c57 */
    goto L_27C57;
L_27C4E: ;
    /* 27C4E: mov byte ptr [esp + 0xa], 0 */
    P_U8((esp + 0xAu), 0) = (uint8_t)(0x0u);
    /* 27C53: mov cl, byte ptr [esp + 0xa] */
    SET_LO8(ecx, P_U8((esp + 0xAu), 0));
L_27C57: ;
    /* 27C57: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 27C5A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27C5B: jbe 0x27c61 */
    if (CC_BE(fl)) goto L_27C61;
    /* 27C5D: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 27C5F: jmp 0x27c63 */
    goto L_27C63;
L_27C61: ;
    /* 27C61: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_27C63: ;
    /* 27C63: mov al, byte ptr [ebp + 0x27d8] */
    SET_LO8(eax, U8((ebp + 0x27D8u), 0));
    /* 27C69: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27C6B: je 0x27c97 */
    if (CC_E(fl)) goto L_27C97;
    /* 27C6D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 27C6F: jne 0x27c97 */
    if (CC_NE(fl)) goto L_27C97;
    /* 27C71: movsx eax, byte ptr [ebp + 0x19bc] */
    eax = SX8(U8((ebp + 0x19BCu), 0));
    /* 27C78: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 27C7B: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27C7E: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 27C84: cmp dword ptr [eax + 0x1524], 4 */
    (void)lf_sub(&fl, U32((eax + 0x1524u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27C8B: jne 0x27c97 */
    if (CC_NE(fl)) goto L_27C97;
    /* 27C8D: mov dword ptr [eax + 0x1524], 0 */
    U32((eax + 0x1524u), 0) = (uint32_t)(0x0u);
L_27C97: ;
    /* 27C97: mov eax, ebp */
    eax = ebp;
    /* 27C99: call 0x18cf00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0018CF00)(eax, ecx);
    /* 27C9E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 27CA0: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 27CA2: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 27CA5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27CA6: lea eax, [eax*4 + 1] */
    eax = (eax * 4 + 0x1u);
    /* 27CAD: mov dword ptr [0x60edd4], eax */
    U32(0x0060EDD4u, 0) = (uint32_t)(eax);
    /* 27CB2: mov al, byte ptr [esi + 0xd] */
    SET_LO8(eax, U8((esi + 0xDu), 0));
    /* 27CB5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27CB7: jne 0x27d09 */
    if (CC_NE(fl)) goto L_27D09;
    /* 27CB9: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27CBE: comiss xmm0, dword ptr [0x3a3110] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A3110u, 0));
    /* 27CC5: jb 0x27d09 */
    if (CC_B(fl)) goto L_27D09;
    /* 27CC7: cmp dword ptr [esp + 0xc], edi */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 27CCB: je 0x27d09 */
    if (CC_E(fl)) goto L_27D09;
    /* 27CCD: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 27CD0: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27CD6: mov edx, dword ptr [ecx + 0x4cfee0] */
    edx = U32((ecx + 0x4CFEE0u), 0);
    /* 27CDC: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 27CE0: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 27CE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27CE7: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 27CE9: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 27CEC: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 27CEF: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27CF2: add edi, 0x54fcc0 */
    edi = lf_add(&fl, edi, 0x54FCC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27CF8: mov eax, 1 */
    eax = 0x1u;
    /* 27CFD: call 0x53f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00053F20)(eax, edi);
    /* 27D02: mov byte ptr [esi + 0xd], 1 */
    U8((esi + 0xDu), 0) = (uint8_t)(0x1u);
    /* 27D06: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_27D09: ;
    /* 27D09: mov al, byte ptr [esi + 0xc] */
    SET_LO8(eax, U8((esi + 0xCu), 0));
    /* 27D0C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27D0E: je 0x27d28 */
    if (CC_E(fl)) goto L_27D28;
    /* 27D10: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 27D15: comiss xmm0, dword ptr [0x3a3110] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A3110u, 0));
    /* 27D1C: jb 0x27d28 */
    if (CC_B(fl)) goto L_27D28;
    /* 27D1E: cmp dword ptr [esp + 0xc], edi */
    (void)lf_sub(&fl, P_U32((esp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 27D22: je 0x27d28 */
    if (CC_E(fl)) goto L_27D28;
    /* 27D24: mov byte ptr [esi + 0xc], 0 */
    U8((esi + 0xCu), 0) = (uint8_t)(0x0u);
L_27D28: ;
    /* 27D28: mov al, byte ptr [esp + 0xa] */
    SET_LO8(eax, P_U8((esp + 0xAu), 0));
    /* 27D2C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27D2E: je 0x27d58 */
    if (CC_E(fl)) goto L_27D58;
    /* 27D30: mov al, byte ptr [esi + 0xf] */
    SET_LO8(eax, U8((esi + 0xFu), 0));
    /* 27D33: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27D35: je 0x27d48 */
    if (CC_E(fl)) goto L_27D48;
    /* 27D37: mov al, byte ptr [ebp + 0x11f1] */
    SET_LO8(eax, U8((ebp + 0x11F1u), 0));
    /* 27D3D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27D3F: jne 0x27d48 */
    if (CC_NE(fl)) goto L_27D48;
    /* 27D41: mov byte ptr [ebp + 0x2417], 1 */
    U8((ebp + 0x2417u), 0) = (uint8_t)(0x1u);
L_27D48: ;
    /* 27D48: mov cl, byte ptr [esp + 0xb] */
    SET_LO8(ecx, P_U8((esp + 0xBu), 0));
    /* 27D4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27D4D: mov byte ptr [ebp + 0x245d], cl */
    U8((ebp + 0x245Du), 0) = (uint8_t)(LO8(ecx));
    /* 27D53: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 27D54: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 27D57: ret  */
    goto Lret;
L_27D58: ;
    /* 27D58: mov al, byte ptr [esp + 0xb] */
    SET_LO8(eax, P_U8((esp + 0xBu), 0));
    /* 27D5C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 27D5E: je 0x27c24 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_27C24; }
    /* 27D64: movsx eax, byte ptr [ebp + 0x19bc] */
    eax = SX8(U8((ebp + 0x19BCu), 0));
    /* 27D6B: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 27D6E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 27D71: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 27D77: mov cl, byte ptr [eax + 0x1353] */
    SET_LO8(ecx, U8((eax + 0x1353u), 0));
    /* 27D7D: or cl, 0x18 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | 0x18u, 0xFFu, 0x80u));
    /* 27D80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 27D81: mov byte ptr [eax + 0x1353], cl */
    U8((eax + 0x1353u), 0) = (uint8_t)(LO8(ecx));
    /* 27D87: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 27D88: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 27D8B: ret  */
    goto Lret;
L_27D8C: ;
    /* 27D8C: mov edx, esi */
    edx = esi;
    /* 27D8E: call 0x27aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027AA0)(edx);
    /* 27D93: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 27D94: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 27D97: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
