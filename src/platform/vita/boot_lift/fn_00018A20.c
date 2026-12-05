/* 0x00018A20 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00018550(void);
extern void fn_0001F800(void);
extern void fn_00020960(void);
extern void fn_00135690(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00018A20(uint32_t esi, uint32_t a_s0)
{
    XB_COV(1192);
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
L_18A20: ;
    /* 18A20: mov eax, esi */
    eax = esi;
    /* 18A22: imul eax, eax, 0xea00 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0xEA00u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18A28: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A2A: push 0x44da40 */
    esp -= 4;
    P_U32(esp, 0) = 0x44DA40u;
    /* 18A2F: add eax, 0x421068 */
    eax = lf_add(&fl, eax, 0x421068u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A34: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18A35: call 0x1f800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001F800)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 18A3A: push 0x421048 */
    esp -= 4;
    P_U32(esp, 0) = 0x421048u;
    /* 18A3F: mov eax, esi */
    eax = esi;
    /* 18A41: call 0x18550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00018550)(eax, P_U32(esp, 0));
    esp += 4;
    /* 18A46: mov cl, byte ptr [0x4ae59d] */
    SET_LO8(ecx, U8(0x004AE59Du, 0));
    /* 18A4C: mov dl, byte ptr [0x4ae59e] */
    SET_LO8(edx, U8(0x004AE59Eu, 0));
    /* 18A52: movsx eax, byte ptr [0x4ae590] */
    eax = SX8(U8(0x004AE590u, 0));
    /* 18A59: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 18A5B: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 18A5F: mulss xmm0, dword ptr [0x3b1cb4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1CB4u, 0);
    /* 18A67: movss dword ptr [0x4d6558], xmm0 */
    U32(0x004D6558u, 0) = xm0.u[0];
    /* 18A6F: mov edi, 0x4ae560 */
    edi = 0x4AE560u;
    /* 18A74: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18A76: and ecx, 0xfffffffd */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 18A79: add ecx, 5 */
    ecx = lf_add(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 18A7C: neg dl */
    SET_LO8(edx, lf_neg(&fl, LO8(edx), 0xFFu, 0x80u));
    /* 18A7E: mov dword ptr [0x4d0b1c], ecx */
    U32(0x004D0B1Cu, 0) = (uint32_t)(ecx);
    /* 18A84: movsx ecx, byte ptr [0x4ae591] */
    ecx = SX8(U8(0x004AE591u, 0));
    /* 18A8B: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 18A8F: mulss xmm0, dword ptr [0x3b1cb8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1CB8u, 0);
    /* 18A97: movss dword ptr [0x4d655c], xmm0 */
    U32(0x004D655Cu, 0) = xm0.u[0];
    /* 18A9F: sbb edx, edx */
    edx = lf_sbb(&fl, edx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 18AA1: and edx, 0xfffffffd */
    edx = lf_logic(&fl, edx & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 18AA4: add edx, 5 */
    edx = lf_add(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 18AA7: mov dword ptr [0x4d176c], edx */
    U32(0x004D176Cu, 0) = (uint32_t)(edx);
    /* 18AAD: call 0x20960 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00020960)(edi);
    /* 18AB2: mov ebx, edi */
    ebx = edi;
    /* 18AB4: mov eax, 0x40b6e0 */
    eax = 0x40B6E0u;
    /* 18AB9: call 0x135690 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00135690)(eax, ebx);
    /* 18ABE: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 18AC2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18AC3: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 18AC5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 18AC6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
