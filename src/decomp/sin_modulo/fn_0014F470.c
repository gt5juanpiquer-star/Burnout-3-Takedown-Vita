// @difftest args=eax:ptr,s0:u32,s1:f32,s2:u32 ret=void calls=fn_000173D0:eax:u8|fn_0014A9F0:eax,s0:pop:st0|fn_00151C30:eax,ecx,s0,s1:pop:u8|fn_001C9D90:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13:pop|fn_001CD160:esi|fn_001CD490:esi,s0,s1,s2,s3,s4,s5,s6:pop|fn_001CDC90:esi,edi zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x0014F470 — elevado automáticamente de 687 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_0014F130` crash-mode fatal impact | `IMPACTFATA` (crashmod) | `+0x6E8` | 2 | 10 | 0.80 → 1.00 | 0.90 → 1.30 | 20 | || | `FUN_001516C0` explosion | `EXP` (crashmod) x2 | — | also fires `FUN_0014D5F0` and `FUN_0014F130` at impulse `100 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0014F470(uint32_t eax, uint32_t a_s0, float a_s1, uint32_t a_s2)
{
    XB_COV(599);
    XB_SIN_ENT("fn_0014F470"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    F32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    /* 14F470: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F476: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F479: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 14F47A: mov edi, eax */
    edi = eax;
    /* 14F47C: movss xmm1, dword ptr [edi + 0x6e8] */
    xm1.u[0] = U32((edi + 0x6E8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F484: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14F487: ja 0x14f718 */
    if (CC_A(fl)) goto L_14F718;
    /* 14F48D: mov al, byte ptr [edi + 0x8c8] */
    SET_LO8(eax, U8((edi + 0x8C8u), 0));
    /* 14F493: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 14F494: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F496: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F498: jne 0x14f717 */
    if (CC_NE(fl)) goto L_14F717;
    /* 14F49E: cmp byte ptr [edi + 0x8e4], bl */
    (void)lf_sub(&fl, U8((edi + 0x8E4u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14F4A4: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 14F4A5: je 0x14f4c2 */
    if (CC_E(fl)) goto L_14F4C2;
    /* 14F4A7: mov esi, dword ptr [edi + 0x87c] */
    esi = U32((edi + 0x87Cu), 0);
    /* 14F4AD: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F4AF: je 0x14f4c2 */
    if (CC_E(fl)) goto L_14F4C2;
    /* 14F4B1: call 0x1cd160 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CD160)(esi);
    /* 14F4B6: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F4BC: mov dword ptr [edi + 0x87c], ebx */
    U32((edi + 0x87Cu), 0) = (uint32_t)(ebx);
L_14F4C2:
    /* 14F4C2: movss xmm3, dword ptr [edi + 0x6ec] */
    xm3.u[0] = U32((edi + 0x6ECu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F4CA: subss xmm0, dword ptr [edi + 0x6e8] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x6E8u), 0);
    /* 14F4D2: subss xmm3, dword ptr [edi + 0x6e8] */
    xm3.f[0] = xm3.f[0] - F32((edi + 0x6E8u), 0);
    /* 14F4DA: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14F4E2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14F4E5: divss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] / xm3.f[0];
    /* 14F4E9: mov byte ptr [edi + 0x8c8], 0x14 */
    U8((edi + 0x8C8u), 0) = (uint8_t)(0x14u);
    /* 14F4F0: movss dword ptr [esp + 0x68], xmm2 */
    U32((esp + 0x68u), 0) = xm2.u[0];
    /* 14F4F6: movss dword ptr [esp + 0xc], xmm1 */
    U32((esp + 0xCu), 0) = xm1.u[0];
    /* 14F4FC: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14F502: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F508: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp + 0xCu), 0));
    /* 14F50E: minss xmm0, dword ptr [esp + 0x68] */
    xm0.f[0] = lf_minss(xm0.f[0], F32((esp + 0x68u), 0));
    /* 14F514: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14F51A: mov eax, dword ptr [esp + 0x64] */
    eax = U32((esp + 0x64u), 0);
    /* 14F51E: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F524: movss xmm0, dword ptr [edi + 0x6f4] */
    xm0.u[0] = U32((edi + 0x6F4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F52C: subss xmm0, dword ptr [edi + 0x6f0] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x6F0u), 0);
    /* 14F534: movss xmm4, dword ptr [edi + 0x6fc] */
    xm4.u[0] = U32((edi + 0x6FCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 14F53C: subss xmm4, dword ptr [edi + 0x6f8] */
    xm4.f[0] = xm4.f[0] - F32((edi + 0x6F8u), 0);
    /* 14F544: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 14F54A: movss dword ptr [esp + 0x28], xmm1 */
    U32((esp + 0x28u), 0) = xm1.u[0];
    /* 14F550: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 14F556: movss dword ptr [esp + 0x4c], xmm1 */
    U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 14F55C: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F564: movss dword ptr [esp + 0x50], xmm1 */
    U32((esp + 0x50u), 0) = xm1.u[0];
    /* 14F56A: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F572: movss dword ptr [esp + 0x54], xmm1 */
    U32((esp + 0x54u), 0) = xm1.u[0];
    /* 14F578: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F57C: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 14F582: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F587: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 14F58B: addss xmm0, dword ptr [edi + 0x6f0] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x6F0u), 0);
    /* 14F593: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 14F597: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F59F: addss xmm4, dword ptr [edi + 0x6f8] */
    xm4.f[0] = xm4.f[0] + F32((edi + 0x6F8u), 0);
    /* 14F5A7: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 14F5AD: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14F5B2: cmp byte ptr [edi + 0x8df], bl */
    (void)lf_sub(&fl, U8((edi + 0x8DFu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 14F5B8: movss dword ptr [esp + 0x3c], xmm3 */
    U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 14F5BE: movss xmm3, dword ptr [0x3b1a7c] */
    xm3.u[0] = U32(0x003B1A7Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14F5C6: movss dword ptr [esp + 0x68], xmm4 */
    U32((esp + 0x68u), 0) = xm4.u[0];
    /* 14F5CC: mov dword ptr [esp + 0x30], ebx */
    U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 14F5D0: movss dword ptr [esp + 0x40], xmm3 */
    U32((esp + 0x40u), 0) = xm3.u[0];
    /* 14F5D6: mov dword ptr [esp + 0x58], 0xffffffff */
    U32((esp + 0x58u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14F5DE: mov byte ptr [esp + 0x5c], bl */
    U8((esp + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
    /* 14F5E2: mov byte ptr [esp + 0x5d], bl */
    U8((esp + 0x5Du), 0) = (uint8_t)(LO8(ebx));
    /* 14F5E6: mov byte ptr [esp + 0x5e], bl */
    U8((esp + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
    /* 14F5EA: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 14F5F0: movss dword ptr [esp + 0x38], xmm2 */
    U32((esp + 0x38u), 0) = xm2.u[0];
    /* 14F5F6: je 0x14f600 */
    if (CC_E(fl)) goto L_14F600;
    /* 14F5F8: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
L_14F600:
    /* 14F600: mov eax, dword ptr [edi + 0x880] */
    eax = U32((edi + 0x880u), 0);
    /* 14F606: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14F608: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 14F609: mov eax, 0x39cf30 */
    eax = 0x39CF30u;
    /* 14F60E: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 14F614: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_001C9D90)(eax, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 14F619: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 14F61D: push 0x3dcccccd */
    esp -= 4;
    U32(esp, 0) = 0x3DCCCCCDu;
    /* 14F622: mov eax, edi */
    eax = edi;
    /* 14F624: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, F32(esp, 0)));
    esp += 4;
    /* 14F629: fmul dword ptr [esp + 0x68] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp + 0x68u), 0))));
    /* 14F62D: mov ecx, dword ptr [esp + 0x30] */
    ecx = U32((esp + 0x30u), 0);
    /* 14F631: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 14F634: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14F637: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14F63A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14F63C: jge 0x14f644 */
    if (CC_GE(fl)) goto L_14F644;
    /* 14F63E: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14F644:
    /* 14F644: mov al, byte ptr [esp + 0x6c] */
    SET_LO8(eax, U8((esp + 0x6Cu), 0));
    /* 14F648: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 14F64A: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F64C: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 14F64F: fstp dword ptr [esp + 0x3c] */
    U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32(fp[1]));
    /* 14F653: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 14F655: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14F65A: fstp st(0) */
    /* 14F65C: mov byte ptr [esp + 0x5c], cl */
    U8((esp + 0x5Cu), 0) = (uint8_t)(LO8(ecx));
    /* 14F660: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 14F665: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F667: je 0x14f6cf */
    if (CC_E(fl)) goto L_14F6CF;
    /* 14F669: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F66F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14F671: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14F673: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F675: jle 0x14f716 */
    if (CC_LE(fl)) goto L_14F716;
    /* 14F67B: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14F67C: mov ebp, dword ptr [0x3ec7e4] */
    ebp = U32(0x003EC7E4u, 0);
L_14F682:
    /* 14F682: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F684: jne 0x14f699 */
    if (CC_NE(fl)) goto L_14F699;
    /* 14F686: mov edx, dword ptr [esp + 0x68] */
    edx = U32((esp + 0x68u), 0);
    /* 14F68A: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 14F68B: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 14F68C: mov eax, esi */
    eax = esi;
    /* 14F68E: mov ecx, edi */
    ecx = edi;
    /* 14F690: call 0x151c30 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_00151C30)(eax, ecx, U32(esp, 0), U32(esp, 4)));
    esp += 8;
    /* 14F695: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14F697: je 0x14f69b */
    if (CC_E(fl)) goto L_14F69B;
L_14F699:
    /* 14F699: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14F69B:
    /* 14F69B: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14F6A1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14F6A2: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F6A4: jl 0x14f682 */
    if (CC_L(fl)) goto L_14F682;
    /* 14F6A6: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 14F6A8: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14F6A9: je 0x14f716 */
    if (CC_E(fl)) goto L_14F716;
    /* 14F6AB: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F6B3: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 14F6B9: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F6BF: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14F6C7: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 14F6CD: jmp 0x14f6dd */
    goto L_14F6DD;
L_14F6CF:
    /* 14F6CF: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14F6D7: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
L_14F6DD:
    /* 14F6DD: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 14F6E1: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14F6E6: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 14F6EB: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14F6ED: je 0x14f716 */
    if (CC_E(fl)) goto L_14F716;
    /* 14F6EF: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 14F6F1: push 0x3ed70a3d */
    esp -= 4;
    U32(esp, 0) = 0x3ED70A3Du;
    /* 14F6F6: push 0x3ed70a3d */
    esp -= 4;
    U32(esp, 0) = 0x3ED70A3Du;
    /* 14F6FB: push 0x3f000000 */
    esp -= 4;
    U32(esp, 0) = 0x3F000000u;
    /* 14F700: push 0x3e9eb852 */
    esp -= 4;
    U32(esp, 0) = 0x3E9EB852u;
    /* 14F705: push 0x3f2147ae */
    esp -= 4;
    U32(esp, 0) = 0x3F2147AEu;
    /* 14F70A: push 0x3f2147ae */
    esp -= 4;
    U32(esp, 0) = 0x3F2147AEu;
    /* 14F70F: mov esi, eax */
    esi = eax;
    /* 14F711: call 0x1cd490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_001CD490)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24));
    esp += 28;
L_14F716:
    /* 14F716: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_14F717:
    /* 14F717: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_14F718:
    /* 14F718: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14F719: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 14F71C: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

