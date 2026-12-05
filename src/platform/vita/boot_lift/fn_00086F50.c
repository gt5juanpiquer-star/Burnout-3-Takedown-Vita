/* 0x00086F50 — elevado automáticamente de 249 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000866E0(void);
extern void fn_00086AF0(void);
extern void fn_00086C00(void);
extern void fn_00086D10(void);
extern void fn_00086E40(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00086F50(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2104);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_86F50: ;
    /* 86F50: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 86F57: jne 0x87048 */
    if (CC_NE(fl)) goto L_87048;
    /* 86F5D: mov al, byte ptr [ecx + 0x60] */
    SET_LO8(eax, U8((ecx + 0x60u), 0));
    /* 86F60: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 86F62: je 0x86f79 */
    if (CC_E(fl)) goto L_86F79;
    /* 86F64: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_86F66: ;
    /* 86F66: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 86F69: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 86F6C: ja 0x87048 */
    if (CC_A(fl)) goto L_87048;
    /* 86F72: jmp dword ptr [edx*4 + 0x8704c] */
    switch (edx) {
    case 0: goto L_87031;
    case 1: goto L_8702A;
    case 2: goto L_87038;
    case 3: goto L_87038;
    case 4: goto L_87042;
    case 5: goto L_87048;
    case 6: goto L_87010;
    default: goto Lret;
    }
L_86F79: ;
    /* 86F79: mov eax, dword ptr [0x4d573c] */
    eax = U32(0x004D573Cu, 0);
    /* 86F7E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 86F80: jge 0x86f66 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_86F66; }
    /* 86F82: mov cl, byte ptr [0x411942] */
    SET_LO8(ecx, U8(0x00411942u, 0));
    /* 86F88: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 86F8A: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 86F92: mov eax, 1 */
    eax = 0x1u;
    /* 86F97: mov dword ptr [0x557e28], 6 */
    U32(0x00557E28u, 0) = (uint32_t)(0x6u);
    /* 86FA1: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* 86FA6: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 86FAE: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 86FB8: jne 0x87048 */
    if (CC_NE(fl)) goto L_87048;
    /* 86FBE: mov cl, byte ptr [0x411930] */
    SET_LO8(ecx, U8(0x00411930u, 0));
    /* 86FC4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 86FC6: mov byte ptr [0x411942], al */
    U8(0x00411942u, 0) = (uint8_t)(LO8(eax));
    /* 86FCB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86FCD: je 0x86fef */
    if (CC_E(fl)) goto L_86FEF;
    /* 86FCF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 86FD0: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 86FD5: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86FDA: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 86FDF: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 86FE4: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 86FE9: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 86FEE: ret  */
    goto Lret;
L_86FEF: ;
    /* 86FEF: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 86FF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 86FF6: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 86FFB: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 87000: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 87005: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 8700A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8700F: ret  */
    goto Lret;
L_87010: ;
    /* 87010: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 87013: movsx eax, byte ptr [eax + 0x4af105] */
    eax = SX8(U8((eax + 0x4AF105u), 0));
    /* 8701A: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 87020: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 87025: jmp 0x866e0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000866E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp -= 4;
    goto Lret;
L_8702A: ;
    /* 8702A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8702B: call 0x86af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00086AF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 87030: ret  */
    goto Lret;
L_87031: ;
    /* 87031: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87032: call 0x86c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00086C00)(eax, P_U32(esp, 0));
    esp += 4;
    /* 87037: ret  */
    goto Lret;
L_87038: ;
    /* 87038: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87039: mov esi, ecx */
    esi = ecx;
    /* 8703B: call 0x86d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00086D10)(eax, esi);
    /* 87040: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87041: ret  */
    goto Lret;
L_87042: ;
    /* 87042: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87043: call 0x86e40 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00086E40)(eax, P_U32(esp, 0)); esp += 4;
    esp += 4;
L_87048: ;
    /* 87048: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
