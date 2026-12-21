#include "platform/vita/efectos_carrera.h"
/* 0x001AE6E0 — elevado automáticamente de 942 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_001AE340 (0x001AE340) scene dispatcher || dispatcher `FUN_001AE340` calls the car draw `FUN_001A4710` first and reaches */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);

extern void fn_00014070(void);
extern void fn_000173D0(void);
extern void fn_00033950(void);
extern void fn_0003CA20(void);
extern void fn_0003DBF0(void);
extern void fn_0003DCA0(void);
extern void fn_0003E730(void);
extern void fn_0003FC30(void);
extern void fn_000404D0(void);
extern void fn_00040710(void);
extern void fn_00040800(void);
extern void fn_00042CE0(void);
extern void fn_00045BD0(void);
extern void fn_000463D0(void);
extern void fn_000476E0(void);
extern void fn_0017E4A0(void);
extern void fn_0017FA10(void);
extern void fn_0017FA80(void);
extern void fn_0017FB10(void);
extern void fn_0017FB80(void);
extern void fn_001891B0(void);
extern void fn_00189280(void);
extern void fn_001893E0(void);
extern void fn_001894F0(void);
extern void fn_00189590(void);
extern void fn_0018C310(void);
extern void fn_0018EDF0(void);
extern void fn_0018F1B0(void);
extern void fn_0019A920(void);
extern void fn_0019D4A0(void);
extern void fn_001A4AB0(void);
extern void fn_001AB2A0(void);
extern void fn_001AD0C0(void);
extern void fn_001ADB40(void);
extern void fn_001AE100(void);
extern void fn_001AE5A0(void);
extern void fn_001D9640(void);
extern void fn_0034C680(void);
extern void fn_0034CC40(void);
extern void fn_0034CF90(void);
extern void fn_0034D8D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001AE6E0(uint32_t ebx, uint32_t a_s0)
{
    XB_COV(3778);
    { /* WORLDROUTE: bounded diagnostics for the first race draws. */ extern void boot_log(const char *, ...); static unsigned wr_; if (U32(0x557E24u,0)==6 && wr_++ < 16) { boot_log("WORLDROUTE dispatcher view=%u scene=%X flags=%X", ebx, a_s0, U32(a_s0 + 0x12ADC8u + ebx * 0x1CCu + 0x44u,0)); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1AE6E0: ;
    /* 1AE6E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE6E1: mov ebp, esp */
    ebp = esp;
    /* 1AE6E3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE6E6: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE6E9: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1AE6EC: mov ecx, ebx */
    ecx = ebx;
    /* 1AE6EE: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AE6F4: mov edx, ebx */
    edx = ebx;
    /* 1AE6F6: imul edx, edx, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AE6FC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE6FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE6FE: lea edi, [ecx + eax] */
    edi = (ecx + eax);
    /* 1AE701: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE703: lea esi, [eax + 0x12adc8] */
    esi = (eax + 0x12ADC8u);
    /* 1AE709: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 1AE70D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1AE711: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 1AE715: call 0x19d4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0019D4A0)(esi);
    /* 1AE71A: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AE71F: mov dword ptr [0x60e520], ebx */
    U32(0x0060E520u, 0) = (uint32_t)(ebx);
    /* 1AE725: call 0x189590 */
    xb_pila_sp = esp - 16;
    {  xb_ho_edi = edi; }
    static unsigned cielo_fase;
    if ((cielo_fase++ % (unsigned)xb_efecto(FX_CIELO)) == 0)
        eax = ((lfs_uint32_t_u)fn_00189590)(eax);
    {  edi = xb_ho_edi; } /*HIDOUT*/
    /* 1AE72A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE72B: add edi, 0x12b810 */
    edi = lf_add(&fl, edi, 0x12B810u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE731: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE732: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AE737: call 0x3fc30 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_REFLEJO)) eax = ((lfs_uint32_t_u_u_u)fn_0003FC30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1AE73C: lea edi, [ebx + 1] */
    edi = (ebx + 0x1u);
    /* 1AE73F: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 1AE744: call 0x3dbf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0003DBF0)(esi, edi);
    /* 1AE749: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1AE74B: mov edi, esi */
    edi = esi;
    /* 1AE74D: call 0x3ca20 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0003CA20)(edi, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 1AE752: mov edi, dword ptr [esp + 8] */
    edi = P_U32((esp + 0x8u), 0);
    /* 1AE756: mov eax, dword ptr [edi + 0x1c4] */
    eax = U32((edi + 0x1C4u), 0);
    /* 1AE75C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE75E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1AE761: je 0x1ae76b */
    if (CC_E(fl)) goto L_1AE76B;
    /* 1AE763: movss xmm0, dword ptr [eax + 0x80] */
    xm0.u[0] = U32((eax + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1AE76B: ;
    /* 1AE76B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1AE771: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1AE775: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE776: mov esi, 0x4d6530 */
    esi = 0x4D6530u;
    /* 1AE77B: call 0x40710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00040710)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1AE780: mov esi, 0x60e3f0 */
    esi = 0x60E3F0u;
    /* 1AE785: call 0x1893e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001893E0)(esi);
    /* 1AE78A: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AE78F: call 0x40800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00040800)(P_U32(esp, 0));
    esp += 4;
    /* 1AE794: mov ecx, dword ptr [0x4d6d94] */
    ecx = U32(0x004D6D94u, 0);
    /* 1AE79A: mov edx, dword ptr [0x4d6d90] */
    edx = U32(0x004D6D90u, 0);
    /* 1AE7A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7A1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7A2: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AE7A7: push 0x4d6b30 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6B30u;
    /* 1AE7AC: call 0x34d8d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034D8D0)(P_U32(esp, 0));
    esp += 4;
    /* 1AE7B1: mov eax, dword ptr [0x4d6d90] */
    eax = U32(0x004D6D90u, 0);
    /* 1AE7B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7B7: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1AE7BC: mov ecx, dword ptr [0x4d6d94] */
    ecx = U32(0x004D6D94u, 0);
    /* 1AE7C2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7C3: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1AE7C8: mov dl, byte ptr [0x4d6ef0] */
    SET_LO8(edx, U8(0x004D6EF0u, 0));
    /* 1AE7CE: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE7D0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1AE7D2: mov dword ptr [0x4d6d90], ecx */
    U32(0x004D6D90u, 0) = (uint32_t)(ecx);
    /* 1AE7D8: mov dword ptr [0x4d6d94], ecx */
    U32(0x004D6D94u, 0) = (uint32_t)(ecx);
    /* 1AE7DE: mov eax, 3 */
    eax = 0x3u;
    /* 1AE7E3: je 0x1ae7f0 */
    if (CC_E(fl)) goto L_1AE7F0;
    /* 1AE7E5: mov eax, 0xf3 */
    eax = 0xF3u;
    /* 1AE7EA: mov byte ptr [0x4d6ef0], cl */
    U8(0x004D6EF0u, 0) = (uint8_t)(LO8(ecx));
L_1AE7F0: ;
    /* 1AE7F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7F1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1AE7F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7F8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7F9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE7FA: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1AE7FF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE800: call 0x1adb40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001ADB40)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 1AE805: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AE80A: call 0x1891b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001891B0)(eax);
    /* 1AE80F: mov edi, 0x5a9db0 */
    edi = 0x5A9DB0u;
    /* 1AE814: call 0x17fa10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017FA10)(edi);
    /* 1AE819: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1AE81D: mov al, byte ptr [edx + 0x12ae0c] */
    SET_LO8(eax, U8((edx + 0x12AE0Cu), 0));
    /* 1AE823: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE825: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1AE828: je 0x1ae837 */
    if (CC_E(fl)) goto L_1AE837;
    /* 1AE82A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE82B: lea eax, [edi + 0x4de0] */
    eax = (edi + 0x4DE0u);
    /* 1AE831: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE832: call 0x1a4ab0 */
    xb_pila_sp = esp - 16;
    {  xb_ho_edi = edi; }
    if (xb_int(INT_TRAFICO) && xb_int(INT_TRAF_DIBUJO)) eax = ((lfs_uint32_t_u_u)fn_001A4AB0)(P_U32(esp, 0), P_U32(esp, 4));
    {  edi = xb_ho_edi; } /*HIDOUT*/
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_1AE837: ;
    /* 1AE837: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE838: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE839: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE83A: call 0x1ab2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001AB2A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1AE83F: mov eax, 0x5a9db0 */
    eax = 0x5A9DB0u;
    /* 1AE844: call 0x17fa80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017FA80)(eax);
    /* 1AE849: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1AE84D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE84E: call 0x1ae100 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_OBJETOS)) eax = ((lfs_uint32_t_u)fn_001AE100)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 1AE853: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE854: push 0x60ea30 */
    esp -= 4;
    P_U32(esp, 0) = 0x60EA30u;
    /* 1AE859: call 0x19a920 */
    xb_pila_sp = esp - 16;
    if (xb_efecto(FX_SOMBRAS) && xb_int(INT_TRAFICO) && xb_int(INT_TRAF_SOMBRAS)) eax = ((lfs_uint32_t_u_u)fn_0019A920)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AE85E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE85F: mov esi, 0x5a9db0 */
    esi = 0x5A9DB0u;
    /* 1AE864: call 0x17fb10 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_DERRAPES)) eax = ((lfs_uint32_t_u_u)fn_0017FB10)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1AE869: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE86A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE86B: call 0x17fb80 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_PARTICULAS)) eax = ((lfs_uint32_t_u_u)fn_0017FB80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AE870: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE871: lea esi, [edi + 0x1265c0] */
    esi = (edi + 0x1265C0u);
    /* 1AE877: call 0x18c310 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_SOMBRAS)) eax = ((lfs_uint32_t_u_u)fn_0018C310)(esi, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 1AE87C: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 1AE880: call 0x1ae5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001AE5A0)(esi);
    /* 1AE885: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 1AE88A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE88C: je 0x1ae8b0 */
    if (CC_E(fl)) goto L_1AE8B0;
    /* 1AE88E: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 1AE894: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE896: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE898: jle 0x1ae8b0 */
    if (CC_LE(fl)) goto L_1AE8B0;
    /* 1AE89A: lea ebx, [ebx] */
    ebx = (ebx);
L_1AE8A0: ;
    /* 1AE8A0: mov edx, dword ptr [eax*4 + 0x572d38] */
    edx = U32((eax * 4 + 0x572D38u), 0);
    /* 1AE8A7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE8A9: je 0x1ae8b0 */
    if (CC_E(fl)) goto L_1AE8B0;
    /* 1AE8AB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AE8AC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE8AE: jl 0x1ae8a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1AE8A0; }
L_1AE8B0: ;
    /* 1AE8B0: mov al, byte ptr [edi + 0x144333] */
    SET_LO8(eax, U8((edi + 0x144333u), 0));
    /* 1AE8B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE8B8: jne 0x1ae8ed */
    if (CC_NE(fl)) goto L_1AE8ED;
    /* 1AE8BA: mov al, byte ptr [0x4d6584] */
    SET_LO8(eax, U8(0x004D6584u, 0));
    /* 1AE8BF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE8C1: je 0x1ae8ed */
    if (CC_E(fl)) goto L_1AE8ED;
    /* 1AE8C3: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1AE8C8: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1AE8CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE8CF: je 0x1ae8df */
    if (CC_E(fl)) goto L_1AE8DF;
    /* 1AE8D1: lea edx, [edi + 0x12b260] */
    edx = (edi + 0x12B260u);
    /* 1AE8D7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE8D8: call 0x17e4a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017E4A0)(P_U32(esp, 0));
    esp += 4;
    /* 1AE8DD: jmp 0x1ae8ed */
    goto L_1AE8ED;
L_1AE8DF: ;
    /* 1AE8DF: lea eax, [edi + 0x126b50] */
    eax = (edi + 0x126B50u);
    /* 1AE8E5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE8E6: mov eax, ebx */
    eax = ebx;
    /* 1AE8E8: call 0x18edf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0018EDF0)(eax, P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_1AE8ED: ;
    /* 1AE8ED: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1AE8F3: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1AE8F9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE8FB: je 0x1ae915 */
    if (CC_E(fl)) goto L_1AE915;
    /* 1AE8FD: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AE8FF: call dword ptr [edx + 0xbc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0xBCu), 0))(ecx);
    /* 1AE905: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE907: je 0x1ae915 */
    if (CC_E(fl)) goto L_1AE915;
    /* 1AE909: add edi, 0x126b50 */
    edi = lf_add(&fl, edi, 0x126B50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE90F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE910: call 0x18f1b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018F1B0)(P_U32(esp, 0));
    esp += 4;
L_1AE915: ;
    /* 1AE915: cmp ebx, dword ptr [0x732340] */
    (void)lf_sub(&fl, ebx, U32(0x00732340u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1AE91B: jge 0x1ae936 */
    if (CC_GE(fl)) goto L_1AE936;
    /* 1AE91D: mov eax, ebx */
    eax = ebx;
    /* 1AE91F: imul eax, eax, 0x4ad0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x4AD0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AE925: add eax, 0x668240 */
    eax = lf_add(&fl, eax, 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE92A: je 0x1ae936 */
    if (CC_E(fl)) goto L_1AE936;
    /* 1AE92C: add eax, 0x1590 */
    eax = lf_add(&fl, eax, 0x1590u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE931: call 0x1ad0c0 */
    xb_pila_sp = esp - 16;
    if (xb_sub(INT_LUCES, 1)) eax = ((lfs_uint32_t_u)fn_001AD0C0)(eax);      /* (17-dic) subpasos luces:1..4 */
L_1AE936: ;
    /* 1AE936: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AE93B: call 0x1894f0 */
    xb_pila_sp = esp - 16;
    if (xb_sub(INT_LUCES, 2)) eax = ((lfs_uint32_t_u)fn_001894F0)(eax);
    /* 1AE940: mov edi, 0x4a4f50 */
    edi = 0x4A4F50u;
    /* 1AE945: call 0x14070 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00014070)(edi);
    /* 1AE94A: mov eax, dword ptr [0x4d573c] */
    eax = xb_pu32(11, U32(0x004D573Cu, 0));  /*PARCHE*/
    /* 1AE94F: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE952: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE954: jne 0x1ae97b */
    if (CC_NE(fl)) goto L_1AE97B;
    /* 1AE956: mov edx, dword ptr [0x4d68e4] */
    edx = U32(0x004D68E4u, 0);
    /* 1AE95C: mov eax, ebx */
    eax = ebx;
    /* 1AE95E: imul eax, eax, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AE964: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE966: mov cl, byte ptr [eax + 0x4d0b26] */
    SET_LO8(ecx, U8((eax + 0x4D0B26u), 0));
    /* 1AE96C: add edx, 0x50 */
    edx = lf_add(&fl, edx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE96F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE970: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE971: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AE976: call 0x3e730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0003E730)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1AE97B: ;
    /* 1AE97B: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 1AE980: call 0x189280 */
    xb_pila_sp = esp - 16;
    if (xb_sub(INT_LUCES, 3)) eax = ((lfs_uint32_t_u)fn_00189280)(eax);
    /* 1AE985: mov al, byte ptr [0x60e53c] */
    SET_LO8(eax, U8(0x0060E53Cu, 0));
    /* 1AE98A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE98C: je 0x1ae99c */
    if (CC_E(fl)) goto L_1AE99C;
    /* 1AE98E: mov al, byte ptr [0x60e52c] */
    SET_LO8(eax, U8(0x0060E52Cu, 0));
    /* 1AE993: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE995: je 0x1ae99c */
    if (CC_E(fl)) goto L_1AE99C;
    /* 1AE997: call 0x33950 */
    xb_pila_sp = esp - 16;
    if (xb_sub(INT_LUCES, 4)) eax = ((lfs_uint32_t_v)fn_00033950)();
L_1AE99C: ;
    /* 1AE99C: mov eax, dword ptr [0x4d68e4] */
    eax = U32(0x004D68E4u, 0);
    /* 1AE9A1: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE9A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE9A5: mov eax, 0x4d6530 */
    eax = 0x4D6530u;
    /* 1AE9AA: mov dword ptr [0x60e520], esi */
    U32(0x0060E520u, 0) = (uint32_t)(esi);
    /* 1AE9B0: call 0x3dca0 */
    xb_pila_sp = esp - 16;
    if (xb_int(INT_POSPROCESO)) eax = ((lfs_uint32_t_u_u)fn_0003DCA0)(eax, P_U32(esp, 0));      /* sin posproceso el cubo de reflejos (3FC30) devuelve el dibujo a la pantalla: no hace falta presentar */
    else { extern void nat_doblar(void); nat_doblar(); }      /* (13-dic) pero sí doblar la intensidad (la escena va a media intensidad) */
    esp += 4;
    /* 1AE9B5: mov edi, dword ptr [0x4d68e4] */
    edi = U32(0x004D68E4u, 0);
    /* 1AE9BB: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE9BE: mov eax, ebx */
    eax = ebx;
    /* 1AE9C0: call 0x45bd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00045BD0)(eax, edi);
    /* 1AE9C5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE9C7: je 0x1aea3a */
    if (CC_E(fl)) goto L_1AEA3A;
    /* 1AE9C9: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 1AE9CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE9D0: je 0x1aea12 */
    if (CC_E(fl)) goto L_1AEA12;
    /* 1AE9D2: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AE9D7: jne 0x1aea12 */
    if (CC_NE(fl)) goto L_1AEA12;
    /* 1AE9D9: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1AE9DE: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1AE9E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE9E5: je 0x1aea0d */
    if (CC_E(fl)) goto L_1AEA0D;
    /* 1AE9E7: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 1AE9ED: mov ecx, dword ptr [ecx + 0x1b8] */
    ecx = U32((ecx + 0x1B8u), 0);
    /* 1AE9F3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AE9F5: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 1AE9FB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE9FD: jne 0x1aea0d */
    if (CC_NE(fl)) goto L_1AEA0D;
    /* 1AE9FF: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 1AEA04: cmp eax, 0x4d4650 */
    (void)lf_sub(&fl, eax, 0x4D4650u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA09: je 0x1aea5e */
    if (CC_E(fl)) goto L_1AEA5E;
    /* 1AEA0B: jmp 0x1aea12 */
    goto L_1AEA12;
L_1AEA0D: ;
    /* 1AEA0D: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
L_1AEA12: ;
    if (!xb_efecto(FX_DIRECCIONAL)) goto L_1AEA5E;
    /* 1AEA12: mov edi, dword ptr [0x4d68e4] */
    edi = U32(0x004D68E4u, 0);
    /* 1AEA18: mov cl, byte ptr [0x4d6592] */
    SET_LO8(ecx, xb_pu8(17, U8(0x004D6592u, 0)));  /*PARCHE*/
    /* 1AEA1E: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA21: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AEA23: je 0x1aea5e */
    if (CC_E(fl)) goto L_1AEA5E;
    /* 1AEA25: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA2A: je 0x1aea5e */
    if (CC_E(fl)) goto L_1AEA5E;
    /* 1AEA2C: mov eax, edi */
    eax = edi;
    /* 1AEA2E: call 0x463d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000463D0)(eax);
    /* 1AEA33: call 0x476e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000476E0)(edi);
    /* 1AEA38: jmp 0x1aea5e */
    goto L_1AEA5E;
L_1AEA3A: ;
    if (!xb_efecto(FX_RADIAL)) goto L_1AEA5E;
    /* 1AEA3A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1AEA3E: mov cl, byte ptr [eax + 0x12d0ca] */
    SET_LO8(ecx, U8((eax + 0x12D0CAu), 0));
    /* 1AEA44: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AEA46: jne 0x1aea5e */
    if (CC_NE(fl)) goto L_1AEA5E;
    /* 1AEA48: cmp dword ptr [0x4d5730], 0x4d4650 */
    (void)lf_sub(&fl, U32(0x004D5730u, 0), 0x4D4650u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA52: je 0x1aea5e */
    if (CC_E(fl)) goto L_1AEA5E;
    /* 1AEA54: mov eax, dword ptr [0x4d68e4] */
    eax = U32(0x004D68E4u, 0);
    /* 1AEA59: call 0x42ce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00042CE0)(eax);
L_1AEA5E: ;
    /* 1AEA5E: mov ecx, dword ptr [0x4d68e0] */
    ecx = U32(0x004D68E0u, 0);
    /* 1AEA64: mov edx, dword ptr [ecx + 0x58] */
    edx = U32((ecx + 0x58u), 0);
    /* 1AEA67: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AEA68: call 0x1d9640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D9640)(P_U32(esp, 0));
    /* 1AEA6D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA70: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEA72: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 1AEA77: mov dword ptr [0x4d68e0], eax */
    U32(0x004D68E0u, 0) = (uint32_t)(eax);
    /* 1AEA7C: mov dword ptr [0x4d68e4], eax */
    U32(0x004D68E4u, 0) = (uint32_t)(eax);
    /* 1AEA81: call 0x404d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000404D0)(P_U32(esp, 0));
    esp += 4;
    /* 1AEA86: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AEA87: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AEA88: mov esp, ebp */
    esp = ebp;
    /* 1AEA8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AEA8B: ret 4 */
    goto Lret;
Lret:
    xk_cr(0, "001AE6E0", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
