/* 0x00098CF0 — elevado automáticamente de 381 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CC1E0(void);
extern void fn_000CE1C0(void);
extern void fn_000EFA00(void);
extern void fn_001B2F30(void);
extern void fn_001B31C0(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00098CF0(uint32_t edi)
{
    XB_COV(2248);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_98CF0: ;
    /* 98CF0: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 98CF3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98CF4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98CF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98CF6: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 98CF8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98CF9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 98CFB: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 98D00: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 98D05: mov eax, dword ptr [0x554304] */
    eax = U32(0x00554304u, 0);
    /* 98D0A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 98D0C: cmp word ptr [eax], bx */
    (void)lf_sub(&fl, U16((eax), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 98D0F: je 0x98d18 */
    if (CC_E(fl)) goto L_98D18;
L_98D11: ;
    /* 98D11: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 98D12: cmp word ptr [eax + esi*2], bx */
    (void)lf_sub(&fl, U16((eax + esi * 2), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 98D16: jne 0x98d11 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_98D11; }
L_98D18: ;
    /* 98D18: mov cx, word ptr [edi + 0x40] */
    SET_LO16(ecx, U16((edi + 0x40u), 0));
    /* 98D1C: cmp cx, bx */
    (void)lf_sub(&fl, LO16(ecx), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 98D1F: jne 0x98d68 */
    if (CC_NE(fl)) goto L_98D68;
    /* 98D21: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 98D23: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 98D27: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 98D2C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 98D2F: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 98D31: je 0x98e2e */
    if (CC_E(fl)) goto L_98E2E;
    /* 98D37: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 98D3D: mov eax, dword ptr [edi + 0x98] */
    eax = U32((edi + 0x98u), 0);
    /* 98D43: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 98D45: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 98D4A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 98D4D: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 98D4F: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 98D53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98D54: lea ecx, [edi + 0xac] */
    ecx = (edi + 0xACu);
    /* 98D5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98D5B: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 98D60: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 98D63: jmp 0x98e2e */
    goto L_98E2E;
L_98D68: ;
    /* 98D68: cmp cx, 1 */
    (void)lf_sub(&fl, LO16(ecx), 0x1u, 0xFFFFu, 0x8000u);
    /* 98D6C: jne 0x98e34 */
    if (CC_NE(fl)) goto L_98E34;
    /* 98D72: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 98D74: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 98D78: call 0x1b2f30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001B2F30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 98D7D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 98D80: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 98D83: jl 0x98d8a */
    if (CC_L(fl)) goto L_98D8A;
    /* 98D85: cmp esi, 0x11 */
    (void)lf_sub(&fl, esi, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 98D88: jle 0x98ded */
    if (CC_LE(fl)) goto L_98DED;
L_98D8A: ;
    /* 98D8A: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 98D8C: je 0x98e1f */
    if (CC_E(fl)) goto L_98E1F;
    /* 98D92: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 98D98: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 98D9B: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 98DA1: mov ebp, dword ptr [eax + 0xf14] */
    ebp = U32((eax + 0xF14u), 0);
    /* 98DA7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 98DA9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 98DAB: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 98DAE: jg 0x98dba */
    if (CC_G(fl)) goto L_98DBA;
    /* 98DB0: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 98DB7: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_98DBA: ;
    /* 98DBA: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 98DC0: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 98DC3: jg 0x98dcf */
    if (CC_G(fl)) goto L_98DCF;
    /* 98DC5: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 98DCC: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_98DCF: ;
    /* 98DCF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98DD0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98DD1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98DD2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98DD3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 98DD5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 98DD7: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 98DDC: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 98DE1: mov dword ptr [edi + 0xe0], 5 */
    U32((edi + 0xE0u), 0) = (uint32_t)(0x5u);
    /* 98DEB: jmp 0x98e34 */
    goto L_98E34;
L_98DED: ;
    /* 98DED: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 98DEF: je 0x98e1f */
    if (CC_E(fl)) goto L_98E1F;
    /* 98DF1: mov ecx, dword ptr [0x554304] */
    ecx = U32(0x00554304u, 0);
    /* 98DF7: mov eax, dword ptr [edi + 0x9c] */
    eax = U32((edi + 0x9Cu), 0);
    /* 98DFD: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 98DFF: call 0x1b31c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B31C0)(eax, ecx, P_U32(esp, 0));
    /* 98E04: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 98E07: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 98E09: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 98E0D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98E0E: lea eax, [edi + 0xcc] */
    eax = (edi + 0xCCu);
    /* 98E14: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98E15: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 98E1A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 98E1D: jmp 0x98e2e */
    goto L_98E2E;
L_98E1F: ;
    /* 98E1F: mov ecx, dword ptr [edi + 0x9c] */
    ecx = U32((edi + 0x9Cu), 0);
    /* 98E25: mov byte ptr [edi + 0xcc], bl */
    U8((edi + 0xCCu), 0) = (uint8_t)(LO8(ebx));
    /* 98E2B: mov word ptr [ecx], bx */
    U16((ecx), 0) = (uint16_t)(LO16(ebx));
L_98E2E: ;
    /* 98E2E: mov dword ptr [edi + 0xe0], ebx */
    U32((edi + 0xE0u), 0) = (uint32_t)(ebx);
L_98E34: ;
    /* 98E34: movzx eax, word ptr [edi + 0x40] */
    eax = U16((edi + 0x40u), 0);
    /* 98E38: mov ecx, dword ptr [0x550e9c] */
    ecx = U32(0x00550E9Cu, 0);
    /* 98E3E: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 98E41: mov cl, byte ptr [ecx + edx*4 + 0xd] */
    SET_LO8(ecx, U8((ecx + edx * 4 + 0xDu), 0));
    /* 98E45: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 98E47: je 0x98e66 */
    if (CC_E(fl)) goto L_98E66;
    /* 98E49: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* 98E4C: je 0x98e66 */
    if (CC_E(fl)) goto L_98E66;
    /* 98E4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98E4F: movzx edx, cl */
    edx = LO8(ecx);
    /* 98E52: movss xmm5, dword ptr [edx*4 + 0x5724b4] */
    xm5.u[0] = U32((edx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 98E5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 98E5C: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* 98E61: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_98E66: ;
    /* 98E66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 98E67: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 98E68: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 98E69: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 98E6C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
