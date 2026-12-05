/* 0x001B0FA0 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — triangle against the bbox (FUN_001B0C00: Sutherland-Hodgman slabs in || (FUN_001B0C00/FUN_001B09C0), b3_crash_impulse (FUN_00106720), */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B0D60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

extern uint32_t xb_hi_xm6, xb_hi_xm7;
uint32_t fn_001B0FA0(uint32_t eax, uint32_t esi, uint32_t edi)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 448 - 4;
    P_U32(esp, 0) = 0;
L_1B0FA0: ;
    /* 1B0FA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0FA1: mov ebp, esp */
    ebp = esp;
    /* 1B0FA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0FA6: sub esp, 0xf0 */
    esp = lf_sub(&fl, esp, 0xF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0FAC: movss xmm7, dword ptr [esi] */
    xm7.u[0] = U32((esi), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1B0FB0: movss xmm6, dword ptr [esi + 0x10] */
    xm6.u[0] = U32((esi + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1B0FB5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1B0FB7: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1B0FB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0FBA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0FBB: call 0x1b0d60 */
    xb_hi_xm6 = xm6.u[0]; xb_hi_xm7 = xm7.u[0]; /* HIDIN */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B0D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1B0FC0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0FC3: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0FC6: jge 0x1b0fce */
    if (CC_GE(fl)) goto L_1B0FCE;
L_1B0FC8: ;
    /* 1B0FC8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0FCA: mov esp, ebp */
    esp = ebp;
    /* 1B0FCC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B0FCD: ret  */
    goto Lret;
L_1B0FCE: ;
    /* 1B0FCE: movss xmm7, dword ptr [esi + 8] */
    xm7.u[0] = U32((esi + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1B0FD3: movss xmm6, dword ptr [esi + 0x18] */
    xm6.u[0] = U32((esi + 0x18u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1B0FD8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1B0FDA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0FDB: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1B0FDF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0FE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0FE1: call 0x1b0d60 */
    xb_hi_xm6 = xm6.u[0]; xb_hi_xm7 = xm7.u[0]; /* HIDIN */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B0D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1B0FE6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0FE9: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0FEC: jl 0x1b0fc8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B0FC8; }
    /* 1B0FEE: movss xmm7, dword ptr [esi + 4] */
    xm7.u[0] = U32((esi + 0x4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1B0FF3: movss xmm6, dword ptr [esi + 0x14] */
    xm6.u[0] = U32((esi + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1B0FF8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1B0FFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0FFB: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 1B0FFF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1000: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B1001: call 0x1b0d60 */
    xb_hi_xm6 = xm6.u[0]; xb_hi_xm7 = xm7.u[0]; /* HIDIN */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B0D60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1B1006: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1008: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B100B: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B100E: setl cl */
    SET_LO8(ecx, (CC_L(fl) ? 1u : 0u));
    /* 1B1011: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B1012: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B1014: mov esp, ebp */
    esp = ebp;
    /* 1B1016: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B1017: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
