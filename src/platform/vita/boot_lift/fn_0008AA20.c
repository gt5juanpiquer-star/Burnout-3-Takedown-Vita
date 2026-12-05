/* 0x0008AA20 — elevado automáticamente de 498 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008AC30(void);
extern void fn_0008AD30(void);
extern void fn_0008AE40(void);
extern void fn_0008AF60(void);
extern void fn_0008B3A0(void);
extern void fn_0008B470(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0008AA20(uint32_t eax, uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2148);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_8AA20: ;
    /* 8AA20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AA21: mov esi, eax */
    esi = eax;
    /* 8AA23: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 8AA28: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AA2A: je 0x8aa83 */
    if (CC_E(fl)) goto L_8AA83;
    /* 8AA2C: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 8AA2F: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8AA32: ja 0x8aa7c */
    if (CC_A(fl)) goto L_8AA7C;
    /* 8AA34: jmp dword ptr [eax*4 + 0x8ac14] */
    switch (eax) {
    case 0: goto L_8AA3B;
    case 1: goto L_8AA4A;
    case 2: goto L_8AA58;
    case 3: goto L_8AA66;
    case 4: goto L_8AA74;
    default: goto Lret;
    }
L_8AA3B: ;
    /* 8AA3B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AA3C: mov eax, esi */
    eax = esi;
    /* 8AA3E: call 0x8af60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008AF60)(eax, P_U32(esp, 0));
    esp += 4;
    /* 8AA43: call 0x8b3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008B3A0)(esi);
    /* 8AA48: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8AA49: ret  */
    goto Lret;
L_8AA4A: ;
    /* 8AA4A: mov eax, esi */
    eax = esi;
    /* 8AA4C: call 0x8ac30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008AC30)(eax);
    /* 8AA51: call 0x8b3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008B3A0)(esi);
    /* 8AA56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8AA57: ret  */
    goto Lret;
L_8AA58: ;
    /* 8AA58: mov eax, esi */
    eax = esi;
    /* 8AA5A: call 0x8ad30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008AD30)(eax);
    /* 8AA5F: call 0x8b3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008B3A0)(esi);
    /* 8AA64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8AA65: ret  */
    goto Lret;
L_8AA66: ;
    /* 8AA66: mov eax, esi */
    eax = esi;
    /* 8AA68: call 0x8ae40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008AE40)(eax);
    /* 8AA6D: call 0x8b3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008B3A0)(esi);
    /* 8AA72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8AA73: ret  */
    goto Lret;
L_8AA74: ;
    /* 8AA74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AA75: mov eax, esi */
    eax = esi;
    /* 8AA77: call 0x8b470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008B470)(eax, P_U32(esp, 0));
    esp += 4;
L_8AA7C: ;
    /* 8AA7C: call 0x8b3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008B3A0)(esi);
    /* 8AA81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8AA82: ret  */
    goto Lret;
L_8AA83: ;
    /* 8AA83: mov al, byte ptr [esi + 0x20] */
    SET_LO8(eax, U8((esi + 0x20u), 0));
    /* 8AA86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AA88: je 0x8ab00 */
    if (CC_E(fl)) goto L_8AB00;
    /* 8AA8A: cmp word ptr [edi + 0x58], 0 */
    (void)lf_sub(&fl, U16((edi + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8AA8F: je 0x8ab00 */
    if (CC_E(fl)) goto L_8AB00;
    /* 8AA91: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 8AA96: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AA98: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8AAA0: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 8AAAA: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8AAB1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8AAB9: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8AAC3: jne 0x8ab00 */
    if (CC_NE(fl)) goto L_8AB00;
    /* 8AAC5: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8AACA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AACC: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 8AAD3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8AAD5: je 0x8aae0 */
    if (CC_E(fl)) goto L_8AAE0;
    /* 8AAD7: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 8AADC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8AADE: jmp 0x8aae7 */
    goto L_8AAE7;
L_8AAE0: ;
    /* 8AAE0: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 8AAE5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8AAE7: ;
    /* 8AAE7: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8AAEC: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 8AAF1: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 8AAF6: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8AAFB: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8AB00: ;
    /* 8AB00: mov al, byte ptr [esi + 0x21] */
    SET_LO8(eax, U8((esi + 0x21u), 0));
    /* 8AB03: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AB05: je 0x8ab81 */
    if (CC_E(fl)) goto L_8AB81;
    /* 8AB07: cmp word ptr [edi + 0x40], 0 */
    (void)lf_sub(&fl, U16((edi + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8AB0C: je 0x8ab81 */
    if (CC_E(fl)) goto L_8AB81;
    /* 8AB0E: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 8AB15: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8AB1D: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 8AB22: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8AB27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AB29: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 8AB33: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8AB3A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8AB42: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 8AB4C: jne 0x8ab81 */
    if (CC_NE(fl)) goto L_8AB81;
    /* 8AB4E: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8AB53: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AB55: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 8AB5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8AB5E: je 0x8ab64 */
    if (CC_E(fl)) goto L_8AB64;
    /* 8AB60: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8AB62: jmp 0x8ab66 */
    goto L_8AB66;
L_8AB64: ;
    /* 8AB64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8AB66: ;
    /* 8AB66: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8AB6B: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8AB70: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8AB75: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8AB77: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8AB7C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8AB81: ;
    /* 8AB81: movss xmm0, dword ptr [esi + 0x28] */
    xm0.u[0] = U32((esi + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8AB86: addss xmm0, dword ptr [0x4ae5bc] */
    xm0.f[0] = xm0.f[0] + F32(0x004AE5BCu, 0);
    /* 8AB8E: comiss xmm0, dword ptr [0x3a15f4] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A15F4u, 0));
    /* 8AB95: movss dword ptr [esi + 0x28], xmm0 */
    U32((esi + 0x28u), 0) = xm0.u[0];
    /* 8AB9A: jbe 0x8ac10 */
    if (CC_BE(fl)) goto L_8AC10;
    /* 8AB9C: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 8ABA3: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 8ABA8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8ABAA: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8ABB2: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 8ABBC: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8ABC3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 8ABCB: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 8ABD5: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 8ABDB: jne 0x8ac10 */
    if (CC_NE(fl)) goto L_8AC10;
    /* 8ABDD: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 8ABE2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8ABE4: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 8ABEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8ABED: je 0x8abf3 */
    if (CC_E(fl)) goto L_8ABF3;
    /* 8ABEF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8ABF1: jmp 0x8abf5 */
    goto L_8ABF5;
L_8ABF3: ;
    /* 8ABF3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_8ABF5: ;
    /* 8ABF5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8ABFA: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 8ABFF: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 8AC04: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8AC06: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 8AC0B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_8AC10: ;
    /* 8AC10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8AC11: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
