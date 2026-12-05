/* 0x00071D00 — elevado automáticamente de 1043 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: CarSelScreen_Render [shipa-2:community] */
#include <stdio.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017860(void);
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017A60(void);
extern void fn_000722C0(void);
extern void fn_000BCE10(void);
extern void fn_000BE270(void);
extern void fn_000BE290(void);
extern void fn_000BE2B0(void);
extern void fn_000BE300(void);
extern void fn_000BE330(void);
extern void fn_000BE390(void);
extern void fn_000BE3D0(void);
extern void fn_000BE410(void);
extern void fn_000BE470(void);
extern void fn_000BE4E0(void);
extern void fn_000BEE10(void);
extern void fn_000BEE80(void);
extern void fn_000BEEB0(void);
extern void fn_000C03C0(void);
extern void fn_000C0400(void);
extern void fn_00141350(void);
extern void fn_00141740(void);
extern void fn_00142790(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_00071D00(uint32_t ecx)
{
    XB_COV(1899);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_71D00: ;
    /* 71D00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71D01: mov ebp, esp */
    ebp = esp;
    /* 71D03: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 71D06: mov eax, dword ptr [0x557e24] */
    eax = U32(0x00557E24u, 0);
    /* 71D0B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71D0C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71D0D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71D0E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 71D10: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 71D13: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71D14: mov edi, ecx */
    edi = ecx;
    /* 71D16: jne 0x7210b */
    if (CC_NE(fl)) goto L_7210B;
    /* 71D1C: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 71D21: call 0x17860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017860)(edx);
    /* 71D26: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71D28: je 0x7210b */
    if (CC_E(fl)) goto L_7210B;
    /* 71D2E: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 71D31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71D33: je 0x71d38 */
    if (CC_E(fl)) goto L_71D38;
    /* 71D35: or ebx, 0xffffffff */
    ebx = lf_logic(&fl, ebx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_71D38: ;
    /* 71D38: mov al, byte ptr [edi + 0x34] */
    SET_LO8(eax, U8((edi + 0x34u), 0));
    /* 71D3B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71D3D: je 0x71e2b */
    if (CC_E(fl)) goto L_71E2B;
    /* 71D43: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 71D45: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 71D4A: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 71D4F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71D51: je 0x71e2b */
    if (CC_E(fl)) goto L_71E2B;
    /* 71D57: mov edx, dword ptr [0x5566f4] */
    edx = U32(0x005566F4u, 0);
    /* 71D5D: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 71D62: call 0xbee80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE80)(eax, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 71D67: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71D69: je 0x71d91 */
    if (CC_E(fl)) goto L_71D91;
    /* 71D6B: mov eax, dword ptr [0x556708] */
    eax = U32(0x00556708u, 0);
    /* 71D70: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 71D73: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 71D78: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71D7A: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 71D7F: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 71D84: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71D85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71D86: call 0xbce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BCE10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 71D8B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 71D8E: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
L_71D91: ;
    /* 71D91: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 71D96: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71D98: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 71DA0: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 71DAA: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 71DB1: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 71DB9: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 71DC3: jne 0x7210b */
    if (CC_NE(fl)) goto L_7210B;
    /* 71DC9: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 71DCE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71DD0: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 71DD7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71DD9: je 0x71e03 */
    if (CC_E(fl)) goto L_71E03;
    /* 71DDB: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 71DE0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 71DE2: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 71DE7: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 71DEC: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 71DF1: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 71DF6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 71DFB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 71DFC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 71DFD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71DFE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 71DFF: mov esp, ebp */
    esp = ebp;
    /* 71E01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71E02: ret  */
    goto Lret;
L_71E03: ;
    /* 71E03: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 71E08: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71E0A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 71E0F: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 71E14: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 71E19: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 71E1E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 71E23: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 71E24: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 71E25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71E26: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 71E27: mov esp, ebp */
    esp = ebp;
    /* 71E29: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71E2A: ret  */
    goto Lret;
L_71E2B: ;
    /* 71E2B: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 71E2E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71E30: jle 0x7210b */
    if (CC_LE(fl)) goto L_7210B;
    /* 71E36: mov eax, edi */
    eax = edi;
    /* 71E38: call 0x722c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000722C0)(eax);
    /* 71E3D: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 71E40: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 71E45: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 71E4A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71E4C: je 0x71f7e */
    if (CC_E(fl)) goto L_71F7E;
    /* 71E52: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 71E57: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 71E5C: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 71E61: mov dword ptr [edi + 8], eax */
    U32((edi + 0x8u), 0) = (uint32_t)(eax);
    /* 71E64: mov dword ptr [edi + 0xc], edx */
    U32((edi + 0xCu), 0) = (uint32_t)(edx);
    /* 71E67: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 71E6C: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 71E71: call 0xbeeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEEB0)(eax, ecx);
    /* 71E76: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 71E79: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* 71E7C: or ecx, dword ptr [edi + 0xc] */
    ecx = lf_logic(&fl, ecx | U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 71E7F: je 0x71f7e */
    if (CC_E(fl)) goto L_71F7E;
    /* 71E85: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 71E88: or edx, dword ptr [edi + 0x14] */
    edx = lf_logic(&fl, edx | U32((edi + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 71E8B: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 71E91: jne 0x71ea7 */
    if (CC_NE(fl)) goto L_71EA7;
    /* 71E93: mov edx, esi */
    edx = esi;
    /* 71E95: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 71E9A: call 0xbee80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE80)(eax, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 71E9F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71EA1: je 0x71f7e */
    if (CC_E(fl)) goto L_71F7E;
L_71EA7: ;
    /* 71EA7: mov edx, esi */
    edx = esi;
    /* 71EA9: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 71EAE: call 0xbee80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE80)(eax, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 71EB3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71EB5: je 0x71edd */
    if (CC_E(fl)) goto L_71EDD;
    /* 71EB7: mov eax, dword ptr [0x556708] */
    eax = U32(0x00556708u, 0);
    /* 71EBC: mov dword ptr [edi + 0x20], eax */
    U32((edi + 0x20u), 0) = (uint32_t)(eax);
    /* 71EBF: mov eax, dword ptr [0x5566f4] */
    eax = U32(0x005566F4u, 0);
    /* 71EC4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71EC6: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 71ECB: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 71ED0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71ED1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 71ED2: call 0xbce10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BCE10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 71ED7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 71EDA: mov dword ptr [edi + 0x24], eax */
    U32((edi + 0x24u), 0) = (uint32_t)(eax);
L_71EDD: ;
    /* 71EDD: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 71EE4: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 71EE9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71EEB: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 71EF3: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 71EFD: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 71F04: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 71F0C: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 71F16: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 71F1C: jne 0x7210b */
    if (CC_NE(fl)) goto L_7210B;
    /* 71F22: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 71F27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71F29: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 71F30: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71F32: je 0x71f59 */
    if (CC_E(fl)) goto L_71F59;
    /* 71F34: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 71F36: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 71F3B: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 71F40: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 71F45: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 71F4A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71F4C: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 71F51: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 71F52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 71F53: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71F54: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 71F55: mov esp, ebp */
    esp = ebp;
    /* 71F57: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71F58: ret  */
    goto Lret;
L_71F59: ;
    /* 71F59: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 71F5B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 71F60: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 71F65: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 71F6A: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 71F6F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71F71: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 71F76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 71F77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 71F78: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71F79: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 71F7A: mov esp, ebp */
    esp = ebp;
    /* 71F7C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 71F7D: ret  */
    goto Lret;
L_71F7E: ;
    /* 71F7E: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 71F81: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 71F86: or ebp, 0xffffffff */
    ebp = lf_logic(&fl, ebp | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 71F89: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 71F8E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71F90: je 0x71fba */
    if (CC_E(fl)) goto L_71FBA;
    /* 71F92: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 71F97: call 0xbe290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE290)(eax);
    /* 71F9C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71F9E: je 0x71fba */
    if (CC_E(fl)) goto L_71FBA;
    /* 71FA0: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 71FA5: call 0xbe3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE3D0)(eax);
    /* 71FAA: mov ebp, dword ptr [0x5566f4] */
    ebp = U32(0x005566F4u, 0);
    /* 71FB0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 71FB5: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_71FBA: ;
    /* 71FBA: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 71FBD: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 71FC2: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 71FC7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71FC9: je 0x71ff3 */
    if (CC_E(fl)) goto L_71FF3;
    /* 71FCB: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 71FD0: call 0xbe270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE270)(eax);
    /* 71FD5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71FD7: je 0x71ff3 */
    if (CC_E(fl)) goto L_71FF3;
    /* 71FD9: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 71FDE: call 0xbe390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE390)(eax);
    /* 71FE3: mov ebp, dword ptr [0x5566f4] */
    ebp = U32(0x005566F4u, 0);
    /* 71FE9: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 71FEE: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_71FF3: ;
    /* 71FF3: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 71FF6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 71FFB: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 72000: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72002: je 0x7202c */
    if (CC_E(fl)) goto L_7202C;
    /* 72004: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 72009: call 0xbe300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE300)(eax);
    /* 7200E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72010: je 0x7202c */
    if (CC_E(fl)) goto L_7202C;
    /* 72012: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 72017: call 0xbe470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE470)(eax);
    /* 7201C: mov ebp, dword ptr [0x5566f4] */
    ebp = U32(0x005566F4u, 0);
    /* 72022: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 72027: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_7202C: ;
    /* 7202C: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 7202F: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 72034: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 72039: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7203B: je 0x72065 */
    if (CC_E(fl)) goto L_72065;
    /* 7203D: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 72042: call 0xbe2b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE2B0)(eax);
    /* 72047: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72049: je 0x72065 */
    if (CC_E(fl)) goto L_72065;
    /* 7204B: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 72050: call 0xbe410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE410)(eax);
    /* 72055: mov ebp, dword ptr [0x5566f4] */
    ebp = U32(0x005566F4u, 0);
    /* 7205B: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 72060: call 0x141740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141740)(eax);
L_72065: ;
    /* 72065: mov al, byte ptr [edi + 0x18] */
    SET_LO8(eax, U8((edi + 0x18u), 0));
    /* 72068: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7206D: call 0x17a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017A60)(edx);
    /* 72072: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72074: je 0x720b0 */
    if (CC_E(fl)) goto L_720B0;
    /* 72076: call 0xbe330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000BE330)();
    /* 7207B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7207D: je 0x720b0 */
    if (CC_E(fl)) goto L_720B0;
    /* 7207F: mov esi, dword ptr [0x5566f4] */
    esi = U32(0x005566F4u, 0);
    /* 72085: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 7208A: call 0xbe4e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BE4E0)(ecx);
    /* 7208F: mov eax, esi */
    eax = esi;
    /* 72091: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 72096: call 0xbeeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEEB0)(eax, ecx);
    /* 7209B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7209C: mov eax, 0x5563b0 */
    eax = 0x5563B0u;
    /* 720A1: call 0xc0400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0400)(eax, P_U32(esp, 0));
    esp += 4;
    /* 720A6: mov esi, 0x411930 */
    esi = 0x411930u;
    /* 720AB: call 0x142790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142790)(esi);
L_720B0: ;
    /* 720B0: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 720B2: jl 0x7210b */
    if (CC_L(fl)) goto L_7210B;
    /* 720B4: mov eax, ebp */
    eax = ebp;
    /* 720B6: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 720BB: call 0xbee10 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE10)(eax, ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 720C0: mov esi, eax */
    esi = eax;
    /* 720C2: mov edi, edx */
    edi = edx;
    /* 720C4: mov edx, esi */
    edx = esi;
    /* 720C6: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 720C8: je 0x720fb */
    if (CC_E(fl)) goto L_720FB;
    /* 720CA: mov edx, ebp */
    edx = ebp;
    /* 720CC: mov eax, 0x5564b0 */
    eax = 0x5564B0u;
    /* 720D1: call 0xbee80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_000BEE80)(eax, edx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 720D6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 720D8: je 0x720fb */
    if (CC_E(fl)) goto L_720FB;
    /* 720DA: mov eax, ebp */
    eax = ebp;
    /* 720DC: mov ecx, 0x5564b0 */
    ecx = 0x5564B0u;
    /* 720E1: call 0xbeeb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000BEEB0)(eax, ecx);
    /* 720E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 720E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 720E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 720E9: mov eax, 0x5563b0 */
    eax = 0x5563B0u;
    /* 720EE: call 0xc03c0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000C03C0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_000C03C0 no escribe EAX en x86 (17-nov) */
    esp += 12;
    /* 720F3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 720F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 720F5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 720F6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 720F7: mov esp, ebp */
    esp = ebp;
    /* 720F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 720FA: ret  */
    goto Lret;
L_720FB: ;
    /* 720FB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 720FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 720FF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 72101: mov eax, 0x5563b0 */
    eax = 0x5563B0u;
    /* 72106: call 0xc03c0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000C03C0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));      /* EAXT: fn_000C03C0 no escribe EAX en x86 (17-nov) */
    esp += 12;
L_7210B: ;
    /* 7210B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7210C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7210D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7210E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7210F: mov esp, ebp */
    esp = ebp;
    /* 72111: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72112: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
