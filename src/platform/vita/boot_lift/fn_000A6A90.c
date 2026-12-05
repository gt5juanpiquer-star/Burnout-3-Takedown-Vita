/* 0x000A6A90 — elevado automáticamente de 382 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00063870(void);
extern void fn_000A7240(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000D0540(void);
extern void fn_000D3EE0(void);
extern void fn_000E2C80(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000A6A90(uint32_t a_s0)
{
    XB_COV(2348);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_A6A90: ;
    /* A6A90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6A91: mov ebp, esp */
    ebp = esp;
    /* A6A93: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* A6A96: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6A97: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A6AA1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6AA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6AA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6AA4: jne 0xa6aba */
    if (CC_NE(fl)) goto L_A6ABA;
    /* A6AA6: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* A6AAB: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* A6AB0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A6AB2: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* A6AB8: jmp 0xa6abc */
    goto L_A6ABC;
L_A6ABA: ;
    /* A6ABA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_A6ABC: ;
    /* A6ABC: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* A6ABF: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A6AC2: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* A6AC8: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A6ACE: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A6AD6: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* A6AE0: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* A6AE3: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* A6AE6: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A6AEB: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A6AEE: mov edx, dword ptr [ecx + 0xf1c] */
    edx = U32((ecx + 0xF1Cu), 0);
    /* A6AF4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6AF5: mov eax, 0xe */
    eax = 0xEu;
    /* A6AFA: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* A6AFF: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A6B04: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6B05: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* A6B0A: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* A6B0F: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* A6B14: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* A6B19: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A6B1E: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A6B21: mov edx, dword ptr [ecx + 0x2e0] */
    edx = U32((ecx + 0x2E0u), 0);
    /* A6B27: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* A6B29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6B2A: push 0x405b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x405B88u;
    /* A6B2F: mov ebx, 0x405b80 */
    ebx = 0x405B80u;
    /* A6B34: mov edi, 0x554d60 */
    edi = 0x554D60u;
    /* A6B39: call 0xd0540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000D0540)(ebx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A6B3E: mov eax, dword ptr [0x554d78] */
    eax = U32(0x00554D78u, 0);
    /* A6B43: fld dword ptr [eax + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xCu), 0)));
    /* A6B46: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A6B49: fmul dword ptr [0x3b1e5c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1E5Cu, 0))));
    /* A6B4F: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* A6B52: call 0x243723 */
    fp[0] = ceil(lf_ldd(esp));
    /* A6B57: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A6B5A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* A6B5F: movss xmm0, dword ptr [0x56f1fc] */
    xm0.u[0] = U32(0x0056F1FCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A6B67: lea ecx, [esi + 0x18] */
    ecx = (esi + 0x18u);
    /* A6B6A: mov word ptr [ecx + 2], ax */
    U16((ecx + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* A6B6E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A6B70: push 0x56f1d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x56F1D0u;
    /* A6B75: mov word ptr [ecx], bx */
    U16((ecx), 0) = (uint16_t)(LO16(ebx));
    /* A6B78: mov eax, ecx */
    eax = ecx;
    /* A6B7A: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* A6B7F: mov ecx, 0x405b90 */
    ecx = 0x405B90u;
    /* A6B84: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A6B89: mov word ptr [esi + 0x14], bx */
    U16((esi + 0x14u), 0) = (uint16_t)(LO16(ebx));
    /* A6B8D: mov word ptr [esi + 0x16], 2 */
    U16((esi + 0x16u), 0) = (uint16_t)(0x2u);
    /* A6B93: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A6B99: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A6B9C: mov edx, dword ptr [edx + 0xf20] */
    edx = U32((edx + 0xF20u), 0);
    /* A6BA2: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* A6BA5: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* A6BA8: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* A6BAB: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* A6BAE: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* A6BB1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A6BB7: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A6BBA: mov edx, dword ptr [edx + 0xf24] */
    edx = U32((edx + 0xF24u), 0);
    /* A6BC0: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* A6BC3: mov edx, dword ptr [0x56f20c] */
    edx = U32(0x0056F20Cu, 0);
    /* A6BC9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6BCA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6BCB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6BCC: mov eax, dword ptr [0x56f1dc] */
    eax = U32(0x0056F1DCu, 0);
    /* A6BD1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6BD2: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* A6BD7: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* A6BDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A6BDD: mov byte ptr [esi + 0x10], bl */
    U8((esi + 0x10u), 0) = (uint8_t)(LO8(ebx));
    /* A6BE0: mov byte ptr [esi + 0x11], bl */
    U8((esi + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* A6BE3: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* A6BE8: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A6BEA: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* A6BEF: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* A6BF4: call 0xa7240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A7240)();
    /* A6BF9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* A6BFC: mov dword ptr [ecx + 0x28], 2 */
    U32((ecx + 0x28u), 0) = (uint32_t)(0x2u);
    /* A6C03: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A6C05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6C06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6C07: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6C08: mov esp, ebp */
    esp = ebp;
    /* A6C0A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A6C0B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
