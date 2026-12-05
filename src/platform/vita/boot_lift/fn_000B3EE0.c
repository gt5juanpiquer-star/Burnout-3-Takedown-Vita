/* 0x000B3EE0 — elevado automáticamente de 511 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B3AE0(void);
extern void fn_000B4110(void);
extern void fn_000B47C0(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_001B69E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B3EE0(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2456);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B3EE0: ;
    /* B3EE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3EE1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B3EE3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3EE5: mov edi, 0x551160 */
    edi = 0x551160u;
    /* B3EEA: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B3EEF: mov ecx, dword ptr [esi + 0x114] */
    ecx = U32((esi + 0x114u), 0);
    /* B3EF5: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* B3EF8: ja 0xb40dd */
    if (CC_A(fl)) goto L_B40DD;
    /* B3EFE: jmp dword ptr [ecx*4 + 0xb40e0] */
    switch (ecx) {
    case 0: goto L_B3F05;
    case 1: goto L_B4037;
    case 2: goto L_B402E;
    case 3: goto L_B3F05;
    case 4: goto L_B3FC4;
    case 5: goto L_B3F05;
    case 6: goto L_B401E;
    case 7: goto L_B402E;
    case 8: goto L_B402E;
    case 9: goto L_B402E;
    default: goto Lret;
    }
L_B3F05: ;
    /* B3F05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3F07: je 0xb3fa2 */
    if (CC_E(fl)) goto L_B3FA2;
    /* B3F0D: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B3F10: je 0xb3fa2 */
    if (CC_E(fl)) goto L_B3FA2;
    /* B3F16: cmp eax, 0xe */
    (void)lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* B3F19: je 0xb3fa2 */
    if (CC_E(fl)) goto L_B3FA2;
    /* B3F1F: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B3F22: je 0xb3f32 */
    if (CC_E(fl)) goto L_B3F32;
    /* B3F24: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* B3F27: je 0xb3f32 */
    if (CC_E(fl)) goto L_B3F32;
    /* B3F29: cmp eax, 0xf */
    (void)lf_sub(&fl, eax, 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* B3F2C: jne 0xb40dd */
    if (CC_NE(fl)) goto L_B40DD;
L_B3F32: ;
    /* B3F32: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* B3F37: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3F39: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B3F41: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* B3F4B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B3F52: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B3F5A: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B3F64: jne 0xb40dd */
    if (CC_NE(fl)) goto L_B40DD;
    /* B3F6A: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B3F6F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3F71: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* B3F78: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3F7A: jne 0xb4098 */
    if (CC_NE(fl)) goto L_B4098;
L_B3F80: ;
    /* B3F80: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B3F85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B3F87: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B3F8C: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B3F91: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B3F96: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B3F9B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B3FA0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3FA1: ret  */
    goto Lret;
L_B3FA2: ;
    /* B3FA2: call 0xb47c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B47C0)();
    /* B3FA7: mov eax, 3 */
    eax = 0x3u;
    /* B3FAC: mov dword ptr [esi + 0x37c], eax */
    U32((esi + 0x37Cu), 0) = (uint32_t)(eax);
    /* B3FB2: mov dword ptr [esi + 0x380], eax */
    U32((esi + 0x380u), 0) = (uint32_t)(eax);
    /* B3FB8: mov dword ptr [esi + 0x110], 6 */
    U32((esi + 0x110u), 0) = (uint32_t)(0x6u);
    /* B3FC2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3FC3: ret  */
    goto Lret;
L_B3FC4: ;
    /* B3FC4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3FC6: je 0xb3ff9 */
    if (CC_E(fl)) goto L_B3FF9;
    /* B3FC8: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B3FCB: je 0xb3ff9 */
    if (CC_E(fl)) goto L_B3FF9;
    /* B3FCD: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B3FD0: je 0xb3fdb */
    if (CC_E(fl)) goto L_B3FDB;
    /* B3FD2: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* B3FD5: jne 0xb40dd */
    if (CC_NE(fl)) goto L_B40DD;
L_B3FDB: ;
    /* B3FDB: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* B3FDE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3FDF: push 0x57bfd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x57BFD8u;
    /* B3FE4: call 0x1b69e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001B69E0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B3FE9: mov dword ptr [esi + 0x110], 2 */
    U32((esi + 0x110u), 0) = (uint32_t)(0x2u);
    /* B3FF3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3FF4: jmp 0xb3ae0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B3AE0)();
    esp -= 4;
    goto Lret;
L_B3FF9: ;
    /* B3FF9: call 0xb47c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B47C0)();
    /* B3FFE: mov dword ptr [esi + 0x37c], 1 */
    U32((esi + 0x37Cu), 0) = (uint32_t)(0x1u);
    /* B4008: mov dword ptr [esi + 0x380], 3 */
    U32((esi + 0x380u), 0) = (uint32_t)(0x3u);
    /* B4012: mov dword ptr [esi + 0x110], 6 */
    U32((esi + 0x110u), 0) = (uint32_t)(0x6u);
    /* B401C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B401D: ret  */
    goto Lret;
L_B401E: ;
    /* B401E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4020: jne 0xb40dd */
    if (CC_NE(fl)) goto L_B40DD;
    /* B4026: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B4027: call 0xb4110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B4110)(P_U32(esp, 0));
    esp += 4;
    /* B402C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B402D: ret  */
    goto Lret;
L_B402E: ;
    /* B402E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4030: je 0xb404e */
    if (CC_E(fl)) goto L_B404E;
    /* B4032: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B4035: jmp 0xb4048 */
    goto L_B4048;
L_B4037: ;
    /* B4037: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B4039: je 0xb40ba */
    if (CC_E(fl)) goto L_B40BA;
    /* B403B: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B403E: je 0xb40ba */
    if (CC_E(fl)) goto L_B40BA;
    /* B4040: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B4043: je 0xb404e */
    if (CC_E(fl)) goto L_B404E;
    /* B4045: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
L_B4048: ;
    /* B4048: jne 0xb40dd */
    if (CC_NE(fl)) goto L_B40DD;
L_B404E: ;
    /* B404E: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* B4053: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4055: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B405D: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* B4067: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B406E: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B4076: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B4080: jne 0xb40dd */
    if (CC_NE(fl)) goto L_B40DD;
    /* B4082: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B4087: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B4089: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* B4090: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B4092: je 0xb3f80 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_B3F80; }
L_B4098: ;
    /* B4098: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B409D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B409F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B40A4: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B40A9: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B40AE: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B40B3: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B40B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B40B9: ret  */
    goto Lret;
L_B40BA: ;
    /* B40BA: call 0xb47c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000B47C0)();
    /* B40BF: mov dword ptr [esi + 0x37c], 3 */
    U32((esi + 0x37Cu), 0) = (uint32_t)(0x3u);
    /* B40C9: mov dword ptr [esi + 0x380], 2 */
    U32((esi + 0x380u), 0) = (uint32_t)(0x2u);
    /* B40D3: mov dword ptr [esi + 0x110], 6 */
    U32((esi + 0x110u), 0) = (uint32_t)(0x6u);
L_B40DD: ;
    /* B40DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B40DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
