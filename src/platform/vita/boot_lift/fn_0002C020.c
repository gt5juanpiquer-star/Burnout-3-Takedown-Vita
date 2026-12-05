// @difftest args=ecx:u32 ret=u8 virtuales=t0,t1 campos=D_004D5730+0x0:vobj globales=D_004D5730:k00700000,D_0057C0AC:k00704000 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002C020 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint8_t fn_0002C020(uint32_t ecx)
{
    XB_COV(1448);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_2C020: ;
    /* 2C020: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 2C025: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C026: mov esi, ecx */
    esi = ecx;
    /* 2C028: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 2C02D: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2C033: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2C035: jne 0x2c040 */
    if (CC_NE(fl)) goto L_2C040;
    /* 2C037: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 2C03C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2C03E: je 0x2c05e */
    if (CC_E(fl)) goto L_2C05E;
L_2C040: ;
    /* 2C040: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 2C045: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2C047: je 0x2c062 */
    if (CC_E(fl)) goto L_2C062;
    /* 2C049: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 2C04F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 2C054: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 2C05A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2C05C: jne 0x2c06f */
    if (CC_NE(fl)) goto L_2C06F;
L_2C05E: ;
    /* 2C05E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2C060: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2C061: ret  */
    goto Lret;
L_2C062: ;
    /* 2C062: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 2C067: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2C06D: jne 0x2c05e */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2C05E; }
L_2C06F: ;
    /* 2C06F: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 2C075: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2C077: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2C078: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((edx + 0x18u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2C07B: mov edi, eax */
    edi = eax;
    /* 2C07D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2C07F: mov ecx, esi */
    ecx = esi;
    /* 2C081: call dword ptr [eax + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xF8u), 0))(ecx);
    /* 2C087: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2C089: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2C08A: jl 0x2c090 */
    if (CC_L(fl)) goto L_2C090;
L_2C08C: ;
    /* 2C08C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2C08E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2C08F: ret  */
    goto Lret;
L_2C090: ;
    /* 2C090: mov esi, dword ptr [esi + 0x68] */
    esi = U32((esi + 0x68u), 0);
    /* 2C093: cmp esi, 0xc */
    (void)lf_sub(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2C096: jl 0x2c09d */
    if (CC_L(fl)) goto L_2C09D;
    /* 2C098: cmp esi, 0xd */
    (void)lf_sub(&fl, esi, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2C09B: jle 0x2c08c */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_2C08C; }
L_2C09D: ;
    /* 2C09D: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 2C0A2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2C0A4: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 2C0A7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2C0A8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
