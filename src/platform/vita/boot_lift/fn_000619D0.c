/* 0x000619D0 — elevado automáticamente de 349 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00158980(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000619D0(uint32_t esi)
{
    XB_COV(1707);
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
L_619D0: ;
    /* 619D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 619D1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 619D3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 619D4: mov edi, 2 */
    edi = 0x2u;
    /* 619D9: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 619DC: mov dword ptr [esi + 0x20], 9 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x9u);
    /* 619E3: mov dword ptr [esi + 0x14], 0x9b3 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x9B3u);
    /* 619EA: mov byte ptr [esi + 0x73], dl */
    U8((esi + 0x73u), 0) = (uint8_t)(LO8(edx));
    /* 619ED: mov byte ptr [esi + 0x74], dl */
    U8((esi + 0x74u), 0) = (uint8_t)(LO8(edx));
    /* 619F0: mov byte ptr [esi + 0x75], dl */
    U8((esi + 0x75u), 0) = (uint8_t)(LO8(edx));
    /* 619F3: mov eax, dword ptr [0x73bc58] */
    eax = U32(0x0073BC58u, 0);
    /* 619F8: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 619FB: je 0x61a15 */
    if (CC_E(fl)) goto L_61A15;
    /* 619FD: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 61A00: jle 0x61a0e */
    if (CC_LE(fl)) goto L_61A0E;
    /* 61A02: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 61A05: jg 0x61a0e */
    if (CC_G(fl)) goto L_61A0E;
    /* 61A07: mov ebp, 0x330 */
    ebp = 0x330u;
    /* 61A0C: jmp 0x61a1a */
    goto L_61A1A;
L_61A0E: ;
    /* 61A0E: mov ebp, 0x331 */
    ebp = 0x331u;
    /* 61A13: jmp 0x61a1a */
    goto L_61A1A;
L_61A15: ;
    /* 61A15: mov ebp, 0x323 */
    ebp = 0x323u;
L_61A1A: ;
    /* 61A1A: cmp byte ptr [esi + 0xd0], dl */
    (void)lf_sub(&fl, U8((esi + 0xD0u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 61A20: je 0x61a8e */
    if (CC_E(fl)) goto L_61A8E;
    /* 61A22: mov eax, dword ptr [0x73bcc4] */
    eax = U32(0x0073BCC4u, 0);
    /* 61A27: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 61A29: je 0x61a75 */
    if (CC_E(fl)) goto L_61A75;
    /* 61A2B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61A2C: je 0x61a5c */
    if (CC_E(fl)) goto L_61A5C;
    /* 61A2E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 61A2F: je 0x61a40 */
    if (CC_E(fl)) goto L_61A40;
    /* 61A31: mov eax, 0x335 */
    eax = 0x335u;
    /* 61A36: mov ecx, 0x318 */
    ecx = 0x318u;
    /* 61A3B: jmp 0x61ae0 */
    goto L_61AE0;
L_61A40: ;
    /* 61A40: mov eax, 0x332 */
    eax = 0x332u;
    /* 61A45: mov ecx, 0x315 */
    ecx = 0x315u;
    /* 61A4A: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 61A51: mov dword ptr [esi + 0xc4], edx */
    U32((esi + 0xC4u), 0) = (uint32_t)(edx);
    /* 61A57: jmp 0x61ae7 */
    goto L_61AE7;
L_61A5C: ;
    /* 61A5C: mov eax, 0x333 */
    eax = 0x333u;
    /* 61A61: mov ecx, 0x316 */
    ecx = 0x316u;
    /* 61A66: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* 61A69: mov dword ptr [esi + 0xc4], 1 */
    U32((esi + 0xC4u), 0) = (uint32_t)(0x1u);
    /* 61A73: jmp 0x61ae7 */
    goto L_61AE7;
L_61A75: ;
    /* 61A75: mov eax, 0x334 */
    eax = 0x334u;
    /* 61A7A: mov ecx, 0x317 */
    ecx = 0x317u;
    /* 61A7F: mov dword ptr [esi + 0xc], 3 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x3u);
    /* 61A86: mov dword ptr [esi + 0xc4], edi */
    U32((esi + 0xC4u), 0) = (uint32_t)(edi);
    /* 61A8C: jmp 0x61ae7 */
    goto L_61AE7;
L_61A8E: ;
    /* 61A8E: mov eax, dword ptr [0x73a544] */
    eax = U32(0x0073A544u, 0);
    /* 61A93: mov ecx, dword ptr [0x73a540] */
    ecx = U32(0x0073A540u, 0);
    /* 61A99: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61A9A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 61A9B: mov edi, 0x7fffffff */
    edi = 0x7FFFFFFFu;
    /* 61AA0: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 61AA5: imul eax, eax, 0x230 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x230u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 61AAB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 61AAE: add eax, 0x44da40 */
    eax = lf_add(&fl, eax, 0x44DA40u, 0xFFFFFFFFu, 0x80000000u);
    /* 61AB3: je 0x61abb */
    if (CC_E(fl)) goto L_61ABB;
    /* 61AB5: mov edi, dword ptr [eax + 0x114] */
    edi = U32((eax + 0x114u), 0);
L_61ABB: ;
    /* 61ABB: cmp dword ptr [0x73bcb8], edi */
    (void)lf_sub(&fl, U32(0x0073BCB8u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 61AC1: jle 0x61ad6 */
    if (CC_LE(fl)) goto L_61AD6;
    /* 61AC3: mov eax, 0x337 */
    eax = 0x337u;
    /* 61AC8: mov ecx, 0x339 */
    ecx = 0x339u;
    /* 61ACD: mov dword ptr [esi + 0xc], 1 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x1u);
    /* 61AD4: jmp 0x61ae7 */
    goto L_61AE7;
L_61AD6: ;
    /* 61AD6: mov eax, 0x338 */
    eax = 0x338u;
    /* 61ADB: mov ecx, 0x33a */
    ecx = 0x33Au;
L_61AE0: ;
    /* 61AE0: mov dword ptr [esi + 0xc], 4 */
    U32((esi + 0xCu), 0) = (uint32_t)(0x4u);
L_61AE7: ;
    /* 61AE7: cmp ebp, 0xf91 */
    (void)lf_sub(&fl, ebp, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61AED: jge 0x61afd */
    if (CC_GE(fl)) goto L_61AFD;
    /* 61AEF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 61AF5: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 61AF8: mov edx, dword ptr [edx + ebp*4] */
    edx = U32((edx + ebp * 4), 0);
    /* 61AFB: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_61AFD: ;
    /* 61AFD: cmp eax, 0xf91 */
    (void)lf_sub(&fl, eax, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61B02: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 61B03: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 61B04: jge 0x61b15 */
    if (CC_GE(fl)) goto L_61B15;
    /* 61B06: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 61B0C: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 61B0F: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 61B12: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
L_61B15: ;
    /* 61B15: cmp ecx, 0xf91 */
    (void)lf_sub(&fl, ecx, 0xF91u, 0xFFFFFFFFu, 0x80000000u);
    /* 61B1B: jge 0x61b2c */
    if (CC_GE(fl)) goto L_61B2C;
    /* 61B1D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 61B23: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 61B26: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
    /* 61B29: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
L_61B2C: ;
    /* 61B2C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
