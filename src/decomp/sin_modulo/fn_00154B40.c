// @difftest args=eax:ptr ret=void calls=fn_00153650:ebx|fn_001545B0:esi|fn_001546B0:edi|fn_001546F0:esi:u8|fn_001547A0:esi:u8|fn_00155620:s0:pop|fn_001558D0:eax,ecx,s0,s1:pop|fn_001CB5D0:ecx:u8|fn_001CC4D0:ecx|fn_001CE500:esi|fn_001CE8C0:edi,s0:pop:u8|fn_001CEA60:eax,s0,s1,s2:pop:u8|fn_001CEDB0:esi|fn_001CF170:esi,s0,s1,s2,s3:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x00154B40 — elevado automáticamente de 572 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 4 | `FUN_00154800` | `FUN_00155590` | loading / attract | || **`FUN_00154800`, the mode 4 machine, has no cooldown gate at all.** Its */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00154B40(uint32_t eax)
{
    XB_COV(655);
    XB_SIN_ENT("fn_00154B40"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    U32(esp, 0) = 0;
    /* 154B40: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 154B41: mov ebx, eax */
    ebx = eax;
    /* 154B43: mov al, byte ptr [ebx + 0x62c] */
    SET_LO8(eax, U8((ebx + 0x62Cu), 0));
    /* 154B49: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154B4B: jne 0x154b68 */
    if (CC_NE(fl)) goto L_154B68;
    /* 154B4D: cmp dword ptr [0x73a570], 1 */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 154B54: jg 0x154b68 */
    if (CC_G(fl)) goto L_154B68;
    /* 154B56: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 154B5B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154B5D: jne 0x154b68 */
    if (CC_NE(fl)) goto L_154B68;
    /* 154B5F: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 154B64: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154B66: je 0x154b72 */
    if (CC_E(fl)) goto L_154B72;
L_154B68:
    /* 154B68: mov dword ptr [ebx + 0x5f4], 0xd */
    U32((ebx + 0x5F4u), 0) = (uint32_t)(0xDu);
L_154B72:
    /* 154B72: mov eax, dword ptr [ebx + 0x5f4] */
    eax = U32((ebx + 0x5F4u), 0);
    /* 154B78: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 154B7B: ja 0x154d7a */
    if (CC_A(fl)) goto L_154D7A;
    /* 154B81: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 154B82: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 154B83: jmp dword ptr [eax*4 + 0x154d7c] */
    switch (eax) {
    case 0: goto L_154B8A;
    case 1: goto L_154D78;
    case 2: goto L_154D78;
    case 3: goto L_154D78;
    case 4: goto L_154B99;
    case 5: goto L_154BDB;
    case 6: goto L_154C92;
    case 7: goto L_154CBF;
    case 8: goto L_154D46;
    case 9: goto L_154D78;
    case 10: goto L_154D78;
    case 11: goto L_154B8F;
    default: goto Lret;
    }
L_154B8A:
    /* 154B8A: call 0x153650 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153650)(ebx);
L_154B8F:
    /* 154B8F: mov dword ptr [ebx + 0x5f4], 4 */
    U32((ebx + 0x5F4u), 0) = (uint32_t)(0x4u);
L_154B99:
    /* 154B99: mov esi, ebx */
    esi = ebx;
    /* 154B9B: call 0x1545b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001545B0)(esi);
    /* 154BA0: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 154BA5: call 0x1ce500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE500)(esi);
    /* 154BAA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154BAC: mov dword ptr [ebx + 0x5e0], eax */
    U32((ebx + 0x5E0u), 0) = (uint32_t)(eax);
    /* 154BB2: je 0x154d78 */
    if (CC_E(fl)) goto L_154D78;
    /* 154BB8: lea edx, [ebx + 0x56c] */
    edx = (ebx + 0x56Cu);
    /* 154BBE: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 154BBF: lea eax, [ebx + 0x60c] */
    eax = (ebx + 0x60Cu);
    /* 154BC5: lea ecx, [ebx + 0x608] */
    ecx = (ebx + 0x608u);
    /* 154BCB: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 154BCC: call 0x1558d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001558D0)(eax, ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 154BD1: mov dword ptr [ebx + 0x5f4], 5 */
    U32((ebx + 0x5F4u), 0) = (uint32_t)(0x5u);
L_154BDB:
    /* 154BDB: mov ecx, 0x40e4a4 */
    ecx = 0x40E4A4u;
    /* 154BE0: call 0x1cc4d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_001CC4D0)(ecx);
    /* 154BE5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154BE7: jbe 0x154c03 */
    if (CC_BE(fl)) goto L_154C03;
    /* 154BE9: mov eax, dword ptr [ebx + 0x5e0] */
    eax = U32((ebx + 0x5E0u), 0);
    /* 154BEF: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 154BF2: cmp eax, 9 */
    (void)lf_sub(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 154BF5: jg 0x154d78 */
    if (CC_G(fl)) goto L_154D78;
    /* 154BFB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154BFD: je 0x154d78 */
    if (CC_E(fl)) goto L_154D78;
L_154C03:
    /* 154C03: mov edi, dword ptr [ebx + 0x5e0] */
    edi = U32((ebx + 0x5E0u), 0);
    /* 154C09: lea eax, [ebx + 0x56c] */
    eax = (ebx + 0x56Cu);
    /* 154C0F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 154C10: call 0x1ce8c0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001CE8C0)(edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32)));
    esp += 4;
    /* 154C15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154C17: je 0x154d78 */
    if (CC_E(fl)) goto L_154D78;
    /* 154C1D: mov ecx, dword ptr [ebx + 0x5e0] */
    ecx = U32((ebx + 0x5E0u), 0);
    /* 154C23: mov edx, dword ptr [ecx + 0x24c] */
    edx = U32((ecx + 0x24Cu), 0);
    /* 154C29: mov ecx, dword ptr [ebx + 0x60c] */
    ecx = U32((ebx + 0x60Cu), 0);
    /* 154C2F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 154C31: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 154C34: mov dword ptr [ebx + 0x604], eax */
    U32((ebx + 0x604u), 0) = (uint32_t)(eax);
    /* 154C3A: jne 0x154c42 */
    if (CC_NE(fl)) goto L_154C42;
    /* 154C3C: mov dword ptr [ebx + 0x60c], eax */
    U32((ebx + 0x60Cu), 0) = (uint32_t)(eax);
L_154C42:
    /* 154C42: mov eax, dword ptr [ebx + 0x608] */
    eax = U32((ebx + 0x608u), 0);
    /* 154C48: mov ecx, dword ptr [ebx + 0x60c] */
    ecx = U32((ebx + 0x60Cu), 0);
    /* 154C4E: movsx edx, word ptr [0x4a1fa2] */
    edx = SX16(U16(0x004A1FA2u, 0));
    /* 154C55: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154C57: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 154C5C: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 154C5F: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 154C61: mov edx, dword ptr [0x4a1fa4] */
    edx = U32(0x004A1FA4u, 0);
    /* 154C67: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 154C69: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154C6B: mov dword ptr [0x4a1fa4], edx */
    U32(0x004A1FA4u, 0) = (uint32_t)(edx);
    /* 154C71: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 154C76: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 154C78: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 154C7A: mov eax, dword ptr [ebx + 0x608] */
    eax = U32((ebx + 0x608u), 0);
    /* 154C80: mov dword ptr [ebx + 0x5f4], 6 */
    U32((ebx + 0x5F4u), 0) = (uint32_t)(0x6u);
    /* 154C8A: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154C8C: mov dword ptr [ebx + 0x600], edx */
    U32((ebx + 0x600u), 0) = (uint32_t)(edx);
L_154C92:
    /* 154C92: mov eax, dword ptr [ebx + 0x600] */
    eax = U32((ebx + 0x600u), 0);
    /* 154C98: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 154C9A: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 154C9B: mov eax, dword ptr [ebx + 0x5e0] */
    eax = U32((ebx + 0x5E0u), 0);
    /* 154CA1: lea ecx, [ebx + 0x56c] */
    ecx = (ebx + 0x56Cu);
    /* 154CA7: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 154CA8: call 0x1cea60 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_001CEA60)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8)));
    esp += 12;
    /* 154CAD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154CAF: je 0x154d78 */
    if (CC_E(fl)) goto L_154D78;
    /* 154CB5: mov dword ptr [ebx + 0x5f4], 7 */
    U32((ebx + 0x5F4u), 0) = (uint32_t)(0x7u);
L_154CBF:
    /* 154CBF: mov ecx, dword ptr [ebx + 0x5ec] */
    ecx = U32((ebx + 0x5ECu), 0);
    /* 154CC5: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 154CC7: je 0x154cd6 */
    if (CC_E(fl)) goto L_154CD6;
    /* 154CC9: call 0x1cb5d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001CB5D0)(ecx));
    /* 154CCE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154CD0: jne 0x154d78 */
    if (CC_NE(fl)) goto L_154D78;
L_154CD6:
    /* 154CD6: mov edi, ebx */
    edi = ebx;
    /* 154CD8: call 0x1546b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001546B0)(edi);
    /* 154CDD: mov esi, ebx */
    esi = ebx;
    /* 154CDF: call 0x1547a0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001547A0)(esi));
    /* 154CE4: call 0x1546f0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001546F0)(esi));
    /* 154CE9: mov esi, dword ptr [ebx + 0x5e0] */
    esi = U32((ebx + 0x5E0u), 0);
    /* 154CEF: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 154CF1: push 0x3e000000 */
    esp -= 4;
    U32(esp, 0) = 0x3E000000u;
    /* 154CF6: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 154CF8: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 154CFD: call 0x1cf170 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001CF170)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 154D02: mov esi, dword ptr [ebx + 0x5e0] */
    esi = U32((ebx + 0x5E0u), 0);
    /* 154D08: call 0x1cedb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CEDB0)(esi);
    /* 154D0D: mov edx, dword ptr [ebx + 0x5e0] */
    edx = U32((ebx + 0x5E0u), 0);
    /* 154D13: mov byte ptr [edx + 0x2e], 0xe */
    U8((edx + 0x2Eu), 0) = (uint8_t)(0xEu);
    /* 154D17: movss xmm0, dword ptr [ebx + 0x620] */
    xm0.u[0] = U32((ebx + 0x620u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 154D1F: mov eax, dword ptr [ebx + 0x5e0] */
    eax = U32((ebx + 0x5E0u), 0);
    /* 154D25: mulss xmm0, dword ptr [0x3ecd30] */
    xm0.f[0] = xm0.f[0] * F32(0x003ECD30u, 0);
    /* 154D2D: movss dword ptr [eax + 0x21c], xmm0 */
    U32((eax + 0x21Cu), 0) = xm0.u[0];
    /* 154D35: or dword ptr [ebx + 0x618], 2 */
    U32((ebx + 0x618u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x618u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 154D3C: mov dword ptr [ebx + 0x5f4], 8 */
    U32((ebx + 0x5F4u), 0) = (uint32_t)(0x8u);
L_154D46:
    /* 154D46: mov eax, dword ptr [ebx + 0x5e0] */
    eax = U32((ebx + 0x5E0u), 0);
    /* 154D4C: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 154D4F: cmp eax, 0xb */
    (void)lf_sub(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 154D52: je 0x154d78 */
    if (CC_E(fl)) goto L_154D78;
    /* 154D54: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 154D57: je 0x154d78 */
    if (CC_E(fl)) goto L_154D78;
    /* 154D59: mov ecx, dword ptr [ebx + 0x618] */
    ecx = U32((ebx + 0x618u), 0);
    /* 154D5F: and ecx, 0xfffffffd */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 154D62: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 154D63: mov dword ptr [ebx + 0x618], ecx */
    U32((ebx + 0x618u), 0) = (uint32_t)(ecx);
    /* 154D69: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(U32(esp, 0));
    esp += 4;
    /* 154D6E: mov dword ptr [ebx + 0x5f4], 0xd */
    U32((ebx + 0x5F4u), 0) = (uint32_t)(0xDu);
L_154D78:
    /* 154D78: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 154D79: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_154D7A:
    /* 154D7A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 154D7B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

