// @difftest args=eax:ptr,s0:ptr,s1:u32 ret=u32 calls=fn_001AF0D0:eax,s0,s1|fn_001CC5F0:eax,ecx:u8|fn_00244DD0:s0,s1,s2,s3:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x001C9D90 — elevado automáticamente de 348 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `FUN_001c99d0(dict, packed64)` resolves the wave handle in the dictionary. || `FUN_001C99D0` is a lower-bound binary search over the bank's sorted */
#include "decomp/decomp.h"
#include "decomp/tabla_fn.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001C9D90(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1084);
    XB_SIN_ENT("fn_001C9D90"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    /* 1C9D90: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9D93: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C9D94: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1C9D95: mov ebp, dword ptr [esp + 0x24] */
    ebp = U32((esp + 0x24u), 0);
    /* 1C9D99: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C9D9A: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 1C9D9C: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1C9D9F: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C9DA0: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1C9DA2: push 0x640 */
    esp -= 4;
    U32(esp, 0) = 0x640u;
    /* 1C9DA7: mov ebx, eax */
    ebx = eax;
    /* 1C9DA9: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1C9DAA: mov edi, esi */
    edi = esi;
    /* 1C9DAC: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C9DAD: mov dword ptr [esp + 0x24], eax */
    U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1C9DB1: call 0x244dd0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00244DD0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1C9DB6: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9DB8: mov eax, dword ptr [esp + 0x14] */
    eax = U32((esp + 0x14u), 0);
    /* 1C9DBC: sbb ebx, edx */
    ebx = lf_sbb(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9DBE: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9DC0: mov dword ptr [esp + 0x18], edi */
    U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1C9DC4: mov dword ptr [esp + 0x1c], ebx */
    U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1C9DC8: je 0x1c9de6 */
    if (CC_E(fl)) goto L_1C9DE6;
    /* 1C9DCA: mov al, byte ptr [ebp + 0x3a9] */
    SET_LO8(eax, U8((ebp + 0x3A9u), 0));
    /* 1C9DD0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9DD2: je 0x1c9de6 */
    if (CC_E(fl)) goto L_1C9DE6;
    /* 1C9DD4: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 1C9DD7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9DD8: mov dword ptr [esp + 0x2c], eax */
    U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1C9DDC: mov dword ptr [esp + 0x10], 0 */
    U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1C9DE4: jns 0x1c9df6 */
    if (CC_NS(fl)) goto L_1C9DF6;
L_1C9DE6:
    /* 1C9DE6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C9DE7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C9DE8: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C9DE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9DEB: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C9DEC: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9DEF: ret 8 */
    goto Lret;
L_1C9DF2:
    /* 1C9DF2: mov eax, dword ptr [esp + 0x2c] */
    eax = U32((esp + 0x2Cu), 0);
L_1C9DF6:
    /* 1C9DF6: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 1C9DFA: lea ebx, [ecx + eax] */
    ebx = (ecx + eax);
    /* 1C9DFD: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9DFF: mov edx, ebx */
    edx = ebx;
    /* 1C9E01: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E04: mov esi, dword ptr [edx + ebp] */
    esi = U32((edx + ebp), 0);
    /* 1C9E07: mov edi, dword ptr [edx + ebp + 4] */
    edi = U32((edx + ebp + 0x4u), 0);
    /* 1C9E0B: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1C9E0D: push 0x640 */
    esp -= 4;
    U32(esp, 0) = 0x640u;
    /* 1C9E12: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1C9E13: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1C9E14: call 0x244dd0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((uint64_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00244DD0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1C9E19: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E1B: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1C9E1F: sbb edi, edx */
    edi = lf_sbb(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E21: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E23: ja 0x1c9e40 */
    if (CC_A(fl)) goto L_1C9E40;
    /* 1C9E25: jb 0x1c9e2d */
    if (CC_B(fl)) goto L_1C9E2D;
    /* 1C9E27: cmp dword ptr [esp + 0x18], esi */
    (void)lf_sub(&fl, U32((esp + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E2B: jae 0x1c9e34 */
    if (CC_AE(fl)) goto L_1C9E34;
L_1C9E2D:
    /* 1C9E2D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9E2E: mov dword ptr [esp + 0x2c], ebx */
    U32((esp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 1C9E32: jmp 0x1c9e45 */
    goto L_1C9E45;
L_1C9E34:
    /* 1C9E34: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E36: jb 0x1c9e5b */
    if (CC_B(fl)) goto L_1C9E5B;
    /* 1C9E38: ja 0x1c9e40 */
    if (CC_A(fl)) goto L_1C9E40;
    /* 1C9E3A: cmp dword ptr [esp + 0x18], esi */
    (void)lf_sub(&fl, U32((esp + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E3E: jbe 0x1c9e5b */
    if (CC_BE(fl)) goto L_1C9E5B;
L_1C9E40:
    /* 1C9E40: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9E41: mov dword ptr [esp + 0x10], ebx */
    U32((esp + 0x10u), 0) = (uint32_t)(ebx);
L_1C9E45:
    /* 1C9E45: mov eax, dword ptr [esp + 0x2c] */
    eax = U32((esp + 0x2Cu), 0);
    /* 1C9E49: cmp dword ptr [esp + 0x10], eax */
    (void)lf_sub(&fl, U32((esp + 0x10u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E4D: jle 0x1c9df2 */
    if (CC_LE(fl)) goto L_1C9DF2;
    /* 1C9E4F: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C9E50: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C9E51: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C9E52: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E54: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C9E55: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E58: ret 8 */
    goto Lret;
L_1C9E5B:
    /* 1C9E5B: mov al, byte ptr [esp + 0x30] */
    SET_LO8(eax, U8((esp + 0x30u), 0));
    /* 1C9E5F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9E61: je 0x1c9edb */
    if (CC_E(fl)) goto L_1C9EDB;
    /* 1C9E63: mov ecx, ebx */
    ecx = ebx;
    /* 1C9E65: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E68: mov edx, dword ptr [ecx + ebp + 4] */
    edx = U32((ecx + ebp + 0x4u), 0);
    /* 1C9E6C: mov eax, dword ptr [ecx + ebp] */
    eax = U32((ecx + ebp), 0);
    /* 1C9E6F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1C9E70: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1C9E71: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1C9E75: call 0x1af0d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF0D0)(eax, U32(esp, 0), U32(esp, 4));
    /* 1C9E7A: mov al, byte ptr [esp + 0x2b] */
    SET_LO8(eax, U8((esp + 0x2Bu), 0));
    /* 1C9E7E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9E81: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1C9E85: call 0x1cc5f0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001CC5F0)(eax, ecx));
    /* 1C9E8A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9E8C: je 0x1c9edb */
    if (CC_E(fl)) goto L_1C9EDB;
    /* 1C9E8E: mov al, byte ptr [esp + 0x22] */
    SET_LO8(eax, U8((esp + 0x22u), 0));
    /* 1C9E92: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 1C9E96: call 0x1cc5f0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001CC5F0)(eax, ecx));
    /* 1C9E9B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C9E9D: je 0x1c9edb */
    if (CC_E(fl)) goto L_1C9EDB;
    /* 1C9E9F: movsx ecx, word ptr [0x4a1fa2] */
    ecx = SX16(U16(0x004A1FA2u, 0));
    /* 1C9EA6: mov eax, dword ptr [0x4a1fa0] */
    eax = U32(0x004A1FA0u, 0);
    /* 1C9EAB: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9EAE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9EB0: mov ecx, dword ptr [0x4a1fa4] */
    ecx = U32(0x004A1FA4u, 0);
    /* 1C9EB6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9EB8: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9EBA: mov dword ptr [0x4a1fa4], ecx */
    U32(0x004A1FA4u, 0) = (uint32_t)(ecx);
    /* 1C9EC0: movzx ecx, byte ptr [esp + 0x30] */
    ecx = U8((esp + 0x30u), 0);
    /* 1C9EC5: mov dword ptr [0x4a1fa0], eax */
    U32(0x004A1FA0u, 0) = (uint32_t)(eax);
    /* 1C9ECA: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9ECC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9ECE: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 1C9ED0: movzx eax, byte ptr [esp + 0x2c] */
    eax = U8((esp + 0x2Cu), 0);
    /* 1C9ED5: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9ED7: lea ebx, [ebx + edx + 1] */
    ebx = (ebx + edx + 0x1u);
L_1C9EDB:
    /* 1C9EDB: mov eax, ebx */
    eax = ebx;
    /* 1C9EDD: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C9EDE: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9EE1: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C9EE2: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9EE4: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C9EE5: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C9EE6: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9EE9: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
