/* 0x00127140 — elevado automáticamente de 822 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00126D40` @0x00122FB0 → `FUN_001239C0` @0x00122FD2 — run BEFORE slot +0 || -> **`FUN_00109EA0` @0x00122F81** -> per-panel `FUN_00126D40` @0x00122FB0 */
#include "decomp/decomp.h"
#include "decomp/lift.h"

typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_000116E0(void);
extern void fn_00013D60(void);
extern void fn_00031540(void);
extern void fn_00040CF0(void);
extern void fn_000FF560(void);
extern void fn_00106A70(void);
extern void fn_00107D20(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
extern void fn_00122490(void);
extern void fn_001224F0(void);
typedef float (*lfs_float_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00127140(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3138);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 464 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_127140: ;
    /* 127140: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127141: mov ebp, esp */
    ebp = esp;
    /* 127143: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 127146: sub esp, 0x118 */
    esp = lf_sub(&fl, esp, 0x118u, 0xFFFFFFFFu, 0x80000000u);
    /* 12714C: mov ecx, dword ptr [esi + 0x200] */
    ecx = U32((esi + 0x200u), 0);
    /* 127152: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127153: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127154: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 127157: lea eax, [edi + edi*2] */
    eax = (edi + edi * 2);
    /* 12715A: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 12715D: lea ebx, [eax + esi + 0xce0] */
    ebx = (eax + esi + 0xCE0u);
    /* 127164: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 127167: je 0x12746e */
    if (CC_E(fl)) goto L_12746E;
    /* 12716D: mov edx, dword ptr [esi + 0x204] */
    edx = U32((esi + 0x204u), 0);
    /* 127173: mov ecx, dword ptr [ebx + 0xb8] */
    ecx = U32((ebx + 0xB8u), 0);
    /* 127179: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12717A: lea eax, [esp + 0xe4] */
    eax = (esp + 0xE4u);
    /* 127181: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127182: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 127187: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 12718F: movaps xmm1, xmmword ptr [esp + 0xf0] */
    lf_load_ps_p(&xm1, (esp + 0xF0u));
    /* 127197: movaps xmm2, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm2, (esp + 0x100u));
    /* 12719F: movaps xmm3, xmmword ptr [esp + 0x110] */
    lf_load_ps_p(&xm3, (esp + 0x110u));
    /* 1271A7: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1271AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1271AC: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 1271B4: movaps xmmword ptr [esp + 0xb4], xmm1 */
    lf_store_ps_p((esp + 0xB4u), &xm1);
    /* 1271BC: movaps xmmword ptr [esp + 0xc4], xmm2 */
    lf_store_ps_p((esp + 0xC4u), &xm2);
    /* 1271C4: movaps xmmword ptr [esp + 0xd4], xmm3 */
    lf_store_ps_p((esp + 0xD4u), &xm3);
    /* 1271CC: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 1271D1: movaps xmmword ptr [esp + 0x74], xmm1 */
    lf_store_ps_p((esp + 0x74u), &xm1);
    /* 1271D6: movaps xmmword ptr [esp + 0x84], xmm2 */
    lf_store_ps_p((esp + 0x84u), &xm2);
    /* 1271DE: movaps xmmword ptr [esp + 0x94], xmm3 */
    lf_store_ps_p((esp + 0x94u), &xm3);
    /* 1271E6: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 1271EB: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1271EF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1271F0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1271F2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1271F4: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1271F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1271F9: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 1271FF: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 127203: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127204: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 127208: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127209: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12720A: lea ecx, [esp + 0x7c] */
    ecx = (esp + 0x7Cu);
    /* 12720E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12720F: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 127215: lea edx, [esp + 0xc0] */
    edx = (esp + 0xC0u);
    /* 12721C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12721D: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 127220: lea eax, [edi + 0x75] */
    eax = (edi + 0x75u);
    /* 127223: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 127226: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 127228: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127229: call 0x107d20 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t))fn_00107D20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 12722E: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 127231: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 127233: je 0x1273d7 */
    if (CC_E(fl)) goto L_1273D7;
    /* 127239: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 12723D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12723E: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 127242: mov ecx, esi */
    ecx = esi;
    /* 127244: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 127249: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12724C: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 127250: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127251: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 127256: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 12725A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 12725B: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 12725F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127260: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 127264: mov eax, ebx */
    eax = ebx;
    /* 127266: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 12726B: call 0x1224f0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u_u_u_u)fn_001224F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); xm0.f[0] = xb_xm0_ret; }
    esp += 16;
    /* 127270: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 127274: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127275: lea edi, [esi + 0x70] */
    edi = (esi + 0x70u);
    /* 127278: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127279: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 12727D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 127283: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 127288: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 12728B: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 12728F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127290: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 127291: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 127295: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 12729A: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 12729F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1272A2: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 1272A6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1272A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1272A8: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 1272AC: movaps xmmword ptr [esp + 0x28], xmm0 */
    lf_store_ps_p((esp + 0x28u), &xm0);
    /* 1272B1: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 1272B6: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1272B9: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1272BC: movaps xmmword ptr [esp + 0x58], xmm0 */
    lf_store_ps_p((esp + 0x58u), &xm0);
    /* 1272C1: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1272C7: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1272CA: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 1272CD: jbe 0x1272df */
    if (CC_BE(fl)) goto L_1272DF;
    /* 1272CF: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 1272D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1272D4: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1272D8: mov eax, ebx */
    eax = ebx;
    /* 1272DA: call 0x122490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00122490)(eax, edx, P_U32(esp, 0));
    esp += 4;
L_1272DF: ;
    /* 1272DF: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 1272E5: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 1272E8: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1272EB: movzx eax, byte ptr [edx + edi + 0xadc] */
    eax = U8((edx + edi + 0xADCu), 0);
    /* 1272F3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1272F5: jne 0x127313 */
    if (CC_NE(fl)) goto L_127313;
    /* 1272F7: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1272FF: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 127305: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 12730B: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 127311: jmp 0x12734e */
    goto L_12734E;
L_127313: ;
    /* 127313: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 127316: jne 0x127334 */
    if (CC_NE(fl)) goto L_127334;
    /* 127318: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 127320: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 127326: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 12732C: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 127332: jmp 0x12734e */
    goto L_12734E;
L_127334: ;
    /* 127334: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12733C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 127342: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 127348: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
L_12734E: ;
    /* 12734E: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 127353: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 127359: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 12735E: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 127361: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 127365: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 127369: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 12736E: call 0xff560 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t))fn_000FF560)(eax, ecx);      /* (16-nov) FF560 devuelve el ángulo en XMM0 y el llamador lo usa (fabs, mulss xmm1, xmm0): antes se leía como entero y xm0 quedaba viejo */
    /* 127373: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 127376: movss xmm1, dword ptr [ebx + 0xb0] */
    xm1.u[0] = U32((ebx + 0xB0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 12737E: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 127381: jbe 0x12738c */
    if (CC_BE(fl)) goto L_12738C;
    /* 127383: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 127387: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 12738A: jmp 0x127393 */
    goto L_127393;
L_12738C: ;
    /* 12738C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 127390: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
L_127393: ;
    /* 127393: movss dword ptr [ebx + 0xb0], xmm1 */
    U32((ebx + 0xB0u), 0) = xm1.u[0];
    /* 12739B: jbe 0x1273a5 */
    if (CC_BE(fl)) goto L_1273A5;
    /* 12739D: movss dword ptr [ebx + 0xb0], xmm2 */
    U32((ebx + 0xB0u), 0) = xm2.u[0];
L_1273A5: ;
    /* 1273A5: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1273AB: comiss xmm0, dword ptr [0x3ec350] */
    lf_comiss(&fl, xm0.f[0], F32(0x003EC350u, 0));
    /* 1273B2: jbe 0x12746e */
    if (CC_BE(fl)) goto L_12746E;
    /* 1273B8: mov eax, dword ptr [esi + 0xcc4] */
    eax = U32((esi + 0xCC4u), 0);
    /* 1273BE: movss xmm0, dword ptr [0x3b1a8c] */
    xm0.u[0] = U32(0x003B1A8Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1273C6: movss dword ptr [eax + edi*4 + 0xf90], xmm0 */
    U32((eax + edi * 4 + 0xF90u), 0) = xm0.u[0];
    /* 1273CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1273D0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1273D1: mov esp, ebp */
    esp = ebp;
    /* 1273D3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1273D4: ret 4 */
    goto Lret;
L_1273D7: ;
    /* 1273D7: mov ecx, dword ptr [esi + 0xcc0] */
    ecx = U32((esi + 0xCC0u), 0);
    /* 1273DD: mov edx, dword ptr [ecx + 0x40] */
    edx = U32((ecx + 0x40u), 0);
    /* 1273E0: movss xmm0, dword ptr [ebx + 0xb0] */
    xm0.u[0] = U32((ebx + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1273E8: movss xmm1, dword ptr [edx + edi*4 + 0xafc] */
    xm1.u[0] = U32((edx + edi * 4 + 0xAFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1273F1: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1273F7: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1273FB: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1273FD: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 127401: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 127407: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 12740B: fabs  */
    fp[0] = fabs(fp[0]);
    /* 12740D: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 127411: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 127417: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 12741C: jbe 0x12746e */
    if (CC_BE(fl)) goto L_12746E;
    /* 12741E: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 127421: mulss xmm0, dword ptr [0x3ec34c] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC34Cu, 0);
    /* 127429: addss xmm0, dword ptr [ebx + 0xb0] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0xB0u), 0);
    /* 127431: movss dword ptr [ebx + 0xb0], xmm0 */
    U32((ebx + 0xB0u), 0) = xm0.u[0];
    /* 127439: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 12743F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 127443: fabs  */
    fp[0] = fabs(fp[0]);
    /* 127445: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 127449: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 12744F: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 127453: fabs  */
    fp[0] = fabs(fp[0]);
    /* 127455: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 127459: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 12745F: comiss xmm0, dword ptr [esp + 0xc] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 127464: jbe 0x12746e */
    if (CC_BE(fl)) goto L_12746E;
    /* 127466: movss dword ptr [ebx + 0xb0], xmm1 */
    U32((ebx + 0xB0u), 0) = xm1.u[0];
L_12746E: ;
    /* 12746E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 12746F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 127470: mov esp, ebp */
    esp = ebp;
    /* 127472: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 127473: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
