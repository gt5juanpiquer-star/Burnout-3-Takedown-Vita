/* 0x00104E90 — elevado automáticamente de 477 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x26120 | +0xE6C84 | 0x1580 | 0x003B1240 | `FUN_00104A90`->`FUN_0011BE50` | `FUN_0011BE40` | || Refreshed at the TOP of every car's update: `FUN_00104A90` calls */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000115C0(void);
extern void fn_00011640(void);
extern void fn_000116A0(void);
extern void fn_0001A0C0(void);
extern void fn_0003B270(void);
extern void fn_00104C40(void);
extern void fn_00105E70(void);
extern void fn_00105FA0(void);
extern void fn_00106740(void);
extern void fn_0011C250(void);
extern void fn_00120870(void);
extern void fn_001208C0(void);
typedef uint32_t (*lfs_uint32_t_f)(float);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00104E90(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3009);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_104E90: ;
    /* 104E90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104E91: mov ebp, esp */
    ebp = esp;
    /* 104E93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 104E96: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 104E99: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104E9A: mov esi, ecx */
    esi = ecx;
    /* 104E9C: call 0x105fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00105FA0)(esi);
    /* 104EA1: call 0x106740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00106740)(esi);
    /* 104EA6: mov al, byte ptr [esi + 0x1550] */
    SET_LO8(eax, U8((esi + 0x1550u), 0));
    /* 104EAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104EAE: jne 0x104ec5 */
    if (CC_NE(fl)) goto L_104EC5;
    /* 104EB0: mov al, byte ptr [esi + 0x1353] */
    SET_LO8(eax, U8((esi + 0x1353u), 0));
    /* 104EB6: or al, 0x1b */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x1Bu, 0xFFu, 0x80u));
    /* 104EB8: mov edx, esi */
    edx = esi;
    /* 104EBA: mov byte ptr [esi + 0x1353], al */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 104EC0: call 0x104c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
L_104EC5: ;
    /* 104EC5: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 104ECB: mov ecx, dword ptr [eax + 0x134c] */
    ecx = U32((eax + 0x134Cu), 0);
    /* 104ED1: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 104ED3: jne 0x104f5a */
    if (CC_NE(fl)) goto L_104F5A;
    /* 104ED9: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 104EE0: movss xmm0, dword ptr [0x5a3d88] */
    xm0.u[0] = U32(0x005A3D88u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104EE8: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 104EEB: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 104EEE: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 104EF4: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 104EF9: movss xmm1, dword ptr [0x60edd0] */
    xm1.u[0] = U32(0x0060EDD0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104F01: movss xmm0, dword ptr [esi + 0x148c] */
    xm0.u[0] = U32((esi + 0x148Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104F09: mulss xmm0, dword ptr [0x38997c] */
    xm0.f[0] = xm0.f[0] * F32(0x0038997Cu, 0);
    /* 104F11: addss xmm0, dword ptr [esi + 0x1490] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x1490u), 0);
    /* 104F19: mulss xmm0, dword ptr [0x39b670] */
    xm0.f[0] = xm0.f[0] * F32(0x0039B670u, 0);
    /* 104F21: mulss xmm1, dword ptr [0x3b1db4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1DB4u, 0);
    /* 104F29: addss xmm1, dword ptr [0x3a59b8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A59B8u, 0);
    /* 104F31: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 104F35: movss dword ptr [esi + 0x149c], xmm0 */
    U32((esi + 0x149Cu), 0) = xm0.u[0];
    /* 104F3D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104F45: movss dword ptr [esi + 0x1400], xmm0 */
    U32((esi + 0x1400u), 0) = xm0.u[0];
    /* 104F4D: movss dword ptr [esi + 0x1414], xmm0 */
    U32((esi + 0x1414u), 0) = xm0.u[0];
    /* 104F55: jmp 0x105032 */
    goto L_105032;
L_104F5A: ;
    /* 104F5A: mov al, byte ptr [esi + 0x1550] */
    SET_LO8(eax, U8((esi + 0x1550u), 0));
    /* 104F60: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104F62: je 0x10505a */
    if (CC_E(fl)) goto L_10505A;
    /* 104F68: mov al, byte ptr [esi + 0x210] */
    SET_LO8(eax, U8((esi + 0x210u), 0));
    /* 104F6E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104F70: jne 0x105032 */
    if (CC_NE(fl)) goto L_105032;
    /* 104F76: mov eax, dword ptr [esi + 0x1568] */
    eax = U32((esi + 0x1568u), 0);
    /* 104F7C: cmp dword ptr [eax + 0x2190], 5 */
    (void)lf_sub(&fl, U32((eax + 0x2190u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 104F83: jne 0x104f8f */
    if (CC_NE(fl)) goto L_104F8F;
    /* 104F85: call 0x105e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00105E70)(esi);
    /* 104F8A: jmp 0x105032 */
    goto L_105032;
L_104F8F: ;
    /* 104F8F: mov cl, byte ptr [eax + 0x2188] */
    SET_LO8(ecx, U8((eax + 0x2188u), 0));
    /* 104F95: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 104F97: je 0x105032 */
    if (CC_E(fl)) goto L_105032;
    /* 104F9D: movss xmm0, dword ptr [eax + 0x23dc] */
    xm0.u[0] = U32((eax + 0x23DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104FA5: call 0x1a0c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_0001A0C0)(xm0.f[0]);
    /* 104FAA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104FAC: jne 0x105032 */
    if (CC_NE(fl)) goto L_105032;
    /* 104FB2: movaps xmm0, xmmword ptr [esi + 0xb0] */
    lf_load_ps(&xm0, (esi + 0xB0u));
    /* 104FB9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 104FBD: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 104FC2: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 104FC7: call 0x3b270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0003B270)(eax);
    /* 104FCC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 104FCE: je 0x104fe9 */
    if (CC_E(fl)) goto L_104FE9;
    /* 104FD0: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 104FD6: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 104FD9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 104FDA: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 104FDE: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 104FE2: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 104FE7: jmp 0x104ff2 */
    goto L_104FF2;
L_104FE9: ;
    /* 104FE9: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 104FED: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
L_104FF2: ;
    /* 104FF2: mov edx, dword ptr [esi + 0x1568] */
    edx = U32((esi + 0x1568u), 0);
    /* 104FF8: movss xmm0, dword ptr [edx + 0x23dc] */
    xm0.u[0] = U32((edx + 0x23DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 105000: mulss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] * F32(0x0060EDCCu, 0);
    /* 105008: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 10500C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 105010: call 0x115c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_000115C0)(eax, ecx, xm0.f[0]);
    /* 105015: movaps xmm1, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm1, (esp + 0x10u));
    /* 10501A: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 10501F: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 105022: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 105026: mov ecx, esi */
    ecx = esi;
    /* 105028: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 10502D: call 0x120870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00120870)(ecx, eax);
L_105032: ;
    /* 105032: mov al, byte ptr [esi + 0x1550] */
    SET_LO8(eax, U8((esi + 0x1550u), 0));
    /* 105038: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10503A: je 0x10505a */
    if (CC_E(fl)) goto L_10505A;
    /* 10503C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 10503F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 105040: mov ecx, esi */
    ecx = esi;
    /* 105042: call 0x11c250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0011C250)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 105047: mov cl, byte ptr [esi + 0x1550] */
    SET_LO8(ecx, U8((esi + 0x1550u), 0));
    /* 10504D: mov byte ptr [esi + 0x1551], cl */
    U8((esi + 0x1551u), 0) = (uint8_t)(LO8(ecx));
    /* 105053: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 105054: mov esp, ebp */
    esp = ebp;
    /* 105056: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 105057: ret 4 */
    goto Lret;
L_10505A: ;
    /* 10505A: mov dl, byte ptr [esi + 0x1550] */
    SET_LO8(edx, U8((esi + 0x1550u), 0));
    /* 105060: mov byte ptr [esi + 0x1551], dl */
    U8((esi + 0x1551u), 0) = (uint8_t)(LO8(edx));
    /* 105066: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 105067: mov esp, ebp */
    esp = ebp;
    /* 105069: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10506A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
