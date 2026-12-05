/* 0x00251EC6 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00251D2F(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00251EC6(uint32_t a_s0)
{
    XB_COV(6835);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_251EC6: ;
    /* 251EC6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251EC7: mov ebp, esp */
    ebp = esp;
    /* 251EC9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251ECA: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 251ECE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251ECF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 251ED2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 251ED4: jne 0x251edd */
    if (CC_NE(fl)) goto L_251EDD;
    /* 251ED6: mov eax, 0x80070057 */
    eax = 0x80070057u;
    /* 251EDB: jmp 0x251f2e */
    goto L_251F2E;
L_251EDD: ;
    /* 251EDD: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 251EE0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251EE2: jne 0x251f02 */
    if (CC_NE(fl)) goto L_251F02;
    /* 251EE4: cmp dword ptr [esi + 0x54], eax */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251EE7: jne 0x251f00 */
    if (CC_NE(fl)) goto L_251F00;
    /* 251EE9: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 251EEC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251EED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251EEE: call 0x251d2f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00251D2F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 251EF3: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251EF7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 251EF8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 251EF9: ja 0x251f14 */
    if (CC_A(fl)) goto L_251F14;
    /* 251EFB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 251EFD: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 251EFE: jmp 0x251f27 */
    goto L_251F27;
L_251F00: ;
    /* 251F00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
L_251F02: ;
    /* 251F02: jbe 0x251f22 */
    if (CC_BE(fl)) goto L_251F22;
    /* 251F04: cmp dword ptr [esi + 0x54], 0 */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 251F08: jle 0x251f22 */
    if (CC_LE(fl)) goto L_251F22;
    /* 251F0A: mov dword ptr [esi + 0x88], 1 */
    U32((esi + 0x88u), 0) = (uint32_t)(0x1u);
L_251F14: ;
    /* 251F14: mov dword ptr [esi + 0x28], 5 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x5u);
    /* 251F1B: mov eax, 0x80040004 */
    eax = 0x80040004u;
    /* 251F20: jmp 0x251f2e */
    goto L_251F2E;
L_251F22: ;
    /* 251F22: mov eax, 0x80004005 */
    eax = 0x80004005u;
L_251F27: ;
    /* 251F27: mov dword ptr [esi + 0x28], 2 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x2u);
L_251F2E: ;
    /* 251F2E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 251F2F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 251F30: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
