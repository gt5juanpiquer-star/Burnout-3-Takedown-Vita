/* 0x001BDE00 — elevado automáticamente de 54 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001BDE00(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3983);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1BDE00: ;
    /* 1BDE00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE01: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 1BDE03: mov esi, ecx */
    esi = ecx;
    /* 1BDE05: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE06: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE07: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDE0C: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1BDE10: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 1BDE12: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE13: lea edx, [esi + 0x64] */
    edx = (esi + 0x64u);
    /* 1BDE16: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE17: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDE1C: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 1BDE20: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1BDE22: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE23: add esi, 0xc8 */
    esi = lf_add(&fl, esi, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDE29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BDE2A: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BDE2F: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BDE32: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BDE33: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
