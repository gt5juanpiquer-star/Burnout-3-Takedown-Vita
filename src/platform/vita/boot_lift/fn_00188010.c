/* 0x00188010 — elevado automáticamente de 463 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — └─ FUN_0017F730 (0x0017F730) -> FUN_00187C70 light coronas || `FUN_00187C70` tests `0x10` before `0x08`, so a braking car draws the brake */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D60(void);
extern void fn_0002C1D0(void);
extern void fn_00040CF0(void);
extern void fn_00187D80(void);
extern void fn_00187E60(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00188010(uint32_t ebx, uint32_t esi, uint32_t edi)
{
    XB_COV(3617);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 672 - 4;
    P_U32(esp, 0) = 0;
L_188010: ;
    /* 188010: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188011: mov ebp, esp */
    ebp = esp;
    /* 188013: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 188016: sub esp, 0x60 */
    esp = lf_sub(&fl, esp, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 188019: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 18801C: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 188021: movaps xmm0, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm0, (esi + 0x10u));
    /* 188025: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 18802A: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 18802E: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 188032: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 188037: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 18803B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18803C: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps((esp + 0x54u), &xm0);
    /* 188041: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 188046: lea ecx, [edi + 0x64540] */
    ecx = (edi + 0x64540u);
    /* 18804C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18804D: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 188051: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188052: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 188056: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 18805B: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18805E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 188061: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 188065: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps((esp + 0x10u), &xm0);
    /* 18806A: call 0x2c1d0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_0002C1D0)(eax);
    /* 18806F: mov al, byte ptr [esi + 0x58] */
    SET_LO8(eax, U8((esi + 0x58u), 0));
    /* 188072: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 188074: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 188077: mulss xmm4, dword ptr [0x3b1dc8] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1DC8u, 0);
    /* 18807F: addss xmm4, dword ptr [0x3b1a4c] */
    xm4.f[0] = xm4.f[0] + F32(0x003B1A4Cu, 0);
    /* 188087: movss dword ptr [esp + 0xc], xmm4 */
    P_U32((esp + 0xCu), 0) = xm4.u[0];
    /* 18808D: je 0x1880ac */
    if (CC_E(fl)) goto L_1880AC;
    /* 18808F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188090: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 188093: mulss xmm0, dword ptr [0x38997c] */
    xm0.f[0] = xm0.f[0] * F32(0x0038997Cu, 0);
    /* 18809B: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1880A0: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1880A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880A5: push 0x416570 */
    esp -= 4;
    P_U32(esp, 0) = 0x416570u;
    /* 1880AA: jmp 0x1880bf */
    goto L_1880BF;
L_1880AC: ;
    /* 1880AC: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1880AE: je 0x1880c8 */
    if (CC_E(fl)) goto L_1880C8;
    /* 1880B0: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1880B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880B5: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1880B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880BA: push 0x416580 */
    esp -= 4;
    P_U32(esp, 0) = 0x416580u;
L_1880BF: ;
    /* 1880BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880C0: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1880C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880C3: call 0x187d80 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00187D80)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 20;
L_1880C8: ;
    /* 1880C8: mov al, byte ptr [esi + 0x58] */
    SET_LO8(eax, U8((esi + 0x58u), 0));
    /* 1880CB: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 1880CD: movss xmm5, dword ptr [0x3b1a44] */
    xm5.u[0] = U32(0x003B1A44u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1880D5: je 0x1880f9 */
    if (CC_E(fl)) goto L_1880F9;
    /* 1880D7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880D8: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1880DB: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 1880E3: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1880E8: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1880EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880ED: push 0x416590 */
    esp -= 4;
    P_U32(esp, 0) = 0x416590u;
    /* 1880F2: mov edx, 2 */
    edx = 0x2u;
    /* 1880F7: jmp 0x188119 */
    goto L_188119;
L_1880F9: ;
    /* 1880F9: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 1880FB: je 0x188120 */
    if (CC_E(fl)) goto L_188120;
    /* 1880FD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1880FE: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 188101: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 188105: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 18810A: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 18810E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18810F: push 0x4165a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165A0u;
    /* 188114: mov edx, 1 */
    edx = 0x1u;
L_188119: ;
    /* 188119: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18811A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18811B: call 0x187d80 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00187D80)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 20;
L_188120: ;
    /* 188120: test byte ptr [esi + 0x58], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x58u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 188124: je 0x18816a */
    if (CC_E(fl)) goto L_18816A;
    /* 188126: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 188128: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188129: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 18812C: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 188130: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 188135: je 0x188154 */
    if (CC_E(fl)) goto L_188154;
    /* 188137: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 18813B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18813C: push 0x4165a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165A0u;
    /* 188141: push 0x4165b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165B0u;
    /* 188146: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188147: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188148: mov edx, 5 */
    edx = 0x5u;
    /* 18814D: call 0x187e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00187E60)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;   /* ret 24 del llamado: stdcall limpia sus argumentos */
    /* 188152: jmp 0x18816a */
    goto L_18816A;
L_188154: ;
    /* 188154: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 188158: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188159: push 0x4165b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165B0u;
    /* 18815E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18815F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188160: mov edx, 5 */
    edx = 0x5u;
    /* 188165: call 0x187d80 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00187D80)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 20;
L_18816A: ;
    /* 18816A: test byte ptr [esi + 0x58], 0x40 */
    (void)lf_logic(&fl, U8((esi + 0x58u), 0) & 0x40u, 0xFFu, 0x80u);
    /* 18816E: je 0x1881b4 */
    if (CC_E(fl)) goto L_1881B4;
    /* 188170: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 188172: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188173: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 188176: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 18817A: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 18817F: je 0x18819e */
    if (CC_E(fl)) goto L_18819E;
    /* 188181: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 188185: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188186: push 0x4165a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165A0u;
    /* 18818B: push 0x4165b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165B0u;
    /* 188190: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188191: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 188192: mov edx, 6 */
    edx = 0x6u;
    /* 188197: call 0x187e60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00187E60)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;   /* ret 24 del llamado: stdcall limpia sus argumentos */
    /* 18819C: jmp 0x1881b4 */
    goto L_1881B4;
L_18819E: ;
    /* 18819E: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1881A2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1881A3: push 0x4165b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165B0u;
    /* 1881A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1881A9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1881AA: mov edx, 6 */
    edx = 0x6u;
    /* 1881AF: call 0x187d80 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00187D80)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 20;
L_1881B4: ;
    /* 1881B4: mov al, byte ptr [esi + 0x58] */
    SET_LO8(eax, U8((esi + 0x58u), 0));
    /* 1881B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1881B9: jns 0x1881db */
    if (CC_NS(fl)) goto L_1881DB;
    /* 1881BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1881BC: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1881C0: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 1881C4: movss dword ptr [esp], xmm4 */
    U32((esp), 0) = xm4.u[0];
    /* 1881C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1881CA: push 0x4165c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x4165C0u;
    /* 1881CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1881D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1881D1: mov edx, 4 */
    edx = 0x4u;
    /* 1881D6: call 0x187d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00187D80)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_1881DB: ;
    /* 1881DB: mov esp, ebp */
    esp = ebp;
    /* 1881DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1881DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
