// @difftest args=eax:ptr,s0:f32,s1:f32,s2:f32 ret=void calls=fn_000173D0:eax:u8|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop:ptr|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0014DE90 — elevado automáticamente de 657 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014DB50` rear glass | `GLASSWINDS` (crashmod) | `+0x59C` | 0.040 | 0.600 | 0.80 → 1.00 | 0.80 → 1.30 | 30 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_0014DE90(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(592);
    XB_SIN_ENT("fn_0014DE90"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 192 - 16;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
    F32(esp, 12) = a_s2;
    /* 14DE90: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 14DE93: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14DE94: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14DE95: mov esi, eax */
    esi = eax;
    /* 14DE97: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 14DE9D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DE9F: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DEA1: jne 0x14e119 */
    if (CC_NE(fl)) goto L_14E119;
    /* 14DEA7: mov edx, dword ptr [0x73a570] */
    edx = U32(0x0073A570u, 0);
    /* 14DEAD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14DEAF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DEB1: jle 0x14e119 */
    if (CC_LE(fl)) goto L_14E119;
    /* 14DEB7: mov ecx, 0x73be7a */
    ecx = 0x73BE7Au;
    /* 14DEBC: lea esp, [esp] */
    esp = (esp);
L_14DEC0:
    /* 14DEC0: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DEC2: jne 0x14decc */
    if (CC_NE(fl)) goto L_14DECC;
    /* 14DEC4: cmp byte ptr [ecx], bl */
    (void)lf_sub(&fl, U8((ecx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14DEC6: jne 0x14decc */
    if (CC_NE(fl)) goto L_14DECC;
    /* 14DEC8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14DECA: jmp 0x14dece */
    goto L_14DECE;
L_14DECC:
    /* 14DECC: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14DECE:
    /* 14DECE: add ecx, 0x27e0 */
    ecx = lf_add(&fl, ecx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14DED4: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14DED5: jne 0x14dec0 */
    if (CC_NE(fl)) goto L_14DEC0;
    /* 14DED7: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DED9: je 0x14e119 */
    if (CC_E(fl)) goto L_14E119;
    /* 14DEDF: cmp byte ptr [esi + 0x8cd], bl */
    (void)lf_sub(&fl, U8((esi + 0x8CDu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14DEE5: je 0x14def1 */
    if (CC_E(fl)) goto L_14DEF1;
    /* 14DEE7: cmp byte ptr [esp + 0x64], bl */
    (void)lf_sub(&fl, U8((esp + 0x64u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14DEEB: je 0x14e119 */
    if (CC_E(fl)) goto L_14E119;
L_14DEF1:
    /* 14DEF1: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DEF9: mov eax, dword ptr [esp + 0x5c] */
    eax = U32((esp + 0x5Cu), 0);
    /* 14DEFD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14DF00: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 14DF06: movss dword ptr [esp + 0x30], xmm1 */
    U32((esp + 0x30u), 0) = xm1.u[0];
    /* 14DF0C: movss dword ptr [esp + 0x34], xmm1 */
    U32((esp + 0x34u), 0) = xm1.u[0];
    /* 14DF12: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DF1A: movss dword ptr [esp + 0x38], xmm1 */
    U32((esp + 0x38u), 0) = xm1.u[0];
    /* 14DF20: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DF28: movss dword ptr [esp + 0x48], xmm1 */
    U32((esp + 0x48u), 0) = xm1.u[0];
    /* 14DF2E: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DF36: movss dword ptr [esp + 0x4c], xmm1 */
    U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 14DF3C: mov byte ptr [esi + 0x8cd], 0x1e */
    U8((esi + 0x8CDu), 0) = (uint8_t)(0x1Eu);
    /* 14DF43: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DF47: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 14DF4D: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DF52: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14DF58: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DF5D: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14DF63: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DF6B: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 14DF71: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 14DF77: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 14DF7D: movss dword ptr [esp + 0x44], xmm0 */
    U32((esp + 0x44u), 0) = xm0.u[0];
    /* 14DF83: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 14DF89: movss xmm0, dword ptr [esp + 0x60] */
    xm0.u[0] = U32((esp + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DF8F: subss xmm0, dword ptr [esi + 0x59c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x59Cu), 0);
    /* 14DF97: movss dword ptr [esp + 0x64], xmm1 */
    U32((esp + 0x64u), 0) = xm1.u[0];
    /* 14DF9D: movss xmm1, dword ptr [esi + 0x5a8] */
    xm1.u[0] = U32((esi + 0x5A8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DFA5: subss xmm1, dword ptr [esi + 0x59c] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x59Cu), 0);
    /* 14DFAD: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14DFB1: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14DFB2: mov dword ptr [esp + 0x2c], ebx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 14DFB6: mov dword ptr [esp + 0x54], 0xffffffff */
    U32((esp + 0x54u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14DFBE: mov byte ptr [esp + 0x58], bl */
    U8((esp + 0x58u), 0) = (uint8_t)(LO8(ebx));
    /* 14DFC2: mov byte ptr [esp + 0x59], bl */
    U8((esp + 0x59u), 0) = (uint8_t)(LO8(ebx));
    /* 14DFC6: mov byte ptr [esp + 0x5a], bl */
    U8((esp + 0x5Au), 0) = (uint8_t)(LO8(ebx));
    /* 14DFCA: movss dword ptr [esp + 0x64], xmm0 */
    U32((esp + 0x64u), 0) = xm0.u[0];
    /* 14DFD0: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DFD6: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 14DFDC: minss xmm0, dword ptr [esp + 0x68] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x68u), 0));
    /* 14DFE2: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14DFE8: movss xmm0, dword ptr [esi + 0x5d8] */
    xm0.u[0] = U32((esi + 0x5D8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DFF0: subss xmm0, dword ptr [esi + 0x5cc] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5CCu), 0);
    /* 14DFF8: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DFFE: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 14E002: addss xmm0, dword ptr [esi + 0x5cc] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x5CCu), 0);
    /* 14E00A: movss dword ptr [esp + 0x64], xmm0 */
    U32((esp + 0x64u), 0) = xm0.u[0];
    /* 14E010: movss xmm0, dword ptr [esi + 0x5c0] */
    xm0.u[0] = U32((esi + 0x5C0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E018: subss xmm0, dword ptr [esi + 0x5b4] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5B4u), 0);
    /* 14E020: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 14E024: addss xmm0, dword ptr [esi + 0x5b4] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x5B4u), 0);
    /* 14E02C: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14E031: movss dword ptr [esp + 0x68], xmm0 */
    U32((esp + 0x68u), 0) = xm0.u[0];
    /* 14E037: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 14E03C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14E03E: je 0x14e0ab */
    if (CC_E(fl)) goto L_14E0AB;
    /* 14E040: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14E046: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14E048: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14E04A: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E04C: jle 0x14e118 */
    if (CC_LE(fl)) goto L_14E118;
    /* 14E052: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14E053: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
    /* 14E059: lea esp, [esp] */
    esp = (esp);
L_14E060:
    /* 14E060: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14E062: jne 0x14e077 */
    if (CC_NE(fl)) goto L_14E077;
    /* 14E064: mov eax, dword ptr [esp + 0x64] */
    eax = U32((esp + 0x64u), 0);
    /* 14E068: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14E069: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14E06A: mov eax, edi */
    eax = edi;
    /* 14E06C: mov ecx, esi */
    ecx = esi;
    /* 14E06E: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 14E073: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14E075: je 0x14e079 */
    if (CC_E(fl)) goto L_14E079;
L_14E077:
    /* 14E077: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14E079:
    /* 14E079: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14E07F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14E080: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E082: jl 0x14e060 */
    if (CC_L(fl)) goto L_14E060;
    /* 14E084: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14E086: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14E087: je 0x14e118 */
    if (CC_E(fl)) goto L_14E118;
    /* 14E08D: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E095: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 14E09B: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E0A1: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14E0A9: jmp 0x14e0bf */
    goto L_14E0BF;
L_14E0AB:
    /* 14E0AB: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E0B3: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 14E0B9: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_14E0BF:
    /* 14E0BF: mov ecx, dword ptr [esi + 0x880] */
    ecx = U32((esi + 0x880u), 0);
    /* 14E0C5: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14E0C7: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14E0CD: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E0D5: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 14E0D6: mov eax, 0x39cf58 */
    eax = 0x39CF58u;
    /* 14E0DB: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14E0E1: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 14E0E6: mov dword ptr [esp + 0x2c], eax */
    U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 14E0EA: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 14E0ED: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14E0F0: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14E0F3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14E0F5: jge 0x14e0fd */
    if (CC_GE(fl)) goto L_14E0FD;
    /* 14E0F7: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14E0FD:
    /* 14E0FD: fmul dword ptr [esp + 0x64] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x64u), 0))));
    /* 14E101: lea edi, [esp + 0x14] */
    edi = (esp + 0x14u);
    /* 14E105: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14E10A: mov byte ptr [esp + 0x58], 3 */
    U8((esp + 0x58u), 0) = (uint8_t)(0x3u);
    /* 14E10F: fstp dword ptr [esp + 0x38] */
    U32((esp + 0x38u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 14E113: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
L_14E118:
    /* 14E118: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_14E119:
    /* 14E119: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14E11A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14E11B: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E11E: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

