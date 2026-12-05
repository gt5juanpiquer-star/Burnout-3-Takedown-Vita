// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32,s7:u32,s8:u32,s9:f32,s10:u32,eax:ptr ret=void calls=fn_001CBE20:esi|fn_001F95B0:s0,s1|fn_001F9790:s0 zonas=16 cases=1500 min=150 finitos=1 mascara=fn_001F95B0.1:0
/* 0x001CBBA0 — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001CBBA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, float a_s9, uint32_t a_s10, uint32_t eax)
{
    XB_COV(1102);
    XB_SIN_ENT("fn_001CBBA0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 48;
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
    F32(esp, 40) = a_s9;
    U32(esp, 44) = a_s10;
L_1CBBA0: ;
    /* 1CBBA0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBBA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBBA4: mov esi, eax */
    esi = eax;
    /* 1CBBA6: mov al, byte ptr [esi + 0x194] */
    SET_LO8(eax, U8((esi + 0x194u), 0));
    /* 1CBBAC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CBBAE: je 0x1cbc8f */
    if (CC_E(fl)) goto L_1CBC8F;
    /* 1CBBB4: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CBBBA: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBBBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBBBC: call 0x1f9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9790)(U32(esp, 0));
    /* 1CBBC1: mov edi, eax */
    edi = eax;
    /* 1CBBC3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBBC6: cmp edi, 9 */
    (void)lf_sub(&fl, edi, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBBC9: je 0x1cbc8e */
    if (CC_E(fl)) goto L_1CBC8E;
    /* 1CBBCF: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBBD2: je 0x1cbc8e */
    if (CC_E(fl)) goto L_1CBC8E;
    /* 1CBBD8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBBDA: je 0x1cbc8e */
    if (CC_E(fl)) goto L_1CBC8E;
    /* 1CBBE0: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 1CBBE6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CBBE7: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBBEA: ja 0x1cbc89 */
    if (CC_A(fl)) goto L_1CBC89;
    /* 1CBBF0: jmp dword ptr [eax*4 + 0x1cbc94] */
    switch (eax) {
    case 0: goto L_1CBBF7;
    case 1: goto L_1CBC89;
    case 2: goto L_1CBC89;
    case 3: goto L_1CBC89;
    case 4: goto L_1CBC7A;
    case 5: goto L_1CBC3B;
    case 6: goto L_1CBC89;
    case 7: goto L_1CBC21;
    default: goto Lret;
    }
L_1CBBF7: ;
    /* 1CBBF7: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBBFA: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBC02: movss dword ptr [esi + 0x168], xmm0 */
    U32((esi + 0x168u), 0) = xm0.u[0];
    /* 1CBC0A: jne 0x1cbc89 */
    if (CC_NE(fl)) goto L_1CBC89;
    /* 1CBC0C: mov dword ptr [esi + 0x170], 2 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x2u);
    /* 1CBC16: call 0x1cbe20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CBE20)(esi);
    /* 1CBC1B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CBC1C: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBC1D: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBC20: ret  */
    goto Lret;
L_1CBC21: ;
    /* 1CBC21: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBC24: jne 0x1cbc89 */
    if (CC_NE(fl)) goto L_1CBC89;
    /* 1CBC26: mov dword ptr [esi + 0x170], 7 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x7u);
    /* 1CBC30: call 0x1cbe20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CBE20)(esi);
    /* 1CBC35: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CBC36: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBC37: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBC3A: ret  */
    goto Lret;
L_1CBC3B: ;
    /* 1CBC3B: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 1CBC41: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBC43: je 0x1cbc7a */
    if (CC_E(fl)) goto L_1CBC7A;
    /* 1CBC45: mov edx, dword ptr [esi + 0x16c] */
    edx = U32((esi + 0x16Cu), 0);
    /* 1CBC4B: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1CBC4F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBC50: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBC51: mov dword ptr [esp + 0x14], 3 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x3u);
    /* 1CBC59: mov dword ptr [esp + 0x1c], 1 */
    U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 1CBC61: call 0x1f95b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F95B0)(U32(esp, 0), U32(esp, 4));
    /* 1CBC66: mov eax, dword ptr [esi + 0x164] */
    eax = U32((esi + 0x164u), 0);
    /* 1CBC6C: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBC72: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBC75: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
L_1CBC7A: ;
    /* 1CBC7A: cmp edi, 3 */
    (void)lf_sub(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBC7D: jne 0x1cbc89 */
    if (CC_NE(fl)) goto L_1CBC89;
    /* 1CBC7F: mov dword ptr [esi + 0x170], 4 */
    U32((esi + 0x170u), 0) = (uint32_t)(0x4u);
L_1CBC89: ;
    /* 1CBC89: call 0x1cbe20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CBE20)(esi);
L_1CBC8E: ;
    /* 1CBC8E: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_1CBC8F: ;
    /* 1CBC8F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CBC90: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBC93: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
