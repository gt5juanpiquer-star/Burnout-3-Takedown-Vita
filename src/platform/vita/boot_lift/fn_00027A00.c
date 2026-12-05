/* 0x00027A00 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_00027920 @0x00027989` on takedown camera entry; plays **`TAKE`** || | `0x00027959` | **5** | `FUN_00027920` | takedown cinematic entry [C] | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00053F20(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00027A00(uint32_t esi)
{
    XB_COV(1362);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_27A00: ;
    /* 27A00: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27A01: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 27A04: mov cl, byte ptr [esi + 0xe] */
    SET_LO8(ecx, U8((esi + 0xEu), 0));
    /* 27A07: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27A0D: add eax, 0x73a580 */
    eax = lf_add(&fl, eax, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
    /* 27A12: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 27A14: jne 0x27a9a */
    if (CC_NE(fl)) goto L_27A9A;
    /* 27A1A: mov ecx, dword ptr [eax + 0x15a4] */
    ecx = U32((eax + 0x15A4u), 0);
    /* 27A20: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 27A23: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 27A25: mov cl, 1 */
    SET_LO8(ecx, 0x1u);
    /* 27A27: mov byte ptr [esi + 0xe], cl */
    U8((esi + 0xEu), 0) = (uint8_t)(LO8(ecx));
    /* 27A2A: mov byte ptr [esi + 0xc], cl */
    U8((esi + 0xCu), 0) = (uint8_t)(LO8(ecx));
    /* 27A2D: movss dword ptr [esi + 4], xmm0 */
    U32((esi + 0x4u), 0) = xm0.u[0];
    /* 27A32: mov byte ptr [esi + 0xd], 0 */
    U8((esi + 0xDu), 0) = (uint8_t)(0x0u);
    /* 27A36: mov dl, byte ptr [eax + 0x11ee] */
    SET_LO8(edx, U8((eax + 0x11EEu), 0));
    /* 27A3C: mov byte ptr [esi + 0xf], dl */
    U8((esi + 0xFu), 0) = (uint8_t)(LO8(edx));
    /* 27A3F: mov dword ptr [0x60edd4], 5 */
    U32(0x0060EDD4u, 0) = (uint32_t)(0x5u);
    /* 27A49: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 27A4B: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 27A52: mov ecx, dword ptr [eax + 0x1320] */
    ecx = U32((eax + 0x1320u), 0);
    /* 27A58: mov dword ptr [esp], edx */
    U32((esp), 0) = (uint32_t)(edx);
    /* 27A5B: lea edx, [esp] */
    edx = (esp);
    /* 27A5E: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 27A61: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 27A64: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27A65: jne 0x27a6b */
    if (CC_NE(fl)) goto L_27A6B;
    /* 27A67: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 27A69: jmp 0x27a6d */
    goto L_27A6D;
L_27A6B: ;
    /* 27A6B: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
L_27A6D: ;
    /* 27A6D: imul ecx, ecx, 0xc50 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0xC50u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27A73: mov eax, dword ptr [ecx + 0x4cfee0] */
    eax = U32((ecx + 0x4CFEE0u), 0);
    /* 27A79: lea ecx, [ecx + 0x4cfee0] */
    ecx = (ecx + 0x4CFEE0u);
    /* 27A7F: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    { typedef uint32_t (*lfn3_)(uint32_t, uint32_t, uint32_t); eax = XFNV(lfn3_, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4)); esp += 8; }      /* (18-nov) thiscall con 2 argumentos en la pila (modo de cámara 9/0xB y puntero): el elevador solo pasaba ECX y el director nunca recibía el modo del takedown */
    /* 27A82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27A83: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 27A86: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 27A89: add edi, 0x54fcc0 */
    edi = lf_add(&fl, edi, 0x54FCC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 27A8F: mov eax, 3 */
    eax = 0x3u;
    /* 27A94: call 0x53f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00053F20)(eax, edi);
    /* 27A99: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_27A9A: ;
    /* 27A9A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 27A9B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
