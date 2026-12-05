/* 0x0013ED60 — elevado automáticamente de 1211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0013ea20` | per-track surface/prop bank | `tracks\<track>\sound.awd` via `"%ssound.awd"` | string xref | || FUN_0013EA20 -> FUN_0014B600 -> FUN_001521C0 scrape loops */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_001359E0(void);
extern void fn_0013FD00(void);
extern void fn_00140450(void);
extern void fn_00146240(void);
extern void fn_0014B940(void);
extern void fn_0014D130(void);
extern void fn_00153570(void);
extern void fn_00153D60(void);
extern void fn_00153D80(void);
extern void fn_00153F20(void);
extern void fn_001546F0(void);
extern void fn_001547A0(void);
extern void fn_00155620(void);
extern void fn_00155670(void);
extern void fn_00155760(void);
extern void fn_001AF060(void);
extern void fn_001CA040(void);
extern void fn_001CA5A0(void);
extern void fn_002435C5_impl(void);
extern void fn_00244010(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

static uint32_t gw_;
uint32_t fn_0013ED60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3187);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 368 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_13ED60: ;
    /* 13ED60: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 13ED65: mov ecx, dword ptr [0x73a544] */
    ecx = U32(0x0073A544u, 0);
    /* 13ED6B: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 13ED71: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13ED73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13ED74: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13ED75: mov ebp, dword ptr [esp + 0x94] */
    ebp = P_U32((esp + 0x94u), 0);
    /* 13ED7C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13ED7D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13ED7E: mov edi, 0xb */
    edi = 0xBu;
    /* 13ED83: je 0x13ef0c */
    if (CC_E(fl)) goto L_13EF0C;
    /* 13ED89: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 13ED8C: mov byte ptr [ebp + 0x3d3c], 0 */
    U8((ebp + 0x3D3Cu), 0) = (uint8_t)(0x0u);
    /* 13ED93: movzx ecx, byte ptr [0x412244] */
    ecx = U8(0x00412244u, 0);
    /* 13ED9A: movss dword ptr [0x3ec39c], xmm1 */
    U32(0x003EC39Cu, 0) = xm1.u[0];
    /* 13EDA2: movss dword ptr [0x4a22b0], xmm1 */
    U32(0x004A22B0u, 0) = xm1.u[0];
    /* 13EDAA: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 13EDAE: mulss xmm0, dword ptr [0x3b1a6c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A6Cu, 0);
    /* 13EDB6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 13EDBA: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 13EDBD: mulss xmm1, dword ptr [0x39cfc0] */
    xm1.f[0] = xm1.f[0] * F32(0x0039CFC0u, 0);
    /* 13EDC5: movss dword ptr [0x40fe78], xmm1 */
    U32(0x0040FE78u, 0) = xm1.u[0];
    /* 13EDCD: movss xmm1, dword ptr [0x3ec7f4] */
    xm1.u[0] = U32(0x003EC7F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 13EDD5: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 13EDD9: movss dword ptr [0x40fe74], xmm0 */
    U32(0x0040FE74u, 0) = xm0.u[0];
    /* 13EDE1: movss dword ptr [0x40fe7c], xmm1 */
    U32(0x0040FE7Cu, 0) = xm1.u[0];
    /* 13EDE9: cmp dword ptr [ebp + 0x3ac0], 4 */
    (void)lf_sub(&fl, U32((ebp + 0x3AC0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EDF0: mov byte ptr [esp + 0x12], 1 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x1u);
    /* 13EDF5: jne 0x13ef11 */
    if (CC_NE(fl)) goto L_13EF11;
    /* 13EDFB: mov dl, byte ptr [ebp + 0x3a2c] */
    SET_LO8(edx, U8((ebp + 0x3A2Cu), 0));
    /* 13EE01: movss xmm0, dword ptr [0x3ecd04] */
    xm0.u[0] = U32(0x003ECD04u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13EE09: mov eax, dword ptr [ebp + 0x3ac0] */
    eax = U32((ebp + 0x3AC0u), 0);
    /* 13EE0F: lea esi, [ebp + 0x34c8] */
    esi = (ebp + 0x34C8u);
    /* 13EE15: or dl, 4 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x4u, 0xFFu, 0x80u));
    /* 13EE18: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 13EE1A: mov byte ptr [esi + 0x564], dl */
    U8((esi + 0x564u), 0) = (uint8_t)(LO8(edx));
    /* 13EE20: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 13EE25: mov edx, 5 */
    edx = 0x5u;
    /* 13EE2A: mov byte ptr [0x40ff7e], bl */
    U8(0x0040FF7Eu, 0) = (uint8_t)(LO8(ebx));
    /* 13EE30: cmp dword ptr [esi + 0x5f8], edx */
    (void)lf_sub(&fl, U32((esi + 0x5F8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13EE36: mov byte ptr [esp + 0x13], 0 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x0u);
    /* 13EE3B: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 13EE3D: je 0x13ef11 */
    if (CC_E(fl)) goto L_13EF11;
    /* 13EE43: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13EE44: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EE47: mov dword ptr [esi + 0x5f8], edx */
    U32((esi + 0x5F8u), 0) = (uint32_t)(edx);
    /* 13EE4D: ja 0x13eec6 */
    if (CC_A(fl)) goto L_13EEC6;
    /* 13EE4F: jmp dword ptr [eax*4 + 0x13f21c] */
    switch (eax) {
    case 0: goto L_13EE63;
    case 1: goto L_13EE63;
    case 2: goto L_13EE63;
    case 3: goto L_13EE56;
    case 4: goto L_13EE63;
    case 5: goto L_13EF45;
    case 6: goto L_13EF6D;
    case 7: goto L_13EFC0;
    case 8: goto L_13EFE0;
    case 9: goto L_13F12B;
    case 10: goto L_13F15B;
    case 11: goto L_13F165;
    case 12: goto L_13F16C;
    case 13: goto L_13F19A;
    case 14: goto L_13F1BD;
    case 15: goto L_13F1DF;
    case 16: { gw_ = __LINE__; goto L_13EF81; }
    default: goto Lret;
    }
L_13EE56: ;
    /* 13EE56: cmp dword ptr [esi + 0x5f4], 0xd */
    (void)lf_sub(&fl, U32((esi + 0x5F4u), 0), 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 13EE5D: je 0x13ee63 */
    if (CC_E(fl)) goto L_13EE63;
    /* 13EE5F: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 13EE61: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_13EE63: ;
    /* 13EE63: cmp dword ptr [esi + 0x5f4], 1 */
    (void)lf_sub(&fl, U32((esi + 0x5F4u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EE6A: je 0x13eec6 */
    if (CC_E(fl)) goto L_13EEC6;
    /* 13EE6C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 13EE6E: je 0x13ee77 */
    if (CC_E(fl)) goto L_13EE77;
    /* 13EE70: mov eax, esi */
    eax = esi;
    /* 13EE72: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
L_13EE77: ;
    /* 13EE77: cmp dword ptr [esi + 0x5f8], 3 */
    (void)lf_sub(&fl, U32((esi + 0x5F8u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EE7E: je 0x13eec6 */
    if (CC_E(fl)) goto L_13EEC6;
    /* 13EE80: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 13EE82: je 0x13eec6 */
    if (CC_E(fl)) goto L_13EEC6;
    /* 13EE84: mov eax, esi */
    eax = esi;
    /* 13EE86: call 0x153d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D60)(eax);
    /* 13EE8B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EE8D: jne 0x13ee98 */
    if (CC_NE(fl)) goto L_13EE98;
    /* 13EE8F: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 13EE94: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EE96: jne 0x13eea3 */
    if (CC_NE(fl)) goto L_13EEA3;
L_13EE98: ;
    /* 13EE98: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EE99: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
    /* 13EE9E: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_13EEA3: ;
    /* 13EEA3: mov al, byte ptr [esi + 0xd0] */
    SET_LO8(eax, U8((esi + 0xD0u), 0));
    /* 13EEA9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EEAB: je 0x13eeb5 */
    if (CC_E(fl)) goto L_13EEB5;
    /* 13EEAD: mov dword ptr [esi + 0x5f4], edi */
    U32((esi + 0x5F4u), 0) = (uint32_t)(edi);
    /* 13EEB3: jmp 0x13eec6 */
    goto L_13EEC6;
L_13EEB5: ;
    /* 13EEB5: mov eax, esi */
    eax = esi;
    /* 13EEB7: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
    /* 13EEBC: mov dword ptr [esi + 0x5f4], 0 */
    U32((esi + 0x5F4u), 0) = (uint32_t)(0x0u);
L_13EEC6: ;
    /* 13EEC6: cmp dword ptr [esi + 0x5f8], 4 */
    (void)lf_sub(&fl, U32((esi + 0x5F8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EECD: jne 0x13ef11 */
    if (CC_NE(fl)) goto L_13EF11;
    /* 13EECF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EED0: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(P_U32(esp, 0));
    esp += 4;
    /* 13EED5: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 13EED9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EEDB: jne 0x13ef00 */
    if (CC_NE(fl)) goto L_13EF00;
    /* 13EEDD: mov al, byte ptr [esi + 0x538] */
    SET_LO8(eax, U8((esi + 0x538u), 0));
    /* 13EEE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EEE5: je 0x13eefa */
    if (CC_E(fl)) goto L_13EEFA;
    /* 13EEE7: mov al, byte ptr [esi + 0x566] */
    SET_LO8(eax, U8((esi + 0x566u), 0));
    /* 13EEED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EEEF: jne 0x13eefa */
    if (CC_NE(fl)) goto L_13EEFA;
    /* 13EEF1: call 0x153d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00153D80)(esi);
    /* 13EEF6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EEF8: jne 0x13ef00 */
    if (CC_NE(fl)) goto L_13EF00;
L_13EEFA: ;
    /* 13EEFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13EEFB: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(P_U32(esp, 0));
    esp += 4;
L_13EF00: ;
    /* 13EF00: mov dword ptr [esi + 0x5f4], 0 */
    U32((esi + 0x5F4u), 0) = (uint32_t)(0x0u);
    /* 13EF0A: jmp 0x13ef11 */
    goto L_13EF11;
L_13EF0C: ;
    /* 13EF0C: mov byte ptr [esp + 0x12], 0 */
    P_U8((esp + 0x12u), 0) = (uint8_t)(0x0u);
L_13EF11: ;
    /* 13EF11: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    { extern void boot_log(const char*,...); static uint32_t pe_=0xFFFF; static unsigned n_; if (eax!=pe_ || (n_++%4000)==0) { boot_log("L13ED60 sub=%u (ebp=%X) 3AB8=%X 3AC0=%X 73A540=%X/%X", U32(ebp+4u,0), ebp, U32(ebp+0x3AB8u,0), U32(ebp+0x3AC0u,0), U32(0x73A540u,0), U32(0x73A544u,0)); pe_=eax; } }
    /* 13EF14: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13EF17: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13EF18: mov esi, 0x17 */
    esi = 0x17u;
    /* 13EF1D: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13EF1F: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* 13EF24: mov byte ptr [ebp + 0x3d3d], 0 */
    U8((ebp + 0x3D3Du), 0) = (uint8_t)(0x0u);
    /* 13EF2B: mov dword ptr [0x3ec624], 0xffffd8ef */
    U32(0x003EC624u, 0) = (uint32_t)(0xFFFFD8EFu);
    /* 13EF35: ja 0x13ef81 */
    if (CC_A(fl)) { gw_ = __LINE__; goto L_13EF81; }
    /* 13EF37: movzx edx, byte ptr [eax + 0x13f260] */
    edx = U8((eax + 0x13F260u), 0);
    /* 13EF3E: jmp dword ptr [edx*4 + 0x13f230] */
    switch (edx) {
    case 0: goto L_13EF45;
    case 1: goto L_13EF6D;
    case 2: goto L_13EFC0;
    case 3: goto L_13EFE0;
    case 4: goto L_13F12B;
    case 5: goto L_13F15B;
    case 6: goto L_13F165;
    case 7: goto L_13F16C;
    case 8: goto L_13F19A;
    case 9: goto L_13F1BD;
    case 10: goto L_13F1DF;
    case 11: { gw_ = __LINE__; goto L_13EF81; }
    default: goto Lret;
    }
L_13EF45: ;
    /* 13EF45: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13EF49: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EF4B: je 0x13ef66 */
    if (CC_E(fl)) goto L_13EF66;
    /* 13EF4D: cmp dword ptr [ebp + 0x3ab8], esi */
    (void)lf_sub(&fl, U32((ebp + 0x3AB8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 13EF53: je 0x13ef66 */
    if (CC_E(fl)) goto L_13EF66;
    /* 13EF55: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 13EF57: lea eax, [ebp + 0x34c8] */
    eax = (ebp + 0x34C8u);
    /* 13EF5D: call 0x153f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00153F20)(eax, P_U32(esp, 0));
    esp += 4;
    /* 13EF62: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EF64: je 0x13ef81 */
    if (CC_E(fl)) { gw_ = __LINE__; goto L_13EF81; }
L_13EF66: ;
    /* 13EF66: mov dword ptr [ebp + 4], 2 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x2u);
L_13EF6D: ;
    /* 13EF6D: lea esi, [ebp + 0x34c8] */
    esi = (ebp + 0x34C8u);
    /* 13EF73: call 0x1547a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001547A0)(esi);
    /* 13EF78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EF7A: jne 0x13ef90 */
    if (CC_NE(fl)) goto L_13EF90;
    /* 13EF7C: call 0x1546f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001546F0)(esi);
L_13EF81: ;
    { static uint32_t pg_; static unsigned c_; if ((gw_ != pg_ || (c_++ % 50000) == 0)) { extern void boot_log(const char*,...); boot_log("W13ED60 salida falsa desde linea %u sub=%u", gw_, U32(ebp,4)); pg_ = gw_; } }
    /* 13EF81: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13EF82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13EF83: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13EF84: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 13EF86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13EF87: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 13EF8D: ret 4 */
    goto Lret;
L_13EF90: ;
    /* 13EF90: lea edi, [ebp + 0x1150] */
    edi = (ebp + 0x1150u);
    /* 13EF96: call 0x14d130 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0014D130)(edi);
    /* 13EF9B: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 13EFA0: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 13EFA5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EFA7: je 0x13efb9 */
    if (CC_E(fl)) goto L_13EFB9;
    /* 13EFA9: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 13EFAE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EFB0: jne 0x13efb9 */
    if (CC_NE(fl)) goto L_13EFB9;
    /* 13EFB2: mov eax, esi */
    eax = esi;
    /* 13EFB4: call 0x155670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155670)(eax);
L_13EFB9: ;
    /* 13EFB9: mov dword ptr [ebp + 4], 3 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x3u);
L_13EFC0: ;
    /* 13EFC0: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13EFC4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EFC6: je 0x13efd9 */
    if (CC_E(fl)) goto L_13EFD9;
    /* 13EFC8: lea esi, [ebp + 0x3440] */
    esi = (ebp + 0x3440u);
    /* 13EFCE: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 13EFD0: call 0x140450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00140450)(LO8(eax), esi);
    /* 13EFD5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EFD7: je 0x13ef81 */
    if (CC_E(fl)) { XB_PUNTO(); { gw_ = __LINE__; goto L_13EF81; } }
L_13EFD9: ;
    /* 13EFD9: mov dword ptr [ebp + 4], 4 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x4u);
L_13EFE0: ;
    /* 13EFE0: mov eax, dword ptr [ebp + 0x3d28] */
    eax = U32((ebp + 0x3D28u), 0);
    /* 13EFE6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13EFE8: jne 0x13f0ed */
    if (CC_NE(fl)) goto L_13F0ED;
    /* 13EFEE: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13EFF2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13EFF4: je 0x13f124 */
    if (CC_E(fl)) goto L_13F124;
    /* 13EFFA: mov eax, dword ptr [0x3ae534] */
    eax = U32(0x003AE534u, 0);
    /* 13EFFF: mov edx, dword ptr [0x73a544] */
    edx = U32(0x0073A544u, 0);
    /* 13F005: mov ecx, dword ptr [0x3ae538] */
    ecx = U32(0x003AE538u, 0);
    /* 13F00B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 13F00F: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 13F014: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F015: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F016: lea edi, [esp + 0x1c] */
    edi = (esp + 0x1Cu);
    /* 13F01A: mov dword ptr [esp + 0x30], ecx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ecx);
    /* 13F01E: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 13F023: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 13F025: mov ecx, edi */
    ecx = edi;
    /* 13F027: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F028: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 13F02C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F02D: call 0x244010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244010)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 13F032: lea edi, [esp + 0x38] */
    edi = (esp + 0x38u);
    /* 13F036: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F039: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F03A: lea ebx, [ebx] */
    ebx = (ebx);
L_13F040: ;
    /* 13F040: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 13F043: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F044: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F046: jne 0x13f040 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13F040; }
    /* 13F048: mov ax, word ptr [0x3ae530] */
    SET_LO16(eax, U16(0x003AE530u, 0));
    /* 13F04E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 13F050: lea ecx, [esp + 0x1b] */
    ecx = (esp + 0x1Bu);
    /* 13F054: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F055: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 13F059: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F05A: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 13F05D: call 0x244010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244010)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 13F062: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 13F066: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F069: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F06A: lea ebx, [ebx] */
    ebx = (ebx);
L_13F070: ;
    /* 13F070: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 13F073: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F074: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F076: jne 0x13f070 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13F070; }
    /* 13F078: mov ax, word ptr [0x3ae52c] */
    SET_LO16(eax, U16(0x003AE52Cu, 0));
    /* 13F07E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 13F080: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 13F084: push 0x3ae528 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AE528u;
    /* 13F089: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F08A: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 13F08D: call 0x244010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244010)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 13F092: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 13F096: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F099: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F09A: lea ebx, [ebx] */
    ebx = (ebx);
L_13F0A0: ;
    /* 13F0A0: mov al, byte ptr [edi + 1] */
    SET_LO8(eax, U8((edi + 0x1u), 0));
    /* 13F0A3: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13F0A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F0A6: jne 0x13f0a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13F0A0; }
    /* 13F0A8: mov dx, word ptr [0x3ae530] */
    SET_LO16(edx, U16(0x003AE530u, 0));
    /* 13F0AF: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 13F0B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F0B4: lea ecx, [esp + 0x5c] */
    ecx = (esp + 0x5Cu);
    /* 13F0B8: push 0x3ae51c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AE51Cu;
    /* 13F0BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F0BE: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 13F0C1: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 13F0C6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 13F0C9: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 13F0CE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 13F0D0: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 13F0D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F0D5: push 0x40bbc4 */
    esp -= 4;
    P_U32(esp, 0) = 0x40BBC4u;
    /* 13F0DA: call 0x1ca040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CA040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 13F0DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13F0E1: mov dword ptr [ebp + 0x3d28], eax */
    U32((ebp + 0x3D28u), 0) = (uint32_t)(eax);
    /* 13F0E7: je 0x13ef81 */
    if (CC_E(fl)) { XB_PUNTO(); { gw_ = __LINE__; goto L_13EF81; } }
L_13F0ED: ;
    /* 13F0ED: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13F0F1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F0F3: je 0x13f124 */
    if (CC_E(fl)) goto L_13F124;
    /* 13F0F5: mov eax, dword ptr [ebp + 0x3d2c] */
    eax = U32((ebp + 0x3D2Cu), 0);
    /* 13F0FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13F0FD: jne 0x13f124 */
    if (CC_NE(fl)) goto L_13F124;
    /* 13F0FF: push 0x1000 */
    esp -= 4;
    P_U32(esp, 0) = 0x1000u;
    /* 13F104: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 13F106: call 0x13fd00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0013FD00)();
    /* 13F10B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F10C: push 0x40bbc4 */
    esp -= 4;
    P_U32(esp, 0) = 0x40BBC4u;
    /* 13F111: call 0x1ca040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CA040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 13F116: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13F118: mov dword ptr [ebp + 0x3d2c], eax */
    U32((ebp + 0x3D2Cu), 0) = (uint32_t)(eax);
    /* 13F11E: je 0x13ef81 */
    if (CC_E(fl)) { XB_PUNTO(); { gw_ = __LINE__; goto L_13EF81; } }
L_13F124: ;
    /* 13F124: mov dword ptr [ebp + 4], 5 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x5u);
L_13F12B: ;
    /* 13F12B: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13F12F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F131: je 0x13f13d */
    if (CC_E(fl)) goto L_13F13D;
    /* 13F133: mov esi, 0x40b6e0 */
    esi = 0x40B6E0u;
    /* 13F138: call 0x1359e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001359E0)(esi);
L_13F13D: ;
    /* 13F13D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 13F140: mov ebx, 0x40bc00 */
    ebx = 0x40BC00u;
    /* 13F145: mov dword ptr [ebp + 0x3d38], 0 */
    U32((ebp + 0x3D38u), 0) = (uint32_t)(0x0u);
    /* 13F14F: call 0x1ca5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CA5A0)(ebx, edi);
    /* 13F154: mov dword ptr [ebp + 4], 6 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x6u);
L_13F15B: ;
    /* 13F15B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13F15E: mov dword ptr [ebp + 4], 7 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x7u);
L_13F165: ;
    /* 13F165: mov dword ptr [ebp + 4], 8 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x8u);
L_13F16C: ;
    /* 13F16C: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13F170: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F172: je 0x13f184 */
    if (CC_E(fl)) goto L_13F184;
    /* 13F174: movss dword ptr [ebp + 0x34c0], xmm0 */
    U32((ebp + 0x34C0u), 0) = xm0.u[0];
    /* 13F17C: movss dword ptr [ebp + 0x34c4], xmm0 */
    U32((ebp + 0x34C4u), 0) = xm0.u[0];
L_13F184: ;
    /* 13F184: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13F185: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13F186: mov dword ptr [ebp + 4], 9 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x9u);
    /* 13F18D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13F18E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 13F190: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13F191: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F197: ret 4 */
    goto Lret;
L_13F19A: ;
    /* 13F19A: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13F19E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F1A0: je 0x13f1b6 */
    if (CC_E(fl)) goto L_13F1B6;
    /* 13F1A2: lea eax, [ebp + 0x1150] */
    eax = (ebp + 0x1150u);
    /* 13F1A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F1A9: call 0x14b940 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0014B940)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 13F1AE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F1B0: je 0x13ef81 */
    if (CC_E(fl)) { XB_PUNTO(); { gw_ = __LINE__; goto L_13EF81; } }
L_13F1B6: ;
    /* 13F1B6: mov dword ptr [ebp + 4], 0xa */
    U32((ebp + 0x4u), 0) = (uint32_t)(0xAu);
L_13F1BD: ;
    /* 13F1BD: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13F1C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F1C3: je 0x13f1d9 */
    if (CC_E(fl)) goto L_13F1D9;
    /* 13F1C5: lea ecx, [ebp + 0x1a90] */
    ecx = (ebp + 0x1A90u);
    /* 13F1CB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13F1CC: call 0x146240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00146240)(P_U32(esp, 0));
    esp += 4;
    /* 13F1D1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F1D3: je 0x13ef81 */
    if (CC_E(fl)) { XB_PUNTO(); { gw_ = __LINE__; goto L_13EF81; } }
L_13F1D9: ;
    /* 13F1D9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 13F1DC: mov dword ptr [ebp + 4], edi */
    U32((ebp + 0x4u), 0) = (uint32_t)(edi);
L_13F1DF: ;
    /* 13F1DF: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 13F1E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 13F1E5: movss dword ptr [ebp + 0x3d30], xmm0 */
    U32((ebp + 0x3D30u), 0) = xm0.u[0];
    /* 13F1ED: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13F1F5: movss dword ptr [0x3ec3a0], xmm0 */
    U32(0x003EC3A0u, 0) = xm0.u[0];
    /* 13F1FD: je 0x13f209 */
    if (CC_E(fl)) goto L_13F209;
    /* 13F1FF: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 13F204: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
L_13F209: ;
    /* 13F209: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13F20A: mov dword ptr [ebp + 4], esi */
    U32((ebp + 0x4u), 0) = (uint32_t)(esi);
    /* 13F20D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 13F20E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13F20F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 13F211: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13F212: add esp, 0x88 */
    esp = lf_add(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 13F218: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
