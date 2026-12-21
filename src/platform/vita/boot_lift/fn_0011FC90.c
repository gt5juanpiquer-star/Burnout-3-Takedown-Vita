/* 0x0011FC90 — elevado automáticamente de 884 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
 /*HIDOUT*/
extern void fn_000FF670(void);
extern void fn_0010A810(void);
extern void fn_0011AB20(void);
extern void fn_0011C060(void);
extern void fn_00120870(void);
extern void fn_001208C0(void);
extern void fn_00123DC0(void);
extern void fn_001243D0(void);
extern void fn_0019D700(void);
extern void fn_001AD840(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f)(uint32_t, uint32_t, float);

uint32_t fn_0011FC90(uint32_t edi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3106);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 400 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_11FC90: ;
    /* 11FC90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FC91: mov ebp, esp */
    ebp = esp;
    /* 11FC93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11FC96: sub esp, 0x108 */
    esp = lf_sub(&fl, esp, 0x108u, 0xFFFFFFFFu, 0x80000000u);
    /* 11FC9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FC9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FC9E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11FCA1: mov eax, dword ptr [edi + 0x1390] */
    eax = U32((edi + 0x1390u), 0);
    /* 11FCA7: mov edx, dword ptr [edi + 0x204] */
    edx = U32((edi + 0x204u), 0);
    /* 11FCAD: mov ecx, eax */
    ecx = eax;
    /* 11FCAF: movss dword ptr [edi + 0x141c], xmm0 */
    U32((edi + 0x141Cu), 0) = xm0.u[0];
    /* 11FCB7: movss dword ptr [edi + 0x1420], xmm0 */
    U32((edi + 0x1420u), 0) = xm0.u[0];
    /* 11FCBF: movss dword ptr [edi + 0x1424], xmm0 */
    U32((edi + 0x1424u), 0) = xm0.u[0];
    /* 11FCC7: movss dword ptr [edi + 0x1428], xmm0 */
    U32((edi + 0x1428u), 0) = xm0.u[0];
    /* 11FCCF: movss dword ptr [edi + 0x142c], xmm0 */
    U32((edi + 0x142Cu), 0) = xm0.u[0];
    /* 11FCD7: mov dword ptr [edi + 0x1430], eax */
    U32((edi + 0x1430u), 0) = (uint32_t)(eax);
    /* 11FCDD: movss dword ptr [edi + 0x1434], xmm0 */
    U32((edi + 0x1434u), 0) = xm0.u[0];
    /* 11FCE5: movss dword ptr [edi + 0x1438], xmm0 */
    U32((edi + 0x1438u), 0) = xm0.u[0];
    /* 11FCED: movss dword ptr [edi + 0x143c], xmm0 */
    U32((edi + 0x143Cu), 0) = xm0.u[0];
    /* 11FCF5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 11FCF8: mov dword ptr [edi + 0x1440], ecx */
    U32((edi + 0x1440u), 0) = (uint32_t)(ecx);
    /* 11FCFE: mov byte ptr [edi + 0x1444], 0 */
    U8((edi + 0x1444u), 0) = (uint8_t)(0x0u);
    /* 11FD05: mov byte ptr [edi + 0x1445], 0 */
    U8((edi + 0x1445u), 0) = (uint8_t)(0x0u);
    /* 11FD0C: mov byte ptr [edi + 0x1446], 0 */
    U8((edi + 0x1446u), 0) = (uint8_t)(0x0u);
    /* 11FD13: mov dword ptr [edi + 0x1524], 0 */
    U32((edi + 0x1524u), 0) = (uint32_t)(0x0u);
    /* 11FD1D: movaps xmmword ptr [edi + 0xd0], xmm0 */
    lf_store_ps((edi + 0xD0u), &xm0);
    /* 11FD24: movaps xmmword ptr [edi + 0xe0], xmm0 */
    lf_store_ps((edi + 0xE0u), &xm0);
    /* 11FD2B: movaps xmmword ptr [edi + 0xf0], xmm0 */
    lf_store_ps((edi + 0xF0u), &xm0);
    /* 11FD32: movaps xmmword ptr [edi + 0x100], xmm0 */
    lf_store_ps((edi + 0x100u), &xm0);
    /* 11FD39: movaps xmmword ptr [edi + 0x110], xmm0 */
    lf_store_ps((edi + 0x110u), &xm0);
    /* 11FD40: movaps xmmword ptr [edi + 0x120], xmm0 */
    lf_store_ps((edi + 0x120u), &xm0);
    /* 11FD47: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 11FD4C: movaps xmm0, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm0, (edx + 0x20u));
    /* 11FD50: movaps xmmword ptr [edi + 0xc0], xmm0 */
    lf_store_ps((edi + 0xC0u), &xm0);
    /* 11FD57: movsx eax, byte ptr [edi + 0x217] */
    eax = SX8(U8((edi + 0x217u), 0));
    /* 11FD5E: imul eax, eax, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11FD64: mov esi, dword ptr [edi + 0x204] */
    esi = U32((edi + 0x204u), 0);
    /* 11FD6A: lea ebx, [esi + 0x30] */
    ebx = (esi + 0x30u);
    /* 11FD6D: lea eax, [eax + 0x739b78] */
    eax = (eax + 0x739B78u);
    /* 11FD73: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FD74: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FD75: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 11FD79: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11FD7E: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 11FD80: mov byte ptr [edi + 0x216], al */
    U8((edi + 0x216u), 0) = (uint8_t)(LO8(eax));
    /* 11FD86: jne 0x11fda0 */
    if (CC_NE(fl)) goto L_11FDA0;
    /* 11FD88: mov cl, byte ptr [edi + 0x215] */
    SET_LO8(ecx, U8((edi + 0x215u), 0));
    /* 11FD8E: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 11FD91: je 0x11fe7a */
    if (CC_E(fl)) goto L_11FE7A;
    /* 11FD97: cmp cl, 3 */
    (void)lf_sub(&fl, LO8(ecx), 0x3u, 0xFFu, 0x80u);
    /* 11FD9A: je 0x11fe7a */
    if (CC_E(fl)) goto L_11FE7A;
L_11FDA0: ;
    /* 11FDA0: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 11FDA3: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 11FDA8: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FDAD: addss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A50u, 0);
    /* 11FDB5: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 11FDBB: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 11FDBE: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 11FDC3: movss xmm0, dword ptr [esi + 0x34] */
    xm0.u[0] = U32((esi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FDC8: subss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A54u, 0);
    /* 11FDD0: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 11FDD4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FDD5: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 11FDD9: lea edx, [esp + 0x44] */
    edx = (esp + 0x44u);
    /* 11FDDD: movsx esi, al */
    esi = SX8(LO8(eax));
    /* 11FDE0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FDE1: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 11FDE7: call 0x19d700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0019D700)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 11FDEC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11FDEE: jne 0x11fe84 */
    if (CC_NE(fl)) goto L_11FE84;
    /* 11FDF4: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 11FDF9: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 11FDFD: mov ecx, edi */
    ecx = edi;
    /* 11FDFF: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 11FE04: call 0x120870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00120870)(ecx, eax);
    /* 11FE09: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11FE0B: mov esi, edi */
    esi = edi;
    /* 11FE0D: call 0x11c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0011C060)(esi, eax);
    /* 11FE12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FE13: call 0x123dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00123DC0)(P_U32(esp, 0));
    esp += 4;
    /* 11FE18: mov al, byte ptr [edi + 0x1169] */
    SET_LO8(eax, U8((edi + 0x1169u), 0));
    /* 11FE1E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11FE20: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11FE22: jle 0x11fe46 */
    if (CC_LE(fl)) goto L_11FE46;
    /* 11FE24: lea eax, [edi + 0x880] */
    eax = (edi + 0x880u);
    /* 11FE2A: lea ebx, [ebx] */
    ebx = (ebx);
L_11FE30: ;
    /* 11FE30: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 11FE33: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 11FE35: movsx edx, byte ptr [edi + 0x1169] */
    edx = SX8(U8((edi + 0x1169u), 0));
    /* 11FE3C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11FE3D: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11FE42: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11FE44: jl 0x11fe30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11FE30; }
L_11FE46: ;
    /* 11FE46: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 11FE4B: movaps xmmword ptr [edi + 0xf0], xmm0 */
    lf_store_ps((edi + 0xF0u), &xm0);
    /* 11FE52: movaps xmmword ptr [edi + 0x100], xmm0 */
    lf_store_ps((edi + 0x100u), &xm0);
    /* 11FE59: movaps xmmword ptr [edi + 0x110], xmm0 */
    lf_store_ps((edi + 0x110u), &xm0);
    /* 11FE60: movaps xmmword ptr [edi + 0x120], xmm0 */
    lf_store_ps((edi + 0x120u), &xm0);
    /* 11FE67: movaps xmmword ptr [edi + 0x130], xmm0 */
    lf_store_ps((edi + 0x130u), &xm0);
    /* 11FE6E: mov eax, dword ptr [0x60edcc] */
    eax = U32(0x0060EDCCu, 0);
    /* 11FE73: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FE74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FE75: call 0x1243d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_001243D0)(ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
L_11FE7A: ;
    /* 11FE7A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 11FE7C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11FE7D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11FE7E: mov esp, ebp */
    esp = ebp;
    /* 11FE80: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11FE81: ret 8 */
    goto Lret;
L_11FE84: ;
    /* 11FE84: mov esi, dword ptr [edi + 0x204] */
    esi = U32((edi + 0x204u), 0);
    /* 11FE8A: movss xmm0, dword ptr [edi + 0x870] */
    xm0.u[0] = U32((edi + 0x870u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FE92: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 11FE99: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 11FE9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FE9D: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 11FEA1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11FEA7: call 0x11ab20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011AB20)(eax, ecx, P_U32(esp, 0));
    /* 11FEAC: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11FEAF: movaps xmm1, xmmword ptr [esp + 0x74] */
    lf_load_ps_p(&xm1, (esp + 0x74u));
    /* 11FEB4: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 11FEB7: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 11FEBB: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 11FEBF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 11FEC3: movaps xmmword ptr [esi + 0x20], xmm0 */
    lf_store_ps((esi + 0x20u), &xm0);
    /* 11FEC7: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 11FECB: movaps xmmword ptr [esi + 0x30], xmm0 */
    lf_store_ps((esi + 0x30u), &xm0);
    /* 11FECF: mov ecx, dword ptr [edi + 0x204] */
    ecx = U32((edi + 0x204u), 0);
    /* 11FED5: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 11FED9: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FEDD: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11FEE1: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11FEE4: movaps xmm0, xmmword ptr [esp + 0x64] */
    lf_load_ps_p(&xm0, (esp + 0x64u));
    /* 11FEE9: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11FEEC: movaps xmmword ptr [ecx + 0x30], xmm0 */
    lf_store_ps((ecx + 0x30u), &xm0);
    /* 11FEF0: mov esi, dword ptr [edi + 0x204] */
    esi = U32((edi + 0x204u), 0);
    /* 11FEF6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11FEF9: call 0xff670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF670)(esi);
    /* 11FEFE: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 11FF04: mov edx, edi */
    edx = edi;
    /* 11FF06: call 0x10a810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010A810)(edx, eax);
    /* 11FF0B: mov edx, dword ptr [edi + 0x204] */
    edx = U32((edi + 0x204u), 0);
    /* 11FF11: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 11FF14: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11FF16: movaps xmm0, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm0, (edx + 0x20u));
    /* 11FF1A: movaps xmmword ptr [edi + 0xc0], xmm0 */
    lf_store_ps((edi + 0xC0u), &xm0);
    /* 11FF21: je 0x11ff6f */
    if (CC_E(fl)) goto L_11FF6F;
    /* 11FF23: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 11FF26: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11FF28: movss xmm0, dword ptr [0x5a8420] */
    xm0.u[0] = U32(0x005A8420u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FF30: je 0x11ff66 */
    if (CC_E(fl)) goto L_11FF66;
    /* 11FF32: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11FF38: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FF40: subss xmm0, dword ptr [0x3b07bc] */
    xm0.f[0] = xm0.f[0] - F32(0x003B07BCu, 0);
    /* 11FF48: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11FF4E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11FF54: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 11FF5A: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11FF60: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_11FF66: ;
    /* 11FF66: mov eax, edi */
    eax = edi;
    /* 11FF68: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 11FF6D: jmp 0x11ff84 */
    goto L_11FF84;
L_11FF6F: ;
    /* 11FF6F: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 11FF74: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 11FF78: mov ecx, edi */
    ecx = edi;
    /* 11FF7A: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 11FF7F: call 0x120870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00120870)(ecx, eax);
L_11FF84: ;
    /* 11FF84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11FF86: mov esi, edi */
    esi = edi;
    /* 11FF88: call 0x11c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0011C060)(esi, eax);
    /* 11FF8D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FF8E: call 0x123dc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00123DC0)(P_U32(esp, 0));
    esp += 4;
    /* 11FF93: mov al, byte ptr [edi + 0x1169] */
    SET_LO8(eax, U8((edi + 0x1169u), 0));
    /* 11FF99: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11FF9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11FF9D: jle 0x11ffc6 */
    if (CC_LE(fl)) goto L_11FFC6;
    /* 11FF9F: lea eax, [edi + 0x880] */
    eax = (edi + 0x880u);
    /* 11FFA5: jmp 0x11ffb0 */
    goto L_11FFB0;
L_11FFB0: ;
    /* 11FFB0: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 11FFB3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 11FFB5: movsx edx, byte ptr [edi + 0x1169] */
    edx = SX8(U8((edi + 0x1169u), 0));
    /* 11FFBC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11FFBD: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11FFC2: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11FFC4: jl 0x11ffb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11FFB0; }
L_11FFC6: ;
    /* 11FFC6: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 11FFCB: movaps xmmword ptr [edi + 0xf0], xmm0 */
    lf_store_ps((edi + 0xF0u), &xm0);
    /* 11FFD2: movaps xmmword ptr [edi + 0x100], xmm0 */
    lf_store_ps((edi + 0x100u), &xm0);
    /* 11FFD9: movaps xmmword ptr [edi + 0x110], xmm0 */
    lf_store_ps((edi + 0x110u), &xm0);
    /* 11FFE0: movaps xmmword ptr [edi + 0x120], xmm0 */
    lf_store_ps((edi + 0x120u), &xm0);
    /* 11FFE7: movaps xmmword ptr [edi + 0x130], xmm0 */
    lf_store_ps((edi + 0x130u), &xm0);
    /* 11FFEE: mov eax, dword ptr [0x60edcc] */
    eax = U32(0x0060EDCCu, 0);
    /* 11FFF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FFF4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11FFF5: call 0x1243d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f)fn_001243D0)(ecx, P_U32(esp, 0), P_F32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 11FFFA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11FFFB: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 11FFFD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11FFFE: mov esp, ebp */
    esp = ebp;
    /* 120000: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 120001: ret 8 */
    goto Lret;
Lret:
    xb_ho_edi = edi; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;      /* (21-dic) el x86 deja un valor en EAX que los llamadores leen */
}
