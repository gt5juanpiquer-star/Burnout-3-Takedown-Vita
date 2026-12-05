/* 0x00020C30 — elevado automáticamente de 316 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000173D0(void);
extern void fn_0001A2F0(void);
extern void fn_0003DBF0(void);
extern void fn_000538C0(void);
extern void fn_0017A310(void);
extern void fn_001AE640(void);
extern void fn_001AE690(void);
extern void fn_001C6D80(void);
extern void fn_001C72F0(void);
extern void fn_001C76B0(void);
extern void fn_001C86A0(void);
extern void fn_001C8E20(void);
extern void fn_001D9640(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00020C30(void)
{
    XB_COV(1258);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_20C30: ;
    /* 20C30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C31: mov ebp, esp */
    ebp = esp;
    /* 20C33: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C36: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C37: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C39: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20C3A: mov edi, 0x4d65c0 */
    edi = 0x4D65C0u;
    /* 20C3F: call 0x1c8e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8E20)(edi);
    /* 20C44: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 20C4C: divss xmm0, dword ptr [0x4d6608] */
    xm0.f[0] = xm0.f[0] / F32(0x004D6608u, 0);
    /* 20C54: mov edi, 0x4d6660 */
    edi = 0x4D6660u;
    /* 20C59: movss dword ptr [0x4d6650], xmm0 */
    U32(0x004D6650u, 0) = xm0.u[0];
    /* 20C61: call 0x1c8e20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C8E20)(edi);
    /* 20C66: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 20C6E: divss xmm0, dword ptr [0x4d66a8] */
    xm0.f[0] = xm0.f[0] / F32(0x004D66A8u, 0);
    /* 20C76: push 0x4d6700 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6700u;
    /* 20C7B: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 20C80: mov ebx, 0x4d65c0 */
    ebx = 0x4D65C0u;
    /* 20C85: movss dword ptr [0x4d66f0], xmm0 */
    U32(0x004D66F0u, 0) = xm0.u[0];
    /* 20C8D: call 0x17a310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t))fn_0017A310)(eax, ebx, P_U32(esp, 0));
    /* 20C92: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20C95: push 0x4d67a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D67A0u;
    /* 20C9A: mov eax, 0x73cd60 */
    eax = 0x73CD60u;
    /* 20C9F: mov ebx, edi */
    ebx = edi;
    /* 20CA1: call 0x17a310 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t, uint32_t))fn_0017A310)(eax, ebx, P_U32(esp, 0));
    /* 20CA6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20CA9: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 20CAE: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 20CB3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20CB5: je 0x20cda */
    if (CC_E(fl)) goto L_20CDA;
    /* 20CB7: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 20CBC: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 20CC2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 20CC4: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 20CCA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 20CCC: je 0x20cda */
    if (CC_E(fl)) goto L_20CDA;
    /* 20CCE: mov esi, 0x60edb0 */
    esi = 0x60EDB0u;
    /* 20CD3: call 0x1ae640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001AE640)(esi);
    /* 20CD8: jmp 0x20ce4 */
    goto L_20CE4;
L_20CDA: ;
    /* 20CDA: mov esi, 0x60edb0 */
    esi = 0x60EDB0u;
    /* 20CDF: call 0x1ae690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001AE690)(esi);
L_20CE4: ;
    /* 20CE4: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20CE6: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 20CEB: call 0x3dbf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0003DBF0)(esi, edi);
    /* 20CF0: cmp dword ptr [0x557e30], edi */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20CF6: je 0x20d16 */
    if (CC_E(fl)) goto L_20D16;
    /* 20CF8: mov eax, dword ptr [0x567534] */
    eax = U32(0x00567534u, 0);
    /* 20CFD: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20CFF: je 0x20d48 */
    if (CC_E(fl)) goto L_20D48;
    /* 20D01: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 20D04: cmp ecx, 0x518c496c */
    (void)lf_sub(&fl, ecx, 0x518C496Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 20D0A: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 20D0D: jne 0x20d48 */
    if (CC_NE(fl)) goto L_20D48;
    /* 20D0F: cmp eax, 0x94413ea3 */
    (void)lf_sub(&fl, eax, 0x94413EA3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D14: jne 0x20d48 */
    if (CC_NE(fl)) goto L_20D48;
L_20D16: ;
    /* 20D16: mov ebx, 0x54fcc0 */
    ebx = 0x54FCC0u;
    /* 20D1B: call 0x538c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000538C0)(ebx);
    /* 20D20: call 0x1c76b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C76B0)();
    /* 20D25: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D27: call 0x1c86a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C86A0)(esi);
    /* 20D2C: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 20D31: call 0x1a2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0001A2F0)(eax);
    /* 20D36: cmp dword ptr [0x4a1f5c], edi */
    (void)lf_sub(&fl, U32(0x004A1F5Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20D3C: jbe 0x20d43 */
    if (CC_BE(fl)) goto L_20D43;
    /* 20D3E: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_20D43: ;
    /* 20D43: call 0x1c72f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001C72F0)();
L_20D48: ;
    /* 20D48: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 20D4D: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 20D50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20D51: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9640)(P_U32(esp, 0));
    /* 20D56: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20D59: mov dword ptr [0x4d68e0], edi */
    U32(0x004D68E0u, 0) = (uint32_t)(edi);
    /* 20D5F: mov dword ptr [0x4d68e4], edi */
    U32(0x004D68E4u, 0) = (uint32_t)(edi);
    /* 20D65: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20D66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20D67: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20D68: mov esp, ebp */
    esp = ebp;
    /* 20D6A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20D6B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
