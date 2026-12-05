// @difftest args=edx:u32,ebx:ptr,edi:ptr ret=u8 calls=fn_00215040:s0|fn_002429F0:s0,s1,s2,s3,s4,s5 zonas=16 cases=1500 min=150 finitos=1
/* 0x001049F0 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_001049F0(uint32_t edx, uint32_t ebx, uint32_t edi)
{
    XB_COV(337);
    XB_SIN_ENT("fn_001049F0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
    /* 1049F0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1049F2: lea ecx, [ebx + 0x8228] */
    ecx = (ebx + 0x8228u);
    /* 1049F8: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1049F9: lea esp, [esp] */
    esp = (esp);
L_104A00:
    /* 104A00: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 104A02: je 0x104a11 */
    if (CC_E(fl)) goto L_104A11;
    /* 104A04: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 104A05: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 104A08: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 104A0B: jl 0x104a00 */
    if (CC_L(fl)) goto L_104A00;
    /* 104A0D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 104A0F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 104A10: ret  */
    goto Lret;
L_104A11:
    /* 104A11: imul eax, eax, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 104A14: lea esi, [eax + ebx] */
    esi = (eax + ebx);
    /* 104A17: lea edx, [esi + 0x8218] */
    edx = (esi + 0x8218u);
    /* 104A1D: mov byte ptr [esi + 0x822c], 1 */
    U8((esi + 0x822Cu), 0) = (uint8_t)(0x1u);
    /* 104A24: mov eax, edi */
    eax = edi;
    /* 104A26: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
L_104A28:
    /* 104A28: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 104A2A: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 104A2D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 104A2E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 104A30: jne 0x104a28 */
    if (CC_NE(fl)) goto L_104A28;
    /* 104A32: push 0x1770 */
    esp -= 4;
    U32(esp, 0) = 0x1770u;
    /* 104A37: push 0x1770 */
    esp -= 4;
    U32(esp, 0) = 0x1770u;
    /* 104A3C: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 104A3D: call 0x215040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215040)(U32(esp, 0));
    /* 104A42: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 104A45: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 104A46: mov eax, dword ptr [ebx + 0x820c] */
    eax = U32((ebx + 0x820Cu), 0);
    /* 104A4C: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 104A4E: push -1 */
    esp -= 4;
    U32(esp, 0) = 0xFFFFFFFFu;
    /* 104A50: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 104A51: call 0x2429f0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_002429F0)(U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 104A56: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 104A59: mov dword ptr [esi + 0x8214], eax */
    U32((esi + 0x8214u), 0) = (uint32_t)(eax);
    /* 104A5F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 104A61: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 104A62: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
