#include <math.h>
#include "platform/vita/efectos_carrera.h"
/* 0x00180B60 — elevado automáticamente de 1799 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013D60(void);
extern void fn_0003B560(void);
extern void fn_00180950(void);
extern void fn_00181E20(void);
typedef void (*lfs_void_u_f_f)(uint32_t, float, float);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_00180B60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, float xmm0, uint32_t a_s5)
{
    XB_COV(3609);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 544 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_180B60: ;
    /* 180B60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180B61: mov ebp, esp */
    ebp = esp;
    /* 180B63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 180B66: sub esp, 0x84 */
    esp = lf_sub(&fl, esp, 0x84u, 0xFFFFFFFFu, 0x80000000u);
    /* 180B6C: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 180B6F: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 180B72: movss xmm0, dword ptr [0x3b1ae8] */
    xm0.u[0] = U32(0x003B1AE8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180B7A: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 180B7D: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 180B80: shl ecx, 6 */
    ecx = lf_shl(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 180B83: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180B84: lea ebx, [ecx + eax + 0x820] */
    ebx = (ecx + eax + 0x820u);
    /* 180B8B: mov cl, byte ptr [eax + 0x215] */
    SET_LO8(ecx, U8((eax + 0x215u), 0));
    /* 180B91: mov al, byte ptr [ebx + 0xb3] */
    SET_LO8(eax, U8((ebx + 0xB3u), 0));
    /* 180B97: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 180B9A: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 180B9D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 180B9F: mov dl, byte ptr [ebx + 0xb0] */
    SET_LO8(edx, U8((ebx + 0xB0u), 0));
    /* 180BA5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180BA6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180BA7: movss dword ptr [esp + 0x70], xmm1 */
    P_U32((esp + 0x70u), 0) = xm1.u[0];
    /* 180BAD: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 180BB3: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 180BB9: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 180BBF: and edx, 0xff */
    edx = lf_logic(&fl, edx & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 180BC5: mov edi, edx */
    edi = edx;
    /* 180BC7: mov esi, edi */
    esi = edi;
    /* 180BC9: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 180BCC: add esi, 0x3a3fb8 */
    esi = lf_add(&fl, esi, 0x3A3FB8u, 0xFFFFFFFFu, 0x80000000u);
    /* 180BD2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 180BD4: mov byte ptr [esp + 0x16], cl */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(ecx));
    /* 180BD8: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* 180BDC: je 0x180c5d */
    if (CC_E(fl)) goto L_180C5D;
    /* 180BDE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 180BE0: je 0x180c07 */
    if (CC_E(fl)) goto L_180C07;
    /* 180BE2: movsx ecx, byte ptr [ebp + 0x20] */
    ecx = SX8(U8((ebp + 0x20u), 0));
    /* 180BE6: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 180BEC: mov ecx, dword ptr [ecx + 0x4d0b00] */
    ecx = U32((ecx + 0x4D0B00u), 0);
    /* 180BF2: and ecx, 0x20 */
    ecx = lf_logic(&fl, ecx & 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 180BF5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 180BF7: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 180BF9: je 0x180c07 */
    if (CC_E(fl)) goto L_180C07;
    /* 180BFB: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 180BFE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 180C00: je 0x180c5b */
    if (CC_E(fl)) goto L_180C5B;
    /* 180C02: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 180C05: je 0x180c5b */
    if (CC_E(fl)) goto L_180C5B;
L_180C07: ;
    /* 180C07: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 180C0A: je 0x180c33 */
    if (CC_E(fl)) goto L_180C33;
    /* 180C0C: cmp edi, 0xe */
    (void)lf_sub(&fl, edi, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 180C0F: je 0x180c33 */
    if (CC_E(fl)) goto L_180C33;
    /* 180C11: cmp edi, 0xb */
    (void)lf_sub(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 180C14: jne 0x180c5d */
    if (CC_NE(fl)) goto L_180C5D;
    /* 180C16: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 180C19: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C1A: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 180C1D: lea eax, [ebx + 0x20] */
    eax = (ebx + 0x20u);
    /* 180C20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C21: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 180C24: add edx, 0x3a370 */
    edx = lf_add(&fl, edx, 0x3A370u, 0xFFFFFFFFu, 0x80000000u);
    /* 180C2A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C2C: mov edx, 3 */
    edx = 0x3u;
    /* 180C31: jmp 0x180c4d */
    goto L_180C4D;
L_180C33: ;
    /* 180C33: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 180C36: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C37: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 180C3A: lea ecx, [ebx + 0x20] */
    ecx = (ebx + 0x20u);
    /* 180C3D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C3E: lea edx, [ebx + 0x10] */
    edx = (ebx + 0x10u);
    /* 180C41: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C42: add eax, 0x3a370 */
    eax = lf_add(&fl, eax, 0x3A370u, 0xFFFFFFFFu, 0x80000000u);
    /* 180C47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C48: mov edx, 2 */
    edx = 0x2u;
L_180C4D: ;
    /* 180C4D: lea edi, [ebx + 0x80] */
    edi = (ebx + 0x80u);
    /* 180C53: call 0x3b560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_0003B560)(edi, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 180C58: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_180C5B: ;
    /* 180C5B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_180C5D: ;
    /* 180C5D: mov cl, byte ptr [ebx + 0xb3] */
    SET_LO8(ecx, U8((ebx + 0xB3u), 0));
    /* 180C63: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 180C65: je 0x180cb4 */
    if (CC_E(fl)) goto L_180CB4;
    /* 180C67: mov ecx, dword ptr [ebx + 0x78] */
    ecx = U32((ebx + 0x78u), 0);
    /* 180C6A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 180C6B: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 180C6E: ja 0x180cb4 */
    if (CC_A(fl)) goto L_180CB4;
    /* 180C70: jmp dword ptr [ecx*4 + 0x181268] */
    switch (ecx) {
    case 0: goto L_180C77;
    case 1: goto L_180C79;
    case 2: goto L_180C79;
    case 3: goto L_180C87;
    case 4: goto L_180C79;
    case 5: goto L_180C79;
    default: goto Lret;
    }
L_180C77: ;
    /* 180C77: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_180C79: ;
    /* 180C79: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180C81: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_180C87: ;
    /* 180C87: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 180C89: je 0x180cb4 */
    if (CC_E(fl)) goto L_180CB4;
    /* 180C8B: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 180C8E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C8F: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 180C92: lea edx, [ebx + 0x20] */
    edx = (ebx + 0x20u);
    /* 180C95: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C96: lea eax, [ebx + 0x10] */
    eax = (ebx + 0x10u);
    /* 180C99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180C9A: add ecx, 0x3a370 */
    ecx = lf_add(&fl, ecx, 0x3A370u, 0xFFFFFFFFu, 0x80000000u);
    /* 180CA0: lea edi, [ebx + 0x80] */
    edi = (ebx + 0x80u);
    /* 180CA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180CA7: mov edx, 1 */
    edx = 0x1u;
    /* 180CAC: call 0x3b560 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u)fn_0003B560)(edi, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 180CB1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_180CB4: ;
    /* 180CB4: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 180CB8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 180CBA: mov dword ptr [esp + 0x20], 0x1a */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x1Au);
    /* 180CC2: je 0x180cf4 */
    if (CC_E(fl)) goto L_180CF4;
    /* 180CC4: cmp dword ptr [ebp + 0x10], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 180CC8: jbe 0x180cd2 */
    if (CC_BE(fl)) goto L_180CD2;
    /* 180CCA: movsx edx, byte ptr [esi + 0xc] */
    edx = SX8(U8((esi + 0xCu), 0));
    /* 180CCE: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
L_180CD2: ;
    /* 180CD2: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 180CD6: movss xmm0, dword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180CDB: mulss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 180CE1: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 180CE7: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180CEC: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 180CF2: jmp 0x180d00 */
    goto L_180D00;
L_180CF4: ;
    /* 180CF4: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 180CFA: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
L_180D00: ;
    /* 180D00: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 180D03: mov ecx, dword ptr [eax + 0x6457c] */
    ecx = U32((eax + 0x6457Cu), 0);
    /* 180D09: lea esi, [ebx + 0xa0] */
    esi = (ebx + 0xA0u);
    /* 180D0F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180D10: call 0x180950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f)fn_00180950)(esi, xm1.f[0] * (xb_efecto(FX_RUEDA) * .01f), P_F32(esp, 0));
    /* 180D15: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 180D18: mov edx, dword ptr [edi + 0x6457c] */
    edx = U32((edi + 0x6457Cu), 0);
    /* 180D1E: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 180D24: lea esi, [ebx + 0xa1] */
    esi = (ebx + 0xA1u);
    /* 180D2A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180D2B: call 0x180950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f)fn_00180950)(esi, fminf(xm1.f[0] * (xb_efecto(FX_RUEDA) * .01f) * xb_fx_rueda_opacidad(1), 1.f), P_F32(esp, 0));      /* (19-dic) polvo: más opaco (tope 1 = byte 255) */
    /* 180D30: mov eax, dword ptr [edi + 0x6457c] */
    eax = U32((edi + 0x6457Cu), 0);
    /* 180D36: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 180D3C: lea esi, [ebx + 0xa2] */
    esi = (ebx + 0xA2u);
    /* 180D42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180D43: call 0x180950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f_f)fn_00180950)(esi, fminf(xm1.f[0] * (xb_efecto(FX_RUEDA) * .01f) * xb_fx_rueda_opacidad(2), 1.f), P_F32(esp, 0));      /* (19-dic) tierra/nieve: más opaca */
    /* 180D48: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 180D4C: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 180D4F: cmp eax, 0x1a */
    (void)lf_sub(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 180D52: jne 0x180d70 */
    if (CC_NE(fl)) goto L_180D70;
    /* 180D54: mov cl, byte ptr [ebx + 0xa1] */
    SET_LO8(ecx, U8((ebx + 0xA1u), 0));
    /* 180D5A: mov dl, byte ptr [ebx + 0xa0] */
    SET_LO8(edx, U8((ebx + 0xA0u), 0));
    /* 180D60: mov al, byte ptr [ebx + 0xa2] */
    SET_LO8(eax, U8((ebx + 0xA2u), 0));
    /* 180D66: or cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(edx), 0xFFu, 0x80u));
    /* 180D68: or cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(eax), 0xFFu, 0x80u));
    /* 180D6A: je 0x18125e */
    if (CC_E(fl)) goto L_18125E;
L_180D70: ;
    /* 180D70: movaps xmm0, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm0, (ebx + 0x30u));
    /* 180D74: movaps xmm2, xmmword ptr [ebx] */
    lf_load_ps(&xm2, (ebx));
    /* 180D77: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 180D7A: movss xmm0, dword ptr [edi + 0x64580] */
    xm0.u[0] = U32((edi + 0x64580u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180D82: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 180D88: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 180D8C: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180D90: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 180D94: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 180D97: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 180D9A: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 180D9D: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 180DA0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 180DA3: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 180DA7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 180DAB: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 180DAE: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 180DB2: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 180DB5: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 180DB9: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 180DC1: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 180DC5: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 180DCE: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 180DD6: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 180DDA: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 180DDE: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180DE4: comiss xmm0, dword ptr [0x3a2ce8] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A2CE8u, 0));
    /* 180DEB: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps_p((esp + 0x60u), &xm2);
    /* 180DF0: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 180DF5: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 180DFB: jbe 0x180e34 */
    if (CC_BE(fl)) goto L_180E34;
    /* 180DFD: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 180E03: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 180E09: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 180E0F: movaps xmm2, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm2, (esp + 0x60u));
    /* 180E14: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 180E1A: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 180E20: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 180E26: movaps xmm3, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm3, (esp + 0x50u));
    /* 180E2B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 180E2E: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_180E34: ;
    /* 180E34: cmp dword ptr [ebp + 0x10], 2 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 180E38: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 180E40: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 180E46: jb 0x180f6b */
    if (CC_B(fl)) goto L_180F6B;
    /* 180E4C: movss xmm5, dword ptr [ebx + 0x5c] */
    xm5.u[0] = U32((ebx + 0x5Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 180E51: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 180E54: mulss xmm5, dword ptr [ebx + 0x50] */
    xm5.f[0] = xm5.f[0] * F32((ebx + 0x50u), 0);
    /* 180E59: mov eax, dword ptr [edx + 0xcc0] */
    eax = U32((edx + 0xCC0u), 0);
    /* 180E5F: movaps xmm4, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm4, (eax + 0x20u));
    /* 180E63: movss xmm7, dword ptr [0x3a6d74] */
    xm7.u[0] = U32(0x003A6D74u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 180E6B: cmp dword ptr [ebx + 0x78], 1 */
    (void)lf_sub(&fl, U32((ebx + 0x78u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 180E6F: movss dword ptr [esp + 0x24], xmm5 */
    P_U32((esp + 0x24u), 0) = xm5.u[0];
    /* 180E75: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 180E79: movss xmm6, dword ptr [ecx] */
    xm6.u[0] = U32((ecx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 180E7D: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 180E81: mulps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    xm4.f[1] = xm4.f[1] * xm6.f[1];
    xm4.f[2] = xm4.f[2] * xm6.f[2];
    xm4.f[3] = xm4.f[3] * xm6.f[3];
    /* 180E84: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 180E88: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* 180E8E: movss xmm6, dword ptr [ecx] */
    xm6.u[0] = U32((ecx), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 180E92: shufps xmm6, xmm6, 0 */
    lf_shufps(&xm6, &xm6, 0x0);
    /* 180E96: mulps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    xm4.f[1] = xm4.f[1] * xm6.f[1];
    xm4.f[2] = xm4.f[2] * xm6.f[2];
    xm4.f[3] = xm4.f[3] * xm6.f[3];
    /* 180E99: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 180E9C: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps_p((esp + 0x50u), &xm3);
    /* 180EA1: jne 0x180ef1 */
    if (CC_NE(fl)) goto L_180EF1;
    /* 180EA3: subss xmm1, dword ptr [edi + 0x6457c] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x6457Cu), 0);
    /* 180EAB: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 180EB1: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 180EB5: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 180EB9: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 180EBD: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 180EC0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 180EC3: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 180EC7: movss dword ptr [esp + 0x24], xmm7 */
    P_U32((esp + 0x24u), 0) = xm7.u[0];
    /* 180ECD: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 180ED1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 180ED5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 180ED8: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 180EDB: movss xmm0, dword ptr [edi + 0x6457c] */
    xm0.u[0] = U32((edi + 0x6457Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 180EE3: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 180EE7: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 180EEB: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
L_180EF1: ;
    /* 180EF1: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 180EF4: mulps xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    xm1.f[1] = xm1.f[1] * xm3.f[1];
    xm1.f[2] = xm1.f[2] * xm3.f[2];
    xm1.f[3] = xm1.f[3] * xm3.f[3];
    /* 180EF7: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 180EFA: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 180EFE: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 180F02: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 180F05: shufps xmm4, xmm3, 0x39 */
    lf_shufps(&xm4, &xm3, 0x39);
    /* 180F09: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 180F0D: movaps xmmword ptr [esp + 0x80], xmm1 */
    lf_store_ps_p((esp + 0x80u), &xm1);
    /* 180F15: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 180F19: movss dword ptr [esp + 0x80], xmm1 */
    P_U32((esp + 0x80u), 0) = xm1.u[0];
    /* 180F22: movaps xmm1, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm1, (esp + 0x80u));
    /* 180F2A: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 180F2E: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 180F32: movss xmm1, dword ptr [edi + 0x6457c] */
    xm1.u[0] = U32((edi + 0x6457Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 180F3A: mulss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x24u), 0);
    /* 180F40: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 180F43: jbe 0x180f6b */
    if (CC_BE(fl)) goto L_180F6B;
    /* 180F45: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 180F4D: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 180F50: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 180F54: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* 180F57: jbe 0x180f61 */
    if (CC_BE(fl)) goto L_180F61;
    /* 180F59: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 180F5F: jmp 0x180f6b */
    goto L_180F6B;
L_180F61: ;
    /* 180F61: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 180F65: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
L_180F6B: ;
    /* 180F6B: movss xmm1, dword ptr [0x3b1a90] */
    xm1.u[0] = U32(0x003B1A90u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 180F73: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 180F76: ja 0x18125e */
    if (CC_A(fl)) goto L_18125E;
    /* 180F7C: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 180F81: movaps xmm0, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm0, (ebx + 0x10u));
    /* 180F85: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 180F88: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 180F8A: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 180F8D: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 180F92: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 180F95: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 180F9A: je 0x180fd3 */
    if (CC_E(fl)) goto L_180FD3;
    /* 180F9C: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 180FA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180FA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180FA2: lea eax, [esp + 0x88] */
    eax = (esp + 0x88u);
    /* 180FA9: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 180FAE: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 180FB1: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 180FB5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180FB6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 180FB7: lea eax, [esp + 0x90] */
    eax = (esp + 0x90u);
    /* 180FBE: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 180FC3: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 180FC8: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 180FCB: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 180FCE: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
L_180FD3: ;
    /* 180FD3: mov al, byte ptr [ebx + 0xa0] */
    SET_LO8(eax, U8((ebx + 0xA0u), 0));
    /* 180FD9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 180FDB: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 180FDF: je 0x1810ee */
    if (CC_E(fl)) goto L_1810EE;
    /* 180FE5: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 180FE8: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 180FEA: movzx ecx, al */
    ecx = LO8(eax);
    /* 180FED: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 180FF1: mulss xmm1, dword ptr [0x3b1a6c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A6Cu, 0);
    /* 180FF9: je 0x181007 */
    if (CC_E(fl)) goto L_181007;
    /* 180FFB: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, P_U8((esp + 0x16u), 0));
    /* 180FFF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 181001: je 0x181007 */
    if (CC_E(fl)) goto L_181007;
    /* 181003: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 181005: jmp 0x181009 */
    goto L_181009;
L_181007: ;
    /* 181007: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_181009: ;
    /* 181009: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181011: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 181017: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 18101A: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 181022: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 181028: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 18102E: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181034: minss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 18103A: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 181040: mulss xmm1, dword ptr [0x3b1af0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF0u, 0);
    /* 181048: addss xmm1, dword ptr [0x3a59b8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A59B8u, 0);
    /* 181050: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 181056: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181057: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 18105B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18105C: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 18105F: lea ecx, [ebx + 0xa4] */
    ecx = (ebx + 0xA4u);
    /* 181065: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181066: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181067: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181068: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181069: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 18106E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18106F: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* 181073: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181074: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 181078: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181079: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 18107D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18107E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18107F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 181081: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
    /* 181086: mov al, byte ptr [esp + 0x16] */
    SET_LO8(eax, P_U8((esp + 0x16u), 0));
    /* 18108A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18108C: je 0x1810ee */
    if (CC_E(fl)) goto L_1810EE;
    /* 18108E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181096: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18109C: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1810A2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1810A8: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1810AE: minss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 1810B4: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1810BA: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1810BE: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 1810C1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1810C3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1810C5: lea eax, [ebx + 0xa4] */
    eax = (ebx + 0xA4u);
    /* 1810CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810CE: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1810D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810D4: lea eax, [esp + 0x6c] */
    eax = (esp + 0x6Cu);
    /* 1810D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810D9: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 1810DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810DE: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 1810E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1810E4: mov eax, 1 */
    eax = 0x1u;
    /* 1810E9: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
L_1810EE: ;
    /* 1810EE: mov al, byte ptr [ebx + 0xa1] */
    SET_LO8(eax, U8((ebx + 0xA1u), 0));
    /* 1810F4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1810F6: je 0x181189 */
    if (CC_E(fl)) goto L_181189;
    /* 1810FC: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181104: movzx eax, al */
    eax = LO8(eax);
    /* 181107: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* 18110B: mulss xmm1, dword ptr [0x3b1a6c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A6Cu, 0);
    /* 181113: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 181119: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 18111C: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 181124: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18112A: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 181130: minss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 181136: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18113C: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 18113F: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 181143: mulss xmm1, dword ptr [0x3b1af0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF0u, 0);
    /* 18114B: addss xmm1, dword ptr [0x3a59b8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A59B8u, 0);
    /* 181153: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 181159: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18115A: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 18115D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18115F: lea edx, [ebx + 0xa5] */
    edx = (ebx + 0xA5u);
    /* 181165: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181166: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181167: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181168: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181169: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 18116E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18116F: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 181173: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181174: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 181178: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181179: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 18117D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18117E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18117F: mov eax, 3 */
    eax = 0x3u;
    /* 181184: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
L_181189: ;
    /* 181189: mov al, byte ptr [ebx + 0xa2] */
    SET_LO8(eax, U8((ebx + 0xA2u), 0));
    /* 18118F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 181191: je 0x181224 */
    if (CC_E(fl)) goto L_181224;
    /* 181197: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18119F: movzx edx, al */
    edx = LO8(eax);
    /* 1811A2: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1811A6: mulss xmm1, dword ptr [0x3b1a6c] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A6Cu, 0);
    /* 1811AE: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1811B4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1811B7: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 1811BF: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1811C5: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1811CB: minss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 1811D1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1811D7: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 1811DA: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1811DE: mulss xmm1, dword ptr [0x3b1af0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF0u, 0);
    /* 1811E6: addss xmm1, dword ptr [0x3a59b8] */
    xm1.f[0] = xm1.f[0] + F32(0x003A59B8u, 0);
    /* 1811EE: mulss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x18u), 0);
    /* 1811F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1811F5: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 1811F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1811FA: lea ecx, [ebx + 0xa6] */
    ecx = (ebx + 0xA6u);
    /* 181200: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181201: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181202: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181203: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181204: movss dword ptr [esp], xmm1 */
    U32((esp), 0) = xm1.u[0];
    /* 181209: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18120A: lea ecx, [esp + 0x6c] */
    ecx = (esp + 0x6Cu);
    /* 18120E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18120F: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 181213: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181214: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 181218: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181219: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18121A: mov eax, 4 */
    eax = 0x4u;
    /* 18121F: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
L_181224: ;
    /* 181224: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 181228: cmp eax, 0x1a */
    (void)lf_sub(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 18122B: je 0x18125e */
    if (CC_E(fl)) goto L_18125E;
    /* 18122D: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 181230: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 181233: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181234: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 181238: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18123A: add ebx, 0xa7 */
    ebx = lf_add(&fl, ebx, 0xA7u, 0xFFFFFFFFu, 0x80000000u);
    /* 181240: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181241: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 181246: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181247: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181248: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181249: lea edx, [esp + 0x6c] */
    edx = (esp + 0x6Cu);
    /* 18124D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18124E: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 181252: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181253: lea edx, [esp + 0x64] */
    edx = (esp + 0x64u);
    /* 181257: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181258: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 181259: call 0x181e20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u_u_u)fn_00181E20)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 44;
L_18125E: ;
    /* 18125E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18125F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 181260: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 181261: mov esp, ebp */
    esp = ebp;
    /* 181263: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 181264: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
