/* 0x002D4796 — elevado automáticamente de 739 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD539(void);
extern void fn_002D0B38(void);
extern void fn_002D3EDC(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002D4796(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7048);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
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
    esp = lf_base + 512 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2D4796: ;
    /* 2D4796: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4797: lea ebp, [esp - 0x70] */
    ebp = (esp + 0xFFFFFF90u);
    /* 2D479B: sub esp, 0xe4 */
    esp = lf_sub(&fl, esp, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D47A2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D47A3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D47A4: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 2D47A6: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 2D47A7: lea ecx, [ebp + 0xc] */
    ecx = (ebp + 0xCu);
    /* 2D47AA: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2D47AF: mov edx, 0x80 */
    edx = 0x80u;
    /* 2D47B4: lea ecx, [ebp - 0x74] */
    ecx = (ebp + 0xFFFFFF8Cu);
    /* 2D47B7: call 0x2cd539 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002CD539)(ecx, edx);
    /* 2D47BC: mov esi, dword ptr [ebp + 0x78] */
    esi = U32((ebp + 0x78u), 0);
    /* 2D47BF: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* 2D47C5: mov edi, dword ptr [esi + 0xe0] */
    edi = U32((esi + 0xE0u), 0);
    /* 2D47CB: mov ecx, eax */
    ecx = eax;
    /* 2D47CD: shl ecx, 3 */
    ecx = lf_shl(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47D0: mov ebx, eax */
    ebx = eax;
    /* 2D47D2: mov dword ptr [ebp + 0x50], ecx */
    U32((ebp + 0x50u), 0) = (uint32_t)(ecx);
    /* 2D47D5: mov ecx, dword ptr [ebp + 0x7c] */
    ecx = U32((ebp + 0x7Cu), 0);
    /* 2D47D8: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47DB: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47DD: shl edi, 1 */
    edi = lf_shl(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47DF: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47E2: mov dword ptr [ebp + 0x48], ebx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ebx);
    /* 2D47E5: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 2D47E8: mov dword ptr [ebp + 0x38], edi */
    U32((ebp + 0x38u), 0) = (uint32_t)(edi);
    /* 2D47EB: mov dword ptr [ebp + 0x64], ecx */
    U32((ebp + 0x64u), 0) = (uint32_t)(ecx);
    /* 2D47EE: jbe 0x2d47fb */
    if (CC_BE(fl)) goto L_2D47FB;
    /* 2D47F0: lea eax, [ecx + 3] */
    eax = (ecx + 0x3u);
    /* 2D47F3: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47F6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47F8: mov dword ptr [ebp + 0x64], eax */
    U32((ebp + 0x64u), 0) = (uint32_t)(eax);
L_2D47FB: ;
    /* 2D47FB: mov eax, ecx */
    eax = ecx;
    /* 2D47FD: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D47FF: mov ecx, 0x10000 */
    ecx = 0x10000u;
    /* 2D4804: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4806: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4808: div dword ptr [ebp + 0x7c] */
    { uint32_t lf_d = U32((ebp + 0x7Cu), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2D480B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D480D: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 2D4810: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 2D4813: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4815: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4817: div dword ptr [ebp + 0x64] */
    { uint32_t lf_d = U32((ebp + 0x64u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2D481A: mov ecx, esi */
    ecx = esi;
    /* 2D481C: mov dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(eax);
    /* 2D481F: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2D4824: imul eax, eax, 0x3f */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Fu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4827: and dword ptr [ebp + 0x78], 0 */
    U32((ebp + 0x78u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x78u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D482B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D482D: mov dword ptr [ebp + 0x4c], eax */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(eax);
    /* 2D4830: jbe 0x2d4a6f */
    if (CC_BE(fl)) goto L_2D4A6F;
L_2D4836: ;
    /* 2D4836: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 2D4839: mov edx, dword ptr [esi + 0xfc] */
    edx = U32((esi + 0xFCu), 0);
    /* 2D483F: and dword ptr [ebp + 0x6c], 0 */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x6Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D4843: mov ecx, eax */
    ecx = eax;
    /* 2D4845: imul ecx, ebx */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4848: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D484A: mov dword ptr [ebp + 0x44], eax */
    U32((ebp + 0x44u), 0) = (uint32_t)(eax);
    /* 2D484D: imul eax, dword ptr [ebp + 0x50] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x50u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4851: lea ecx, [edx + ecx*8] */
    ecx = (edx + ecx * 8);
    /* 2D4854: mov dword ptr [ebp + 0x5c], ecx */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* 2D4857: mov ecx, dword ptr [esi + 0x100] */
    ecx = U32((esi + 0x100u), 0);
    /* 2D485D: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4860: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4862: mov dword ptr [ebp + 0x58], ecx */
    U32((ebp + 0x58u), 0) = (uint32_t)(ecx);
    /* 2D4865: mov ecx, dword ptr [esi + 0x104] */
    ecx = U32((esi + 0x104u), 0);
    /* 2D486B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D486D: cmp dword ptr [ebp + 0x60], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x60u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4871: mov dword ptr [ebp + 0x54], ecx */
    U32((ebp + 0x54u), 0) = (uint32_t)(ecx);
    /* 2D4874: jbe 0x2d4a63 */
    if (CC_BE(fl)) goto L_2D4A63;
    /* 2D487A: mov edi, dword ptr [ebp + 0x78] */
    edi = U32((ebp + 0x78u), 0);
    /* 2D487D: lea eax, [edi - 1] */
    eax = (edi + 0xFFFFFFFFu);
    /* 2D4880: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4883: imul eax, dword ptr [ebp + 0x60] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x60u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D4887: and edi, 1 */
    edi = lf_logic(&fl, edi & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D488A: imul edi, dword ptr [ebp + 0x60] */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)U32((ebp + 0x60u), 0); uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2D488E: mov dword ptr [ebp + 0x3c], eax */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 2D4891: mov dword ptr [ebp + 0x34], edi */
    U32((ebp + 0x34u), 0) = (uint32_t)(edi);
    /* 2D4894: jmp 0x2d489c */
    goto L_2D489C;
L_2D4896: ;
    /* 2D4896: mov edi, dword ptr [ebp + 0x34] */
    edi = U32((ebp + 0x34u), 0);
    /* 2D4899: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
L_2D489C: ;
    /* 2D489C: mov ecx, dword ptr [esi + 0x124] */
    ecx = U32((esi + 0x124u), 0);
    /* 2D48A2: mov edx, dword ptr [ebp + 0x6c] */
    edx = U32((ebp + 0x6Cu), 0);
    /* 2D48A5: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48A7: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48A9: mov ecx, edx */
    ecx = edx;
    /* 2D48AB: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48AD: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48AF: or ecx, dword ptr [ebp + 0x78] */
    ecx = lf_logic(&fl, ecx | U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D48B2: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
    /* 2D48B5: je 0x2d48e9 */
    if (CC_E(fl)) goto L_2D48E9;
    /* 2D48B7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48B9: je 0x2d4920 */
    if (CC_E(fl)) goto L_2D4920;
    /* 2D48BB: cmp dword ptr [ebp + 0x78], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48BF: je 0x2d4916 */
    if (CC_E(fl)) goto L_2D4916;
    /* 2D48C1: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 2D48C3: mov cl, byte ptr [edi - 1] */
    SET_LO8(ecx, U8((edi + 0xFFFFFFFFu), 0));
    /* 2D48C6: mov bl, byte ptr [eax - 1] */
    SET_LO8(ebx, U8((eax + 0xFFFFFFFFu), 0));
    /* 2D48C9: and dl, 3 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x3u, 0xFFu, 0x80u));
    /* 2D48CC: and cl, 3 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x3u, 0xFFu, 0x80u));
    /* 2D48CF: and bl, 3 */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x3u, 0xFFu, 0x80u));
    /* 2D48D2: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 2D48D4: jne 0x2d48db */
    if (CC_NE(fl)) goto L_2D48DB;
    /* 2D48D6: movzx ebx, dl */
    ebx = LO8(edx);
    /* 2D48D9: jmp 0x2d48eb */
    goto L_2D48EB;
L_2D48DB: ;
    /* 2D48DB: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 2D48DE: jne 0x2d48f7 */
    if (CC_NE(fl)) goto L_2D48F7;
    /* 2D48E0: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 2D48E2: je 0x2d4916 */
    if (CC_E(fl)) goto L_2D4916;
    /* 2D48E4: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 2D48E7: je 0x2d4916 */
    if (CC_E(fl)) goto L_2D4916;
L_2D48E9: ;
    /* 2D48E9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_2D48EB: ;
    /* 2D48EB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48ED: cmp dword ptr [ebp + 0x68], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D48F0: jne 0x2d492a */
    if (CC_NE(fl)) goto L_2D492A;
    /* 2D48F2: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2D48F4: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2D48F5: jmp 0x2d4974 */
    goto L_2D4974;
L_2D48F7: ;
    /* 2D48F7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2D48F9: jne 0x2d4902 */
    if (CC_NE(fl)) goto L_2D4902;
    /* 2D48FB: cmp dl, 1 */
    (void)lf_sub(&fl, LO8(edx), 0x1u, 0xFFu, 0x80u);
    /* 2D48FE: jne 0x2d48e9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D48E9; }
    /* 2D4900: jmp 0x2d4920 */
    goto L_2D4920;
L_2D4902: ;
    /* 2D4902: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 2D4905: jne 0x2d48e9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D48E9; }
    /* 2D4907: cmp dl, 2 */
    (void)lf_sub(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u);
    /* 2D490A: jne 0x2d48e9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2D48E9; }
    /* 2D490C: cmp bl, cl */
    (void)lf_sub(&fl, LO8(ebx), LO8(ecx), 0xFFu, 0x80u);
    /* 2D490E: je 0x2d4916 */
    if (CC_E(fl)) goto L_2D4916;
    /* 2D4910: cmp dword ptr [ebp + 0x7c], 0xc */
    (void)lf_sub(&fl, U32((ebp + 0x7Cu), 0), 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4914: jbe 0x2d491b */
    if (CC_BE(fl)) goto L_2D491B;
L_2D4916: ;
    /* 2D4916: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2D4918: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D4919: jmp 0x2d48eb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D48EB; }
L_2D491B: ;
    /* 2D491B: cmp bl, 2 */
    (void)lf_sub(&fl, LO8(ebx), 0x2u, 0xFFu, 0x80u);
    /* 2D491E: jne 0x2d4925 */
    if (CC_NE(fl)) goto L_2D4925;
L_2D4920: ;
    /* 2D4920: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4922: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D4923: jmp 0x2d48eb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D48EB; }
L_2D4925: ;
    /* 2D4925: movzx ebx, bl */
    ebx = LO8(ebx);
    /* 2D4928: jmp 0x2d48eb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D48EB; }
L_2D492A: ;
    /* 2D492A: cmp dword ptr [ebp + 0x6c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x6Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D492D: jne 0x2d4937 */
    if (CC_NE(fl)) goto L_2D4937;
    /* 2D492F: movzx eax, byte ptr [eax] */
    eax = U8((eax), 0);
L_2D4932: ;
    /* 2D4932: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4935: jmp 0x2d4974 */
    goto L_2D4974;
L_2D4937: ;
    /* 2D4937: cmp dword ptr [ebp + 0x78], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2D493A: jne 0x2d4942 */
    if (CC_NE(fl)) goto L_2D4942;
    /* 2D493C: movzx eax, byte ptr [edi - 1] */
    eax = U8((edi + 0xFFFFFFFFu), 0);
    /* 2D4940: jmp 0x2d4932 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2D4932; }
L_2D4942: ;
    /* 2D4942: mov cl, byte ptr [edi - 1] */
    SET_LO8(ecx, U8((edi + 0xFFFFFFFFu), 0));
    /* 2D4945: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 2D4947: mov edi, dword ptr [ebp + 0x78] */
    edi = U32((ebp + 0x78u), 0);
    /* 2D494A: shr dl, 2 */
    SET_LO8(edx, lf_shr(&fl, LO8(edx), 0x2u, 0xFFu, 0x80u));
    /* 2D494D: shr cl, 2 */
    SET_LO8(ecx, lf_shr(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u));
    /* 2D4950: test dword ptr [ebp + 0x6c], edi */
    (void)lf_logic(&fl, U32((ebp + 0x6Cu), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4953: jne 0x2d4959 */
    if (CC_NE(fl)) goto L_2D4959;
    /* 2D4955: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 2D4957: jmp 0x2d495f */
    goto L_2D495F;
L_2D4959: ;
    /* 2D4959: mov al, byte ptr [eax - 1] */
    SET_LO8(eax, U8((eax + 0xFFFFFFFFu), 0));
    /* 2D495C: shr al, 2 */
    SET_LO8(eax, lf_shr(&fl, LO8(eax), 0x2u, 0xFFu, 0x80u));
L_2D495F: ;
    /* 2D495F: cmp cl, dl */
    (void)lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u);
    /* 2D4961: jae 0x2d496b */
    if (CC_AE(fl)) goto L_2D496B;
    /* 2D4963: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 2D4965: jae 0x2d4971 */
    if (CC_AE(fl)) goto L_2D4971;
    /* 2D4967: mov al, cl */
    SET_LO8(eax, LO8(ecx));
    /* 2D4969: jmp 0x2d4971 */
    goto L_2D4971;
L_2D496B: ;
    /* 2D496B: cmp dl, al */
    (void)lf_sub(&fl, LO8(edx), LO8(eax), 0xFFu, 0x80u);
    /* 2D496D: jae 0x2d4971 */
    if (CC_AE(fl)) goto L_2D4971;
    /* 2D496F: mov al, dl */
    SET_LO8(eax, LO8(edx));
L_2D4971: ;
    /* 2D4971: movzx eax, al */
    eax = LO8(eax);
L_2D4974: ;
    /* 2D4974: mov edi, dword ptr [ebp + 0x60] */
    edi = U32((ebp + 0x60u), 0);
    /* 2D4977: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2D4979: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D497C: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D497F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4980: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4981: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4984: lea eax, [ebp - 0x74] */
    eax = (ebp + 0xFFFFFF8Cu);
    /* 2D4987: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D498A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D498B: push dword ptr [ebp + 0x78] */
    { uint32_t lf_v = U32((ebp + 0x78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D498E: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4991: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4994: push dword ptr [ebp + 0x5c] */
    { uint32_t lf_v = U32((ebp + 0x5Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4997: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4998: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 2D499B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D499C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D499D: call 0x2d3edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002D3EDC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    esp += 60;
    /* 2D49A2: mov ebx, dword ptr [ebp + 0x6c] */
    ebx = U32((ebp + 0x6Cu), 0);
    /* 2D49A5: mov eax, ebx */
    eax = ebx;
    /* 2D49A7: and eax, dword ptr [ebp + 0x78] */
    eax = lf_logic(&fl, eax & U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D49AA: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2D49AC: je 0x2d4a4a */
    if (CC_E(fl)) goto L_2D4A4A;
    /* 2D49B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D49B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2D49B5: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D49B7: jbe 0x2d49d1 */
    if (CC_BE(fl)) goto L_2D49D1;
    /* 2D49B9: cmp dword ptr [ebp + 0x78], eax */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D49BC: jbe 0x2d49d9 */
    if (CC_BE(fl)) goto L_2D49D9;
    /* 2D49BE: mov eax, dword ptr [esi + 0x124] */
    eax = U32((esi + 0x124u), 0);
    /* 2D49C4: movzx eax, byte ptr [eax + ebx - 1] */
    eax = U8((eax + ebx + 0xFFFFFFFFu), 0);
    /* 2D49C9: and eax, 3 */
    eax = lf_logic(&fl, eax & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D49CC: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 2D49CF: jmp 0x2d49e0 */
    goto L_2D49E0;
L_2D49D1: ;
    /* 2D49D1: cmp dword ptr [ebp + 0x78], eax */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2D49D4: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 2D49D7: ja 0x2d49e0 */
    if (CC_A(fl)) goto L_2D49E0;
L_2D49D9: ;
    /* 2D49D9: mov dword ptr [ebp + 0x68], 2 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x2u);
L_2D49E0: ;
    /* 2D49E0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2D49E2: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D49E5: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D49E7: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D49EA: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D49EC: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 2D49F1: push dword ptr [ebp + 0x68] */
    { uint32_t lf_v = U32((ebp + 0x68u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D49F4: lea eax, [ebp - 0x74] */
    eax = (ebp + 0xFFFFFF8Cu);
    /* 2D49F7: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D49FA: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D49FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D49FE: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A01: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A02: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A05: push dword ptr [ebp + 0x58] */
    { uint32_t lf_v = U32((ebp + 0x58u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A08: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A09: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 2D4A0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A0D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A0E: call 0x2d3edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002D3EDC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    esp += 60;
    /* 2D4A13: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2D4A15: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A18: lea eax, [ebp - 0x74] */
    eax = (ebp + 0xFFFFFF8Cu);
    /* 2D4A1B: push dword ptr [ebp + 0x64] */
    { uint32_t lf_v = U32((ebp + 0x64u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A1E: push 0xff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFu;
    /* 2D4A23: push dword ptr [ebp + 0x68] */
    { uint32_t lf_v = U32((ebp + 0x68u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A26: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A29: push dword ptr [ebp + 0x7c] */
    { uint32_t lf_v = U32((ebp + 0x7Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A2D: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A30: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A31: push dword ptr [ebp + 0x50] */
    { uint32_t lf_v = U32((ebp + 0x50u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A34: push dword ptr [ebp + 0x54] */
    { uint32_t lf_v = U32((ebp + 0x54u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A38: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 2D4A3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A3C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2D4A3D: call 0x2d3edc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_002D3EDC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56));
    esp += 60;
    /* 2D4A42: add dword ptr [ebp + 0x58], 8 */
    U32((ebp + 0x58u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x58u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D4A46: add dword ptr [ebp + 0x54], 8 */
    U32((ebp + 0x54u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x54u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_2D4A4A: ;
    /* 2D4A4A: add dword ptr [ebp + 0x5c], 8 */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x5Cu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 2D4A4E: inc dword ptr [ebp + 0x6c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D4A51: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 2D4A54: cmp eax, dword ptr [ebp + 0x60] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x60u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2D4A57: jb 0x2d4896 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2D4896; }
    /* 2D4A5D: mov edi, dword ptr [ebp + 0x38] */
    edi = U32((ebp + 0x38u), 0);
    /* 2D4A60: mov ebx, dword ptr [ebp + 0x48] */
    ebx = U32((ebp + 0x48u), 0);
L_2D4A63: ;
    /* 2D4A63: inc dword ptr [ebp + 0x78] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x78u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x78u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2D4A66: cmp dword ptr [ebp + 0x78], edi */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4A69: jb 0x2d4836 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2D4836; }
L_2D4A6F: ;
    /* 2D4A6F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2D4A70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2D4A71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2D4A72: add ebp, 0x70 */
    ebp = lf_add(&fl, ebp, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 2D4A75: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2D4A76: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
