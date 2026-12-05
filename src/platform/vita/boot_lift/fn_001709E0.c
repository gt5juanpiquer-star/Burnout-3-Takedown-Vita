/* 0x001709E0 — elevado automáticamente de 383 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
extern void fn_00171BE0(void);
extern void fn_0018D480(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001709E0(uint32_t ecx)
{
    XB_COV(3476);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1709E0: ;
    /* 1709E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1709E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1709E2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1709E3: mov edi, ecx */
    edi = ecx;
    /* 1709E5: call 0x18d480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0018D480)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1709EA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1709EC: je 0x170b0b */
    if (CC_E(fl)) goto L_170B0B;
    /* 1709F2: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 1709F7: or eax, dword ptr [0x73a544] */
    eax = lf_logic(&fl, eax | U32(0x0073A544u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1709FD: je 0x170b59 */
    if (CC_E(fl)) goto L_170B59;
    /* 170A03: mov eax, dword ptr [edi + 0x2464] */
    eax = U32((edi + 0x2464u), 0);
    /* 170A09: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 170A0A: je 0x170a18 */
    if (CC_E(fl)) goto L_170A18;
    /* 170A0C: sub eax, 0x16 */
    eax = lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 170A0F: je 0x170a22 */
    if (CC_E(fl)) goto L_170A22;
    /* 170A11: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 170A12: jne 0x170b59 */
    if (CC_NE(fl)) goto L_170B59;
L_170A18: ;
    /* 170A18: mov dword ptr [edi + 0x2464], 0x17 */
    U32((edi + 0x2464u), 0) = (uint32_t)(0x17u);
L_170A22: ;
    /* 170A22: mov eax, dword ptr [edi + 0x50] */
    eax = U32((edi + 0x50u), 0);
    /* 170A25: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 170A28: movaps xmmword ptr [edi + 0x19c0], xmm0 */
    lf_store_ps((edi + 0x19C0u), &xm0);
    /* 170A2F: movaps xmmword ptr [edi + 0x19d0], xmm0 */
    lf_store_ps((edi + 0x19D0u), &xm0);
    /* 170A36: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 170A38: mov byte ptr [edi + 0x245e], bl */
    U8((edi + 0x245Eu), 0) = (uint8_t)(LO8(ebx));
    /* 170A3E: mov byte ptr [edi + 0x245d], bl */
    U8((edi + 0x245Du), 0) = (uint8_t)(LO8(ebx));
    /* 170A44: movss xmm0, dword ptr [eax + 0xe88] */
    xm0.u[0] = U32((eax + 0xE88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170A4C: subss xmm0, dword ptr [eax + 0xe98] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xE98u), 0);
    /* 170A54: movss dword ptr [edi + 0x2448], xmm0 */
    U32((edi + 0x2448u), 0) = xm0.u[0];
    /* 170A5C: movss xmm0, dword ptr [eax + 0xe80] */
    xm0.u[0] = U32((eax + 0xE80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170A64: subss xmm0, dword ptr [eax + 0xe90] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xE90u), 0);
    /* 170A6C: movss dword ptr [edi + 0x2444], xmm0 */
    U32((edi + 0x2444u), 0) = xm0.u[0];
    /* 170A74: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 170A77: movss dword ptr [edi + 0x244c], xmm0 */
    U32((edi + 0x244Cu), 0) = xm0.u[0];
    /* 170A7F: mov byte ptr [edi + 0x245c], 0xff */
    U8((edi + 0x245Cu), 0) = (uint8_t)(0xFFu);
    /* 170A86: mov dword ptr [edi + 0x2460], ebx */
    U32((edi + 0x2460u), 0) = (uint32_t)(ebx);
    /* 170A8C: movss dword ptr [edi + 0x2454], xmm0 */
    U32((edi + 0x2454u), 0) = xm0.u[0];
    /* 170A94: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 170A96: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 170A9B: mov word ptr [edi + 0x2458], ax */
    U16((edi + 0x2458u), 0) = (uint16_t)(LO16(eax));
    /* 170AA2: mov word ptr [edi + 0x245a], ax */
    U16((edi + 0x245Au), 0) = (uint16_t)(LO16(eax));
    /* 170AA9: mov dword ptr [edi + 0x19e0], ecx */
    U32((edi + 0x19E0u), 0) = (uint32_t)(ecx);
    /* 170AAF: mov dword ptr [edi + 0x19e4], ecx */
    U32((edi + 0x19E4u), 0) = (uint32_t)(ecx);
    /* 170AB5: mov dword ptr [edi + 0x19e8], ecx */
    U32((edi + 0x19E8u), 0) = (uint32_t)(ecx);
    /* 170ABB: mov dword ptr [edi + 0x19ec], ecx */
    U32((edi + 0x19ECu), 0) = (uint32_t)(ecx);
    /* 170AC1: mov dword ptr [edi + 0x19f0], ecx */
    U32((edi + 0x19F0u), 0) = (uint32_t)(ecx);
    /* 170AC7: mov dword ptr [edi + 0x19f4], ecx */
    U32((edi + 0x19F4u), 0) = (uint32_t)(ecx);
    /* 170ACD: mov dword ptr [edi + 0x19f8], ecx */
    U32((edi + 0x19F8u), 0) = (uint32_t)(ecx);
    /* 170AD3: mov dword ptr [edi + 0x19fc], ecx */
    U32((edi + 0x19FCu), 0) = (uint32_t)(ecx);
    /* 170AD9: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 170ADF: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 170AE5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 170AE7: je 0x170af6 */
    if (CC_E(fl)) goto L_170AF6;
    /* 170AE9: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 170AEB: call dword ptr [eax + 0x38] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((eax + 0x38u), 0))(ecx);
    /* 170AEE: mov dword ptr [edi + 0x2450], eax */
    U32((edi + 0x2450u), 0) = (uint32_t)(eax);
    /* 170AF4: jmp 0x170afc */
    goto L_170AFC;
L_170AF6: ;
    /* 170AF6: mov dword ptr [edi + 0x2450], ebx */
    U32((edi + 0x2450u), 0) = (uint32_t)(ebx);
L_170AFC: ;
    /* 170AFC: lea esi, [edi + 0x1a00] */
    esi = (edi + 0x1A00u);
    /* 170B02: call 0x171be0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00171BE0)(esi);
    /* 170B07: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 170B09: jne 0x170b11 */
    if (CC_NE(fl)) goto L_170B11;
L_170B0B: ;
    /* 170B0B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 170B0D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 170B0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170B0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170B10: ret  */
    goto Lret;
L_170B11: ;
    /* 170B11: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170B19: movss dword ptr [edi + 0x213c], xmm0 */
    U32((edi + 0x213Cu), 0) = xm0.u[0];
    /* 170B21: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170B29: movss dword ptr [edi + 0x1be4], xmm0 */
    U32((edi + 0x1BE4u), 0) = xm0.u[0];
    /* 170B31: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 170B34: movss dword ptr [edi + 0x1be8], xmm0 */
    U32((edi + 0x1BE8u), 0) = xm0.u[0];
    /* 170B3C: movss xmm0, dword ptr [0x3b1ad8] */
    xm0.u[0] = U32(0x003B1AD8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 170B44: mov byte ptr [edi + 0x1bf2], 1 */
    U8((edi + 0x1BF2u), 0) = (uint8_t)(0x1u);
    /* 170B4B: mov byte ptr [edi + 0x1bf0], bl */
    U8((edi + 0x1BF0u), 0) = (uint8_t)(LO8(ebx));
    /* 170B51: movss dword ptr [edi + 0x1bec], xmm0 */
    U32((edi + 0x1BECu), 0) = xm0.u[0];
L_170B59: ;
    /* 170B59: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 170B5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 170B5B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 170B5D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 170B5E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
