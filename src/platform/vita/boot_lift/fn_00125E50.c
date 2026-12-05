/* 0x00125E50 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_00123000 @0x0012314E acc > 999 (DAT_005A80C8) -> FUN_00125A50 || FUN_00125A50 @0x00125A6F PUSH 1 / PUSH veh / PUSH k / PUSH 0x64B310 */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001072F0(void);
extern void fn_00111740(void);
extern void fn_0014FF70(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00125E50(uint32_t esi, uint32_t a_s0)
{
    XB_COV(3131);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_125E50: ;
    /* 125E50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125E51: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 125E55: mov eax, dword ptr [ebx + 0xcc4] */
    eax = U32((ebx + 0xCC4u), 0);
    /* 125E5B: mov cl, byte ptr [esi + eax + 0x4b2] */
    SET_LO8(ecx, U8((esi + eax + 0x4B2u), 0));
    /* 125E62: cmp cl, 2 */
    (void)lf_sub(&fl, LO8(ecx), 0x2u, 0xFFu, 0x80u);
    /* 125E65: lea eax, [esi + eax + 0x4b2] */
    eax = (esi + eax + 0x4B2u);
    /* 125E6C: jne 0x125ebc */
    if (CC_NE(fl)) goto L_125EBC;
    /* 125E6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125E6F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 125E71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125E72: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125E73: push 0x64b6c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B6C0u;
    /* 125E78: mov byte ptr [eax], 3 */
    U8((eax), 0) = (uint8_t)(0x3u);
    /* 125E7B: call 0x111740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00111740)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 125E80: mov edi, eax */
    edi = eax;
    /* 125E82: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 125E84: jne 0x125e99 */
    if (CC_NE(fl)) goto L_125E99;
    /* 125E86: mov ecx, dword ptr [ebx + 0xcc4] */
    ecx = U32((ebx + 0xCC4u), 0);
    /* 125E8C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 125E8D: mov byte ptr [esi + ecx + 0x4b2], 2 */
    U8((esi + ecx + 0x4B2u), 0) = (uint8_t)(0x2u);
    /* 125E95: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 125E96: ret 4 */
    goto Lret;
L_125E99: ;
    /* 125E99: mov eax, edi */
    eax = edi;
    /* 125E9B: call 0x1072f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001072F0)(eax);
    /* 125EA0: mov edx, dword ptr [edi + 0x204] */
    edx = U32((edi + 0x204u), 0);
    /* 125EA6: push 0x42c80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42C80000u;
    /* 125EAB: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 125EAE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 125EAF: mov ecx, esi */
    ecx = esi;
    /* 125EB1: mov eax, 0x40f640 */
    eax = 0x40F640u;
    /* 125EB6: call 0x14ff70 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0014FF70)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 125EBB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_125EBC: ;
    /* 125EBC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 125EBD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
