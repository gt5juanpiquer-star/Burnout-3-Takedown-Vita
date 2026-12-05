/* 0x0009FF40 — elevado automáticamente de 520 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_000CD030(void);
extern void fn_000CE1C0(void);
extern void fn_000E2C80(void);
extern void fn_000E30E0(void);
extern void fn_000ECE20(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_000F21B0(void);
extern void fn_001B3000(void);
extern void fn_001C1D60(void);
extern void fn_001C4B10(void);
extern void fn_001C6C80(void);
extern void fn_00243BC6(void);
typedef float (*lfs_float_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009FF40(uint32_t esi)
{
    XB_COV(2289);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 4;
    P_U32(esp, 0) = 0;
L_9FF40: ;
    /* 9FF40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FF41: mov ebp, esp */
    ebp = esp;
    /* 9FF43: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FF46: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 9FF49: mov byte ptr [esi + 0x13ac], 1 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x1u);
    /* 9FF50: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* 9FF55: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FF57: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FF58: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FF59: je 0x9ff65 */
    if (CC_E(fl)) goto L_9FF65;
    /* 9FF5B: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* 9FF60: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_9FF65: ;
    /* 9FF65: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 9FF6A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FF6C: je 0x9ff78 */
    if (CC_E(fl)) goto L_9FF78;
    /* 9FF6E: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 9FF73: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_9FF78: ;
    /* 9FF78: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* 9FF7D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FF7F: je 0x9ff8b */
    if (CC_E(fl)) goto L_9FF8B;
    /* 9FF81: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* 9FF86: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_9FF8B: ;
    /* 9FF8B: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* 9FF90: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FF92: je 0x9ffbf */
    if (CC_E(fl)) goto L_9FFBF;
    /* 9FF94: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* 9FF99: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9FF9B: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* 9FFA2: je 0x9ffbf */
    if (CC_E(fl)) goto L_9FFBF;
    /* 9FFA4: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* 9FFAB: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* 9FFB0: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9FFB5: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_9FFBF: ;
    /* 9FFBF: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9FFC4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9FFC6: je 0x9ffd2 */
    if (CC_E(fl)) goto L_9FFD2;
    /* 9FFC8: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9FFCD: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9FFD2: ;
    /* 9FFD2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9FFD4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9FFD6: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9FFDB: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9FFE0: lea eax, [esi + 0x60] */
    eax = (esi + 0x60u);
    /* 9FFE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FFE4: push 0x405858 */
    esp -= 4;
    P_U32(esp, 0) = 0x405858u;
    /* 9FFE9: push 0x4a3390 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A3390u;
    /* 9FFEE: push 0x405850 */
    esp -= 4;
    P_U32(esp, 0) = 0x405850u;
    /* 9FFF3: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 9FFF8: call 0xece20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000ECE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9FFFD: fld qword ptr [0x3b2490] */
    fp[0] = lf_ldd(0x003B2490u);
    /* A0003: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A0006: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* A0009: call 0x243723 */
    fp[0] = ceil(lf_ldd(esp));
    /* A000E: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* A0013: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0014: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* A0019: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* A001D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A001F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0020: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* A0025: mov eax, dword ptr [esi + 0x1378] */
    eax = U32((esi + 0x1378u), 0);
    /* A002B: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* A002D: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* A0031: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A0036: mov edx, dword ptr [0x554ccc] */
    edx = U32(0x00554CCCu, 0);
    /* A003C: mov eax, dword ptr [edx + 0x38] */
    eax = U32((edx + 0x38u), 0);
    /* A003F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* A0042: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* A0045: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* A0049: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A004B: lea ebx, [esi + 0xe90] */
    ebx = (esi + 0xE90u);
    /* A0051: lea eax, [ebx + 0x50] */
    eax = (ebx + 0x50u);
    /* A0054: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* A0057: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0058: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* A005B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A005C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A005D: lea edx, [eax + 0x28] */
    edx = (eax + 0x28u);
    /* A0060: lea ecx, [eax + 0x10] */
    ecx = (eax + 0x10u);
    /* A0063: lea edi, [eax + 0x18] */
    edi = (eax + 0x18u);
    /* A0066: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* A006A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A006B: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* A006F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0070: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* A0076: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* A007C: call 0x1c1d60 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u_u_u_u_u)fn_001C1D60)(ecx, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A0081: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* A0085: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* A0089: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* A008D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A008E: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* A0092: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0093: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* A0097: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0098: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* A009C: call 0x1c4b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001C4B10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A00A1: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A00A7: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* A00AD: addss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x1Cu), 0);
    /* A00B3: addss xmm1, dword ptr [0x3b1a58] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A58u, 0);
    /* A00BB: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* A00C1: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A00C7: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A00CA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A00D0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A00D6: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* A00DC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* A00E2: movss xmm0, dword ptr [0x398f54] */
    xm0.u[0] = U32(0x00398F54u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A00EA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* A00F0: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* A00F6: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A00FC: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* A0102: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* A0108: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A010E: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* A0113: movss dword ptr [esi + 0xfc], xmm0 */
    U32((esi + 0xFCu), 0) = xm0.u[0];
    /* A011B: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* A0120: movss xmm0, dword ptr [0x56ef0c] */
    xm0.u[0] = U32(0x0056EF0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A0128: push 0x56ef20 */
    esp -= 4;
    P_U32(esp, 0) = 0x56EF20u;
    /* A012D: lea eax, [esi + 0x1280] */
    eax = (esi + 0x1280u);
    /* A0133: push 0x556368 */
    esp -= 4;
    P_U32(esp, 0) = 0x556368u;
    /* A0138: mov ecx, 0x405860 */
    ecx = 0x405860u;
    /* A013D: call 0xe2c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000E2C80)(eax, ecx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A0142: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A0143: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A0144: mov esp, ebp */
    esp = ebp;
    /* A0146: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A0147: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
