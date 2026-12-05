/* 0x001BDE40 — elevado automáticamente de 226 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BDD90(void);
extern void fn_002115A0(void);
extern void fn_00211600(void);
extern void fn_00211630(void);
extern void fn_00211660(void);
extern void fn_00211690(void);
extern void fn_00211A30(void);
extern void fn_00213310(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BDE40(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3984);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1BDE40: ;
    /* 1BDE40: cmp byte ptr [esi + 0x121], 1 */
    (void)lf_sub(&fl, U8((esi + 0x121u), 0), 0x1u, 0xFFu, 0x80u);
    /* 1BDE47: je 0x1bdf1d */
    if (CC_E(fl)) goto L_1BDF1D;
    /* 1BDE4D: mov eax, esi */
    eax = esi;
    /* 1BDE4F: call 0x1bdd90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDD90)(eax);
    /* 1BDE54: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1BDE58: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 1BDE5C: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 1BDE5E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE60: mov byte ptr [esi + 0x120], 0 */
    U8((esi + 0x120u), 0) = (uint8_t)(0x0u);
    /* 1BDE67: mov byte ptr [esi + 0x121], 1 */
    U8((esi + 0x121u), 0) = (uint8_t)(0x1u);
    /* 1BDE6E: mov byte ptr [esi + 0x122], al */
    U8((esi + 0x122u), 0) = (uint8_t)(LO8(eax));
    /* 1BDE74: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDE79: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1BDE7D: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 1BDE7F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE80: lea eax, [esi + 0x64] */
    eax = (esi + 0x64u);
    /* 1BDE83: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE84: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDE89: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1BDE8D: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1BDE8F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE90: lea edx, [esi + 0xc8] */
    edx = (esi + 0xC8u);
    /* 1BDE96: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE97: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDE9C: push 0x3b1a30 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1A30u;
    /* 1BDEA1: push 0x3b1a24 */
    esp -= 4;
    P_U32(esp, 0) = 0x3B1A24u;
    /* 1BDEA6: call 0x213310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213310)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BDEAB: push 0x20dd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x20DD0u;
    /* 1BDEB0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1BDEB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDEB3: mov dword ptr [esi + 0x118], eax */
    U32((esi + 0x118u), 0) = (uint32_t)(eax);
    /* 1BDEB9: call 0x2115a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002115A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDEBE: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 1BDEC4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDEC5: push 0x1be1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE1C0u;
    /* 1BDECA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDECB: call 0x211600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211600)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDED0: mov ecx, dword ptr [esi + 0x118] */
    ecx = U32((esi + 0x118u), 0);
    /* 1BDED6: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDED9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDEDA: push 0x1be150 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE150u;
    /* 1BDEDF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDEE0: call 0x211630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDEE5: mov edx, dword ptr [esi + 0x118] */
    edx = U32((esi + 0x118u), 0);
    /* 1BDEEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDEEC: push 0x1be2b0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE2B0u;
    /* 1BDEF1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDEF2: call 0x211660 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211660)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDEF7: mov eax, dword ptr [esi + 0x118] */
    eax = U32((esi + 0x118u), 0);
    /* 1BDEFD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDEFE: push 0x20dd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x20DD0u;
    /* 1BDF03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDF04: call 0x211690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00211690)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDF09: mov ecx, dword ptr [esi + 0x118] */
    ecx = U32((esi + 0x118u), 0);
    /* 1BDF0F: push 0x1beb40 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BEB40u;
    /* 1BDF14: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDF15: call 0x211a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211A30)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BDF1A: add esp, 0x2c */
    esp = lf_add(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
L_1BDF1D: ;
    /* 1BDF1D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1BDF1F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
