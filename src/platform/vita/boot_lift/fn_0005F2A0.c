/* 0x0005F2A0 — elevado automáticamente de 977 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — called from `FUN_0006dac0`): `FUN_0005f0a0`, `FUN_0005f4a0`, */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0005EDE0(void);
extern void fn_0005EE40(void);
extern void fn_00157830(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0005F2A0(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1689);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_5F2A0: ;
    /* 5F2A0: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F2A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F2A4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F2A5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F2A6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F2A8: mov ecx, 0x6c */
    ecx = 0x6Cu;
    /* 5F2AD: mov edi, 0x4d4998 */
    edi = 0x4D4998u;
    /* 5F2B2: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 5F2B4: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 5F2B8: mov dword ptr [0x4d4b4c], 0x4d55d0 */
    U32(0x004D4B4Cu, 0) = (uint32_t)(0x4D55D0u);
    /* 5F2C2: mov dword ptr [0x4d55e0], edi */
    U32(0x004D55E0u, 0) = (uint32_t)(edi);
    /* 5F2C8: mov esi, dword ptr [ebx + edi*4 + 0x12c] */
    esi = U32((ebx + edi * 4 + 0x12Cu), 0);
    /* 5F2CF: call 0x5ede0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0005EDE0)(esi);
    /* 5F2D4: mov esi, eax */
    esi = eax;
    /* 5F2D6: mov edx, 1 */
    edx = 0x1u;
    /* 5F2DB: mov byte ptr [0x4d4b44], dl */
    U8(0x004D4B44u, 0) = (uint8_t)(LO8(edx));
    /* 5F2E1: mov eax, dword ptr [ebx + edi*4 + 0x12c] */
    eax = U32((ebx + edi * 4 + 0x12Cu), 0);
    /* 5F2E8: mov eax, dword ptr [eax + 0x14] */
    eax = U32((eax + 0x14u), 0);
    /* 5F2EB: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F2EE: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 5F2F2: ja 0x5f370 */
    if (CC_A(fl)) goto L_5F370;
    /* 5F2F4: jmp dword ptr [eax*4 + 0x5f67c] */
    switch (eax) {
    case 0: goto L_5F2FB;
    case 1: goto L_5F324;
    case 2: goto L_5F370;
    case 3: goto L_5F33A;
    case 4: goto L_5F350;
    case 5: goto L_5F370;
    case 6: goto L_5F35C;
    default: goto Lret;
    }
L_5F2FB: ;
    /* 5F2FB: mov dword ptr [0x4d4b48], 0x4d4f00 */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D4F00u);
    /* 5F305: mov ecx, dword ptr [ebx + 0x118] */
    ecx = U32((ebx + 0x118u), 0);
    /* 5F30B: mov ebp, dword ptr [ecx + 0x30] */
    ebp = U32((ecx + 0x30u), 0);
    /* 5F30E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F310: cmp ebp, 8 */
    (void)lf_sub(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F313: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 5F316: lea eax, [eax*4 + 1] */
    eax = (eax * 4 + 0x1u);
    /* 5F31D: mov dword ptr [0x4d4a3c], eax */
    U32(0x004D4A3Cu, 0) = (uint32_t)(eax);
    /* 5F322: jmp 0x5f370 */
    goto L_5F370;
L_5F324: ;
    /* 5F324: mov dword ptr [0x4d4b48], 0x4d4f98 */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D4F98u);
    /* 5F32E: mov dword ptr [0x4d4a3c], 5 */
    U32(0x004D4A3Cu, 0) = (uint32_t)(0x5u);
    /* 5F338: jmp 0x5f370 */
    goto L_5F370;
L_5F33A: ;
    /* 5F33A: mov dword ptr [0x4d4b48], 0x4d4fe8 */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D4FE8u);
    /* 5F344: mov dword ptr [0x4d4a3c], 3 */
    U32(0x004D4A3Cu, 0) = (uint32_t)(0x3u);
    /* 5F34E: jmp 0x5f370 */
    goto L_5F370;
L_5F350: ;
    /* 5F350: mov dword ptr [0x4d4b48], 0x4d4f4c */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D4F4Cu);
    /* 5F35A: jmp 0x5f366 */
    goto L_5F366;
L_5F35C: ;
    /* 5F35C: mov dword ptr [0x4d4b48], 0x4d505c */
    U32(0x004D4B48u, 0) = (uint32_t)(0x4D505Cu);
L_5F366: ;
    /* 5F366: mov dword ptr [0x4d4a3c], 0 */
    U32(0x004D4A3Cu, 0) = (uint32_t)(0x0u);
L_5F370: ;
    /* 5F370: mov eax, dword ptr [0x4d4a3c] */
    eax = U32(0x004D4A3Cu, 0);
    /* 5F375: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F377: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F379: jle 0x5f3a2 */
    if (CC_LE(fl)) goto L_5F3A2;
    /* 5F37B: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
L_5F381: ;
    /* 5F381: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* 5F383: or ebp, dword ptr [eax + 4] */
    ebp = lf_logic(&fl, ebp | U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5F386: jne 0x5f392 */
    if (CC_NE(fl)) goto L_5F392;
    /* 5F388: mov ebp, dword ptr [esi] */
    ebp = U32((esi), 0);
    /* 5F38A: mov dword ptr [eax], ebp */
    U32((eax), 0) = (uint32_t)(ebp);
    /* 5F38C: mov ebp, dword ptr [esi + 4] */
    ebp = U32((esi + 0x4u), 0);
    /* 5F38F: mov dword ptr [eax + 4], ebp */
    U32((eax + 0x4u), 0) = (uint32_t)(ebp);
L_5F392: ;
    /* 5F392: mov ebp, dword ptr [0x4d4a3c] */
    ebp = U32(0x004D4A3Cu, 0);
    /* 5F398: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F399: add eax, 0x98 */
    eax = lf_add(&fl, eax, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F39E: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F3A0: jl 0x5f381 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F381; }
L_5F3A2: ;
    /* 5F3A2: mov dword ptr [ebx + 0x14], edx */
    U32((ebx + 0x14u), 0) = (uint32_t)(edx);
    /* 5F3A5: mov dword ptr [0x4d4a38], edx */
    U32(0x004D4A38u, 0) = (uint32_t)(edx);
    /* 5F3AB: mov ecx, dword ptr [ebx + edi*4 + 0x12c] */
    ecx = U32((ebx + edi * 4 + 0x12Cu), 0);
    /* 5F3B2: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 5F3B4: mov dword ptr [ebx + 0xe8], edx */
    U32((ebx + 0xE8u), 0) = (uint32_t)(edx);
    /* 5F3BA: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 5F3BD: mov dword ptr [ebx + 0xec], eax */
    U32((ebx + 0xECu), 0) = (uint32_t)(eax);
    /* 5F3C3: mov ecx, dword ptr [ebx + edi*4 + 0x12c] */
    ecx = U32((ebx + edi * 4 + 0x12Cu), 0);
    /* 5F3CA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 5F3CC: mov dword ptr [0x4d4998], edx */
    U32(0x004D4998u, 0) = (uint32_t)(edx);
    /* 5F3D2: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 5F3D5: mov dword ptr [0x4d499c], eax */
    U32(0x004D499Cu, 0) = (uint32_t)(eax);
    /* 5F3DA: mov ecx, dword ptr [ebx + edi*4 + 0x12c] */
    ecx = U32((ebx + edi * 4 + 0x12Cu), 0);
    /* 5F3E1: cmp dword ptr [ecx + 0x14], 6 */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F3E5: jne 0x5f400 */
    if (CC_NE(fl)) goto L_5F400;
    /* 5F3E7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 5F3E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F3EA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F3EC: mov eax, esi */
    eax = esi;
    /* 5F3EE: call 0x5ee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_0005EE40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    /* 5F3F3: mov dword ptr [0x4d49a0], eax */
    U32(0x004D49A0u, 0) = (uint32_t)(eax);
    /* 5F3F8: mov dword ptr [0x4d49a4], edx */
    U32(0x004D49A4u, 0) = (uint32_t)(edx);
    /* 5F3FE: jmp 0x5f417 */
    goto L_5F417;
L_5F400: ;
    /* 5F400: mov edx, dword ptr [ebx + 0x80] */
    edx = U32((ebx + 0x80u), 0);
    /* 5F406: mov dword ptr [0x4d49a0], edx */
    U32(0x004D49A0u, 0) = (uint32_t)(edx);
    /* 5F40C: mov eax, dword ptr [ebx + 0x84] */
    eax = U32((ebx + 0x84u), 0);
    /* 5F412: mov dword ptr [0x4d49a4], eax */
    U32(0x004D49A4u, 0) = (uint32_t)(eax);
L_5F417: ;
    /* 5F417: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F419: mov ecx, dword ptr [ebx + 0xc0] */
    ecx = U32((ebx + 0xC0u), 0);
    /* 5F41F: mov dword ptr [0x4d4a08], ecx */
    U32(0x004D4A08u, 0) = (uint32_t)(ecx);
    /* 5F425: jne 0x5f581 */
    if (CC_NE(fl)) goto L_5F581;
    /* 5F42B: mov eax, dword ptr [0x4d4a3c] */
    eax = U32(0x004D4A3Cu, 0);
    /* 5F430: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F432: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F434: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 5F438: jle 0x5f581 */
    if (CC_LE(fl)) goto L_5F581;
    /* 5F43E: mov edi, edi */
    edi = edi;
L_5F440: ;
    /* 5F440: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 5F443: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F445: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F446: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F447: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F449: mov eax, esi */
    eax = esi;
    /* 5F44B: call 0x5ee40 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_0005EE40)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 8;
    /* 5F450: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 5F453: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F455: mov dword ptr [ebx + ecx*8 + 0x80], eax */
    U32((ebx + ecx * 8 + 0x80u), 0) = (uint32_t)(eax);
    /* 5F45C: mov dword ptr [ebx + ecx*8 + 0x84], edx */
    U32((ebx + ecx * 8 + 0x84u), 0) = (uint32_t)(edx);
    /* 5F463: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 5F466: lea eax, [edx + ebp] */
    eax = (edx + ebp);
    /* 5F469: mov ecx, eax */
    ecx = eax;
    /* 5F46B: imul ecx, ecx, 0x98 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x98u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 5F471: movsx edx, byte ptr [ecx + esi + 0x94] */
    edx = SX8(U8((ecx + esi + 0x94u), 0));
    /* 5F479: mov dword ptr [ebx + eax*4 + 0xc0], edx */
    U32((ebx + eax * 4 + 0xC0u), 0) = (uint32_t)(edx);
    /* 5F480: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 5F483: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F485: mov ecx, dword ptr [ebx + eax*4 + 0xc0] */
    ecx = U32((ebx + eax * 4 + 0xC0u), 0);
    /* 5F48C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F48E: jge 0x5f56f */
    if (CC_GE(fl)) goto L_5F56F;
    /* 5F494: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 5F49B: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 5F4A0: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4A3: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4A5: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 5F4AB: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4AD: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4AF: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 5F4B5: mov ecx, 3 */
    ecx = 0x3u;
    /* 5F4BA: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 5F4BF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4C1: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 5F4C3: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 5F4C6: mov dword ptr [esp + 0x14], 8 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x8u);
    /* 5F4CE: lea edi, [eax + ebp] */
    edi = (eax + ebp);
    /* 5F4D1: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 5F4D5: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 5F4D9: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 5F4DD: lea ecx, [ecx] */
    ecx = (ecx);
L_5F4E0: ;
    /* 5F4E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4E2: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4E4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 5F4E8: jle 0x5f53c */
    if (CC_LE(fl)) goto L_5F53C;
    /* 5F4EA: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 5F4ED: lea esi, [ebx + 0xc0] */
    esi = (ebx + 0xC0u);
    /* 5F4F3: lea ecx, [ebx + 0x80] */
    ecx = (ebx + 0x80u);
    /* 5F4F9: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 5F4FB: jmp 0x5f500 */
    goto L_5F500;
L_5F500: ;
    /* 5F500: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 5F502: cmp edx, dword ptr [ebx + edi*8 + 0x80] */
    (void)lf_sub(&fl, edx, U32((ebx + edi * 8 + 0x80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5F509: jne 0x5f523 */
    if (CC_NE(fl)) goto L_5F523;
    /* 5F50B: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 5F50E: cmp edx, dword ptr [ebx + edi*8 + 0x84] */
    (void)lf_sub(&fl, edx, U32((ebx + edi * 8 + 0x84u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5F515: jne 0x5f523 */
    if (CC_NE(fl)) goto L_5F523;
    /* 5F517: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 5F519: cmp edx, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5F51D: jne 0x5f523 */
    if (CC_NE(fl)) goto L_5F523;
    /* 5F51F: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_5F523: ;
    /* 5F523: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F526: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F529: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F52A: jne 0x5f500 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5F500; }
    /* 5F52C: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 5F530: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 5F534: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 5F538: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
L_5F53C: ;
    /* 5F53C: cmp eax, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 5F540: jge 0x5f54a */
    if (CC_GE(fl)) goto L_5F54A;
    /* 5F542: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 5F546: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
L_5F54A: ;
    /* 5F54A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F54B: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F54E: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 5F552: jl 0x5f55a */
    if (CC_L(fl)) goto L_5F55A;
    /* 5F554: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F556: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
L_5F55A: ;
    /* 5F55A: dec dword ptr [esp + 0x18] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 5F55E: jne 0x5f4e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5F4E0; }
    /* 5F560: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 5F564: mov dword ptr [ebx + edi*4 + 0xc0], eax */
    U32((ebx + edi * 4 + 0xC0u), 0) = (uint32_t)(eax);
    /* 5F56B: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
L_5F56F: ;
    /* 5F56F: mov eax, dword ptr [0x4d4a3c] */
    eax = U32(0x004D4A3Cu, 0);
    /* 5F574: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F575: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F577: mov dword ptr [esp + 0x20], ebp */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebp);
    /* 5F57B: jl 0x5f440 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F440; }
L_5F581: ;
    /* 5F581: mov ecx, dword ptr [0x4d4a3c] */
    ecx = U32(0x004D4A3Cu, 0);
    /* 5F587: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F589: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F58B: jle 0x5f5d7 */
    if (CC_LE(fl)) goto L_5F5D7;
    /* 5F58D: mov edx, 0x4d4a10 */
    edx = 0x4D4A10u;
    /* 5F592: mov ecx, 0x4d49b0 */
    ecx = 0x4D49B0u;
    /* 5F597: jmp 0x5f5a0 */
    goto L_5F5A0;
L_5F5A0: ;
    /* 5F5A0: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 5F5A3: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5A5: mov ebp, dword ptr [ebx + esi*8 + 0x80] */
    ebp = U32((ebx + esi * 8 + 0x80u), 0);
    /* 5F5AC: mov dword ptr [ecx], ebp */
    U32((ecx), 0) = (uint32_t)(ebp);
    /* 5F5AE: mov esi, dword ptr [ebx + esi*8 + 0x84] */
    esi = U32((ebx + esi * 8 + 0x84u), 0);
    /* 5F5B5: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 5F5B8: mov esi, dword ptr [ebx + 0x14] */
    esi = U32((ebx + 0x14u), 0);
    /* 5F5BB: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5BD: mov esi, dword ptr [ebx + esi*4 + 0xc0] */
    esi = U32((ebx + esi * 4 + 0xC0u), 0);
    /* 5F5C4: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 5F5C6: mov esi, dword ptr [0x4d4a3c] */
    esi = U32(0x004D4A3Cu, 0);
    /* 5F5CC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F5CD: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5D0: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5D3: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5D5: jl 0x5f5a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F5A0; }
L_5F5D7: ;
    /* 5F5D7: mov esi, dword ptr [0x4d33c4] */
    esi = U32(0x004D33C4u, 0);
    /* 5F5DD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5DF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5E1: jle 0x5f60b */
    if (CC_LE(fl)) goto L_5F60B;
    /* 5F5E3: mov edx, dword ptr [ebx + edi*4 + 0x12c] */
    edx = U32((ebx + edi * 4 + 0x12Cu), 0);
    /* 5F5EA: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 5F5EC: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 5F5EF: nop  */
L_5F5F0: ;
    /* 5F5F0: mov ebp, dword ptr [eax*8 + 0x4d37c8] */
    ebp = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5F5F7: cmp ebp, ecx */
    (void)lf_sub(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F5F9: jne 0x5f606 */
    if (CC_NE(fl)) goto L_5F606;
    /* 5F5FB: mov ebp, dword ptr [eax*8 + 0x4d37cc] */
    ebp = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5F602: cmp ebp, edx */
    (void)lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F604: je 0x5f60e */
    if (CC_E(fl)) goto L_5F60E;
L_5F606: ;
    /* 5F606: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F607: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 5F609: jl 0x5f5f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_5F5F0; }
L_5F60B: ;
    /* 5F60B: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_5F60E: ;
    /* 5F60E: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 5F615: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 5F61C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F61D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F61E: mov eax, 0x4d4a44 */
    eax = 0x4D4A44u;
    /* 5F623: call 0x157830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00157830)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 5F628: mov eax, 0x4d4a44 */
    eax = 0x4D4A44u;
    /* 5F62D: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_5F630: ;
    /* 5F630: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 5F632: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 5F633: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 5F635: jne 0x5f630 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_5F630; }
    /* 5F637: mov ecx, dword ptr [0x3eb2f0] */
    ecx = U32(0x003EB2F0u, 0);
    /* 5F63D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F63E: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 5F640: lea edx, [eax + 0x4d4a44] */
    edx = (eax + 0x4D4A44u);
    /* 5F646: push 0x3ab7d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7D0u;
    /* 5F64B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5F64C: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 5F651: mov eax, dword ptr [ebx + edi*4 + 0x12c] */
    eax = U32((ebx + edi * 4 + 0x12Cu), 0);
    /* 5F658: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 5F65B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F65E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 5F65F: mov dword ptr [0x4d4a00], ecx */
    U32(0x004D4A00u, 0) = (uint32_t)(ecx);
    /* 5F665: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 5F668: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 5F669: mov dword ptr [0x4d4a04], edx */
    U32(0x004D4A04u, 0) = (uint32_t)(edx);
    /* 5F66F: mov eax, 0x4d4990 */
    eax = 0x4D4990u;
    /* 5F674: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 5F675: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 5F678: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
