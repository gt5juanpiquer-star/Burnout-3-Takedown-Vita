// @difftest args=s0:ptr,s1:ptr,esi:ptr ret=u8 calls=fn_001F95B0:s0,s1|fn_001F9790:s0 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CBF10 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint8_t fn_001CBF10(uint32_t a_s0, uint32_t a_s1, uint32_t esi)
{
    XB_COV(1105);
    XB_SIN_ENT("fn_001CBF10"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t eax = 0;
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 160 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_1CBF10: ;
    /* 1CBF10: mov eax, dword ptr [esi + 0x16c] */
    eax = U32((esi + 0x16Cu), 0);
    /* 1CBF16: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF19: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBF1A: call 0x1f9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9790)(U32(esp, 0));
    /* 1CBF1F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF22: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF25: jl 0x1cbf6f */
    if (CC_L(fl)) goto L_1CBF6F;
    /* 1CBF27: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF2A: jg 0x1cbf6f */
    if (CC_G(fl)) goto L_1CBF6F;
    /* 1CBF2C: mov edx, dword ptr [esi + 0x16c] */
    edx = U32((esi + 0x16Cu), 0);
    /* 1CBF32: lea ecx, [esp] */
    ecx = (esp);
    /* 1CBF35: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBF36: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1CBF37: mov dword ptr [esp + 0xc], 3 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x3u);
    /* 1CBF3F: mov dword ptr [esp + 0x14], 1 */
    U32((esp + 0x14u), 0) = (uint32_t)(0x1u);
    /* 1CBF47: call 0x1f95b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001F95B0)(U32(esp, 0), U32(esp, 4));
    /* 1CBF4C: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1CBF50: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CBF56: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 1CBF5A: mov edx, dword ptr [esp + 0x20] */
    edx = U32((esp + 0x20u), 0);
    /* 1CBF5E: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1CBF62: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF65: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 1CBF67: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1CBF69: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF6C: ret 8 */
    goto Lret;
L_1CBF6F: ;
    /* 1CBF6F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1CBF71: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CBF74: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
