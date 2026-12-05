/* 0x00228BF0 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0022A850(void);
extern void fn_0022B6E0(void);
extern void fn_0022B770(void);
extern void fn_0022B900(void);
extern void fn_0022BB20(void);
extern void fn_0022BB60(void);
extern void fn_0022BBE0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);

uint32_t fn_00228BF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6083);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(5280), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 5280 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_228BF0: ;
    /* 228BF0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 228BF4: sub esp, 0x414 */
    esp = lf_sub(&fl, esp, 0x414u, 0xFFFFFFFFu, 0x80000000u);
    /* 228BFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228BFB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228BFC: call 0x22bbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022BBE0)(eax, P_U32(esp, 0));
    /* 228C01: mov edx, dword ptr [esp + 0x424] */
    edx = P_U32((esp + 0x424u), 0);
    /* 228C08: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 228C0C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C0D: mov esi, eax */
    esi = eax;
    /* 228C0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C10: push 0x91 */
    esp -= 4;
    P_U32(esp, 0) = 0x91u;
    /* 228C15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C16: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C17: call 0x22a850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0022A850)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 228C1C: mov ecx, dword ptr [esp + 0x444] */
    ecx = P_U32((esp + 0x444u), 0);
    /* 228C23: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 228C27: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C28: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 228C2A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C2B: add eax, 0x91 */
    eax = lf_add(&fl, eax, 0x91u, 0xFFFFFFFFu, 0x80000000u);
    /* 228C30: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C31: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C32: call 0x22b6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B6E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228C37: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 228C3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C3C: push 0x40000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000000u;
    /* 228C41: mov ecx, eax */
    ecx = eax;
    /* 228C43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C44: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C45: call 0x22bb60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_f_u)fn_0022BB60)(P_U32(esp, 0), P_U32(esp, 4), P_F32(esp, 8), P_U32(esp, 12));
    /* 228C4A: lea edx, [esp + 0x3c] */
    edx = (esp + 0x3Cu);
    /* 228C4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C4F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C50: call 0x22bb20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022BB20)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228C55: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 228C58: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 228C5A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C5B: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 228C5F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C61: call 0x22b770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B770)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228C66: mov ecx, dword ptr [esp + 0x434] */
    ecx = P_U32((esp + 0x434u), 0);
    /* 228C6D: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 228C72: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C73: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C74: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228C75: call 0x22b900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B900)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 228C7A: mov edx, dword ptr [esp + 0x448] */
    edx = P_U32((esp + 0x448u), 0);
    /* 228C81: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 228C84: mov dword ptr [edx], esi */
    U32((edx), 0) = (uint32_t)(esi);
    /* 228C86: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228C87: add esp, 0x414 */
    esp = lf_add(&fl, esp, 0x414u, 0xFFFFFFFFu, 0x80000000u);
    /* 228C8D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
