/* 0x000289F0 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_000289F0(uint32_t ecx)
{
    XB_COV(1387);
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
L_289F0: ;
    /* 289F0: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 289F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 289F6: mov esi, ecx */
    esi = ecx;
    /* 289F8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 289FD: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 28A03: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28A05: jne 0x28a10 */
    if (CC_NE(fl)) goto L_28A10;
    /* 28A07: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 28A0C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28A0E: je 0x28a4c */
    if (CC_E(fl)) goto L_28A4C;
L_28A10: ;
    /* 28A10: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 28A15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28A17: je 0x28a3f */
    if (CC_E(fl)) goto L_28A3F;
    /* 28A19: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 28A1F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 28A24: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 28A2A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 28A2C: je 0x28a4c */
    if (CC_E(fl)) goto L_28A4C;
L_28A2E: ;
    /* 28A2E: mov eax, dword ptr [esi + 0x60] */
    eax = U32((esi + 0x60u), 0);
    /* 28A31: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 28A34: jl 0x28a4c */
    if (CC_L(fl)) goto L_28A4C;
    /* 28A36: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 28A39: jg 0x28a4c */
    if (CC_G(fl)) goto L_28A4C;
    /* 28A3B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 28A3D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28A3E: ret  */
    goto Lret;
L_28A3F: ;
    /* 28A3F: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 28A44: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 28A4A: je 0x28a2e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_28A2E; }
L_28A4C: ;
    /* 28A4C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 28A4E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 28A4F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
