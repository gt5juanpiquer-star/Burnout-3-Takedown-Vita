/* 0x00021A20 — elevado automáticamente de 159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017D60(void);
extern void fn_001B5460(void);
extern void fn_001B54C0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00021A20(uint32_t edi)
{
    XB_COV(1272);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_21A20: ;
    /* 21A20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A21: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A23: mov word ptr [edi + 0xb7d], 0x101 */
    U16((edi + 0xB7Du), 0) = (uint16_t)(0x101u);
    /* 21A2C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A2E: lea ebp, [edi + 0xb44] */
    ebp = (edi + 0xB44u);
L_21A34: ;
    /* 21A34: mov al, byte ptr [edi + ebx + 0xb3b] */
    SET_LO8(eax, U8((edi + ebx + 0xB3Bu), 0));
    /* 21A3B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21A3D: je 0x21a9d */
    if (CC_E(fl)) goto L_21A9D;
    /* 21A3F: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 21A41: mov edx, edi */
    edx = edi;
    /* 21A43: call 0x17d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017D60)(ecx, edx);
    /* 21A48: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 21A4A: je 0x21a9d */
    if (CC_E(fl)) goto L_21A9D;
    /* 21A4C: movsx eax, byte ptr [ebx + edi + 0xb39] */
    eax = SX8(U8((ebx + edi + 0xB39u), 0));
    /* 21A54: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 21A57: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A5A: mov cl, byte ptr [eax + edi + 0xa0] */
    SET_LO8(ecx, U8((eax + edi + 0xA0u), 0));
    /* 21A61: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21A63: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 21A65: je 0x21a9d */
    if (CC_E(fl)) goto L_21A9D;
    /* 21A67: movss xmm0, dword ptr [ebp + 8] */
    xm0.u[0] = U32((ebp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 21A6C: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 21A74: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A75: lea esi, [eax + 0x98] */
    esi = (eax + 0x98u);
    /* 21A7B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 21A80: call 0x1b5460 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001B5460)(esi, P_F32(esp, 0));
    esp += 4;
    /* 21A85: movss xmm0, dword ptr [ebp] */
    xm0.u[0] = U32((ebp), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 21A8A: mulss xmm0, dword ptr [0x3a59c0] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59C0u, 0);
    /* 21A92: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A93: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 21A98: call 0x1b54c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001B54C0)(esi, P_F32(esp, 0));
    esp += 4;
L_21A9D: ;
    /* 21A9D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A9E: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AA1: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 21AA4: jb 0x21a34 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_21A34; }
    /* 21AA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21AA7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21AA8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 21AAA: lea ecx, [edi + 0xb39] */
    ecx = (edi + 0xB39u);
    /* 21AB0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_21AB1: ;
    /* 21AB1: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 21AB3: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 21AB5: mov byte ptr [ecx + 2], 0 */
    U8((ecx + 0x2u), 0) = (uint8_t)(0x0u);
    /* 21AB9: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21ABA: cmp al, 2 */
    (void)lf_sub(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u);
    /* 21ABC: jl 0x21ab1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21AB1; }
    /* 21ABE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
