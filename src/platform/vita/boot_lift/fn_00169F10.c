/* 0x00169F10 — elevado automáticamente de 415 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 0 | idle | `FUN_00169BD0` picks a target → `+0x21 = 1`, state 1 for `Max. time to try and get into slamming position` = **30 s** | || ### 14.3 Target selection — `FUN_00169BD0` [C] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0016AB10(void);
extern void fn_00194720(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00169F10(uint32_t edi)
{
    XB_COV(3439);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_169F10: ;
    /* 169F10: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 169F13: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 169F16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169F17: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 169F19: mov dword ptr [edi + 0x48], esi */
    U32((edi + 0x48u), 0) = (uint32_t)(esi);
    /* 169F1C: movss xmm0, dword ptr [0x47a5c4] */
    xm0.u[0] = U32(0x0047A5C4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169F24: comiss xmm0, dword ptr [eax + 0x23e0] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x23E0u), 0));
    /* 169F2B: jbe 0x169f34 */
    if (CC_BE(fl)) goto L_169F34;
    /* 169F2D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 169F2F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 169F30: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 169F33: ret  */
    goto Lret;
L_169F34: ;
    /* 169F34: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 169F3A: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 169F3D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 169F3E: jne 0x169f4a */
    if (CC_NE(fl)) goto L_169F4A;
    /* 169F40: mov esi, 0x73a580 */
    esi = 0x73A580u;
    /* 169F45: jmp 0x16a002 */
    goto L_16A002;
L_169F4A: ;
    /* 169F4A: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169F52: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 169F54: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 169F56: jle 0x169fd8 */
    if (CC_LE(fl)) goto L_169FD8;
    /* 169F5C: mov eax, 0x73a580 */
    eax = 0x73A580u;
L_169F61: ;
    /* 169F61: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* 169F64: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 169F66: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 169F6D: je 0x169fbd */
    if (CC_E(fl)) goto L_169FBD;
    /* 169F6F: movss xmm1, dword ptr [edx + ecx*4 + 0x18a4] */
    xm1.u[0] = U32((edx + ecx * 4 + 0x18A4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 169F78: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 169F7E: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 169F82: fabs  */
    fp[0] = fabs(fp[0]);
    /* 169F84: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 169F88: comiss xmm0, dword ptr [esp + 8] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x8u), 0));
    /* 169F8D: jb 0x169fbd */
    if (CC_B(fl)) goto L_169FBD;
    /* 169F8F: mov dl, byte ptr [eax + 0x18fa] */
    SET_LO8(edx, U8((eax + 0x18FAu), 0));
    /* 169F95: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 169F97: jne 0x169fbd */
    if (CC_NE(fl)) goto L_169FBD;
    /* 169F99: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* 169F9C: movss xmm0, dword ptr [edx + ecx*4 + 0x18a4] */
    xm0.u[0] = U32((edx + ecx * 4 + 0x18A4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 169FA5: mov esi, eax */
    esi = eax;
    /* 169FA7: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 169FAD: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 169FB1: fabs  */
    fp[0] = fabs(fp[0]);
    /* 169FB3: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 169FB7: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_169FBD: ;
    /* 169FBD: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 169FC3: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 169FC4: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 169FC9: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 169FCB: jl 0x169f61 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_169F61; }
    /* 169FCD: comiss xmm0, dword ptr [0x3b1a78] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A78u, 0));
    /* 169FD4: jbe 0x169ffa */
    if (CC_BE(fl)) goto L_169FFA;
    /* 169FD6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
L_169FD8: ;
    /* 169FD8: je 0x16a0a7 */
    if (CC_E(fl)) goto L_16A0A7;
    /* 169FDE: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 169FE1: mov ecx, dword ptr [eax + 0x2440] */
    ecx = U32((eax + 0x2440u), 0);
    /* 169FE7: movsx esi, byte ptr [ecx + 0x1554] */
    esi = SX8(U8((ecx + 0x1554u), 0));
    /* 169FEE: imul esi, esi, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 169FF4: add esi, 0x73a580 */
    esi = lf_add(&fl, esi, 0x73A580u, 0xFFFFFFFFu, 0x80000000u);
L_169FFA: ;
    /* 169FFA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 169FFC: je 0x16a0a7 */
    if (CC_E(fl)) goto L_16A0A7;
L_16A002: ;
    /* 16A002: mov ebx, dword ptr [edi + 0x44] */
    ebx = U32((edi + 0x44u), 0);
    /* 16A005: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16A007: je 0x16a0a7 */
    if (CC_E(fl)) goto L_16A0A7;
    /* 16A00D: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 16A013: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16A015: jne 0x16a025 */
    if (CC_NE(fl)) goto L_16A025;
    /* 16A017: mov al, byte ptr [esi + 0x27d8] */
    SET_LO8(eax, U8((esi + 0x27D8u), 0));
    /* 16A01D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16A01F: jne 0x16a0a7 */
    if (CC_NE(fl)) goto L_16A0A7;
L_16A025: ;
    /* 16A025: mov eax, dword ptr [ebx + 0x2450] */
    eax = U32((ebx + 0x2450u), 0);
    /* 16A02B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16A02D: jne 0x16a095 */
    if (CC_NE(fl)) goto L_16A095;
    /* 16A02F: lea ecx, [esi + 0x10d0] */
    ecx = (esi + 0x10D0u);
    /* 16A035: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A03A: lea ecx, [ebx + 0x10d0] */
    ecx = (ebx + 0x10D0u);
    /* 16A040: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 16A043: call 0x194720 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00194720)(ecx);
    /* 16A048: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 16A04C: comiss xmm4, dword ptr [0x47a5d4] */
    lf_comiss(&fl, xm4.f[0], F32(0x0047A5D4u, 0));
    /* 16A053: ja 0x16a0a7 */
    if (CC_A(fl)) goto L_16A0A7;
    /* 16A055: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16A058: subss xmm0, dword ptr [0x47a5d0] */
    xm0.f[0] = xm0.f[0] - F32(0x0047A5D0u, 0);
    /* 16A060: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 16A063: ja 0x16a0a7 */
    if (CC_A(fl)) goto L_16A0A7;
    /* 16A065: movsx eax, byte ptr [esi + 0x19bc] */
    eax = SX8(U8((esi + 0x19BCu), 0));
    /* 16A06C: movss xmm1, dword ptr [0x47a5d8] */
    xm1.u[0] = U32(0x0047A5D8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16A074: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 16A077: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A07A: mov eax, dword ptr [edx + 0x64b73c] */
    eax = U32((edx + 0x64B73Cu), 0);
    /* 16A080: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16A088: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 16A090: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16A093: ja 0x16a0a7 */
    if (CC_A(fl)) goto L_16A0A7;
L_16A095: ;
    /* 16A095: mov eax, edi */
    eax = edi;
    /* 16A097: mov dword ptr [edi + 0x48], esi */
    U32((edi + 0x48u), 0) = (uint32_t)(esi);
    /* 16A09A: call 0x16ab10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0016AB10)(eax);
    /* 16A09F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A0A0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 16A0A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16A0A3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A0A6: ret  */
    goto Lret;
L_16A0A7: ;
    /* 16A0A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16A0A8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 16A0AA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16A0AB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16A0AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
