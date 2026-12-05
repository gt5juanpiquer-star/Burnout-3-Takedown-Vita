/* 0x0011C060 — elevado automáticamente de 478 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0011C060_elev(uint32_t eax, uint32_t esi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    U32(esp, 0) = 0;
L_11C060: ;
    /* 11C060: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11C061: mov ebp, esp */
    ebp = esp;
    /* 11C063: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C066: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 11C069: mov ecx, dword ptr [esi + 0x13f4] */
    ecx = U32((esi + 0x13F4u), 0);
    /* 11C06F: mov edx, dword ptr [ecx + 0x1920] */
    edx = U32((ecx + 0x1920u), 0);
    /* 11C075: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C077: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11C078: jne 0x11c08c */
    if (CC_NE(fl)) goto L_11C08C;
    /* 11C07A: movss xmm2, dword ptr [esi + 0xbc] */
    xm2.u[0] = U32((esi + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11C082: mulss xmm2, dword ptr [0x60edcc] */
    xm2.f[0] = xm2.f[0] * F32(0x0060EDCCu, 0);
    /* 11C08A: jmp 0x11c0a9 */
    goto L_11C0A9;
L_11C08C: ;
    /* 11C08C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11C08E: jle 0x11c0a6 */
    if (CC_LE(fl)) goto L_11C0A6;
    /* 11C090: cvtsi2ss xmm2, eax */
    xm2.f[0] = (float)(int32_t)eax;
    /* 11C094: mulss xmm2, dword ptr [esi + 0xbc] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0xBCu), 0);
    /* 11C09C: mulss xmm2, dword ptr [0x60edcc] */
    xm2.f[0] = xm2.f[0] * F32(0x0060EDCCu, 0);
    /* 11C0A4: jmp 0x11c0a9 */
    goto L_11C0A9;
L_11C0A6: ;
    /* 11C0A6: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
L_11C0A9: ;
    /* 11C0A9: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 11C0AF: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C0B4: movss dword ptr [esp + 0x10], xmm0 */
    U32((esp + 0x10u), 0) = xm0.u[0];
    /* 11C0BA: movss xmm0, dword ptr [eax + 0x34] */
    xm0.u[0] = U32((eax + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C0BF: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C0C2: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11C0C8: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C0CD: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 11C0D3: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11C0D9: movaps xmm0, xmmword ptr [esi + 0x1d0] */
    lf_load_ps(&xm0, (esi + 0x1D0u));
    /* 11C0E0: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 11C0E3: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 11C0E9: movsx edi, byte ptr [esi + 0x217] */
    edi = SX8(U8((esi + 0x217u), 0));
    /* 11C0F0: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 11C0F6: imul edi, edi, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11C0FC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11C0FF: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11C103: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11C107: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11C10A: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11C10E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11C112: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 11C117: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 11C11B: movss dword ptr [esp + 0x20], xmm0 */
    U32((esp + 0x20u), 0) = xm0.u[0];
    /* 11C121: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 11C126: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 11C12A: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C12D: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 11C131: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11C137: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11C138: lea edi, [edi + 0x739b78] */
    edi = (edi + 0x739B78u);
    /* 11C13E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11C142: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11C143: movss dword ptr [esp + 0x24], xmm0 */
    U32((esp + 0x24u), 0) = xm0.u[0];
    /* 11C149: mov byte ptr [0x478df0], 0 */
    U8(0x00478DF0u, 0) = (uint8_t)(0x0u);
    /* 11C150: call 0x1ad840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001AD840)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 11C155: mov byte ptr [esi + 0x216], al */
    U8((esi + 0x216u), 0) = (uint8_t)(LO8(eax));
    /* 11C15B: mov edx, dword ptr [edi + 0x2c] */
    edx = U32((edi + 0x2Cu), 0);
    /* 11C15E: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 11C161: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 11C164: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C166: je 0x11c170 */
    if (CC_E(fl)) goto L_11C170;
    /* 11C168: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 11C169: idiv dword ptr [edi + 0xc] */
    { int32_t lf_d = (int32_t)U32((edi + 0xCu), 0); int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); if (!lf_d) lf_d = 1; eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); }
    /* 11C16C: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C16E: je 0x11c1a0 */
    if (CC_E(fl)) goto L_11C1A0;
L_11C170: ;
    /* 11C170: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C172: jl 0x11c1a0 */
    if (CC_L(fl)) goto L_11C1A0;
    /* 11C174: cmp ecx, dword ptr [edi + 0xc] */
    (void)lf_sub(&fl, ecx, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11C177: jge 0x11c1a0 */
    if (CC_GE(fl)) goto L_11C1A0;
    /* 11C179: mov ecx, dword ptr [edi + ecx*4 + 0x17c] */
    ecx = U32((edi + ecx * 4 + 0x17Cu), 0);
    /* 11C180: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C183: jne 0x11c1a0 */
    if (CC_NE(fl)) goto L_11C1A0;
    /* 11C185: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 11C187: je 0x11c1a0 */
    if (CC_E(fl)) goto L_11C1A0;
    /* 11C189: mov eax, dword ptr [ecx + 0xa0] */
    eax = U32((ecx + 0xA0u), 0);
    /* 11C18F: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11C190: push 0x11bfe0 */
    esp -= 4;
    U32(esp, 0) = 0x11BFE0u;
    /* 11C195: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 11C199: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11C19A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11C19B: call 0x1b0310 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001B0310)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
L_11C1A0: ;
    /* 11C1A0: mov al, byte ptr [esi + 0x1351] */
    SET_LO8(eax, U8((esi + 0x1351u), 0));
    /* 11C1A6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11C1A8: je 0x11c239 */
    if (CC_E(fl)) goto L_11C239;
    /* 11C1AE: mov ecx, dword ptr [esi + 0x200] */
    ecx = U32((esi + 0x200u), 0);
    /* 11C1B4: cmp dword ptr [ecx], 0x5a */
    (void)lf_sub(&fl, U32((ecx), 0), 0x5Au, 0xFFFFFFFFu, 0x80000000u);
    /* 11C1B7: jge 0x11c232 */
    if (CC_GE(fl)) goto L_11C232;
    /* 11C1B9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 11C1BB: lea ecx, [esi + 0x11f0] */
    ecx = (esi + 0x11F0u);
L_11C1C1: ;
    /* 11C1C1: mov edx, dword ptr [esi + 0x200] */
    edx = U32((esi + 0x200u), 0);
    /* 11C1C7: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 11C1C9: movaps xmm0, xmmword ptr [ecx - 0x20] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFE0u));
    /* 11C1CD: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C1D0: add eax, dword ptr [edx + 4] */
    eax = lf_add(&fl, eax, U32((edx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11C1D3: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C1D6: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 11C1D9: movaps xmm0, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm0, (ecx + 0xFFFFFFF0u));
    /* 11C1DD: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 11C1E1: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 11C1E4: movaps xmmword ptr [eax + 0x20], xmm0 */
    lf_store_ps((eax + 0x20u), &xm0);
    /* 11C1E8: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* 11C1EC: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 11C1F0: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 11C1F6: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 11C1F8: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 11C1FB: mov word ptr [eax + edx*2], 0 */
    U16((eax + edx * 2), 0) = (uint16_t)(0x0u);
    /* 11C201: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 11C207: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 11C209: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 11C20C: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 11C20F: jge 0x11c216 */
    if (CC_GE(fl)) goto L_11C216;
    /* 11C211: mov byte ptr [eax], 0x26 */
    U8((eax), 0) = (uint8_t)(0x26u);
    /* 11C214: jmp 0x11c219 */
    goto L_11C219;
L_11C216: ;
    /* 11C216: mov byte ptr [eax], 0x1a */
    U8((eax), 0) = (uint8_t)(0x1Au);
L_11C219: ;
    /* 11C219: mov eax, dword ptr [esi + 0x200] */
    eax = U32((esi + 0x200u), 0);
    /* 11C21F: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 11C221: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C222: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11C223: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C226: cmp edi, 6 */
    (void)lf_sub(&fl, edi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 11C229: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 11C22B: jl 0x11c1c1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11C1C1; }
    /* 11C22D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C22E: mov esp, ebp */
    esp = ebp;
    /* 11C230: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C231: ret  */
    goto Lret;
L_11C232: ;
    /* 11C232: mov byte ptr [esi + 0x1351], 0 */
    U8((esi + 0x1351u), 0) = (uint8_t)(0x0u);
L_11C239: ;
    /* 11C239: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11C23A: mov esp, ebp */
    esp = ebp;
    /* 11C23C: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11C23D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_0011C060_nat(uint32_t v, int32_t n);
void fn_0011C060(uint32_t v, int32_t n) { if (xk_elev_cal(0x0011C060U)) { fn_0011C060_elev((uint32_t)n, (uint32_t)v); return; } fn_0011C060_nat(v, n); }
