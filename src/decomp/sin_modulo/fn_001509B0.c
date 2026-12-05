// @difftest args=eax:u32,ecx:u32,s0:ptr ret=u8 calls=fn_00150960:edi|fn_001CC7A0:eax,edi|fn_001CDC90:esi,edi:ptr|fn_001FB490:s0,s1|fn_001FB4D0:s0,s1:u8 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001509B0 — elevado automáticamente de 893 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 893 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint8_t fn_001509B0(uint32_t eax, uint32_t ecx, uint32_t a_s0)
{
    XB_COV(605);
    XB_SIN_ENT("fn_001509B0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 1509B0: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1509B3: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1509B4: mov ebp, dword ptr [esp + 0x58] */
    ebp = U32((esp + 0x58u), 0);
    /* 1509B8: mov al, byte ptr [ebp + 0x8df] */
    SET_LO8(eax, U8((ebp + 0x8DFu), 0));
    /* 1509BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1509C0: jne 0x150cef */
    if (CC_NE(fl)) goto L_150CEF;
    /* 1509C6: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 1509CB: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1509CC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1509CE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1509D0: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1509D1: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1509D2: mov dword ptr [esp + 0x10], 0 */
    U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1509DA: mov dword ptr [esp + 0x64], edx */
    U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 1509DE: jle 0x150cab */
    if (CC_LE(fl)) goto L_150CAB;
    /* 1509E4: mov ebx, 0x73c9c0 */
    ebx = 0x73C9C0u;
    /* 1509E9: lea esp, [esp] */
    esp = (esp);
L_1509F0:
    /* 1509F0: mov al, byte ptr [ebx - 0xb46] */
    SET_LO8(eax, U8((ebx + 0xFFFFF4BAu), 0));
    /* 1509F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1509F8: je 0x150c87 */
    if (CC_E(fl)) goto L_150C87;
    /* 1509FE: mov edi, dword ptr [esp + 0x10] */
    edi = U32((esp + 0x10u), 0);
    /* 150A02: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 150A04: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 150A05: cmp byte ptr [eax + 0x212], 0 */
    (void)lf_sub(&fl, U8((eax + 0x212u), 0), 0x0u, 0xFFu, 0x80u);
    /* 150A0C: mov dword ptr [esp + 0x10], edi */
    U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 150A10: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 150A12: je 0x150a16 */
    if (CC_E(fl)) goto L_150A16;
    /* 150A14: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_150A16:
    /* 150A16: cmp byte ptr [eax + 0x8d3], 0 */
    (void)lf_sub(&fl, U8((eax + 0x8D3u), 0), 0x0u, 0xFFu, 0x80u);
    /* 150A1D: je 0x150a21 */
    if (CC_E(fl)) goto L_150A21;
    /* 150A1F: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_150A21:
    /* 150A21: cmp byte ptr [eax + 0x993], 0 */
    (void)lf_sub(&fl, U8((eax + 0x993u), 0), 0x0u, 0xFFu, 0x80u);
    /* 150A28: je 0x150a2c */
    if (CC_E(fl)) goto L_150A2C;
    /* 150A2A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_150A2C:
    /* 150A2C: cmp byte ptr [eax + 0xa53], 0 */
    (void)lf_sub(&fl, U8((eax + 0xA53u), 0), 0x0u, 0xFFu, 0x80u);
    /* 150A33: je 0x150a37 */
    if (CC_E(fl)) goto L_150A37;
    /* 150A35: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_150A37:
    /* 150A37: cmp byte ptr [eax + 0xb13], 0 */
    (void)lf_sub(&fl, U8((eax + 0xB13u), 0), 0x0u, 0xFFu, 0x80u);
    /* 150A3E: je 0x150a42 */
    if (CC_E(fl)) goto L_150A42;
    /* 150A40: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_150A42:
    /* 150A42: mov eax, dword ptr [ebp + 0x864] */
    eax = U32((ebp + 0x864u), 0);
    /* 150A48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 150A4A: jne 0x150b67 */
    if (CC_NE(fl)) goto L_150B67;
    /* 150A50: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 150A52: je 0x150b5f */
    if (CC_E(fl)) goto L_150B5F;
    /* 150A58: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150A60: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 150A63: movss dword ptr [esp + 0x38], xmm1 */
    U32((esp + 0x38u), 0) = xm1.u[0];
    /* 150A69: movss dword ptr [esp + 0x3c], xmm1 */
    U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 150A6F: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150A77: movss dword ptr [esp + 0x40], xmm1 */
    U32((esp + 0x40u), 0) = xm1.u[0];
    /* 150A7D: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150A85: movss dword ptr [esp + 0x50], xmm1 */
    U32((esp + 0x50u), 0) = xm1.u[0];
    /* 150A8B: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150A93: movss dword ptr [ebp + 0x7cc], xmm0 */
    U32((ebp + 0x7CCu), 0) = xm0.u[0];
    /* 150A9B: movss dword ptr [esp + 0x54], xmm1 */
    U32((esp + 0x54u), 0) = xm1.u[0];
    /* 150AA1: movss xmm1, dword ptr [ebx - 0x2400] */
    xm1.u[0] = U32((ebx + 0xFFFFDC00u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150AA9: movss dword ptr [esp + 0x18], xmm1 */
    U32((esp + 0x18u), 0) = xm1.u[0];
    /* 150AAF: movss xmm1, dword ptr [ebx - 0x23fc] */
    xm1.u[0] = U32((ebx + 0xFFFFDC04u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150AB7: mov byte ptr [esp + 0x5c], al */
    U8((esp + 0x5Cu), 0) = (uint8_t)(LO8(eax));
    /* 150ABB: mov byte ptr [esp + 0x5e], al */
    U8((esp + 0x5Eu), 0) = (uint8_t)(LO8(eax));
    /* 150ABF: mov eax, dword ptr [ebp + 0x854] */
    eax = U32((ebp + 0x854u), 0);
    /* 150AC5: movss dword ptr [esp + 0x1c], xmm1 */
    U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 150ACB: movss xmm1, dword ptr [ebx - 0x23f8] */
    xm1.u[0] = U32((ebx + 0xFFFFDC08u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 150AD3: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 150AD9: movss dword ptr [esp + 0x28], xmm0 */
    U32((esp + 0x28u), 0) = xm0.u[0];
    /* 150ADF: movss dword ptr [esp + 0x2c], xmm0 */
    U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 150AE5: movss dword ptr [esp + 0x4c], xmm0 */
    U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 150AEB: mov dword ptr [esp + 0x58], 0xffffffff */
    U32((esp + 0x58u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 150AF3: movss dword ptr [esp + 0x20], xmm1 */
    U32((esp + 0x20u), 0) = xm1.u[0];
    /* 150AF9: mov byte ptr [esp + 0x5d], 1 */
    U8((esp + 0x5Du), 0) = (uint8_t)(0x1u);
    /* 150AFE: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 150B04: mov dword ptr [esp + 0x30], eax */
    U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 150B08: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 150B0B: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 150B0E: fild dword ptr [eax + 0x10] */
    fp[0] = x87_ild((int32_t)U32((eax + 0x10u), 0));
    /* 150B11: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 150B13: jge 0x150b1b */
    if (CC_GE(fl)) goto L_150B1B;
    /* 150B15: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_150B1B:
    /* 150B1B: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 150B1F: fstp dword ptr [esp + 0x3c] */
    U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32(fp[0]));
    /* 150B23: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 150B28: mov byte ptr [esp + 0x5c], 3 */
    U8((esp + 0x5Cu), 0) = (uint8_t)(0x3u);
    /* 150B2D: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001CDC90)(esi, edi);
    /* 150B32: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 150B34: mov dword ptr [ebp + 0x864], eax */
    U32((ebp + 0x864u), 0) = (uint32_t)(eax);
    /* 150B3A: je 0x150cec */
    if (CC_E(fl)) goto L_150CEC;
    /* 150B40: mov byte ptr [ebp + 0x8d9], 0 */
    U8((ebp + 0x8D9u), 0) = (uint8_t)(0x0u);
    /* 150B47: mov edx, dword ptr [eax + 0x14] */
    edx = U32((eax + 0x14u), 0);
    /* 150B4A: mov al, byte ptr [esp + 0x64] */
    SET_LO8(eax, U8((esp + 0x64u), 0));
    /* 150B4E: mov dword ptr [ebp + 0x7d4], edx */
    U32((ebp + 0x7D4u), 0) = (uint32_t)(edx);
    /* 150B54: mov byte ptr [ebp + 0x8d1], al */
    U8((ebp + 0x8D1u), 0) = (uint8_t)(LO8(eax));
    /* 150B5A: jmp 0x150c87 */
    goto L_150C87;
L_150B5F:
    /* 150B5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 150B61: je 0x150c87 */
    if (CC_E(fl)) goto L_150C87;
L_150B67:
    /* 150B67: movsx esi, byte ptr [ebp + 0x8d1] */
    esi = SX8(U8((ebp + 0x8D1u), 0));
    /* 150B6E: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 150B70: jne 0x150c87 */
    if (CC_NE(fl)) goto L_150C87;
    /* 150B76: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 150B78: je 0x150cf6 */
    if (CC_E(fl)) goto L_150CF6;
    /* 150B7E: mov cl, byte ptr [ebp + 0x8d9] */
    SET_LO8(ecx, U8((ebp + 0x8D9u), 0));
    /* 150B84: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 150B86: jne 0x150b9a */
    if (CC_NE(fl)) goto L_150B9A;
    /* 150B88: movss xmm0, dword ptr [ebp + 0x7dc] */
    xm0.u[0] = U32((ebp + 0x7DCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150B90: addss xmm0, dword ptr [ebp + 0x7cc] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x7CCu), 0);
    /* 150B98: jmp 0x150baa */
    goto L_150BAA;
L_150B9A:
    /* 150B9A: movss xmm0, dword ptr [ebp + 0x7e0] */
    xm0.u[0] = U32((ebp + 0x7E0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150BA2: mulss xmm0, dword ptr [ebp + 0x7cc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x7CCu), 0);
L_150BAA:
    /* 150BAA: comiss xmm0, dword ptr [ebp + 0x7d8] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0x7D8u), 0));
    /* 150BB1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 150BB4: movss dword ptr [ebp + 0x7cc], xmm0 */
    U32((ebp + 0x7CCu), 0) = xm0.u[0];
    /* 150BBC: jbe 0x150bd1 */
    if (CC_BE(fl)) goto L_150BD1;
    /* 150BBE: mov ecx, dword ptr [ebp + 0x7d8] */
    ecx = U32((ebp + 0x7D8u), 0);
    /* 150BC4: mov byte ptr [ebp + 0x8d9], 1 */
    U8((ebp + 0x8D9u), 0) = (uint8_t)(0x1u);
    /* 150BCB: mov dword ptr [ebp + 0x7cc], ecx */
    U32((ebp + 0x7CCu), 0) = (uint32_t)(ecx);
L_150BD1:
    /* 150BD1: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150BD9: movss dword ptr [esp + 0x38], xmm0 */
    U32((esp + 0x38u), 0) = xm0.u[0];
    /* 150BDF: movss dword ptr [esp + 0x3c], xmm0 */
    U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 150BE5: movss xmm0, dword ptr [0x3b1a7c] */
    xm0.u[0] = U32(0x003B1A7Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150BED: movss dword ptr [esp + 0x40], xmm0 */
    U32((esp + 0x40u), 0) = xm0.u[0];
    /* 150BF3: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150BFB: movss dword ptr [esp + 0x50], xmm0 */
    U32((esp + 0x50u), 0) = xm0.u[0];
    /* 150C01: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150C09: movss dword ptr [esp + 0x54], xmm0 */
    U32((esp + 0x54u), 0) = xm0.u[0];
    /* 150C0F: movss xmm0, dword ptr [ebx - 0x2400] */
    xm0.u[0] = U32((ebx + 0xFFFFDC00u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150C17: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 150C1D: movss xmm0, dword ptr [ebx - 0x23fc] */
    xm0.u[0] = U32((ebx + 0xFFFFDC04u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150C25: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 150C2B: movss xmm0, dword ptr [ebx - 0x23f8] */
    xm0.u[0] = U32((ebx + 0xFFFFDC08u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150C33: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 150C39: movss xmm0, dword ptr [ebp + 0x7cc] */
    xm0.u[0] = U32((ebp + 0x7CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150C41: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 150C45: movss dword ptr [esp + 0x24], xmm1 */
    U32((esp + 0x24u), 0) = xm1.u[0];
    /* 150C4B: movss dword ptr [esp + 0x28], xmm1 */
    U32((esp + 0x28u), 0) = xm1.u[0];
    /* 150C51: movss dword ptr [esp + 0x2c], xmm1 */
    U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 150C57: mov dword ptr [esp + 0x30], 0 */
    U32((esp + 0x30u), 0) = (uint32_t)(0x0u);
    /* 150C5F: movss dword ptr [esp + 0x4c], xmm1 */
    U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* 150C65: mov dword ptr [esp + 0x58], 0xffffffff */
    U32((esp + 0x58u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 150C6D: mov byte ptr [esp + 0x5c], 0 */
    U8((esp + 0x5Cu), 0) = (uint8_t)(0x0u);
    /* 150C72: mov byte ptr [esp + 0x5d], 0 */
    U8((esp + 0x5Du), 0) = (uint8_t)(0x0u);
    /* 150C77: mov byte ptr [esp + 0x5e], 0 */
    U8((esp + 0x5Eu), 0) = (uint8_t)(0x0u);
    /* 150C7C: movss dword ptr [esp + 0x34], xmm0 */
    U32((esp + 0x34u), 0) = xm0.u[0];
    /* 150C82: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CC7A0)(eax, edi);
L_150C87:
    /* 150C87: mov edx, dword ptr [esp + 0x64] */
    edx = U32((esp + 0x64u), 0);
    /* 150C8B: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 150C90: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 150C91: add ebx, 0x27e0 */
    ebx = lf_add(&fl, ebx, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 150C97: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 150C99: mov dword ptr [esp + 0x64], edx */
    U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 150C9D: jl 0x1509f0 */
    if (CC_L(fl)) goto L_1509F0;
    /* 150CA3: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 150CA7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 150CA9: jne 0x150cec */
    if (CC_NE(fl)) goto L_150CEC;
L_150CAB:
    /* 150CAB: mov esi, dword ptr [ebp + 0x864] */
    esi = U32((ebp + 0x864u), 0);
    /* 150CB1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 150CB3: je 0x150cec */
    if (CC_E(fl)) goto L_150CEC;
    /* 150CB5: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 150CB8: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 150CBA: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 150CBB: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(U32(esp, 0), U32(esp, 4));
    /* 150CC0: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 150CC3: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 150CC5: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 150CC6: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001FB4D0)(U32(esp, 0), U32(esp, 4)));
    /* 150CCB: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 150CCE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 150CD1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 150CD4: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 150CD6: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 150CDA: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 150CDF: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 150CE2: mov dword ptr [ebp + 0x864], 0 */
    U32((ebp + 0x864u), 0) = (uint32_t)(0x0u);
L_150CEC:
    /* 150CEC: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 150CED: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 150CEE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_150CEF:
    /* 150CEF: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 150CF0: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 150CF3: ret 4 */
    goto Lret;
L_150CF6:
    /* 150CF6: movss xmm0, dword ptr [ebp + 0x7cc] */
    xm0.u[0] = U32((ebp + 0x7CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 150CFE: subss xmm0, dword ptr [ebp + 0x7e4] */
    xm0.f[0] = xm0.f[0] - F32((ebp + 0x7E4u), 0);
    /* 150D06: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 150D09: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 150D0C: movss dword ptr [ebp + 0x7cc], xmm0 */
    U32((ebp + 0x7CCu), 0) = xm0.u[0];
    /* 150D14: mov byte ptr [ebp + 0x8d9], 0 */
    U8((ebp + 0x8D9u), 0) = (uint8_t)(0x0u);
    /* 150D1B: jbe 0x150bd1 */
    if (CC_BE(fl)) goto L_150BD1;
    /* 150D21: mov edi, ebp */
    edi = ebp;
    /* 150D23: call 0x150960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00150960)(edi);
    /* 150D28: jmp 0x150c87 */
    goto L_150C87;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

