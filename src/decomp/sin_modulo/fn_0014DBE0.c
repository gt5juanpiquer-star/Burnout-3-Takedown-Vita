// @difftest args=eax:ptr,s0:f32,s1:f32,s2:f32 ret=void calls=fn_000173D0:eax:u8|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop:ptr|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0014DBE0 — elevado automáticamente de 674 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014D8A0` side glass | `GLASSSIDES` (crashmod) | `+0x5A0` | 0.020 | 0.400 | 0.80 → 1.00 | 0.80 → 1.20 | 30 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_0014DBE0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(591);
    XB_SIN_ENT("fn_0014DBE0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 16;
    U32(esp, 0) = 0;
    F32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
    F32(esp, 12) = a_s2;
    /* 14DBE0: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14DBE3: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14DBE4: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14DBE5: mov esi, eax */
    esi = eax;
    /* 14DBE7: mov al, byte ptr [esi + 0x8df] */
    SET_LO8(eax, U8((esi + 0x8DFu), 0));
    /* 14DBED: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DBEF: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DBF1: jne 0x14de7a */
    if (CC_NE(fl)) goto L_14DE7A;
    /* 14DBF7: mov edx, dword ptr [0x73a570] */
    edx = U32(0x0073A570u, 0);
    /* 14DBFD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14DBFF: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DC01: jle 0x14de7a */
    if (CC_LE(fl)) goto L_14DE7A;
    /* 14DC07: mov ecx, 0x73be7a */
    ecx = 0x73BE7Au;
    /* 14DC0C: lea esp, [esp] */
    esp = (esp);
L_14DC10:
    /* 14DC10: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DC12: jne 0x14dc1c */
    if (CC_NE(fl)) goto L_14DC1C;
    /* 14DC14: cmp byte ptr [ecx], bl */
    (void)lf_sub(&fl, U8((ecx), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14DC16: jne 0x14dc1c */
    if (CC_NE(fl)) goto L_14DC1C;
    /* 14DC18: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14DC1A: jmp 0x14dc1e */
    goto L_14DC1E;
L_14DC1C:
    /* 14DC1C: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14DC1E:
    /* 14DC1E: add ecx, 0x27e0 */
    ecx = lf_add(&fl, ecx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14DC24: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14DC25: jne 0x14dc10 */
    if (CC_NE(fl)) goto L_14DC10;
    /* 14DC27: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DC29: je 0x14de7a */
    if (CC_E(fl)) goto L_14DE7A;
    /* 14DC2F: cmp byte ptr [esi + 0x8cc], bl */
    (void)lf_sub(&fl, U8((esi + 0x8CCu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14DC35: je 0x14dc41 */
    if (CC_E(fl)) goto L_14DC41;
    /* 14DC37: cmp byte ptr [esp + 0x70], bl */
    (void)lf_sub(&fl, U8((esp + 0x70u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14DC3B: je 0x14de7a */
    if (CC_E(fl)) goto L_14DE7A;
L_14DC41:
    /* 14DC41: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DC49: mov eax, dword ptr [esp + 0x68] */
    eax = U32((esp + 0x68u), 0);
    /* 14DC4D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14DC50: movss dword ptr [esp + 0x38], xmm1 */
    U32((esp + 0x38u), 0) = xm1.u[0];
    /* 14DC56: movss dword ptr [esp + 0x3c], xmm1 */
    U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 14DC5C: movss dword ptr [esp + 0x40], xmm1 */
    U32((esp + 0x40u), 0) = xm1.u[0];
    /* 14DC62: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DC6A: movss dword ptr [esp + 0x44], xmm1 */
    U32((esp + 0x44u), 0) = xm1.u[0];
    /* 14DC70: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DC78: movss dword ptr [esp + 0x54], xmm1 */
    U32((esp + 0x54u), 0) = xm1.u[0];
    /* 14DC7E: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DC86: movss dword ptr [esp + 0x58], xmm1 */
    U32((esp + 0x58u), 0) = xm1.u[0];
    /* 14DC8C: mov byte ptr [esi + 0x8cc], 0x1e */
    U8((esi + 0x8CCu), 0) = (uint8_t)(0x1Eu);
    /* 14DC93: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DC97: movss dword ptr [esp + 0x10], xmm1 */
    U32((esp + 0x10u), 0) = xm1.u[0];
    /* 14DC9D: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DCA2: movss dword ptr [esp + 0x14], xmm1 */
    U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14DCA8: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DCAD: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 14DCB1: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
    /* 14DCB5: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14DCBB: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DCC3: mov edx, dword ptr [esp + 0x18] */
    edx = U32((esp + 0x18u), 0);
    /* 14DCC7: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 14DCCD: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 14DCD3: movss dword ptr [esp + 0x30], xmm0 */
    U32((esp + 0x30u), 0) = xm0.u[0];
    /* 14DCD9: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 14DCDF: movss dword ptr [esp + 8], xmm0 */
    U32((esp + 0x8u), 0) = xm0.u[0];
    /* 14DCE5: movss xmm0, dword ptr [esp + 0x6c] */
    xm0.u[0] = U32((esp + 0x6Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DCEB: subss xmm0, dword ptr [esi + 0x5a0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5A0u), 0);
    /* 14DCF3: movss dword ptr [esp + 0x70], xmm1 */
    U32((esp + 0x70u), 0) = xm1.u[0];
    /* 14DCF9: movss xmm1, dword ptr [esi + 0x5ac] */
    xm1.u[0] = U32((esi + 0x5ACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DD01: subss xmm1, dword ptr [esi + 0x5a0] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x5A0u), 0);
    /* 14DD09: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14DD0D: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14DD0E: mov dword ptr [esp + 0x38], ebx */
    U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* 14DD12: mov dword ptr [esp + 0x60], 0xffffffff */
    U32((esp + 0x60u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14DD1A: mov byte ptr [esp + 0x64], bl */
    U8((esp + 0x64u), 0) = (uint8_t)(LO8(ebx));
    /* 14DD1E: mov byte ptr [esp + 0x65], bl */
    U8((esp + 0x65u), 0) = (uint8_t)(LO8(ebx));
    /* 14DD22: mov byte ptr [esp + 0x66], bl */
    U8((esp + 0x66u), 0) = (uint8_t)(LO8(ebx));
    /* 14DD26: mov dword ptr [esp + 0x20], eax */
    U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 14DD2A: mov dword ptr [esp + 0x24], ecx */
    U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 14DD2E: mov dword ptr [esp + 0x28], edx */
    U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 14DD32: movss dword ptr [esp + 0x70], xmm0 */
    U32((esp + 0x70u), 0) = xm0.u[0];
    /* 14DD38: movss xmm0, dword ptr [esp + 0x70] */
    xm0.u[0] = U32((esp + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DD3E: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 14DD44: minss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x74u), 0));
    /* 14DD4A: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14DD50: movss xmm0, dword ptr [esi + 0x5c4] */
    xm0.u[0] = U32((esi + 0x5C4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DD58: subss xmm0, dword ptr [esi + 0x5b8] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5B8u), 0);
    /* 14DD60: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14DD66: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 14DD6A: addss xmm0, dword ptr [esi + 0x5b8] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x5B8u), 0);
    /* 14DD72: movss dword ptr [esp + 0x74], xmm0 */
    U32((esp + 0x74u), 0) = xm0.u[0];
    /* 14DD78: movss xmm0, dword ptr [esi + 0x5dc] */
    xm0.u[0] = U32((esi + 0x5DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DD80: subss xmm0, dword ptr [esi + 0x5d0] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x5D0u), 0);
    /* 14DD88: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 14DD8C: addss xmm0, dword ptr [esi + 0x5d0] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x5D0u), 0);
    /* 14DD94: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14DD99: movss dword ptr [esp + 0x70], xmm0 */
    U32((esp + 0x70u), 0) = xm0.u[0];
    /* 14DD9F: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 14DDA4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14DDA6: je 0x14de0c */
    if (CC_E(fl)) goto L_14DE0C;
    /* 14DDA8: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14DDAE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14DDB0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14DDB2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DDB4: jle 0x14de79 */
    if (CC_LE(fl)) goto L_14DE79;
    /* 14DDBA: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14DDBB: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
L_14DDC1:
    /* 14DDC1: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DDC3: jne 0x14ddd8 */
    if (CC_NE(fl)) goto L_14DDD8;
    /* 14DDC5: mov eax, dword ptr [esp + 0x70] */
    eax = U32((esp + 0x70u), 0);
    /* 14DDC9: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14DDCA: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14DDCB: mov eax, edi */
    eax = edi;
    /* 14DDCD: mov ecx, esi */
    ecx = esi;
    /* 14DDCF: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 14DDD4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14DDD6: je 0x14ddda */
    if (CC_E(fl)) goto L_14DDDA;
L_14DDD8:
    /* 14DDD8: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14DDDA:
    /* 14DDDA: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14DDE0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14DDE1: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14DDE3: jl 0x14ddc1 */
    if (CC_L(fl)) goto L_14DDC1;
    /* 14DDE5: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14DDE7: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14DDE8: je 0x14de79 */
    if (CC_E(fl)) goto L_14DE79;
    /* 14DDEE: movss xmm0, dword ptr [0x3b1b30] */
    xm0.u[0] = U32(0x003B1B30u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DDF6: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 14DDFC: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DE02: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14DE0A: jmp 0x14de20 */
    goto L_14DE20;
L_14DE0C:
    /* 14DE0C: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DE14: movss dword ptr [esp + 0x58], xmm0 */
    U32((esp + 0x58u), 0) = xm0.u[0];
    /* 14DE1A: movss xmm0, dword ptr [esp + 0x74] */
    xm0.u[0] = U32((esp + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_14DE20:
    /* 14DE20: mov ecx, dword ptr [esi + 0x880] */
    ecx = U32((esi + 0x880u), 0);
    /* 14DE26: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14DE28: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 14DE2E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14DE36: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 14DE37: mov eax, 0x39cf50 */
    eax = 0x39CF50u;
    /* 14DE3C: movss dword ptr [esp + 0x48], xmm0 */
    U32((esp + 0x48u), 0) = xm0.u[0];
    /* 14DE42: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 14DE47: mov dword ptr [esp + 0x38], eax */
    U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 14DE4B: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 14DE4E: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14DE51: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14DE54: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14DE56: jge 0x14de5e */
    if (CC_GE(fl)) goto L_14DE5E;
    /* 14DE58: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14DE5E:
    /* 14DE5E: fmul dword ptr [esp + 0x70] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x70u), 0))));
    /* 14DE62: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 14DE66: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14DE6B: mov byte ptr [esp + 0x64], 3 */
    U8((esp + 0x64u), 0) = (uint8_t)(0x3u);
    /* 14DE70: fstp dword ptr [esp + 0x44] */
    U32((esp + 0x44u), 0) = lf_f2u(x87_f32(fp[0]));
    /* 14DE74: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
L_14DE79:
    /* 14DE79: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_14DE7A:
    /* 14DE7A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14DE7B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14DE7C: add esp, 0x5c */
    esp = lf_add(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14DE7F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

