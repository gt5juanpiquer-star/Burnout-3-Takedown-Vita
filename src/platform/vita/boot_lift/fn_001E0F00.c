/* 0x001E0F00 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001E0F00(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4570);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E0F00: ;
    /* 1E0F00: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0F01: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0F02: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0F03: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0F04: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1E0F08: mov esi, dword ptr [edi + 0x10] */
    esi = U32((edi + 0x10u), 0);
    /* 1E0F0B: mov ebp, dword ptr [edi + 8] */
    ebp = U32((edi + 0x8u), 0);
    /* 1E0F0E: lea edx, [edi + 0x10] */
    edx = (edi + 0x10u);
    /* 1E0F11: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F13: je 0x1e0f3a */
    if (CC_E(fl)) goto L_1E0F3A;
    /* 1E0F15: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1E0F19: lea esp, [esp] */
    esp = (esp);
L_1E0F20: ;
    /* 1E0F20: lea ecx, [esi + ebp + 8] */
    ecx = (esi + ebp + 0x8u);
    /* 1E0F24: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F26: jb 0x1e0f34 */
    if (CC_B(fl)) goto L_1E0F34;
    /* 1E0F28: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* 1E0F2B: imul ebx, dword ptr [edi] */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)U32((edi), 0); uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E0F2E: add ebx, ecx */
    ebx = lf_add(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F30: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F32: jbe 0x1e0f41 */
    if (CC_BE(fl)) goto L_1E0F41;
L_1E0F34: ;
    /* 1E0F34: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1E0F36: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F38: jne 0x1e0f20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E0F20; }
L_1E0F3A: ;
    /* 1E0F3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E0F3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E0F3C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E0F3D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F3F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E0F40: ret  */
    goto Lret;
L_1E0F41: ;
    /* 1E0F41: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F43: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F45: div dword ptr [edi] */
    { uint32_t lf_d = U32((edi), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1E0F47: mov edx, eax */
    edx = eax;
    /* 1E0F49: shr edx, 3 */
    edx = lf_shr(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F4C: mov ecx, eax */
    ecx = eax;
    /* 1E0F4E: lea ebx, [edx*8] */
    ebx = (edx * 8);
    /* 1E0F55: sub ecx, ebx */
    ecx = lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F57: mov eax, 0x80 */
    eax = 0x80u;
    /* 1E0F5C: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F5E: mov cl, byte ptr [esi + edx + 8] */
    SET_LO8(ecx, U8((esi + edx + 0x8u), 0));
    /* 1E0F62: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 1E0F64: and cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & LO8(eax), 0xFFu, 0x80u));
    /* 1E0F66: mov byte ptr [esi + edx + 8], cl */
    U8((esi + edx + 0x8u), 0) = (uint8_t)(LO8(ecx));
    /* 1E0F6A: test byte ptr [edi + 0x18], 2 */
    (void)lf_logic(&fl, U8((edi + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1E0F6E: je 0x1e0fa1 */
    if (CC_E(fl)) goto L_1E0FA1;
    /* 1E0F70: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F72: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F74: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F76: jbe 0x1e0f88 */
    if (CC_BE(fl)) goto L_1E0F88;
L_1E0F78: ;
    /* 1E0F78: movzx edx, byte ptr [eax + esi + 8] */
    edx = U8((eax + esi + 0x8u), 0);
    /* 1E0F7D: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F7F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E0F80: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F82: jb 0x1e0f78 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1E0F78; }
    /* 1E0F84: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0F86: jne 0x1e0fa1 */
    if (CC_NE(fl)) goto L_1E0FA1;
L_1E0F88: ;
    /* 1E0F88: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E0F8B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1E0F8D: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1E0F8F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1E0F91: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1E0F94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0F95: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1E0F98: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E0F9E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E0FA1: ;
    /* 1E0FA1: mov eax, edi */
    eax = edi;
    /* 1E0FA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E0FA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E0FA5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E0FA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E0FA7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
