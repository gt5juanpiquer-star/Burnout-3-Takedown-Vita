/* 0x00029A20 — elevado automáticamente de 6731 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000147A0(void);
extern void fn_0002A1A0(void);
extern void fn_0002A2A0(void);
extern void fn_0002A2C0(void);
extern void fn_0002A580(void);
extern void fn_0002A6C0(void);
extern void fn_0002A710(void);
extern void fn_0002A860(void);
extern void fn_0002B170(void);
extern void fn_000621C0(void);
extern void fn_00063870(void);
extern void fn_000FD280(void);
extern void fn_000FDA60(void);
extern void fn_00154450(void);
extern void fn_0018E3F0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00029A20(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16)
{
    XB_COV(1402);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(832), esp;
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
    esp = lf_base + 832 - 72;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
L_29A20: ;
    /* 29A20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29A21: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 29A23: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 29A28: mov ebx, ecx */
    ebx = ecx;
    /* 29A2A: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 29A2F: mov eax, dword ptr [ebx + 0x60] */
    eax = U32((ebx + 0x60u), 0);
    /* 29A32: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 29A35: ja 0x29b6c */
    if (CC_A(fl)) goto L_29B6C;
    /* 29A3B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29A3C: jmp dword ptr [eax*4 + 0x29b70] */
    switch (eax) {
    case 0: goto L_29A43;
    case 1: goto L_29A4D;
    case 2: goto L_29A79;
    case 3: goto L_29AB0;
    case 4: goto L_29AC8;
    case 5: goto L_29AE0;
    case 6: goto L_29AEA;
    case 7: goto L_29B32;
    default: goto Lret;
    }
L_29A43: ;
    /* 29A43: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29A44: mov dword ptr [ebx + 0x60], 1 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x1u);
    /* 29A4B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29A4C: ret  */
    goto Lret;
L_29A4D: ;
    /* 29A4D: mov eax, 4 */
    eax = 0x4u;
    /* 29A52: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 29A57: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 29A5C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 29A5E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 29A60: mov esi, ebx */
    esi = ebx;
    /* 29A62: call 0x2a1a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002A1A0)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 29A67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29A69: je 0x29b6b */
    if (CC_E(fl)) goto L_29B6B;
    /* 29A6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29A70: mov dword ptr [ebx + 0x60], 2 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x2u);
    /* 29A77: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29A78: ret  */
    goto Lret;
L_29A79: ;
    /* 29A79: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 29A81: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 29A83: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 29A88: movss dword ptr [ebx + 0x54], xmm0 */
    U32((ebx + 0x54u), 0) = xm0.u[0];
    /* 29A8D: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 29A92: mov eax, ebx */
    eax = ebx;
    /* 29A94: call 0x2a2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2A0)(eax);
    /* 29A99: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 29A9E: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 29AA3: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 29AA5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29AA6: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 29AA8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 29AAB: mov dword ptr [ebx + 0x60], eax */
    U32((ebx + 0x60u), 0) = (uint32_t)(eax);
    /* 29AAE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29AAF: ret  */
    goto Lret;
L_29AB0: ;
    /* 29AB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29AB1: call 0x2a2c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A2C0)(P_U32(esp, 0));
    esp += 4;
    /* 29AB6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29AB8: je 0x29b6b */
    if (CC_E(fl)) goto L_29B6B;
    /* 29ABE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29ABF: mov dword ptr [ebx + 0x60], 5 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x5u);
    /* 29AC6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29AC7: ret  */
    goto Lret;
L_29AC8: ;
    /* 29AC8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29AC9: call 0x2a580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A580)(P_U32(esp, 0));
    esp += 4;
    /* 29ACE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29AD0: je 0x29b6b */
    if (CC_E(fl)) goto L_29B6B;
    /* 29AD6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29AD7: mov dword ptr [ebx + 0x60], 5 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x5u);
    /* 29ADE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29ADF: ret  */
    goto Lret;
L_29AE0: ;
    /* 29AE0: mov esi, ebx */
    esi = ebx;
    /* 29AE2: call 0x2a6c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A6C0)(esi);
    /* 29AE7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29AE8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29AE9: ret  */
    goto Lret;
L_29AEA: ;
    /* 29AEA: mov eax, 5 */
    eax = 0x5u;
    /* 29AEF: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 29AF4: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 29AF9: call 0x2a710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A710)();
    /* 29AFE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29B00: je 0x29b29 */
    if (CC_E(fl)) goto L_29B29;
    /* 29B02: mov eax, dword ptr [0x4cfee0] */
    eax = U32(0x004CFEE0u, 0);
    /* 29B07: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 29B09: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 29B0B: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 29B10: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 29B13: mov byte ptr [0x73cd59], 1 */
    U8(0x0073CD59u, 0) = (uint8_t)(0x1u);
    /* 29B1A: call 0x2b170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B170)();
    /* 29B1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29B20: mov dword ptr [ebx + 0x60], 7 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x7u);
    /* 29B27: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29B28: ret  */
    goto Lret;
L_29B29: ;
    /* 29B29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 29B2A: mov eax, ebx */
    eax = ebx;
    /* 29B2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29B2D: jmp 0x2b3f0 */
    goto L_2B3F0;
L_29B32: ;
    /* 29B32: movsx ecx, byte ptr [0x4af105] */
    ecx = SX8(U8(0x004AF105u, 0));
    /* 29B39: imul ecx, ecx, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 29B3F: mov word ptr [ecx + 0x4aeb26], 0 */
    U16((ecx + 0x4AEB26u), 0) = (uint16_t)(0x0u);
    /* 29B48: call 0x2a860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A860)();
    /* 29B4D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 29B4F: je 0x29b6b */
    if (CC_E(fl)) goto L_29B6B;
    /* 29B51: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 29B52: mov ecx, 0x32 */
    ecx = 0x32u;
    /* 29B57: mov esi, 0x73bc50 */
    esi = 0x73BC50u;
    /* 29B5C: mov edi, 0x565424 */
    edi = 0x565424u;
    /* 29B61: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 29B63: mov dword ptr [ebx + 0x60], 8 */
    U32((ebx + 0x60u), 0) = (uint32_t)(0x8u);
    /* 29B6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_29B6B: ;
    /* 29B6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_29B6C: ;
    /* 29B6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 29B6D: ret  */
    goto Lret;
L_2B3F0: ;
    /* 2B3F0: mov cl, byte ptr [eax + 0x5d] */
    SET_LO8(ecx, U8((eax + 0x5Du), 0));
    /* 2B3F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2B3F5: je 0x2b468 */
    if (CC_E(fl)) goto L_2B468;
    /* 2B3F7: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 2B3FC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B3FE: jne 0x2b416 */
    if (CC_NE(fl)) goto L_2B416;
    /* 2B400: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2B402: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 2B407: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 2B40C: push 0x464038 */
    esp -= 4;
    P_U32(esp, 0) = 0x464038u;
    /* 2B411: call 0x621c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000621C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_2B416: ;
    /* 2B416: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 2B41B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B41D: je 0x2b429 */
    if (CC_E(fl)) goto L_2B429;
    /* 2B41F: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 2B424: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
L_2B429: ;
    /* 2B429: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B430: mov byte ptr [0x567be2], 1 */
    U8(0x00567BE2u, 0) = (uint8_t)(0x1u);
    /* 2B437: jne 0x2b44d */
    if (CC_NE(fl)) goto L_2B44D;
    /* 2B439: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* 2B443: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
L_2B44D: ;
    /* 2B44D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2B44E: push 0x94413fa7 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413FA7u;
    /* 2B453: push 0x37aaa797 */
    esp -= 4;
    P_U32(esp, 0) = 0x37AAA797u;
    /* 2B458: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 2B45D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B45F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 2B464: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2B466: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B467: ret  */
    goto Lret;
L_2B468: ;
    /* 2B468: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2B46A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
