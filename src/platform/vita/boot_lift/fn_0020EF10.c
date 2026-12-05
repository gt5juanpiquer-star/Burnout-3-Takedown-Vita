/* 0x0020EF10 — elevado automáticamente de 1035 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_001D19DA(void);
extern void fn_00202450(void);
extern void fn_0020EE30(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0020EF10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(5597);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_20EF10: ;
    /* 20EF10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF11: mov ebp, esp */
    ebp = esp;
    /* 20EF13: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EF16: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EF19: mov eax, dword ptr [0x41cf68] */
    eax = U32(0x0041CF68u, 0);
    /* 20EF1E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20EF20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF21: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF22: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF24: je 0x20f30d */
    if (CC_E(fl)) goto L_20F30D;
    /* 20EF2A: lea ebx, [ebx] */
    ebx = (ebx);
L_20EF30: ;
    /* 20EF30: mov eax, dword ptr [0x41cfe8] */
    eax = U32(0x0041CFE8u, 0);
    /* 20EF35: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20EF37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF38: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20EF3D: mov eax, dword ptr [0x41d008] */
    eax = U32(0x0041D008u, 0);
    /* 20EF42: cmp eax, 0x41d008 */
    (void)lf_sub(&fl, eax, 0x41D008u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EF47: je 0x20f2e9 */
    if (CC_E(fl)) goto L_20F2E9;
    /* 20EF4D: jmp 0x20ef60 */
    goto L_20EF60;
L_20EF4F: ;
    /* 20EF4F: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 20EF53: jmp 0x20ef60 */
    goto L_20EF60;
L_20EF60: ;
    /* 20EF60: mov esi, dword ptr [eax - 0x298] */
    esi = U32((eax + 0xFFFFFD68u), 0);
    /* 20EF66: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20EF68: lea edi, [eax - 0x2b8] */
    edi = (eax + 0xFFFFFD48u);
    /* 20EF6E: mov eax, dword ptr [esi + 0xe8] */
    eax = U32((esi + 0xE8u), 0);
    /* 20EF74: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 20EF76: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 20EF7A: mov dword ptr [esp + 0x2c], ecx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ecx);
    /* 20EF7E: je 0x20efc0 */
    if (CC_E(fl)) goto L_20EFC0;
    /* 20EF80: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 20EF84: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF85: mov ecx, dword ptr [esi + 0x26c] */
    ecx = U32((esi + 0x26Cu), 0);
    /* 20EF8B: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 20EF8E: mov dword ptr [esi + 0xe8], eax */
    U32((esi + 0xE8u), 0) = (uint32_t)(eax);
    /* 20EF94: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 20EF9A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 20EF9C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF9D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EF9E: call dword ptr [edx + 0x30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((edx + 0x30u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20EFA1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20EFA3: jl 0x20efc0 */
    if (CC_L(fl)) goto L_20EFC0;
    /* 20EFA5: mov edx, dword ptr [esi + 0xb0] */
    edx = U32((esi + 0xB0u), 0);
    /* 20EFAB: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 20EFAD: imul eax, dword ptr [esp + 0x30] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x30u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20EFB2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20EFB4: div dword ptr [esi + 0x278] */
    { uint32_t lf_d = U32((esi + 0x278u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20EFBA: mov dword ptr [esi + 0x270], eax */
    U32((esi + 0x270u), 0) = (uint32_t)(eax);
L_20EFC0: ;
    /* 20EFC0: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 20EFC3: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EFC6: je 0x20f2af */
    if (CC_E(fl)) goto L_20F2AF;
    /* 20EFCC: jle 0x20f2db */
    if (CC_LE(fl)) goto L_20F2DB;
    /* 20EFD2: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EFD5: jg 0x20f2db */
    if (CC_G(fl)) goto L_20F2DB;
    /* 20EFDB: mov eax, dword ptr [esi + 0x280] */
    eax = U32((esi + 0x280u), 0);
    /* 20EFE1: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20EFE3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20EFE4: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20EFE9: mov eax, dword ptr [esi + 0x288] */
    eax = U32((esi + 0x288u), 0);
    /* 20EFEF: mov ebx, dword ptr [esi + 0x284] */
    ebx = U32((esi + 0x284u), 0);
    /* 20EFF5: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 20EFF8: lea ebp, [ebx + ecx*8] */
    ebp = (ebx + ecx * 8);
    /* 20EFFB: cmp dword ptr [esi + 0x20], 3 */
    (void)lf_sub(&fl, U32((esi + 0x20u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20EFFF: jne 0x20f028 */
    if (CC_NE(fl)) goto L_20F028;
    /* 20F001: cmp dword ptr [esi + 0x28], 5 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F005: mov edi, 1 */
    edi = 0x1u;
    /* 20F00A: je 0x20f083 */
    if (CC_E(fl)) goto L_20F083;
    /* 20F00C: mov ecx, dword ptr [esi + 0x28c] */
    ecx = U32((esi + 0x28Cu), 0);
    /* 20F012: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F014: jne 0x20f083 */
    if (CC_NE(fl)) goto L_20F083;
    /* 20F016: lea edx, [ecx + ecx*4] */
    edx = (ecx + ecx * 4);
    /* 20F019: mov eax, dword ptr [ebx + edx*8 + 0x20] */
    eax = U32((ebx + edx * 8 + 0x20u), 0);
    /* 20F01D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F01F: je 0x20f083 */
    if (CC_E(fl)) goto L_20F083;
    /* 20F021: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20F025: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F026: jmp 0x20f07b */
    goto L_20F07B;
L_20F028: ;
    /* 20F028: mov edx, dword ptr [esi + 0x28c] */
    edx = U32((esi + 0x28Cu), 0);
    /* 20F02E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F030: jne 0x20f045 */
    if (CC_NE(fl)) goto L_20F045;
    /* 20F032: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 20F035: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F037: je 0x20f03d */
    if (CC_E(fl)) goto L_20F03D;
    /* 20F039: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F03B: jmp 0x20f057 */
    goto L_20F057;
L_20F03D: ;
    /* 20F03D: mov ecx, dword ptr [esi + 0xd8] */
    ecx = U32((esi + 0xD8u), 0);
    /* 20F043: jmp 0x20f057 */
    goto L_20F057;
L_20F045: ;
    /* 20F045: jbe 0x20f04d */
    if (CC_BE(fl)) goto L_20F04D;
    /* 20F047: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F049: mov ecx, eax */
    ecx = eax;
    /* 20F04B: jmp 0x20f057 */
    goto L_20F057;
L_20F04D: ;
    /* 20F04D: mov ecx, dword ptr [esi + 0xd8] */
    ecx = U32((esi + 0xD8u), 0);
    /* 20F053: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F055: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_20F057: ;
    /* 20F057: mov edi, dword ptr [esi + 0xd4] */
    edi = U32((esi + 0xD4u), 0);
    /* 20F05D: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 20F060: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F062: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20F064: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20F066: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F069: je 0x20f083 */
    if (CC_E(fl)) goto L_20F083;
    /* 20F06B: lea ecx, [edx + edx*4] */
    ecx = (edx + edx * 4);
    /* 20F06E: mov eax, dword ptr [ebx + ecx*8 + 0x20] */
    eax = U32((ebx + ecx * 8 + 0x20u), 0);
    /* 20F072: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F074: je 0x20f083 */
    if (CC_E(fl)) goto L_20F083;
    /* 20F076: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 20F07A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_20F07B: ;
    /* 20F07B: call 0x202450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202450)(P_U32(esp, 0));
    /* 20F080: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_20F083: ;
    /* 20F083: mov eax, dword ptr [esi + 0x280] */
    eax = U32((esi + 0x280u), 0);
    /* 20F089: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F08B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20F08D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F08E: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20F093: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 20F096: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F098: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F09A: jne 0x20f281 */
    if (CC_NE(fl)) goto L_20F281;
    /* 20F0A0: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F0A2: je 0x20f281 */
    if (CC_E(fl)) goto L_20F281;
    /* 20F0A8: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 20F0AE: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20F0B0: lea edx, [esp + 0x34] */
    edx = (esp + 0x34u);
    /* 20F0B4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F0B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F0B6: call dword ptr [ecx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0xCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20F0B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F0BB: jl 0x20f281 */
    if (CC_L(fl)) goto L_20F281;
    /* 20F0C1: test byte ptr [esp + 0x34], 2 */
    (void)lf_logic(&fl, P_U8((esp + 0x34u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 20F0C6: je 0x20f281 */
    if (CC_E(fl)) goto L_20F281;
    /* 20F0CC: mov eax, 1 */
    eax = 0x1u;
    /* 20F0D1: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 20F0D5: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20F0D7: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 20F0DB: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 20F0DF: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
L_20F0E3: ;
    /* 20F0E3: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* 20F0E9: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20F0EB: mov dword ptr [ebp + 4], eax */
    U32((ebp + 0x4u), 0) = (uint32_t)(eax);
    /* 20F0EE: mov ecx, dword ptr [esi + 0x288] */
    ecx = U32((esi + 0x288u), 0);
    /* 20F0F4: imul ecx, dword ptr [esi + 0xdc] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0xDCu), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20F0FB: add ecx, dword ptr [esi + 0x298] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x298u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20F101: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 20F104: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20F106: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 20F109: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 20F10F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 20F112: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F113: mov dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(0x0u);
    /* 20F119: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 20F11F: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20F121: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F123: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F124: call dword ptr [ecx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20F127: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F129: jl 0x20f1d7 */
    if (CC_L(fl)) goto L_20F1D7;
    /* 20F12F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 20F132: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 20F134: mov eax, dword ptr [esi + 0xdc] */
    eax = U32((esi + 0xDCu), 0);
    /* 20F13A: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F13C: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F13E: jae 0x20f19b */
    if (CC_AE(fl)) goto L_20F19B;
    /* 20F140: test byte ptr [esi + 0xe8], 1 */
    (void)lf_logic(&fl, U8((esi + 0xE8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 20F147: je 0x20f1e1 */
    if (CC_E(fl)) goto L_20F1E1;
    /* 20F14D: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 20F153: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 20F157: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F158: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F15A: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
    /* 20F162: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 20F164: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F165: call dword ptr [ecx + 0x30] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((ecx + 0x30u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20F168: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F16A: jl 0x20f18f */
    if (CC_L(fl)) goto L_20F18F;
    /* 20F16C: mov eax, dword ptr [esi + 0xb0] */
    eax = U32((esi + 0xB0u), 0);
    /* 20F172: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 20F174: imul eax, dword ptr [esp + 0x18] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)P_U32((esp + 0x18u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20F179: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F17B: div dword ptr [esi + 0x278] */
    { uint32_t lf_d = U32((esi + 0x278u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 20F181: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 20F189: mov dword ptr [esp + 0x20], edi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edi);
    /* 20F18D: mov ebx, eax */
    ebx = eax;
L_20F18F: ;
    /* 20F18F: cmp edi, dword ptr [esi + 0xdc] */
    (void)lf_sub(&fl, edi, U32((esi + 0xDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20F195: jb 0x20f0e3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_20F0E3; }
L_20F19B: ;
    /* 20F19B: mov ecx, dword ptr [esi + 0x288] */
    ecx = U32((esi + 0x288u), 0);
    /* 20F1A1: imul ecx, dword ptr [esi + 0xdc] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0xDCu), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 20F1A8: mov eax, dword ptr [esi + 0x298] */
    eax = U32((esi + 0x298u), 0);
    /* 20F1AE: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 20F1B1: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F1B3: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 20F1B6: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
L_20F1B8: ;
    /* 20F1B8: mov eax, dword ptr [esi + 0x270] */
    eax = U32((esi + 0x270u), 0);
    /* 20F1BE: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 20F1C1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 20F1C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F1C7: je 0x20f223 */
    if (CC_E(fl)) goto L_20F223;
    /* 20F1C9: sub ebx, dword ptr [esp + 0x20] */
    ebx = lf_sub(&fl, ebx, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20F1CD: add ebx, edi */
    ebx = lf_add(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20F1CF: mov dword ptr [esi + 0x270], ebx */
    U32((esi + 0x270u), 0) = (uint32_t)(ebx);
    /* 20F1D5: jmp 0x20f229 */
    goto L_20F229;
L_20F1D7: ;
    /* 20F1D7: mov dword ptr [esp + 0x24], 0 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0x0u);
    /* 20F1DF: jmp 0x20f19b */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20F19B; }
L_20F1E1: ;
    /* 20F1E1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F1E3: lea edx, [esp + 0x38] */
    edx = (esp + 0x38u);
    /* 20F1E7: mov dword ptr [esp + 0x40], eax */
    P_U32((esp + 0x40u), 0) = (uint32_t)(eax);
    /* 20F1EB: mov dword ptr [esp + 0x48], eax */
    P_U32((esp + 0x48u), 0) = (uint32_t)(eax);
    /* 20F1EF: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 20F1F3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 20F1F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F1F8: lea ecx, [esp + 0x44] */
    ecx = (esp + 0x44u);
    /* 20F1FC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F1FD: mov dword ptr [esp + 0x4c], 3 */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(0x3u);
    /* 20F205: mov dword ptr [esp + 0x54], 2 */
    P_U32((esp + 0x54u), 0) = (uint32_t)(0x2u);
    /* 20F20D: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 20F211: call 0x20ee30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020EE30)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20F216: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F219: mov dword ptr [esp + 0x28], 2 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x2u);
    /* 20F221: jmp 0x20f1b8 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_20F1B8; }
L_20F223: ;
    /* 20F223: add dword ptr [esi + 0x270], edi */
    U32((esi + 0x270u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x270u), 0), edi, 0xFFFFFFFFu, 0x80000000u));
L_20F229: ;
    /* 20F229: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 20F22D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F22F: je 0x20f281 */
    if (CC_E(fl)) goto L_20F281;
    /* 20F231: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 20F234: cmp dword ptr [ecx], 0 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F237: jne 0x20f281 */
    if (CC_NE(fl)) goto L_20F281;
    /* 20F239: mov edx, dword ptr [esi + 0x280] */
    edx = U32((esi + 0x280u), 0);
    /* 20F23F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 20F241: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F242: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20F247: mov edx, dword ptr [esi + 0x288] */
    edx = U32((esi + 0x288u), 0);
    /* 20F24D: mov ecx, dword ptr [esi + 0xd8] */
    ecx = U32((esi + 0xD8u), 0);
    /* 20F253: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20F254: mov eax, edx */
    eax = edx;
    /* 20F256: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F258: mov dword ptr [esi + 0x288], edx */
    U32((esi + 0x288u), 0) = (uint32_t)(edx);
    /* 20F25E: jne 0x20f26a */
    if (CC_NE(fl)) goto L_20F26A;
    /* 20F260: mov dword ptr [esi + 0x288], 0 */
    U32((esi + 0x288u), 0) = (uint32_t)(0x0u);
L_20F26A: ;
    /* 20F26A: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 20F26E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F270: mov dword ptr [ebp + 0x20], eax */
    U32((ebp + 0x20u), 0) = (uint32_t)(eax);
    /* 20F273: mov ecx, dword ptr [esi + 0x280] */
    ecx = U32((esi + 0x280u), 0);
    /* 20F279: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20F27B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F27C: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_20F281: ;
    /* 20F281: cmp dword ptr [esi + 0x28], 6 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F285: jne 0x20f2db */
    if (CC_NE(fl)) goto L_20F2DB;
    /* 20F287: mov eax, dword ptr [esi + 0x288] */
    eax = U32((esi + 0x288u), 0);
    /* 20F28D: cmp eax, dword ptr [esi + 0x28c] */
    (void)lf_sub(&fl, eax, U32((esi + 0x28Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 20F293: jne 0x20f2db */
    if (CC_NE(fl)) goto L_20F2DB;
    /* 20F295: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 20F298: mov eax, dword ptr [esi + 0x284] */
    eax = U32((esi + 0x284u), 0);
    /* 20F29E: mov ecx, dword ptr [eax + edx*8 + 0x20] */
    ecx = U32((eax + edx * 8 + 0x20u), 0);
    /* 20F2A2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20F2A4: jne 0x20f2db */
    if (CC_NE(fl)) goto L_20F2DB;
    /* 20F2A6: mov dword ptr [esi + 0x28], 7 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x7u);
    /* 20F2AD: jmp 0x20f2db */
    goto L_20F2DB;
L_20F2AF: ;
    /* 20F2AF: cmp dword ptr [esi + 0x28], 3 */
    (void)lf_sub(&fl, U32((esi + 0x28u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F2B3: je 0x20f2db */
    if (CC_E(fl)) goto L_20F2DB;
    /* 20F2B5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F2B6: call 0x202450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202450)(P_U32(esp, 0));
    /* 20F2BB: mov ecx, dword ptr [esi + 0x294] */
    ecx = U32((esi + 0x294u), 0);
    /* 20F2C1: mov edx, dword ptr [esi + 0x290] */
    edx = U32((esi + 0x290u), 0);
    /* 20F2C7: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 20F2C9: mov eax, dword ptr [esi + 0x290] */
    eax = U32((esi + 0x290u), 0);
    /* 20F2CF: mov ecx, dword ptr [esi + 0x294] */
    ecx = U32((esi + 0x294u), 0);
    /* 20F2D5: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F2D8: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_20F2DB: ;
    /* 20F2DB: cmp dword ptr [esp + 0x2c], 0x41d008 */
    (void)lf_sub(&fl, P_U32((esp + 0x2Cu), 0), 0x41D008u, 0xFFFFFFFFu, 0x80000000u);
    /* 20F2E3: jne 0x20ef4f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_20EF4F; }
L_20F2E9: ;
    /* 20F2E9: mov edx, dword ptr [0x41cfe8] */
    edx = U32(0x0041CFE8u, 0);
    /* 20F2EF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F2F1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20F2F3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F2F4: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20F2F9: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 20F2FB: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 20F300: mov eax, dword ptr [0x41cf68] */
    eax = U32(0x0041CF68u, 0);
    /* 20F305: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F307: jne 0x20ef30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_20EF30; }
L_20F30D: ;
    /* 20F30D: mov eax, dword ptr [0x41cfe4] */
    eax = U32(0x0041CFE4u, 0);
    /* 20F312: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 20F314: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20F316: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20F317: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20F31C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20F31D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20F31F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20F320: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20F321: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20F322: mov esp, ebp */
    esp = ebp;
    /* 20F324: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20F325: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
