// @difftest args=eax:ptr ret=u64 calls=fn_00244B00:s0,s1,s2,s3:pop zonas=16 cases=1500 min=150 finitos=1
/* 0x001AEE40 — elevado automáticamente de 536 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — encoding as vlist.bin car IDs; encoder `FUN_001aeaa0`, decoder || them at runtime with `FUN_001AEAA0` before the usual `FUN_001C9E50` bank */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint64_t fn_001AEE40(uint32_t eax)
{
    XB_COV(966);
    XB_SIN_ENT("fn_001AEE40"); /* SINENT */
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
    esp = lf_base + 176 - 4;
    U32(esp, 0) = 0;
    /* 1AEE40: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1AEE41: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1AEE42: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1AEE43: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1AEE44: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE46: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE48: mov edi, eax */
    edi = eax;
    /* 1AEE4A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE4C: lea esp, [esp] */
    esp = (esp);
L_1AEE50:
    /* 1AEE50: mov bl, byte ptr [edi + ebp] */
    SET_LO8(ebx, U8((edi + ebp), 0));
    /* 1AEE53: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1AEE55: je 0x1af02f */
    if (CC_E(fl)) goto L_1AF02F;
    /* 1AEE5B: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1AEE5D: push 0x28 */
    esp -= 4;
    U32(esp, 0) = 0x28u;
    /* 1AEE5F: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1AEE60: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1AEE61: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1AEE66: cmp bl, 0x5f */
    (void)lf_sub(&fl, LO8(ebx), 0x5Fu, 0xFFu, 0x80u);
    /* 1AEE69: mov ecx, eax */
    ecx = eax;
    /* 1AEE6B: mov esi, edx */
    esi = edx;
    /* 1AEE6D: jne 0x1aee74 */
    if (CC_NE(fl)) goto L_1AEE74;
    /* 1AEE6F: add ecx, 0x27 */
    ecx = lf_add(&fl, ecx, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE72: jmp 0x1aeebc */
    goto L_1AEEBC;
L_1AEE74:
    /* 1AEE74: cmp bl, 0x61 */
    (void)lf_sub(&fl, LO8(ebx), 0x61u, 0xFFu, 0x80u);
    /* 1AEE77: jl 0x1aee86 */
    if (CC_L(fl)) goto L_1AEE86;
    /* 1AEE79: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEE7C: sub eax, 0x54 */
    eax = lf_sub(&fl, eax, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE7F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEE80: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE82: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE84: jmp 0x1aeebf */
    goto L_1AEEBF;
L_1AEE86:
    /* 1AEE86: cmp bl, 0x41 */
    (void)lf_sub(&fl, LO8(ebx), 0x41u, 0xFFu, 0x80u);
    /* 1AEE89: jl 0x1aee98 */
    if (CC_L(fl)) goto L_1AEE98;
    /* 1AEE8B: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEE8E: sub eax, 0x34 */
    eax = lf_sub(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE91: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEE92: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE94: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEE96: jmp 0x1aeebf */
    goto L_1AEEBF;
L_1AEE98:
    /* 1AEE98: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 1AEE9B: jl 0x1aeeaa */
    if (CC_L(fl)) goto L_1AEEAA;
    /* 1AEE9D: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEEA0: sub eax, 0x2d */
    eax = lf_sub(&fl, eax, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEA3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEEA4: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEA6: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEA8: jmp 0x1aeebf */
    goto L_1AEEBF;
L_1AEEAA:
    /* 1AEEAA: cmp bl, 0x2f */
    (void)lf_sub(&fl, LO8(ebx), 0x2Fu, 0xFFu, 0x80u);
    /* 1AEEAD: jne 0x1aeeb4 */
    if (CC_NE(fl)) goto L_1AEEB4;
    /* 1AEEAF: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEB2: jmp 0x1aeebc */
    goto L_1AEEBC;
L_1AEEB4:
    /* 1AEEB4: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 1AEEB7: jne 0x1aeebf */
    if (CC_NE(fl)) goto L_1AEEBF;
    /* 1AEEB9: add ecx, 1 */
    ecx = lf_add(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1AEEBC:
    /* 1AEEBC: adc esi, 0 */
    esi = lf_adc(&fl, esi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_1AEEBF:
    /* 1AEEBF: mov bl, byte ptr [edi + ebp + 1] */
    SET_LO8(ebx, U8((edi + ebp + 0x1u), 0));
    /* 1AEEC3: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1AEEC5: je 0x1af024 */
    if (CC_E(fl)) goto L_1AF024;
    /* 1AEECB: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1AEECD: push 0x28 */
    esp -= 4;
    U32(esp, 0) = 0x28u;
    /* 1AEECF: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1AEED0: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1AEED1: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1AEED6: cmp bl, 0x5f */
    (void)lf_sub(&fl, LO8(ebx), 0x5Fu, 0xFFu, 0x80u);
    /* 1AEED9: mov ecx, eax */
    ecx = eax;
    /* 1AEEDB: mov esi, edx */
    esi = edx;
    /* 1AEEDD: jne 0x1aeee4 */
    if (CC_NE(fl)) goto L_1AEEE4;
    /* 1AEEDF: add ecx, 0x27 */
    ecx = lf_add(&fl, ecx, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEE2: jmp 0x1aef2c */
    goto L_1AEF2C;
L_1AEEE4:
    /* 1AEEE4: cmp bl, 0x61 */
    (void)lf_sub(&fl, LO8(ebx), 0x61u, 0xFFu, 0x80u);
    /* 1AEEE7: jl 0x1aeef6 */
    if (CC_L(fl)) goto L_1AEEF6;
    /* 1AEEE9: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEEEC: sub eax, 0x54 */
    eax = lf_sub(&fl, eax, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEEF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEEF0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEF2: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEEF4: jmp 0x1aef2f */
    goto L_1AEF2F;
L_1AEEF6:
    /* 1AEEF6: cmp bl, 0x41 */
    (void)lf_sub(&fl, LO8(ebx), 0x41u, 0xFFu, 0x80u);
    /* 1AEEF9: jl 0x1aef08 */
    if (CC_L(fl)) goto L_1AEF08;
    /* 1AEEFB: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEEFE: sub eax, 0x34 */
    eax = lf_sub(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF01: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEF02: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF04: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF06: jmp 0x1aef2f */
    goto L_1AEF2F;
L_1AEF08:
    /* 1AEF08: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 1AEF0B: jl 0x1aef1a */
    if (CC_L(fl)) goto L_1AEF1A;
    /* 1AEF0D: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEF10: sub eax, 0x2d */
    eax = lf_sub(&fl, eax, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF13: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEF14: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF16: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF18: jmp 0x1aef2f */
    goto L_1AEF2F;
L_1AEF1A:
    /* 1AEF1A: cmp bl, 0x2f */
    (void)lf_sub(&fl, LO8(ebx), 0x2Fu, 0xFFu, 0x80u);
    /* 1AEF1D: jne 0x1aef24 */
    if (CC_NE(fl)) goto L_1AEF24;
    /* 1AEF1F: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF22: jmp 0x1aef2c */
    goto L_1AEF2C;
L_1AEF24:
    /* 1AEF24: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 1AEF27: jne 0x1aef2f */
    if (CC_NE(fl)) goto L_1AEF2F;
    /* 1AEF29: add ecx, 1 */
    ecx = lf_add(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1AEF2C:
    /* 1AEF2C: adc esi, 0 */
    esi = lf_adc(&fl, esi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_1AEF2F:
    /* 1AEF2F: mov bl, byte ptr [edi + ebp + 2] */
    SET_LO8(ebx, U8((edi + ebp + 0x2u), 0));
    /* 1AEF33: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1AEF35: je 0x1af027 */
    if (CC_E(fl)) goto L_1AF027;
    /* 1AEF3B: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1AEF3D: push 0x28 */
    esp -= 4;
    U32(esp, 0) = 0x28u;
    /* 1AEF3F: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1AEF40: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1AEF41: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1AEF46: cmp bl, 0x5f */
    (void)lf_sub(&fl, LO8(ebx), 0x5Fu, 0xFFu, 0x80u);
    /* 1AEF49: mov ecx, eax */
    ecx = eax;
    /* 1AEF4B: mov esi, edx */
    esi = edx;
    /* 1AEF4D: jne 0x1aef54 */
    if (CC_NE(fl)) goto L_1AEF54;
    /* 1AEF4F: add ecx, 0x27 */
    ecx = lf_add(&fl, ecx, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF52: jmp 0x1aef9c */
    goto L_1AEF9C;
L_1AEF54:
    /* 1AEF54: cmp bl, 0x61 */
    (void)lf_sub(&fl, LO8(ebx), 0x61u, 0xFFu, 0x80u);
    /* 1AEF57: jl 0x1aef66 */
    if (CC_L(fl)) goto L_1AEF66;
    /* 1AEF59: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEF5C: sub eax, 0x54 */
    eax = lf_sub(&fl, eax, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF5F: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEF60: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF62: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF64: jmp 0x1aef9f */
    goto L_1AEF9F;
L_1AEF66:
    /* 1AEF66: cmp bl, 0x41 */
    (void)lf_sub(&fl, LO8(ebx), 0x41u, 0xFFu, 0x80u);
    /* 1AEF69: jl 0x1aef78 */
    if (CC_L(fl)) goto L_1AEF78;
    /* 1AEF6B: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEF6E: sub eax, 0x34 */
    eax = lf_sub(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF71: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEF72: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF74: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF76: jmp 0x1aef9f */
    goto L_1AEF9F;
L_1AEF78:
    /* 1AEF78: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 1AEF7B: jl 0x1aef8a */
    if (CC_L(fl)) goto L_1AEF8A;
    /* 1AEF7D: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEF80: sub eax, 0x2d */
    eax = lf_sub(&fl, eax, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF83: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEF84: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF86: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF88: jmp 0x1aef9f */
    goto L_1AEF9F;
L_1AEF8A:
    /* 1AEF8A: cmp bl, 0x2f */
    (void)lf_sub(&fl, LO8(ebx), 0x2Fu, 0xFFu, 0x80u);
    /* 1AEF8D: jne 0x1aef94 */
    if (CC_NE(fl)) goto L_1AEF94;
    /* 1AEF8F: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEF92: jmp 0x1aef9c */
    goto L_1AEF9C;
L_1AEF94:
    /* 1AEF94: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 1AEF97: jne 0x1aef9f */
    if (CC_NE(fl)) goto L_1AEF9F;
    /* 1AEF99: add ecx, 1 */
    ecx = lf_add(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1AEF9C:
    /* 1AEF9C: adc esi, 0 */
    esi = lf_adc(&fl, esi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_1AEF9F:
    /* 1AEF9F: mov bl, byte ptr [edi + ebp + 3] */
    SET_LO8(ebx, U8((edi + ebp + 0x3u), 0));
    /* 1AEFA3: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1AEFA5: je 0x1af02c */
    if (CC_E(fl)) goto L_1AF02C;
    /* 1AEFAB: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1AEFAD: push 0x28 */
    esp -= 4;
    U32(esp, 0) = 0x28u;
    /* 1AEFAF: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1AEFB0: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1AEFB1: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1AEFB6: cmp bl, 0x5f */
    (void)lf_sub(&fl, LO8(ebx), 0x5Fu, 0xFFu, 0x80u);
    /* 1AEFB9: mov ecx, eax */
    ecx = eax;
    /* 1AEFBB: mov esi, edx */
    esi = edx;
    /* 1AEFBD: jne 0x1aefc4 */
    if (CC_NE(fl)) goto L_1AEFC4;
    /* 1AEFBF: add ecx, 0x27 */
    ecx = lf_add(&fl, ecx, 0x27u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFC2: jmp 0x1af00c */
    goto L_1AF00C;
L_1AEFC4:
    /* 1AEFC4: cmp bl, 0x61 */
    (void)lf_sub(&fl, LO8(ebx), 0x61u, 0xFFu, 0x80u);
    /* 1AEFC7: jl 0x1aefd6 */
    if (CC_L(fl)) goto L_1AEFD6;
    /* 1AEFC9: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEFCC: sub eax, 0x54 */
    eax = lf_sub(&fl, eax, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFCF: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEFD0: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFD2: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFD4: jmp 0x1af00f */
    goto L_1AF00F;
L_1AEFD6:
    /* 1AEFD6: cmp bl, 0x41 */
    (void)lf_sub(&fl, LO8(ebx), 0x41u, 0xFFu, 0x80u);
    /* 1AEFD9: jl 0x1aefe8 */
    if (CC_L(fl)) goto L_1AEFE8;
    /* 1AEFDB: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEFDE: sub eax, 0x34 */
    eax = lf_sub(&fl, eax, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFE1: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEFE2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFE4: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFE6: jmp 0x1af00f */
    goto L_1AF00F;
L_1AEFE8:
    /* 1AEFE8: cmp bl, 0x30 */
    (void)lf_sub(&fl, LO8(ebx), 0x30u, 0xFFu, 0x80u);
    /* 1AEFEB: jl 0x1aeffa */
    if (CC_L(fl)) goto L_1AEFFA;
    /* 1AEFED: movsx eax, bl */
    eax = SX8(LO8(ebx));
    /* 1AEFF0: sub eax, 0x2d */
    eax = lf_sub(&fl, eax, 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFF3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1AEFF4: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFF6: adc esi, edx */
    esi = lf_adc(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AEFF8: jmp 0x1af00f */
    goto L_1AF00F;
L_1AEFFA:
    /* 1AEFFA: cmp bl, 0x2f */
    (void)lf_sub(&fl, LO8(ebx), 0x2Fu, 0xFFu, 0x80u);
    /* 1AEFFD: jne 0x1af004 */
    if (CC_NE(fl)) goto L_1AF004;
    /* 1AEFFF: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF002: jmp 0x1af00c */
    goto L_1AF00C;
L_1AF004:
    /* 1AF004: cmp bl, 0x2d */
    (void)lf_sub(&fl, LO8(ebx), 0x2Du, 0xFFu, 0x80u);
    /* 1AF007: jne 0x1af00f */
    if (CC_NE(fl)) goto L_1AF00F;
    /* 1AF009: add ecx, 1 */
    ecx = lf_add(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
L_1AF00C:
    /* 1AF00C: adc esi, 0 */
    esi = lf_adc(&fl, esi, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_1AF00F:
    /* 1AF00F: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF012: cmp ebp, 0xc */
    (void)lf_sub(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF015: jl 0x1aee50 */
    if (CC_L(fl)) goto L_1AEE50;
    /* 1AF01B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AF01C: mov edx, esi */
    edx = esi;
    /* 1AF01E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AF01F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AF020: mov eax, ecx */
    eax = ecx;
    /* 1AF022: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AF023: ret  */
    goto Lret;
L_1AF024:
    /* 1AF024: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AF025: jmp 0x1af02f */
    goto L_1AF02F;
L_1AF027:
    /* 1AF027: add ebp, 2 */
    ebp = lf_add(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF02A: jmp 0x1af02f */
    goto L_1AF02F;
L_1AF02C:
    /* 1AF02C: add ebp, 3 */
    ebp = lf_add(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_1AF02F:
    /* 1AF02F: cmp ebp, 0xc */
    (void)lf_sub(&fl, ebp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF032: jge 0x1af052 */
    if (CC_GE(fl)) goto L_1AF052;
    /* 1AF034: mov edi, 0xc */
    edi = 0xCu;
    /* 1AF039: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AF03B: jmp 0x1af040 */
    goto L_1AF040;
L_1AF040:
    /* 1AF040: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1AF042: push 0x28 */
    esp -= 4;
    U32(esp, 0) = 0x28u;
    /* 1AF044: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1AF045: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1AF046: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u_u_u)fn_00244B00)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1AF04B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AF04C: mov ecx, eax */
    ecx = eax;
    /* 1AF04E: mov esi, edx */
    esi = edx;
    /* 1AF050: jne 0x1af040 */
    if (CC_NE(fl)) goto L_1AF040;
L_1AF052:
    /* 1AF052: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AF053: mov edx, esi */
    edx = esi;
    /* 1AF055: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AF056: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AF057: mov eax, ecx */
    eax = ecx;
    /* 1AF059: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AF05A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
