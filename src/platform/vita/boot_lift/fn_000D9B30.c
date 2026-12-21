/* 0x000D9B30 — elevado automáticamente de 273 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00015290(void);
extern void fn_000153A0(void);
extern void fn_00015560(void);
extern void fn_000DE620(void);
extern void fn_000E0840(void);
extern void fn_000E2310(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_000D9B30(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2747);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000D9B30 this=%X #%u HSM=%X 550C44=%X", ecx, nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    { extern void boot_log(const char *, ...); static unsigned nl; if (nl++ < 12 || (nl % 3000) == 0) boot_log("FNLOG fn_000D9B30 #%u 4D4604=%X 4D4608=%X 557E24=%X", nl, U32(0x4D4604,0), U32(0x4D4608,0), U32(0x557E24,0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_D9B30: ;
    /* D9B30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B31: mov ebp, esp */
    ebp = esp;
    /* D9B33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* D9B36: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D9B39: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B3A: mov ebx, ecx */
    ebx = ecx;
    /* D9B3C: mov al, byte ptr [ebx + 0x8e4] */
    SET_LO8(eax, U8((ebx + 0x8E4u), 0));
    /* D9B42: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* D9B44: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B46: jne 0xd9b5d */
    if (CC_NE(fl)) goto L_D9B5D;
    /* D9B48: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9B4D: mov esi, ebx */
    esi = ebx;
    /* D9B4F: call 0xde620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u_u_u_u)fn_000DE620)(esi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* D9B54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D9B55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D9B56: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D9B57: mov esp, ebp */
    esp = ebp;
    /* D9B59: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D9B5A: ret 4 */
    goto Lret;
L_D9B5D: ;
    /* D9B5D: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* D9B62: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* D9B65: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D9B68: ja 0xd9c38 */
    if (CC_A(fl)) goto L_D9C38;
    /* D9B6E: jmp dword ptr [eax*4 + 0xd9c44] */
    switch (eax) {
    case 0: goto L_D9BFC;
    case 1: goto L_D9B89;
    case 2: goto L_D9B89;
    case 3: goto L_D9B75;
    default: goto Lret;
    }
L_D9B75: ;
    /* D9B75: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* D9B78: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B79: mov eax, ebx */
    eax = ebx;
    /* D9B7B: call 0xe2310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E2310)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* D9B80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D9B81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D9B82: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D9B83: mov esp, ebp */
    esp = ebp;
    /* D9B85: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D9B86: ret 4 */
    goto Lret;
L_D9B89: ;
    /* D9B89: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* D9B8C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9B8D: mov esi, ebx */
    esi = ebx;
    /* D9B8F: call 0xe0840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000E0840)(esi, P_U32(esp, 0));
    esp += 4;
    /* D9B94: mov eax, dword ptr [0x4d4608] */
    eax = U32(0x004D4608u, 0);
    /* D9B99: mov esi, 0x1a */
    esi = 0x1Au;
    /* D9B9E: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* D9BA0: je 0xd9bf5 */
    if (CC_E(fl)) goto L_D9BF5;
    /* D9BA2: mov eax, dword ptr [0x4a2118] */
    eax = U32(0x004A2118u, 0);
    /* D9BA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D9BA9: je 0xd9bc6 */
    if (CC_E(fl)) goto L_D9BC6;
    /* D9BAB: movsx ecx, word ptr [ebx + 8] */
    ecx = SX16(U16((ebx + 0x8u), 0));
    /* D9BAF: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D9BB2: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* D9BB7: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* D9BBC: mov dword ptr [0x4a2118], 0 */
    U32(0x004A2118u, 0) = (uint32_t)(0x0u);
L_D9BC6: ;
    /* D9BC6: mov edi, 0x4d43c8 */
    edi = 0x4D43C8u;
    /* D9BCB: call 0x15560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015560)(edi);
    /* D9BD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D9BD1: call 0x153a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000153A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* D9BD6: mov dword ptr [0x4d4608], esi */
    U32(0x004D4608u, 0) = (uint32_t)(esi);
    /* D9BDC: mov edi, 0x17 */
    edi = 0x17u;
L_D9BE1: ;
    /* D9BE1: cmp dword ptr [0x4d4604], edi */
    (void)lf_sub(&fl, U32(0x004D4604u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* D9BE7: je 0xd9bf5 */
    if (CC_E(fl)) goto L_D9BF5;
    /* D9BE9: mov esi, 0x4d43c8 */
    esi = 0x4D43C8u;
    /* D9BEE: call 0x15290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00015290)(esi);
    /* D9BF3: jmp 0xd9be1 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_D9BE1; }
L_D9BF5: ;
    /* D9BF5: mov byte ptr [0x4d45fa], 0 */
    U8(0x004D45FAu, 0) = (uint8_t)(0x0u);
L_D9BFC: ;
    /* D9BFC: mov ebx, dword ptr [ebx + 0x228] */
    ebx = U32((ebx + 0x228u), 0);
    /* D9C02: movss xmm0, dword ptr [0x557e20] */
    xm0.u[0] = U32(0x00557E20u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D9C0A: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* D9C0D: mov edx, eax */
    edx = eax;
    /* D9C0F: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* D9C11: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* D9C15: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* D9C18: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* D9C1C: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* D9C1F: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* D9C22: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* D9C26: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* D9C2A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* D9C30: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* D9C35: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_D9C38: ;
    /* D9C38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D9C39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D9C3A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D9C3B: mov esp, ebp */
    esp = ebp;
    /* D9C3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D9C3E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
