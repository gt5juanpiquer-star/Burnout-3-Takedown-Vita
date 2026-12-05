/* 0x000731E0 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B5D80(void);
extern void fn_000B6020(void);
extern void fn_000B6C40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000731E0(uint32_t esi)
{
    XB_COV(1912);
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
L_731E0: ;
    /* 731E0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 731E1: mov cl, byte ptr [esi + 0x174] */
    SET_LO8(ecx, U8((esi + 0x174u), 0));
    /* 731E7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 731E9: je 0x73226 */
    if (CC_E(fl)) goto L_73226;
    /* 731EB: movss xmm0, dword ptr [0x556830] */
    xm0.u[0] = U32(0x00556830u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 731F3: addss xmm0, dword ptr [0x55682c] */
    xm0.f[0] = xm0.f[0] + F32(0x0055682Cu, 0);
    /* 731FB: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 73203: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 73206: jbe 0x7324d */
    if (CC_BE(fl)) goto L_7324D;
    /* 73208: mov al, byte ptr [esi + 0x175] */
    SET_LO8(eax, U8((esi + 0x175u), 0));
    /* 7320E: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 73210: jb 0x7322a */
    if (CC_B(fl)) goto L_7322A;
    /* 73212: mov eax, 0x556758 */
    eax = 0x556758u;
    /* 73217: call 0xb6c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B6C40)(eax);
    /* 7321C: mov ecx, 0x556758 */
    ecx = 0x556758u;
    /* 73221: call 0xb5d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B5D80)(ecx);
L_73226: ;
    /* 73226: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 73228: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 73229: ret  */
    goto Lret;
L_7322A: ;
    /* 7322A: movzx eax, al */
    eax = LO8(eax);
    /* 7322D: mov ecx, dword ptr [esi + eax*4 + 0xec] */
    ecx = U32((esi + eax * 4 + 0xECu), 0);
    /* 73234: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 73235: mov ecx, dword ptr [esi + eax*4 + 0x78] */
    ecx = U32((esi + eax * 4 + 0x78u), 0);
    /* 73239: mov eax, dword ptr [esi + eax*4 + 4] */
    eax = U32((esi + eax * 4 + 0x4u), 0);
    /* 7323D: mov edx, 0x556758 */
    edx = 0x556758u;
    /* 73242: call 0xb6020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_000B6020)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 73247: inc byte ptr [esi + 0x175] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x175u), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x175u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_7324D: ;
    /* 7324D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7324F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 73250: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
