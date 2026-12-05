/* 0x00080A20 — elevado automáticamente de 671 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CB210(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000EA1A0(void);
extern void fn_000EAA40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00080A20(uint32_t eax, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(2042);
    { extern void boot_log(const char *, ...); static unsigned n80; if (n80++ < 12 || (n80 % 300) == 0) boot_log("F80A20 #%u eax=%X ebx=%X arg=%X 557E30=%X 557E24=%X", n80, eax, ebx, a_s0, U32(0x557E30, 0), U32(0x557E24, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 336 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_80A20: ;
    /* 80A20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80A21: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80A22: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 80A26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80A27: mov esi, eax */
    esi = eax;
    /* 80A29: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 80A33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80A34: jne 0x80a47 */
    if (CC_NE(fl)) goto L_80A47;
    /* 80A36: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 80A3B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 80A40: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_80A47: ;
    /* 80A47: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 80A4A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80A4C: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 80A51: mov dword ptr [0x557e30], ebp */
    U32(0x00557E30u, 0) = (uint32_t)(ebp);
    /* 80A57: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 80A5E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 80A66: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 80A70: mov dword ptr [esp + 0x1c], 0xc */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0xCu);
    /* 80A78: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 80A7D: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 80A82: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 80A87: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80A89: mov ecx, ebx */
    ecx = ebx;
    /* 80A8B: mov eax, esi */
    eax = esi;
    /* 80A8D: mov edx, 0x5571e0 */
    edx = 0x5571E0u;
    /* 80A92: call 0xcb210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000CB210)(eax, ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 80A97: mov dword ptr [ebp + 4], esi */
    U32((ebp + 0x4u), 0) = (uint32_t)(esi);
    /* 80A9A: sub esi, 0 */
    esi = lf_sub(&fl, esi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 80A9D: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 80AA0: je 0x80ad8 */
    if (CC_E(fl)) goto L_80AD8;
    /* 80AA2: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80AA3: je 0x80ac8 */
    if (CC_E(fl)) goto L_80AC8;
    /* 80AA5: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80AA6: jne 0x80afe */
    if (CC_NE(fl)) goto L_80AFE;
    /* 80AA8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 80AAD: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 80AB0: mov edx, dword ptr [ecx + 0xa74] */
    edx = U32((ecx + 0xA74u), 0);
L_80AB6: ;
    /* 80AB6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80AB7: mov eax, 0xe */
    eax = 0xEu;
    /* 80ABC: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 80AC1: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 80AC6: jmp 0x80afe */
    goto L_80AFE;
L_80AC8: ;
    /* 80AC8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 80ACD: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 80AD0: mov edx, dword ptr [ecx + 0xa40] */
    edx = U32((ecx + 0xA40u), 0);
    /* 80AD6: jmp 0x80ab6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_80AB6; }
L_80AD8: ;
    /* 80AD8: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 80ADD: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 80AE0: mov edx, dword ptr [ecx + 0x327c] */
    edx = U32((ecx + 0x327Cu), 0);
    /* 80AE6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80AE7: mov eax, 0xe */
    eax = 0xEu;
    /* 80AEC: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 80AF1: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 80AF6: mov dword ptr [esp + 0x14], 0xf */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xFu);
L_80AFE: ;
    /* 80AFE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 80B02: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80B04: push 0x101 */
    esp -= 4;
    P_U32(esp, 0) = 0x101u;
    /* 80B09: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 80B0E: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 80B13: mov al, byte ptr [0x555e52] */
    SET_LO8(eax, U8(0x00555E52u, 0));
    /* 80B18: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 80B1A: je 0x80b26 */
    if (CC_E(fl)) goto L_80B26;
    /* 80B1C: mov ecx, 0x555e48 */
    ecx = 0x555E48u;
    /* 80B21: call 0xeaa40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EAA40)(ecx);
L_80B26: ;
    /* 80B26: mov ebp, dword ptr [ebp + 4] */
    ebp = U32((ebp + 0x4u), 0);
    /* 80B29: sub ebp, 0 */
    ebp = lf_sub(&fl, ebp, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 80B2C: je 0x80c62 */
    if (CC_E(fl)) goto L_80C62;
    /* 80B32: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80B33: je 0x80bd1 */
    if (CC_E(fl)) goto L_80BD1;
    /* 80B39: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 80B3A: jne 0x80cb6 */
    if (CC_NE(fl)) goto L_80CB6;
    /* 80B40: mov eax, dword ptr [0x5571ec] */
    eax = U32(0x005571ECu, 0);
    /* 80B45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80B47: je 0x80ba0 */
    if (CC_E(fl)) goto L_80BA0;
    /* 80B49: jle 0x80b81 */
    if (CC_LE(fl)) goto L_80B81;
    /* 80B4B: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 80B4E: jg 0x80b81 */
    if (CC_G(fl)) goto L_80B81;
    /* 80B50: mov ecx, dword ptr [0x5571f8] */
    ecx = U32(0x005571F8u, 0);
    /* 80B56: mov eax, dword ptr [ecx*8 + 0x5573b0] */
    eax = U32((ecx * 8 + 0x5573B0u), 0);
    /* 80B5D: mov ecx, dword ptr [ecx*8 + 0x5573b4] */
    ecx = U32((ecx * 8 + 0x5573B4u), 0);
    /* 80B64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80B66: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80B68: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80B6A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80B6B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80B6C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 80B6E: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80B73: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80B78: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80B7C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80B7D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80B7E: ret 4 */
    goto Lret;
L_80B81: ;
    /* 80B81: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 80B83: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80B84: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80B86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80B87: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80B88: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80B8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80B8B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 80B8D: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80B92: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80B97: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80B99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80B9A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80B9B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80B9C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80B9D: ret 4 */
    goto Lret;
L_80BA0: ;
    /* 80BA0: mov ecx, dword ptr [0x5571f8] */
    ecx = U32(0x005571F8u, 0);
    /* 80BA6: mov eax, dword ptr [ecx*8 + 0x557200] */
    eax = U32((ecx * 8 + 0x557200u), 0);
    /* 80BAD: mov ecx, dword ptr [ecx*8 + 0x557204] */
    ecx = U32((ecx * 8 + 0x557204u), 0);
    /* 80BB4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80BB6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80BB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80BBA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80BBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80BBC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 80BBE: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80BC3: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80BC8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80BCA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80BCB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80BCC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80BCD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80BCE: ret 4 */
    goto Lret;
L_80BD1: ;
    /* 80BD1: mov eax, dword ptr [0x5571ec] */
    eax = U32(0x005571ECu, 0);
    /* 80BD6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80BD8: je 0x80c31 */
    if (CC_E(fl)) goto L_80C31;
    /* 80BDA: jle 0x80c12 */
    if (CC_LE(fl)) goto L_80C12;
    /* 80BDC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 80BDF: jg 0x80c12 */
    if (CC_G(fl)) goto L_80C12;
    /* 80BE1: mov ecx, dword ptr [0x5571f8] */
    ecx = U32(0x005571F8u, 0);
    /* 80BE7: mov eax, dword ptr [ecx*8 + 0x5573b0] */
    eax = U32((ecx * 8 + 0x5573B0u), 0);
    /* 80BEE: mov ecx, dword ptr [ecx*8 + 0x5573b4] */
    ecx = U32((ecx * 8 + 0x5573B4u), 0);
    /* 80BF5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80BF7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80BF9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80BFB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80BFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80BFD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80BFF: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80C04: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80C09: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80C0B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80C0C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80C0D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80C0E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80C0F: ret 4 */
    goto Lret;
L_80C12: ;
    /* 80C12: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 80C14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80C15: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80C17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80C18: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80C19: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80C1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80C1C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80C1E: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80C23: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80C28: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80C2A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80C2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80C2C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80C2D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80C2E: ret 4 */
    goto Lret;
L_80C31: ;
    /* 80C31: mov ecx, dword ptr [0x5571f8] */
    ecx = U32(0x005571F8u, 0);
    /* 80C37: mov eax, dword ptr [ecx*8 + 0x557200] */
    eax = U32((ecx * 8 + 0x557200u), 0);
    /* 80C3E: mov ecx, dword ptr [ecx*8 + 0x557204] */
    ecx = U32((ecx * 8 + 0x557204u), 0);
    /* 80C45: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80C47: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80C49: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80C4B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80C4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80C4D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80C4F: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80C54: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 80C59: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80C5B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80C5C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80C5D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80C5E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80C5F: ret 4 */
    goto Lret;
L_80C62: ;
    /* 80C62: mov eax, dword ptr [0x5571ec] */
    eax = U32(0x005571ECu, 0);
    /* 80C67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80C69: je 0x80c8e */
    if (CC_E(fl)) goto L_80C8E;
    /* 80C6B: jle 0x80c88 */
    if (CC_LE(fl)) goto L_80C88;
    /* 80C6D: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 80C70: jg 0x80c88 */
    if (CC_G(fl)) goto L_80C88;
    /* 80C72: mov ecx, dword ptr [0x5571f8] */
    ecx = U32(0x005571F8u, 0);
    /* 80C78: mov eax, dword ptr [ecx*8 + 0x5573b0] */
    eax = U32((ecx * 8 + 0x5573B0u), 0);
    /* 80C7F: mov ecx, dword ptr [ecx*8 + 0x5573b4] */
    ecx = U32((ecx * 8 + 0x5573B4u), 0);
    /* 80C86: jmp 0x80ca2 */
    goto L_80CA2;
L_80C88: ;
    /* 80C88: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 80C8A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 80C8C: jmp 0x80ca2 */
    goto L_80CA2;
L_80C8E: ;
    /* 80C8E: mov ecx, dword ptr [0x5571f8] */
    ecx = U32(0x005571F8u, 0);
    /* 80C94: mov eax, dword ptr [ecx*8 + 0x557200] */
    eax = U32((ecx * 8 + 0x557200u), 0);
    /* 80C9B: mov ecx, dword ptr [ecx*8 + 0x557204] */
    ecx = U32((ecx * 8 + 0x557204u), 0);
L_80CA2: ;
    /* 80CA2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80CA4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 80CA6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80CA8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80CA9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 80CAA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 80CAC: push 0x555e48 */
    esp -= 4;
    P_U32(esp, 0) = 0x555E48u;
    /* 80CB1: call 0xea1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000EA1A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
L_80CB6: ;
    /* 80CB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 80CB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 80CB8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 80CBA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 80CBB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 80CBC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
