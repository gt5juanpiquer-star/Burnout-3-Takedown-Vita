/* 0x0009ED40 — elevado automáticamente de 741 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00063870(void);
extern void fn_0009FF40(void);
extern void fn_000A1DE0(void);
extern void fn_000A33F0(void);
extern void fn_000A3780(void);
extern void fn_000A3E90(void);
extern void fn_000A4170(void);
extern void fn_000B98C0(void);
extern void fn_000C1D10(void);
extern void fn_000C2270(void);
extern void fn_000C95E0(void);
extern void fn_000CA2F0(void);
extern void fn_000CDBE0(void);
extern void fn_000D3EE0(void);
extern void fn_001B3000(void);
extern void fn_001B3390(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009ED40(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2283);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_9ED40: ;
    /* 9ED40: sub esp, 0xc0 */
    esp = lf_sub(&fl, esp, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ED46: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ED47: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ED48: movsx ebp, byte ptr [0x4af105] */
    ebp = SX8(U8(0x004AF105u, 0));
    /* 9ED4F: imul ebp, ebp, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9ED55: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ED56: mov esi, eax */
    esi = eax;
    /* 9ED58: mov eax, dword ptr [0x557e30] */
    eax = U32(0x00557E30u, 0);
    /* 9ED5D: add ebp, 0x4aeae4 */
    ebp = lf_add(&fl, ebp, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9ED63: cmp eax, 0x55a34c */
    (void)lf_sub(&fl, eax, 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 9ED68: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9ED69: jne 0x9ed7f */
    if (CC_NE(fl)) goto L_9ED7F;
    /* 9ED6B: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 9ED70: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 9ED75: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9ED77: mov byte ptr [0x55963d], bl */
    U8(0x0055963Du, 0) = (uint8_t)(LO8(ebx));
    /* 9ED7D: jmp 0x9ed81 */
    goto L_9ED81;
L_9ED7F: ;
    /* 9ED7F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_9ED81: ;
    /* 9ED81: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 9ED84: mov dword ptr [0x557e30], esi */
    U32(0x00557E30u, 0) = (uint32_t)(esi);
    /* 9ED8A: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 9ED90: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9ED98: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 9EDA2: movss dword ptr [esi + 0xc], xmm0 */
    U32((esi + 0xCu), 0) = xm0.u[0];
    /* 9EDA7: lea eax, [esi + 0x135c] */
    eax = (esi + 0x135Cu);
    /* 9EDAD: mov edi, 6 */
    edi = 0x6u;
L_9EDB2: ;
    /* 9EDB2: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 9EDB8: mov edx, ecx */
    edx = ecx;
    /* 9EDBA: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EDBD: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 9EDC3: mov dword ptr [eax - 0x18], edx */
    U32((eax + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* 9EDC6: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 9EDCC: mov edx, ecx */
    edx = ecx;
    /* 9EDCE: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EDD1: mov dword ptr [0x559638], ecx */
    U32(0x00559638u, 0) = (uint32_t)(ecx);
    /* 9EDD7: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 9EDD9: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EDDC: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9EDDD: jne 0x9edb2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_9EDB2; }
    /* 9EDDF: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9EDE4: mov ecx, eax */
    ecx = eax;
    /* 9EDE6: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EDE9: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9EDEE: mov dword ptr [esi + 0x1374], ecx */
    U32((esi + 0x1374u), 0) = (uint32_t)(ecx);
    /* 9EDF4: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9EDF9: mov ecx, eax */
    ecx = eax;
    /* 9EDFB: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EDFE: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9EE03: mov dword ptr [esi + 0x1378], ecx */
    U32((esi + 0x1378u), 0) = (uint32_t)(ecx);
    /* 9EE09: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9EE0E: mov ecx, eax */
    ecx = eax;
    /* 9EE10: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EE13: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9EE18: mov dword ptr [esi + 0x137c], ecx */
    U32((esi + 0x137Cu), 0) = (uint32_t)(ecx);
    /* 9EE1E: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9EE23: mov ecx, eax */
    ecx = eax;
    /* 9EE25: add eax, 0x200 */
    eax = lf_add(&fl, eax, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EE2A: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9EE2F: mov dword ptr [esi + 0x1380], ecx */
    U32((esi + 0x1380u), 0) = (uint32_t)(ecx);
    /* 9EE35: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 9EE3A: mov ecx, eax */
    ecx = eax;
    /* 9EE3C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EE3F: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 9EE44: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EE45: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 9EE4A: mov dword ptr [esi + 0x1384], ecx */
    U32((esi + 0x1384u), 0) = (uint32_t)(ecx);
    /* 9EE50: mov byte ptr [esi + 0x13a5], bl */
    U8((esi + 0x13A5u), 0) = (uint8_t)(LO8(ebx));
    /* 9EE56: mov byte ptr [esi + 0x13a6], bl */
    U8((esi + 0x13A6u), 0) = (uint8_t)(LO8(ebx));
    /* 9EE5C: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 9EE61: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 9EE66: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 9EE6B: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 9EE70: call 0xca2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CA2F0)(ecx);
    /* 9EE75: call 0xa1de0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A1DE0)(esi);
    /* 9EE7A: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 9EE7F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9EE84: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xD0u), 0))(ecx);
    /* 9EE8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EE8C: jne 0x9ee96 */
    if (CC_NE(fl)) goto L_9EE96;
    /* 9EE8E: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9EE94: je 0x9eec4 */
    if (CC_E(fl)) goto L_9EEC4;
L_9EE96: ;
    /* 9EE96: cmp byte ptr [0x5a3b0a], bl */
    (void)lf_sub(&fl, U8(0x005A3B0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9EE9C: je 0x9eeb7 */
    if (CC_E(fl)) goto L_9EEB7;
    /* 9EE9E: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 9EEA4: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9EEA9: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 9EEAF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 9EEB1: je 0x9eec4 */
    if (CC_E(fl)) goto L_9EEC4;
L_9EEB3: ;
    /* 9EEB3: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9EEB5: jmp 0x9eec6 */
    goto L_9EEC6;
L_9EEB7: ;
    /* 9EEB7: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 9EEBC: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9EEC2: je 0x9eeb3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_9EEB3; }
L_9EEC4: ;
    /* 9EEC4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
L_9EEC6: ;
    /* 9EEC6: mov eax, 0x554450 */
    eax = 0x554450u;
    /* 9EECB: call 0xc1d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C1D10)(eax, P_U32(esp, 0));
    /* 9EED0: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* 9EED5: call 0xcdbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CDBE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9EEDA: mov dword ptr [0x57c534], 0x9fab0 */
    U32(0x0057C534u, 0) = (uint32_t)(0x9FAB0u);
    /* 9EEE4: mov dword ptr [0x57c538], esi */
    U32(0x0057C538u, 0) = (uint32_t)(esi);
    /* 9EEEA: mov eax, 1 */
    eax = 0x1u;
    /* 9EEEF: mov word ptr [esi + 0x1280], bx */
    U16((esi + 0x1280u), 0) = (uint16_t)(LO16(ebx));
    /* 9EEF6: mov word ptr [esi + 0x1282], ax */
    U16((esi + 0x1282u), 0) = (uint16_t)(LO16(eax));
    /* 9EEFD: mov word ptr [esi + 4], bx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(ebx));
    /* 9EF01: mov word ptr [esi + 6], 6 */
    U16((esi + 0x6u), 0) = (uint16_t)(0x6u);
    /* 9EF07: mov byte ptr [esi + 0x13ac], al */
    U8((esi + 0x13ACu), 0) = (uint8_t)(LO8(eax));
    /* 9EF0D: call 0xa3e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A3E90)();
    /* 9EF12: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EF13: call 0xa4170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A4170)(P_U32(esp, 0));
    esp += 4;
    /* 9EF18: mov eax, esi */
    eax = esi;
    /* 9EF1A: call 0xa3780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A3780)(eax);
    /* 9EF1F: mov byte ptr [esi + 8], bl */
    U8((esi + 0x8u), 0) = (uint8_t)(LO8(ebx));
    /* 9EF22: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* 9EF27: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EF28: call 0xa33f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A33F0)(P_U32(esp, 0));
    esp += 4;
    /* 9EF2D: mov eax, dword ptr [esi + 0x137c] */
    eax = U32((esi + 0x137Cu), 0);
    /* 9EF33: mov edx, dword ptr [esp + 0xd4] */
    edx = P_U32((esp + 0xD4u), 0);
    /* 9EF3A: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 9EF3C: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* 9EF41: mov ecx, dword ptr [esi + 0x137c] */
    ecx = U32((esi + 0x137Cu), 0);
    /* 9EF47: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EF4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EF4B: mov eax, 0xe */
    eax = 0xEu;
    /* 9EF50: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 9EF55: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 9EF5A: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9EF62: movss dword ptr [esi + 0x139c], xmm0 */
    U32((esi + 0x139Cu), 0) = xm0.u[0];
    /* 9EF6A: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 9EF70: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9EF75: call dword ptr [edx + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xD0u), 0))(ecx);
    /* 9EF7B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9EF7D: jne 0x9ef8b */
    if (CC_NE(fl)) goto L_9EF8B;
    /* 9EF7F: cmp byte ptr [0x5a3b09], bl */
    (void)lf_sub(&fl, U8(0x005A3B09u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9EF85: jne 0x9ef8b */
    if (CC_NE(fl)) goto L_9EF8B;
    /* 9EF87: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9EF89: jmp 0x9efb5 */
    goto L_9EFB5;
L_9EF8B: ;
    /* 9EF8B: cmp byte ptr [0x5a3b0a], bl */
    (void)lf_sub(&fl, U8(0x005A3B0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 9EF91: je 0x9efa5 */
    if (CC_E(fl)) goto L_9EFA5;
    /* 9EF93: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 9EF98: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9EF9D: call dword ptr [eax + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xA4u), 0))(ecx);
    /* 9EFA3: jmp 0x9efb5 */
    goto L_9EFB5;
L_9EFA5: ;
    /* 9EFA5: mov eax, dword ptr [0x572da8] */
    eax = U32(0x00572DA8u, 0);
    /* 9EFAA: mov ecx, dword ptr [0x572db0] */
    ecx = U32(0x00572DB0u, 0);
    /* 9EFB0: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9EFB2: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_9EFB5: ;
    /* 9EFB5: mov byte ptr [esi + 0x13a7], al */
    U8((esi + 0x13A7u), 0) = (uint8_t)(LO8(eax));
    /* 9EFBB: mov dword ptr [esi + 0x1390], ebx */
    U32((esi + 0x1390u), 0) = (uint32_t)(ebx);
    /* 9EFC1: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 9EFC7: mov esi, dword ptr [esi + 0x137c] */
    esi = U32((esi + 0x137Cu), 0);
    /* 9EFCD: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9EFCF: mov word ptr [esp + 0x50], bx */
    P_U16((esp + 0x50u), 0) = (uint16_t)(LO16(ebx));
    /* 9EFD4: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 9EFD7: mov eax, dword ptr [eax + 0xea0] */
    eax = U32((eax + 0xEA0u), 0);
    /* 9EFDD: mov word ptr [esp + 0x10], bx */
    P_U16((esp + 0x10u), 0) = (uint16_t)(LO16(ebx));
    /* 9EFE2: mov dword ptr [esp + 0x4c], esi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 9EFE6: jne 0x9efec */
    if (CC_NE(fl)) goto L_9EFEC;
    /* 9EFE8: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
L_9EFEC: ;
    /* 9EFEC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EFED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EFEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EFEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EFF0: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 9EFF4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9EFF5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9EFF7: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 9EFFC: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 9EFFF: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 9F004: push 0x554450 */
    esp -= 4;
    P_U32(esp, 0) = 0x554450u;
    /* 9F009: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 9F00D: call 0xc2270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C2270)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 9F012: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F013: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F014: mov word ptr [ebp + 0x72], bx */
    U16((ebp + 0x72u), 0) = (uint16_t)(LO16(ebx));
    /* 9F018: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F019: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9F01B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9F01C: add esp, 0xc0 */
    esp = lf_add(&fl, esp, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F022: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
