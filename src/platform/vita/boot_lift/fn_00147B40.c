/* 0x00147B40 — elevado automáticamente de 1198 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_00147800` | traffic vehicle engines | `cartar0%i`, i = `rand()%5+1` (cars); `trkeng01` (lorry); `buseng01` (bus) — generic.awd | literal `_sprintf(buf,"cartar0%i",rand%5+1)` in decompile; type switch on vehicle+0x173 | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00146810(void);
extern void fn_00148020(void);
extern void fn_001AEE40(void);
extern void fn_001CA210(void);
extern void fn_002435C5_impl(void);
extern void fn_00244145(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_uint64_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);

void fn_00147B40(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi)
{
    XB_COV(3234);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    P_U32(esp, 0) = 0;
L_147B40: ;
    /* 147B40: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 147B43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147B44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147B45: mov dword ptr [esi + 0x110], ecx */
    U32((esi + 0x110u), 0) = (uint32_t)(ecx);
    /* 147B4B: mov byte ptr [esi + 0x124], 1 */
    U8((esi + 0x124u), 0) = (uint8_t)(0x1u);
    /* 147B52: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 147B54: movsx eax, byte ptr [eax + 0x173] */
    eax = SX8(U8((eax + 0x173u), 0));
    /* 147B5B: mov ebx, edx */
    ebx = edx;
    /* 147B5D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147B5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147B5F: lea edi, [esi + 0x10] */
    edi = (esi + 0x10u);
    /* 147B62: mov dword ptr [esi + 0x120], eax */
    U32((esi + 0x120u), 0) = (uint32_t)(eax);
    /* 147B68: call 0x146810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00146810)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 147B6D: call 0x244145 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00244145)();
    /* 147B72: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 147B73: mov ecx, 5 */
    ecx = 0x5u;
    /* 147B78: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 147B7A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 147B7B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147B7C: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 147B80: push 0x3aec20 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AEC20u;
    /* 147B85: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147B86: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 147B8B: mov byte ptr [esi + 0x12c], bl */
    U8((esi + 0x12Cu), 0) = (uint8_t)(LO8(ebx));
    /* 147B91: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 147B93: mov dword ptr [esi + 0x114], edi */
    U32((esi + 0x114u), 0) = (uint32_t)(edi);
    /* 147B99: movsx ecx, word ptr [0x40ff8a] */
    ecx = SX16(U16(0x0040FF8Au, 0));
    /* 147BA0: mov eax, dword ptr [0x40ff88] */
    eax = U32(0x0040FF88u, 0);
    /* 147BA5: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147BA8: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147BAA: mov ecx, dword ptr [0x40ff8c] */
    ecx = U32(0x0040FF8Cu, 0);
    /* 147BB0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147BB2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147BB4: mov dword ptr [0x40ff88], eax */
    U32(0x0040FF88u, 0) = (uint32_t)(eax);
    /* 147BB9: mov dword ptr [0x40ff8c], ecx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(ecx);
    /* 147BBF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147BC1: mov ecx, 0xa */
    ecx = 0xAu;
    /* 147BC6: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 147BC8: mov byte ptr [esi + 0x127], 0 */
    U8((esi + 0x127u), 0) = (uint8_t)(0x0u);
    /* 147BCF: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 147BD2: mov byte ptr [esi + 0x128], dl */
    U8((esi + 0x128u), 0) = (uint8_t)(LO8(edx));
    /* 147BD8: mov eax, dword ptr [0x40ff88] */
    eax = U32(0x0040FF88u, 0);
    /* 147BDD: mov edx, dword ptr [0x40ff88] */
    edx = U32(0x0040FF88u, 0);
    /* 147BE3: mov ecx, dword ptr [0x40ff8c] */
    ecx = U32(0x0040FF8Cu, 0);
    /* 147BE9: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147BEC: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147BEF: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147BF1: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147BF3: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147BF5: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 147BF7: mov dword ptr [0x40ff88], eax */
    U32(0x0040FF88u, 0) = (uint32_t)(eax);
    /* 147BFC: mov dword ptr [0x40ff8c], ecx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(ecx);
    /* 147C02: jne 0x147c10 */
    if (CC_NE(fl)) goto L_147C10;
    /* 147C04: or dword ptr [esi + 0x114], 0x20 */
    U32((esi + 0x114u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x114u), 0) | 0x20u, 0xFFFFFFFFu, 0x80000000u));
    /* 147C0B: mov eax, dword ptr [0x40ff88] */
    eax = U32(0x0040FF88u, 0);
L_147C10: ;
    /* 147C10: mov ecx, dword ptr [0x40ff88] */
    ecx = U32(0x0040FF88u, 0);
    /* 147C16: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147C19: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147C1C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147C1E: mov ecx, dword ptr [0x40ff8c] */
    ecx = U32(0x0040FF8Cu, 0);
    /* 147C24: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147C26: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147C28: mov dword ptr [0x40ff8c], ecx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(ecx);
    /* 147C2E: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147C30: mov ecx, 0x64 */
    ecx = 0x64u;
    /* 147C35: mov dword ptr [0x40ff88], eax */
    U32(0x0040FF88u, 0) = (uint32_t)(eax);
    /* 147C3A: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 147C3C: cmp edx, 0x3c */
    (void)lf_sub(&fl, edx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 147C3F: jae 0x147c48 */
    if (CC_AE(fl)) goto L_147C48;
    /* 147C41: or dword ptr [esi + 0x114], 0x10 */
    U32((esi + 0x114u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x114u), 0) | 0x10u, 0xFFFFFFFFu, 0x80000000u));
L_147C48: ;
    /* 147C48: mov ebx, dword ptr [esi + 0x114] */
    ebx = U32((esi + 0x114u), 0);
    /* 147C4E: mov byte ptr [esi + 0x12b], 0 */
    U8((esi + 0x12Bu), 0) = (uint8_t)(0x0u);
    /* 147C55: mov byte ptr [esi + 0x12a], 0 */
    U8((esi + 0x12Au), 0) = (uint8_t)(0x0u);
    /* 147C5C: or ebx, 8 */
    ebx = lf_logic(&fl, ebx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 147C5F: mov dword ptr [esi + 0x114], ebx */
    U32((esi + 0x114u), 0) = (uint32_t)(ebx);
    /* 147C65: mov eax, dword ptr [0x40ff88] */
    eax = U32(0x0040FF88u, 0);
    /* 147C6A: mov edx, dword ptr [0x40ff88] */
    edx = U32(0x0040FF88u, 0);
    /* 147C70: mov ecx, dword ptr [0x40ff8c] */
    ecx = U32(0x0040FF8Cu, 0);
    /* 147C76: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147C79: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147C7C: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147C7E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147C80: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147C82: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147C84: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 147C88: fild dword ptr [esp + 8] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 147C8C: mov dword ptr [0x40ff88], eax */
    U32(0x0040FF88u, 0) = (uint32_t)(eax);
    /* 147C91: mov dword ptr [0x40ff8c], ecx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(ecx);
    /* 147C97: jge 0x147c9f */
    if (CC_GE(fl)) goto L_147C9F;
    /* 147C99: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_147C9F: ;
    /* 147C9F: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 147CA5: fst dword ptr [esi + 0xec] */
    U32((esi + 0xECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 147CAB: fmul dword ptr [0x410030] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00410030u, 0))));
    /* 147CB1: fadd st(0), st(0) */
    fp[0] = x87_add(fp[0], fp[0]);
    /* 147CB3: fld dword ptr [0x3b1a4c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 147CB9: fsub dword ptr [0x410030] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x00410030u, 0))));
    /* 147CBF: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 147CC1: fstp dword ptr [esi + 0xec] */
    U32((esi + 0xECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 147CC7: mov eax, dword ptr [0x40ff88] */
    eax = U32(0x0040FF88u, 0);
    /* 147CCC: mov ecx, dword ptr [0x40ff88] */
    ecx = U32(0x0040FF88u, 0);
    /* 147CD2: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147CD5: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147CD8: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147CDA: mov ecx, dword ptr [0x40ff8c] */
    ecx = U32(0x0040FF8Cu, 0);
    /* 147CE0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147CE2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147CE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147CE6: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 147CEA: fild dword ptr [esp + 8] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 147CEE: mov dword ptr [0x40ff88], eax */
    U32(0x0040FF88u, 0) = (uint32_t)(eax);
    /* 147CF3: mov dword ptr [0x40ff8c], ecx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(ecx);
    /* 147CF9: jge 0x147d01 */
    if (CC_GE(fl)) goto L_147D01;
    /* 147CFB: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_147D01: ;
    /* 147D01: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 147D07: mov eax, dword ptr [esi + 0x120] */
    eax = U32((esi + 0x120u), 0);
    /* 147D0D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 147D0E: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 147D11: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 147D17: fst dword ptr [esi + 0xf0] */
    U32((esi + 0xF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 147D1D: fmul dword ptr [0x410028] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00410028u, 0))));
    /* 147D23: fstp dword ptr [esi + 0xf0] */
    U32((esi + 0xF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 147D29: ja 0x147fe8 */
    if (CC_A(fl)) goto L_147FE8;
    /* 147D2F: jmp dword ptr [eax*4 + 0x147ff0] */
    switch (eax) {
    case 0: goto L_147E7E;
    case 1: goto L_147DDA;
    case 2: goto L_147DDA;
    case 3: goto L_147E3C;
    case 4: goto L_147D36;
    case 5: goto L_147FE1;
    case 6: goto L_147EBF;
    case 7: goto L_147F89;
    case 8: goto L_147F89;
    case 9: goto L_147FE1;
    case 10: goto L_147E9B;
    default: goto Lret;
    }
L_147D36: ;
    /* 147D36: movss xmm0, dword ptr [0x40ffa0] */
    xm0.u[0] = U32(0x0040FFA0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147D3E: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 147D46: movss xmm0, dword ptr [0x40ff90] */
    xm0.u[0] = U32(0x0040FF90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147D4E: movss dword ptr [esi + 0x104], xmm0 */
    U32((esi + 0x104u), 0) = xm0.u[0];
    /* 147D56: movss xmm0, dword ptr [0x40ffb4] */
    xm0.u[0] = U32(0x0040FFB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147D5E: movss dword ptr [esi + 0x10c], xmm0 */
    U32((esi + 0x10Cu), 0) = xm0.u[0];
    /* 147D66: movss xmm0, dword ptr [0x40ffb0] */
    xm0.u[0] = U32(0x0040FFB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147D6E: mov eax, 0x3aec14 */
    eax = 0x3AEC14u;
L_147D73: ;
    /* 147D73: movss dword ptr [esi + 0x108], xmm0 */
    U32((esi + 0x108u), 0) = xm0.u[0];
    /* 147D7B: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 147D80: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 147D84: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147D85: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 147D89: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 147D8E: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 147D92: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 147D97: mov dword ptr [esi + 0xd0], eax */
    U32((esi + 0xD0u), 0) = (uint32_t)(eax);
    /* 147D9D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 147DA1: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 147DA6: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 147DAA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 147DAC: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 147DB0: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 147DB5: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 147DB9: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 147DBE: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 147DC4: movss xmm0, dword ptr [0x410038] */
    xm0.u[0] = U32(0x00410038u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147DCC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 147DCD: movss dword ptr [esi + 0xe8], xmm0 */
    U32((esi + 0xE8u), 0) = xm0.u[0];
    /* 147DD5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 147DD6: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 147DD9: ret  */
    goto Lret;
L_147DDA: ;
    /* 147DDA: movss xmm0, dword ptr [0x40ffa8] */
    xm0.u[0] = U32(0x0040FFA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147DE2: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 147DEA: movss xmm0, dword ptr [0x40ff98] */
    xm0.u[0] = U32(0x0040FF98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_147DF2: ;
    /* 147DF2: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 147DF6: movss dword ptr [esi + 0x104], xmm0 */
    U32((esi + 0x104u), 0) = xm0.u[0];
    /* 147DFE: mov dword ptr [esi + 0xd0], edi */
    U32((esi + 0xD0u), 0) = (uint32_t)(edi);
    /* 147E04: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 147E09: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 147E0D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147E0E: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 147E12: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 147E17: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 147E1B: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 147E20: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 147E26: movss xmm0, dword ptr [0x40ff9c] */
    xm0.u[0] = U32(0x0040FF9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147E2E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 147E2F: movss dword ptr [esi + 0xe8], xmm0 */
    U32((esi + 0xE8u), 0) = xm0.u[0];
    /* 147E37: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 147E38: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 147E3B: ret  */
    goto Lret;
L_147E3C: ;
    /* 147E3C: movss xmm0, dword ptr [0x40ffa4] */
    xm0.u[0] = U32(0x0040FFA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147E44: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 147E4C: movss xmm0, dword ptr [0x40ff94] */
    xm0.u[0] = U32(0x0040FF94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147E54: movss dword ptr [esi + 0x104], xmm0 */
    U32((esi + 0x104u), 0) = xm0.u[0];
    /* 147E5C: movss xmm0, dword ptr [0x40ffbc] */
    xm0.u[0] = U32(0x0040FFBCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147E64: movss dword ptr [esi + 0x10c], xmm0 */
    U32((esi + 0x10Cu), 0) = xm0.u[0];
    /* 147E6C: movss xmm0, dword ptr [0x40ffb8] */
    xm0.u[0] = U32(0x0040FFB8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147E74: mov eax, 0x3aec08 */
    eax = 0x3AEC08u;
    /* 147E79: jmp 0x147d73 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_147D73; }
L_147E7E: ;
    /* 147E7E: movss xmm0, dword ptr [0x40ffac] */
    xm0.u[0] = U32(0x0040FFACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147E86: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 147E8E: movss xmm0, dword ptr [0x40ff9c] */
    xm0.u[0] = U32(0x0040FF9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147E96: jmp 0x147df2 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_147DF2; }
L_147E9B: ;
    /* 147E9B: and dword ptr [esi + 0x114], 0xfffffff7 */
    U32((esi + 0x114u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x114u), 0) & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u));
    /* 147EA2: movss xmm0, dword ptr [0x40ffa4] */
    xm0.u[0] = U32(0x0040FFA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147EAA: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 147EB2: movss xmm0, dword ptr [0x40ff94] */
    xm0.u[0] = U32(0x0040FF94u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147EBA: jmp 0x147f9c */
    goto L_147F9C;
L_147EBF: ;
    /* 147EBF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147EC7: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 147ECF: movss xmm1, dword ptr [0x3ec678] */
    xm1.u[0] = U32(0x003EC678u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 147ED7: movss dword ptr [esi + 0x104], xmm1 */
    U32((esi + 0x104u), 0) = xm1.u[0];
    /* 147EDF: movss xmm1, dword ptr [0x3ec680] */
    xm1.u[0] = U32(0x003EC680u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 147EE7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147EE8: mov ebx, 0x39cb30 */
    ebx = 0x39CB30u;
    /* 147EED: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 147EF2: movss dword ptr [esi + 0x10c], xmm1 */
    U32((esi + 0x10Cu), 0) = xm1.u[0];
    /* 147EFA: movss dword ptr [esi + 0x108], xmm0 */
    U32((esi + 0x108u), 0) = xm0.u[0];
    /* 147F02: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 147F07: mov dword ptr [esi + 0xd0], eax */
    U32((esi + 0xD0u), 0) = (uint32_t)(eax);
    /* 147F0D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 147F0F: mov ebx, 0x39cb38 */
    ebx = 0x39CB38u;
    /* 147F14: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 147F19: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 147F1E: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 147F24: movsx edx, word ptr [0x40ff8a] */
    edx = SX16(U16(0x0040FF8Au, 0));
    /* 147F2B: mov eax, dword ptr [0x40ff88] */
    eax = U32(0x0040FF88u, 0);
    /* 147F30: mov ecx, dword ptr [0x40ff8c] */
    ecx = U32(0x0040FF8Cu, 0);
    /* 147F36: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 147F39: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147F3B: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 147F3D: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 147F3F: mov dword ptr [0x40ff88], eax */
    U32(0x0040FF88u, 0) = (uint32_t)(eax);
    /* 147F44: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147F46: div dword ptr [0x3ec674] */
    { uint32_t lf_d = U32(0x003EC674u, 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 147F4C: mov eax, dword ptr [0x4a2188] */
    eax = U32(0x004A2188u, 0);
    /* 147F51: mov dword ptr [0x40ff8c], ecx */
    U32(0x0040FF8Cu, 0) = (uint32_t)(ecx);
    /* 147F57: mov edi, 3 */
    edi = 0x3u;
    /* 147F5C: mov ecx, dword ptr [esi + 0x114] */
    ecx = U32((esi + 0x114u), 0);
    /* 147F62: and ecx, 0xfffffff8 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 147F65: mov dword ptr [esi + 0x114], ecx */
    U32((esi + 0x114u), 0) = (uint32_t)(ecx);
    /* 147F6B: mov byte ptr [esi + 0x129], dl */
    U8((esi + 0x129u), 0) = (uint8_t)(LO8(edx));
    /* 147F71: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 147F72: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 147F74: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 147F76: jne 0x147f81 */
    if (CC_NE(fl)) goto L_147F81;
    /* 147F78: or ecx, 7 */
    ecx = lf_logic(&fl, ecx | 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 147F7B: mov dword ptr [esi + 0x114], ecx */
    U32((esi + 0x114u), 0) = (uint32_t)(ecx);
L_147F81: ;
    /* 147F81: inc dword ptr [0x4a2188] */
    { uint32_t lf_c = fl.cf;
      U32(0x004A2188u, 0) = (uint32_t)(lf_inc(&fl, U32(0x004A2188u, 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 147F87: jmp 0x147fd0 */
    goto L_147FD0;
L_147F89: ;
    /* 147F89: movss xmm0, dword ptr [0x40ffac] */
    xm0.u[0] = U32(0x0040FFACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 147F91: movss dword ptr [esi + 0x100], xmm0 */
    U32((esi + 0x100u), 0) = xm0.u[0];
    /* 147F99: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_147F9C: ;
    /* 147F9C: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 147FA0: movss dword ptr [esi + 0x104], xmm0 */
    U32((esi + 0x104u), 0) = xm0.u[0];
    /* 147FA8: mov dword ptr [esi + 0xd0], edi */
    U32((esi + 0xD0u), 0) = (uint32_t)(edi);
    /* 147FAE: call 0x1aee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u)fn_001AEE40)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 147FB3: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 147FB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 147FB8: lea ebx, [esp + 0xc] */
    ebx = (esp + 0xCu);
    /* 147FBC: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 147FC1: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 147FC5: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 147FCA: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
L_147FD0: ;
    /* 147FD0: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 147FD3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 147FD4: movss dword ptr [esi + 0xe8], xmm0 */
    U32((esi + 0xE8u), 0) = xm0.u[0];
    /* 147FDC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 147FDD: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 147FE0: ret  */
    goto Lret;
L_147FE1: ;
    /* 147FE1: mov edi, esi */
    edi = esi;
    /* 147FE3: call 0x148020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00148020)(edi);
L_147FE8: ;
    /* 147FE8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 147FE9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 147FEA: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 147FED: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
