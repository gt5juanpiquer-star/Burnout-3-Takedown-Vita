// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32,s7:u32,s8:u32,s9:u32,s10:u32,s11:u32,s12:u32,s13:u32,s14:u32,eax:ptr,ecx:u32,edi:u32 ret=u8 calls=fn_001CB970:s0,s1,s2,s3,esi:pop:u8|fn_001CBF10:s0,s1,esi:pop:u8|fn_001CBF80:eax,esi,s0:pop|fn_001CC110:eax,ecx:u8|fn_001F9750:s0,s1|fn_001F9790:s0|fn_001F9830:s0,s1 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CBA80 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (rotate); buffered pre-crash (`FUN_001CB6C0 @0x001512A0`); unpaused by || The bed is opened and **pre-buffered while idle** — `FUN_001CB6C0(bed, 0, */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint8_t fn_001CBA80(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t eax, uint32_t ecx, uint32_t edi)
{
    XB_COV(1101);
    XB_SIN_ENT("fn_001CBA80"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 224 - 64;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
    U32(esp, 28) = a_s6;
    U32(esp, 32) = a_s7;
    U32(esp, 36) = a_s8;
    U32(esp, 40) = a_s9;
    U32(esp, 44) = a_s10;
    U32(esp, 48) = a_s11;
    U32(esp, 52) = a_s12;
    U32(esp, 56) = a_s13;
    U32(esp, 60) = a_s14;
L_1CBA80: ;
    /* 1CBA80: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBA88: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBA8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBA8C: mov esi, eax */
    esi = eax;
    /* 1CBA8E: mov al, byte ptr [esi + 0x194] */
    SET_LO8(eax, U8((esi + 0x194u), 0));
    /* 1CBA94: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CBA96: mov byte ptr [esi + 0x195], 0 */
    U8((esi + 0x195u), 0) = (uint8_t)(0x0u);
    /* 1CBA9D: mov byte ptr [esi + 0x196], 0 */
    U8((esi + 0x196u), 0) = (uint8_t)(0x0u);
    /* 1CBAA4: movss dword ptr [esi + 0x168], xmm0 */
    U32((esi + 0x168u), 0) = xm0.u[0];
    /* 1CBAAC: jne 0x1cbac2 */
    if (CC_NE(fl)) goto L_1CBAC2;
    /* 1CBAAE: mov eax, dword ptr [esp + 0x20] */
    eax = U32((esp + 0x20u), 0);
    /* 1CBAB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBAB3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBAB4: call 0x1cb970 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u_u)fn_001CB970)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), esi));
    esp += 8;
    /* 1CBAB9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CBABB: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBABC: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBABF: ret 8 */
    goto Lret;
L_1CBAC2: ;
    /* 1CBAC2: mov edx, dword ptr [esi + 0x16c] */
    edx = U32((esi + 0x16Cu), 0);
    /* 1CBAC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBAC9: call 0x1f9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9790)(U32(esp, 0));
    /* 1CBACE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBAD1: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBAD4: je 0x1cbb6b */
    if (CC_E(fl)) goto L_1CBB6B;
    /* 1CBADA: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBADD: je 0x1cbb0a */
    if (CC_E(fl)) goto L_1CBB0A;
    /* 1CBADF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CBAE0: jne 0x1cbb90 */
    if (CC_NE(fl)) goto L_1CBB90;
    /* 1CBAE6: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CBAEC: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1CBAEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBAEF: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F9750)(U32(esp, 0), U32(esp, 4));
    /* 1CBAF4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBAF7: mov dword ptr [esi + 0x170], 1 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x1u);
    /* 1CBB01: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CBB03: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBB04: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBB07: ret 8 */
    goto Lret;
L_1CBB0A: ;
    /* 1CBB0A: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1CBB0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBB0F: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 1CBB13: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBB14: mov dword ptr [esi + 0x170], 2 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x2u);
    /* 1CBB1E: call 0x1cbf10 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u)fn_001CBF10)(U32(esp, 0), U32(esp, 4), esi));
    esp += 8;
    /* 1CBB23: mov ecx, dword ptr [esi + 0x16c] */
    ecx = U32((esi + 0x16Cu), 0);
    /* 1CBB29: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1CBB2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBB2E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBB2F: mov dword ptr [esp + 0xc], 0 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
    /* 1CBB37: mov dword ptr [esp + 0x10], 3 */
    U32((esp + 0x10u), 0) = (uint32_t)(0x3u);
    /* 1CBB3F: mov dword ptr [esp + 0x18], 1 */
    U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 1CBB47: call 0x1f9830 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F9830)(U32(esp, 0), U32(esp, 4));
    /* 1CBB4C: mov edx, dword ptr [esp + 0x1c] */
    edx = U32((esp + 0x1Cu), 0);
    /* 1CBB50: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBB53: mov eax, edi */
    eax = edi;
    /* 1CBB55: mov ecx, esi */
    ecx = esi;
    /* 1CBB57: mov dword ptr [esi + 0x190], edx */
    U32((esi + 0x190u), 0) = (uint32_t)(edx);
    /* 1CBB5D: call 0x1cc110 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_001CC110)(eax, ecx));
    /* 1CBB62: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CBB64: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBB65: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBB68: ret 8 */
    goto Lret;
L_1CBB6B: ;
    /* 1CBB6B: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1CBB6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBB70: mov dword ptr [esi + 0x170], 1 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x1u);
    /* 1CBB7A: call 0x1cbf80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001CBF80)(eax, esi, U32(esp, 0));
    esp += 4;
    /* 1CBB7F: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CBB85: push 3 */
    esp -= 4;
    U32(esp, 0) = 0x3u;
    /* 1CBB87: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBB88: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F9750)(U32(esp, 0), U32(esp, 4));
    /* 1CBB8D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CBB90: ;
    /* 1CBB90: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CBB92: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBB93: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBB96: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
