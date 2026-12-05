/* 0x000B0B40 — elevado automáticamente de 392 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000E2C80(void);
extern void fn_000E30E0(void);
extern void fn_000ECE20(void);
extern void fn_000ED540(void);
extern void fn_000F21B0(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B0B40(uint32_t eax)
{
    XB_COV(2431);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_B0B40: ;
    /* B0B40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0B41: mov ebp, esp */
    ebp = esp;
    /* B0B43: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* B0B46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0B47: mov esi, eax */
    esi = eax;
    /* B0B49: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* B0B4E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0B51: je 0xb0b5d */
    if (CC_E(fl)) goto L_B0B5D;
    /* B0B53: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* B0B58: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_B0B5D: ;
    /* B0B5D: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* B0B62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0B64: je 0xb0b70 */
    if (CC_E(fl)) goto L_B0B70;
    /* B0B66: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* B0B6B: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_B0B70: ;
    /* B0B70: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B0B75: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0B77: je 0xb0b83 */
    if (CC_E(fl)) goto L_B0B83;
    /* B0B79: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B0B7E: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B0B83: ;
    /* B0B83: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* B0B88: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0B8A: je 0xb0bb7 */
    if (CC_E(fl)) goto L_B0BB7;
    /* B0B8C: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* B0B91: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B0B93: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* B0B9A: je 0xb0bb7 */
    if (CC_E(fl)) goto L_B0BB7;
    /* B0B9C: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* B0BA3: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* B0BA8: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* B0BAD: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_B0BB7: ;
    /* B0BB7: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* B0BBC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0BBE: je 0xb0bca */
    if (CC_E(fl)) goto L_B0BCA;
    /* B0BC0: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* B0BC5: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_B0BCA: ;
    /* B0BCA: movss xmm0, dword ptr [0x56f83c] */
    xm0.u[0] = U32(0x0056F83Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B0BD2: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* B0BD7: movss xmm0, dword ptr [0x56f7e4] */
    xm0.u[0] = U32(0x0056F7E4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B0BDF: lea eax, [esi + 0xc88] */
    eax = (esi + 0xC88u);
    /* B0BE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0BE6: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* B0BE9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0BEA: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* B0BEF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B0BF2: lea edx, [ebp - 0x10] */
    edx = (ebp + 0xFFFFFFF0u);
    /* B0BF5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0BF6: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* B0BFB: movss dword ptr [ebp - 0xc], xmm0 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm0.u[0];
    /* B0C00: movss xmm0, dword ptr [0x56f7d4] */
    xm0.u[0] = U32(0x0056F7D4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B0C08: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* B0C0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0C0C: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* B0C11: movss xmm0, dword ptr [0x56f7bc] */
    xm0.u[0] = U32(0x0056F7BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B0C19: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* B0C1E: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* B0C23: call 0xece20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000ECE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B0C28: movss xmm0, dword ptr [0x56f82c] */
    xm0.u[0] = U32(0x0056F82Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B0C30: mov word ptr [esi + 0xedc], 0 */
    U16((esi + 0xEDCu), 0) = (uint16_t)(0x0u);
    /* B0C39: mov word ptr [esi + 0xede], 5 */
    U16((esi + 0xEDEu), 0) = (uint16_t)(0x5u);
    /* B0C42: mov ecx, dword ptr [esi + 0xf00] */
    ecx = U32((esi + 0xF00u), 0);
    /* B0C48: lea eax, [esi + 0xee0] */
    eax = (esi + 0xEE0u);
    /* B0C4E: push 0x406110 */
    esp -= 4;
    P_U32(esp, 0) = 0x406110u;
    /* B0C53: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* B0C57: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* B0C5C: mov ecx, 0x406118 */
    ecx = 0x406118u;
    /* B0C61: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* B0C66: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B0C6B: mov byte ptr [esi + 0xf05], 1 */
    U8((esi + 0xF05u), 0) = (uint8_t)(0x1u);
    /* B0C72: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B0C78: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* B0C7B: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* B0C81: mov edi, dword ptr [eax + 0x1360] */
    edi = U32((eax + 0x1360u), 0);
    /* B0C87: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B0C89: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B0C8B: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0C8E: jg 0xb0c9a */
    if (CC_G(fl)) goto L_B0C9A;
    /* B0C90: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0C97: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B0C9A: ;
    /* B0C9A: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* B0CA0: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0CA3: jg 0xb0caf */
    if (CC_G(fl)) goto L_B0CAF;
    /* B0CA5: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0CAC: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B0CAF: ;
    /* B0CAF: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* B0CB1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0CB2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0CB3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0CB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0CB6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0CB8: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B0CBD: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B0CC2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0CC3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0CC4: mov esp, ebp */
    esp = ebp;
    /* B0CC6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0CC7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
