/* 0x0002A2C0 — elevado automáticamente de 683 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FD280(void);
extern void fn_001B8D00(void);
extern void fn_001B9180(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0002A2C0(uint32_t a_s0)
{
    XB_COV(1418);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2A2C0: ;
    /* 2A2C0: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 2A2C5: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2A2C8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A2C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A2CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A2CB: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 2A2D0: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2A2D6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A2D8: jne 0x2a2e3 */
    if (CC_NE(fl)) goto L_2A2E3;
    /* 2A2DA: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 2A2DF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A2E1: je 0x2a335 */
    if (CC_E(fl)) goto L_2A335;
L_2A2E3: ;
    /* 2A2E3: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* 2A2E8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A2EA: je 0x2a328 */
    if (CC_E(fl)) goto L_2A328;
    /* 2A2EC: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 2A2F2: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 2A2F7: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* 2A2FD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A2FF: je 0x2a335 */
    if (CC_E(fl)) goto L_2A335;
L_2A301: ;
    /* 2A301: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* 2A306: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2A30A: jne 0x2a30e */
    if (CC_NE(fl)) goto L_2A30E;
    /* 2A30C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2A30E: ;
    /* 2A30E: movss xmm0, dword ptr [0x5a3ac8] */
    xm0.u[0] = U32(0x005A3AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A316: movzx ecx, ax */
    ecx = LO16(eax);
    /* 2A319: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A31A: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2A31C: mov edi, 0x5a3ac0 */
    edi = 0x5A3AC0u;
    /* 2A321: call 0x1b9180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_001B9180)(ebx, edi, xm0.f[0], P_U32(esp, 0));
    esp += 4;
    /* 2A326: jmp 0x2a352 */
    goto L_2A352;
L_2A328: ;
    /* 2A328: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* 2A32D: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2A333: je 0x2a301 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2A301; }
L_2A335: ;
    /* 2A335: mov eax, dword ptr [0x4a2144] */
    eax = U32(0x004A2144u, 0);
    /* 2A33A: cmp ax, 0xffff */
    (void)lf_sub(&fl, LO16(eax), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2A33E: jne 0x2a342 */
    if (CC_NE(fl)) goto L_2A342;
    /* 2A340: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2A342: ;
    /* 2A342: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A343: mov edi, 0x5a3ac8 */
    edi = 0x5A3AC8u;
    /* 2A348: mov eax, 0x5a3a40 */
    eax = 0x5A3A40u;
    /* 2A34D: call 0x1b8d00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001B8D00)(eax, edi, P_U32(esp, 0));
    esp += 4;
L_2A352: ;
    /* 2A352: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2A354: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2A359: call 0xfd280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2A35E: mov al, byte ptr [0x5a3b1c] */
    SET_LO8(eax, U8(0x005A3B1Cu, 0));
    /* 2A363: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A365: mov edx, dword ptr [0x572d58] */
    edx = U32(0x00572D58u, 0);
    /* 2A36B: mov edi, dword ptr [0x572da8] */
    edi = U32(0x00572DA8u, 0);
    /* 2A371: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 2A375: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 2A379: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 2A37D: je 0x2a3ba */
    if (CC_E(fl)) goto L_2A3BA;
    /* 2A37F: mov edx, dword ptr [0x5a3b18] */
    edx = U32(0x005A3B18u, 0);
    /* 2A385: movss xmm0, dword ptr [0x5a3b14] */
    xm0.u[0] = U32(0x005A3B14u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A38D: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 2A392: mov eax, 0x5a3ad0 */
    eax = 0x5A3AD0u;
L_2A397: ;
    /* 2A397: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2A399: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A39B: je 0x2a3cb */
    if (CC_E(fl)) goto L_2A3CB;
    /* 2A39D: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2A39F: je 0x2a566 */
    if (CC_E(fl)) goto L_2A566;
    /* 2A3A5: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A3A8: cmp eax, 0x5a3af0 */
    (void)lf_sub(&fl, eax, 0x5A3AF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2A3AD: jl 0x2a397 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2A397; }
    /* 2A3AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A3B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2A3B1: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2A3B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A3B4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2A3B7: ret 4 */
    goto Lret;
L_2A3BA: ;
    /* 2A3BA: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2A3BE: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A3C6: movss dword ptr [eax + 0x58], xmm0 */
    U32((eax + 0x58u), 0) = xm0.u[0];
L_2A3CB: ;
    /* 2A3CB: mov al, byte ptr [esi + 0x5e] */
    SET_LO8(eax, U8((esi + 0x5Eu), 0));
    /* 2A3CE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A3D0: je 0x2a3dc */
    if (CC_E(fl)) goto L_2A3DC;
    /* 2A3D2: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A3DA: jmp 0x2a3fa */
    goto L_2A3FA;
L_2A3DC: ;
    /* 2A3DC: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2A3DE: mov ecx, esi */
    ecx = esi;
    /* 2A3E0: call dword ptr [edx + 0x98] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x98u), 0))(ecx);
    /* 2A3E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A3E8: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A3F0: jne 0x2a3fa */
    if (CC_NE(fl)) goto L_2A3FA;
    /* 2A3F2: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_2A3FA: ;
    /* 2A3FA: mov ecx, dword ptr [0x572d58] */
    ecx = U32(0x00572D58u, 0);
    /* 2A400: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A402: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A404: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A406: jle 0x2a421 */
    if (CC_LE(fl)) goto L_2A421;
    /* 2A408: jmp 0x2a410 */
    goto L_2A410;
L_2A410: ;
    /* 2A410: mov edi, dword ptr [eax*4 + 0x572d38] */
    edi = U32((eax * 4 + 0x572D38u), 0);
    /* 2A417: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2A419: je 0x2a41c */
    if (CC_E(fl)) goto L_2A41C;
    /* 2A41B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2A41C: ;
    /* 2A41C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2A41D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A41F: jl 0x2a410 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2A410; }
L_2A421: ;
    /* 2A421: cmp dword ptr [0x5a3b0c], edx */
    (void)lf_sub(&fl, U32(0x005A3B0Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A427: je 0x2a446 */
    if (CC_E(fl)) goto L_2A446;
    /* 2A429: movss xmm1, dword ptr [0x4ae5c0] */
    xm1.u[0] = U32(0x004AE5C0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 2A431: subss xmm1, dword ptr [esi + 0x54] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x54u), 0);
    /* 2A436: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 2A439: ja 0x2a446 */
    if (CC_A(fl)) goto L_2A446;
    /* 2A43B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A43C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2A43D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2A43F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A440: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2A443: ret 4 */
    goto Lret;
L_2A446: ;
    /* 2A446: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2A448: mov ecx, esi */
    ecx = esi;
    /* 2A44A: call dword ptr [eax + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xB0u), 0))(ecx);
    /* 2A450: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2A452: movss xmm0, dword ptr [0x5a3ac8] */
    xm0.u[0] = U32(0x005A3AC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A45A: je 0x2a466 */
    if (CC_E(fl)) goto L_2A466;
    /* 2A45C: addss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] + F32(0x003A82F4u, 0);
    /* 2A464: jmp 0x2a46e */
    goto L_2A46E;
L_2A466: ;
    /* 2A466: addss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A54u, 0);
L_2A46E: ;
    /* 2A46E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2A472: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2A475: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2A477: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A479: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2A47A: movss dword ptr [esi + 0x58], xmm0 */
    U32((esi + 0x58u), 0) = xm0.u[0];
    /* 2A47F: mov edi, ecx */
    edi = ecx;
    /* 2A481: mov ebx, ecx */
    ebx = ecx;
    /* 2A483: mov ebp, ecx */
    ebp = ecx;
    /* 2A485: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 2A489: jle 0x2a548 */
    if (CC_LE(fl)) goto L_2A548;
    /* 2A48F: nop  */
L_2A490: ;
    /* 2A490: mov eax, dword ptr [edx*4 + 0x572d38] */
    eax = U32((edx * 4 + 0x572D38u), 0);
    /* 2A497: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A499: je 0x2a537 */
    if (CC_E(fl)) goto L_2A537;
    /* 2A49F: movss xmm0, dword ptr [esi + 0x58] */
    xm0.u[0] = U32((esi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A4A4: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2A4A8: mov esi, dword ptr [0x4a2144] */
    esi = U32(0x004A2144u, 0);
    /* 2A4AE: cmp si, 0xffff */
    (void)lf_sub(&fl, LO16(esi), 0xFFFFu, 0xFFFFu, 0x8000u);
    /* 2A4B3: mov dword ptr [eax + 0xbe0], edx */
    U32((eax + 0xBE0u), 0) = (uint32_t)(edx);
    /* 2A4B9: movss dword ptr [eax + 0xbe4], xmm0 */
    U32((eax + 0xBE4u), 0) = xm0.u[0];
    /* 2A4C1: mov dword ptr [eax + 0xbe8], ecx */
    U32((eax + 0xBE8u), 0) = (uint32_t)(ecx);
    /* 2A4C7: mov dword ptr [eax + 0xbec], edi */
    U32((eax + 0xBECu), 0) = (uint32_t)(edi);
    /* 2A4CD: mov dword ptr [eax + 0xbf0], ebx */
    U32((eax + 0xBF0u), 0) = (uint32_t)(ebx);
    /* 2A4D3: mov dword ptr [eax + 0xbf4], ebp */
    U32((eax + 0xBF4u), 0) = (uint32_t)(ebp);
    /* 2A4D9: mov edx, ecx */
    edx = ecx;
    /* 2A4DB: mov dword ptr [eax + 0xbf8], edx */
    U32((eax + 0xBF8u), 0) = (uint32_t)(edx);
    /* 2A4E1: mov dword ptr [eax + 0xbfc], edx */
    U32((eax + 0xBFCu), 0) = (uint32_t)(edx);
    /* 2A4E7: mov dword ptr [eax + 0xc00], edx */
    U32((eax + 0xC00u), 0) = (uint32_t)(edx);
    /* 2A4ED: mov dword ptr [eax + 0xc04], ecx */
    U32((eax + 0xC04u), 0) = (uint32_t)(ecx);
    /* 2A4F3: jne 0x2a4f7 */
    if (CC_NE(fl)) goto L_2A4F7;
    /* 2A4F5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2A4F7: ;
    /* 2A4F7: mov dl, byte ptr [eax + 0xbd0] */
    SET_LO8(edx, U8((eax + 0xBD0u), 0));
    /* 2A4FD: test dl, 2 */
    (void)lf_logic(&fl, LO8(edx) & 0x2u, 0xFFu, 0x80u);
    /* 2A500: je 0x2a50b */
    if (CC_E(fl)) goto L_2A50B;
    /* 2A502: and dl, 0xfd */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0xFDu, 0xFFu, 0x80u));
    /* 2A505: mov byte ptr [eax + 0xbd0], dl */
    U8((eax + 0xBD0u), 0) = (uint8_t)(LO8(edx));
L_2A50B: ;
    /* 2A50B: mov dl, byte ptr [eax + 0xbd0] */
    SET_LO8(edx, U8((eax + 0xBD0u), 0));
    /* 2A511: or dl, 1 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) | 0x1u, 0xFFu, 0x80u));
    /* 2A514: mov word ptr [eax + 0xbdc], si */
    U16((eax + 0xBDCu), 0) = (uint16_t)(LO16(esi));
    /* 2A51B: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 2A51F: mov byte ptr [eax + 0xbd0], dl */
    U8((eax + 0xBD0u), 0) = (uint8_t)(LO8(edx));
    /* 2A525: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2A529: mov byte ptr [eax + 0xbd3], 0xb */
    U8((eax + 0xBD3u), 0) = (uint8_t)(0xBu);
    /* 2A530: mov byte ptr [eax + 0xbd2], 1 */
    U8((eax + 0xBD2u), 0) = (uint8_t)(0x1u);
L_2A537: ;
    /* 2A537: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2A53B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2A53C: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2A53E: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 2A542: jl 0x2a490 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2A490; }
L_2A548: ;
    /* 2A548: movss xmm0, dword ptr [esi + 0x58] */
    xm0.u[0] = U32((esi + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 2A54D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2A551: mov dword ptr [0x5a3b18], eax */
    U32(0x005A3B18u, 0) = (uint32_t)(eax);
    /* 2A556: movss dword ptr [0x5a3b14], xmm0 */
    U32(0x005A3B14u, 0) = xm0.u[0];
    /* 2A55E: mov byte ptr [0x5a3b1c], 1 */
    U8(0x005A3B1Cu, 0) = (uint8_t)(0x1u);
    /* 2A565: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2A566: ;
    /* 2A566: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2A567: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2A568: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2A56A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2A56B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2A56E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
