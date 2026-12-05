/* 0x0001E160 — elevado automáticamente de 286 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0001E160(void)
{
    XB_COV(1233);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1E160: ;
    /* 1E160: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E163: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E164: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E165: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E166: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E169: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E16B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E16C: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E170: mov dword ptr [esp + 0x10], 4 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x4u);
    /* 1E178: mov ebx, 3 */
    ebx = 0x3u;
    /* 1E17D: mov edi, 2 */
    edi = 0x2u;
    /* 1E182: mov esi, 1 */
    esi = 0x1u;
    /* 1E187: jmp 0x1e190 */
    goto L_1E190;
L_1E190: ;
    /* 1E190: mov dl, byte ptr [esi + 0x44d427] */
    SET_LO8(edx, U8((esi + 0x44D427u), 0));
    /* 1E196: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E198: je 0x1e1b5 */
    if (CC_E(fl)) goto L_1E1B5;
    /* 1E19A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E19C: mov ebp, 0x14 */
    ebp = 0x14u;
    /* 1E1A1: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1E1A3: movsx edx, byte ptr [edx + 0x39e0e0] */
    edx = SX8(U8((edx + 0x39E0E0u), 0));
    /* 1E1AA: imul eax, eax, 0xd */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E1AD: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1AF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1B1: jle 0x1e1b5 */
    if (CC_LE(fl)) goto L_1E1B5;
    /* 1E1B3: mov ecx, eax */
    ecx = eax;
L_1E1B5: ;
    /* 1E1B5: mov al, byte ptr [esi + 0x44d428] */
    SET_LO8(eax, U8((esi + 0x44D428u), 0));
    /* 1E1BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E1BD: je 0x1e1dc */
    if (CC_E(fl)) goto L_1E1DC;
    /* 1E1BF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1C1: mov eax, esi */
    eax = esi;
    /* 1E1C3: mov ebp, 0x14 */
    ebp = 0x14u;
    /* 1E1C8: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1E1CA: movsx edx, byte ptr [edx + 0x39e0e0] */
    edx = SX8(U8((edx + 0x39E0E0u), 0));
    /* 1E1D1: imul eax, eax, 0xd */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E1D4: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D6: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1D8: jle 0x1e1dc */
    if (CC_LE(fl)) goto L_1E1DC;
    /* 1E1DA: mov ecx, eax */
    ecx = eax;
L_1E1DC: ;
    /* 1E1DC: mov al, byte ptr [edi + 0x44d428] */
    SET_LO8(eax, U8((edi + 0x44D428u), 0));
    /* 1E1E2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E1E4: je 0x1e203 */
    if (CC_E(fl)) goto L_1E203;
    /* 1E1E6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1E8: mov eax, edi */
    eax = edi;
    /* 1E1EA: mov ebp, 0x14 */
    ebp = 0x14u;
    /* 1E1EF: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1E1F1: movsx edx, byte ptr [edx + 0x39e0e0] */
    edx = SX8(U8((edx + 0x39E0E0u), 0));
    /* 1E1F8: imul eax, eax, 0xd */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E1FB: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1FD: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E1FF: jle 0x1e203 */
    if (CC_LE(fl)) goto L_1E203;
    /* 1E201: mov ecx, eax */
    ecx = eax;
L_1E203: ;
    /* 1E203: mov al, byte ptr [ebx + 0x44d428] */
    SET_LO8(eax, U8((ebx + 0x44D428u), 0));
    /* 1E209: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1E20B: je 0x1e22a */
    if (CC_E(fl)) goto L_1E22A;
    /* 1E20D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E20F: mov eax, ebx */
    eax = ebx;
    /* 1E211: mov ebp, 0x14 */
    ebp = 0x14u;
    /* 1E216: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1E218: movsx edx, byte ptr [edx + 0x39e0e0] */
    edx = SX8(U8((edx + 0x39E0E0u), 0));
    /* 1E21F: imul eax, eax, 0xd */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E222: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E224: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E226: jle 0x1e22a */
    if (CC_LE(fl)) goto L_1E22A;
    /* 1E228: mov ecx, eax */
    ecx = eax;
L_1E22A: ;
    /* 1E22A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E22E: mov dl, byte ptr [eax + 0x44d428] */
    SET_LO8(edx, U8((eax + 0x44D428u), 0));
    /* 1E234: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1E236: je 0x1e253 */
    if (CC_E(fl)) goto L_1E253;
    /* 1E238: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E23A: mov ebp, 0x14 */
    ebp = 0x14u;
    /* 1E23F: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1E241: movsx edx, byte ptr [edx + 0x39e0e0] */
    edx = SX8(U8((edx + 0x39E0E0u), 0));
    /* 1E248: imul eax, eax, 0xd */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xDu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E24B: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E24D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E24F: jle 0x1e253 */
    if (CC_LE(fl)) goto L_1E253;
    /* 1E251: mov ecx, eax */
    ecx = eax;
L_1E253: ;
    /* 1E253: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E257: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1E25B: add eax, 5 */
    eax = lf_add(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E25E: add esi, 5 */
    esi = lf_add(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E261: add ebp, 5 */
    ebp = lf_add(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E264: add edi, 5 */
    edi = lf_add(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E267: add ebx, 5 */
    ebx = lf_add(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E26A: cmp esi, 0x65 */
    (void)lf_sub(&fl, esi, 0x65u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E26D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1E271: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 1E275: jl 0x1e190 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E190; }
    /* 1E27B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E27C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E27D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E27E: mov eax, ecx */
    eax = ecx;
    /* 1E280: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E281: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E284: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
