/* 0x00086D10 — elevado automáticamente de 291 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwMatrixSetIdentity [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00086D10(uint32_t eax, uint32_t esi)
{
    XB_COV(2102);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_86D10: ;
    /* 86D10: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86D11: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 86D13: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86D14: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 86D19: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 86D1E: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 86D21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 86D22: je 0x86d9d */
    if (CC_E(fl)) goto L_86D9D;
    /* 86D24: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 86D25: jne 0x86e32 */
    if (CC_NE(fl)) goto L_86E32;
    /* 86D2B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 86D30: mov dword ptr [esi + 0x40], 6 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x6u);
    /* 86D37: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 86D3C: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 86D41: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86D43: jne 0x86e32 */
    if (CC_NE(fl)) goto L_86E32;
    /* 86D49: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 86D4E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86D50: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 86D57: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86D59: je 0x86d7c */
    if (CC_E(fl)) goto L_86D7C;
    /* 86D5B: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 86D60: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 86D62: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86D67: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 86D6C: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 86D71: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 86D76: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 86D7B: ret  */
    goto Lret;
L_86D7C: ;
    /* 86D7C: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 86D81: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86D83: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86D88: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 86D8D: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 86D92: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 86D97: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 86D9C: ret  */
    goto Lret;
L_86D9D: ;
    /* 86D9D: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 86DA2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86DA4: je 0x86dcb */
    if (CC_E(fl)) goto L_86DCB;
    /* 86DA6: cmp dword ptr [eax + 0x1bc], 0x4d55d0 */
    (void)lf_sub(&fl, U32((eax + 0x1BCu), 0), 0x4D55D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 86DB0: jne 0x86dcb */
    if (CC_NE(fl)) goto L_86DCB;
    /* 86DB2: mov eax, dword ptr [0x4d55e0] */
    eax = U32(0x004D55E0u, 0);
    /* 86DB7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86DB9: jle 0x86dcb */
    if (CC_LE(fl)) goto L_86DCB;
    /* 86DBB: cmp dword ptr [esi + 0x40], 2 */
    (void)lf_sub(&fl, U32((esi + 0x40u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 86DBF: mov dword ptr [0x557e28], 8 */
    U32(0x00557E28u, 0) = (uint32_t)(0x8u);
    /* 86DC9: je 0x86dd5 */
    if (CC_E(fl)) goto L_86DD5;
L_86DCB: ;
    /* 86DCB: mov dword ptr [0x557e28], 7 */
    U32(0x00557E28u, 0) = (uint32_t)(0x7u);
L_86DD5: ;
    /* 86DD5: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 86DDA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86DDC: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 86DE4: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 86DEB: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 86DF3: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 86DFD: jne 0x86e32 */
    if (CC_NE(fl)) goto L_86E32;
    /* 86DFF: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 86E04: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86E06: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 86E0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86E0F: je 0x86e15 */
    if (CC_E(fl)) goto L_86E15;
    /* 86E11: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 86E13: jmp 0x86e17 */
    goto L_86E17;
L_86E15: ;
    /* 86E15: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_86E17: ;
    /* 86E17: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86E1C: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 86E21: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 86E26: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 86E2B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86E2D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_86E32: ;
    /* 86E32: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
