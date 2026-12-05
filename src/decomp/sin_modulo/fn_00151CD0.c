// @difftest args=eax:u32,esi:ptr ret=u8 calls=fn_00150D30:eax,ecx,s0,s1,s2,s3,s4:pop|fn_00150E30:ecx,eax,s0,s1,s2,s3:pop|fn_001FB490:s0,s1|fn_001FB4D0:s0,s1:u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x00151CD0 — elevado automáticamente de 459 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 459 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_f_f_f)(uint32_t, uint32_t, uint32_t, float, float, float);
typedef void (*lfs_void_u_u_u_f_u_u_u)(uint32_t, uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t);

uint8_t fn_00151CD0(uint32_t eax, uint32_t esi)
{
    XB_COV(614);
    XB_SIN_ENT("fn_00151CD0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    U32(esp, 0) = 0;
    /* 151CD0: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 151CD1: mov ebp, esp */
    ebp = esp;
    /* 151CD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 151CD6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 151CD9: mov al, byte ptr [esi + 0x8da] */
    SET_LO8(eax, U8((esi + 0x8DAu), 0));
    /* 151CDF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151CE1: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 151CE2: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 151CE3: jne 0x151e9e */
    if (CC_NE(fl)) goto L_151E9E;
    /* 151CE9: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 151CEE: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 151CF0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 151CF2: mov dword ptr [esp + 0xc], 0 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 151CFA: jle 0x151e5d */
    if (CC_LE(fl)) goto L_151E5D;
    /* 151D00: mov edi, 0x73a5c8 */
    edi = 0x73A5C8u;
    /* 151D05: jmp 0x151d10 */
    goto L_151D10;
L_151D10:
    /* 151D10: movss xmm0, dword ptr [edi - 8] */
    xm0.u[0] = U32((edi + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151D15: mov al, byte ptr [edi + 0x18b2] */
    SET_LO8(eax, U8((edi + 0x18B2u), 0));
    /* 151D1B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151D1D: movss dword ptr [esp + 0x14], xmm0 */
    U32((esp + 0x14u), 0) = xm0.u[0];
    /* 151D23: movss xmm0, dword ptr [edi - 4] */
    xm0.u[0] = U32((edi + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151D28: movss dword ptr [esp + 0x18], xmm0 */
    U32((esp + 0x18u), 0) = xm0.u[0];
    /* 151D2E: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151D32: movss dword ptr [esp + 0x1c], xmm0 */
    U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 151D38: je 0x151d3e */
    if (CC_E(fl)) goto L_151D3E;
    /* 151D3A: inc dword ptr [esp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0xCu), 0) = (uint32_t)(lf_inc(&fl, U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_151D3E:
    /* 151D3E: mov edx, dword ptr [esi + 0x868] */
    edx = U32((esi + 0x868u), 0);
    /* 151D44: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 151D46: lea ecx, [esi + 0x868] */
    ecx = (esi + 0x868u);
    /* 151D4C: jne 0x151dd4 */
    if (CC_NE(fl)) goto L_151DD4;
    /* 151D52: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151D54: je 0x151e41 */
    if (CC_E(fl)) goto L_151E41;
    /* 151D5A: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 151D60: mov ecx, dword ptr [esi + 0x524] */
    ecx = U32((esi + 0x524u), 0);
    /* 151D66: mov edx, eax */
    edx = eax;
    /* 151D68: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 151D6B: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 151D6E: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 151D70: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 151D72: mov dword ptr [esi + 0x520], eax */
    U32((esi + 0x520u), 0) = (uint32_t)(eax);
    /* 151D78: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 151D7A: mov dword ptr [esi + 0x524], eax */
    U32((esi + 0x524u), 0) = (uint32_t)(eax);
    /* 151D80: mov eax, dword ptr [esi + 0x520] */
    eax = U32((esi + 0x520u), 0);
    /* 151D86: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 151D88: div dword ptr [0x3ec7d4] */
    { uint32_t lf_d = U32(0x003EC7D4u, 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 151D8E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 151D90: jne 0x151dcb */
    if (CC_NE(fl)) goto L_151DCB;
    /* 151D92: mov edx, dword ptr [0x3ec7d8] */
    edx = U32(0x003EC7D8u, 0);
    /* 151D98: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 151D9C: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 151D9D: lea eax, [esi + 0x868] */
    eax = (esi + 0x868u);
    /* 151DA3: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 151DA4: lea ecx, [esi + 0x7e8] */
    ecx = (esi + 0x7E8u);
    /* 151DAA: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 151DAB: mov ecx, dword ptr [esi + 0x84c] */
    ecx = U32((esi + 0x84Cu), 0);
    /* 151DB1: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 151DB2: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 151DB3: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 151DB7: call 0x150d30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_u_u_u)fn_00150D30)(eax, ecx, U32(esp, 0), F32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16));
    esp += 20;
    /* 151DBC: mov byte ptr [esi + 0x8d3], bl */
    U8((esi + 0x8D3u), 0) = (uint8_t)(LO8(ebx));
    /* 151DC2: mov byte ptr [esi + 0x8d6], 1 */
    U8((esi + 0x8D6u), 0) = (uint8_t)(0x1u);
    /* 151DC9: jmp 0x151e41 */
    goto L_151E41;
L_151DCB:
    /* 151DCB: mov byte ptr [esi + 0x8da], 1 */
    U8((esi + 0x8DAu), 0) = (uint8_t)(0x1u);
    /* 151DD2: jmp 0x151e41 */
    goto L_151E41;
L_151DD4:
    /* 151DD4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 151DD6: je 0x151e41 */
    if (CC_E(fl)) goto L_151E41;
    /* 151DD8: movsx eax, byte ptr [esi + 0x8d3] */
    eax = SX8(U8((esi + 0x8D3u), 0));
    /* 151DDF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 151DE1: jne 0x151e41 */
    if (CC_NE(fl)) goto L_151E41;
    /* 151DE3: mov edx, dword ptr [edi + 0x23f8] */
    edx = U32((edi + 0x23F8u), 0);
    /* 151DE9: movaps xmm0, xmmword ptr [edx + 0xb0] */
    lf_load_ps(&xm0, (edx + 0xB0u));
    /* 151DF0: mov eax, dword ptr [0x3ec7d8] */
    eax = U32(0x003EC7D8u, 0);
    /* 151DF5: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 151DFA: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151E00: movss dword ptr [esi + 0x7f4], xmm0 */
    U32((esi + 0x7F4u), 0) = xm0.u[0];
    /* 151E08: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151E0E: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 151E0F: movss dword ptr [esi + 0x7f8], xmm0 */
    U32((esi + 0x7F8u), 0) = xm0.u[0];
    /* 151E17: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 151E1D: movss dword ptr [esi + 0x7fc], xmm0 */
    U32((esi + 0x7FCu), 0) = xm0.u[0];
    /* 151E25: mov edx, dword ptr [0x60edd0] */
    edx = U32(0x0060EDD0u, 0);
    /* 151E2B: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 151E30: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 151E31: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 151E32: lea ecx, [esi + 0x7e8] */
    ecx = (esi + 0x7E8u);
    /* 151E38: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 151E3C: call 0x150e30 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_f_f_f)fn_00150E30)(ecx, eax, U32(esp, 0), F32(esp, 4), F32(esp, 8), F32(esp, 12));
    esp += 16;
L_151E41:
    /* 151E41: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 151E46: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 151E47: add edi, 0x27e0 */
    edi = lf_add(&fl, edi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 151E4D: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 151E4F: jl 0x151d10 */
    if (CC_L(fl)) goto L_151D10;
    /* 151E55: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 151E59: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 151E5B: jne 0x151e9e */
    if (CC_NE(fl)) goto L_151E9E;
L_151E5D:
    /* 151E5D: mov edi, dword ptr [esi + 0x868] */
    edi = U32((esi + 0x868u), 0);
    /* 151E63: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 151E65: je 0x151e9e */
    if (CC_E(fl)) goto L_151E9E;
    /* 151E67: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 151E6A: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 151E6C: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 151E6D: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(U32(esp, 0), U32(esp, 4));
    /* 151E72: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 151E75: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 151E77: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 151E78: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001FB4D0)(U32(esp, 0), U32(esp, 4)));
    /* 151E7D: mov al, byte ptr [edi + 0x37] */
    SET_LO8(eax, U8((edi + 0x37u), 0));
    /* 151E80: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 151E83: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 151E86: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 151E88: mov byte ptr [edi + 0x34], 0 */
    U8((edi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 151E8C: movss dword ptr [edi + 0x30], xmm0 */
    U32((edi + 0x30u), 0) = xm0.u[0];
    /* 151E91: mov byte ptr [edi + 0x37], al */
    U8((edi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 151E94: mov dword ptr [esi + 0x868], 0 */
    U32((esi + 0x868u), 0) = (uint32_t)(0x0u);
L_151E9E:
    /* 151E9E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 151E9F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 151EA0: mov esp, ebp */
    esp = ebp;
    /* 151EA2: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 151EA3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
