/* 0x0021F6D0 — elevado automáticamente de 123 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002260D0(void);
extern void fn_00226360(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021F6D0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5916);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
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
    esp = lf_base + 560 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21F6D0: ;
    /* 21F6D0: sub esp, 0x50 */
    esp = lf_sub(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F6D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F6D4: push 0x3708cc */
    esp -= 4;
    P_U32(esp, 0) = 0x3708CCu;
    /* 21F6D9: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 21F6DD: push 0x3708a8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3708A8u;
    /* 21F6E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F6E3: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21F6E8: mov eax, dword ptr [0x3c6278] */
    eax = U32(0x003C6278u, 0);
    /* 21F6ED: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 21F6F1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F6F4: cmp eax, 0x49 */
    (void)lf_sub(&fl, eax, 0x49u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F6F7: jne 0x21f70e */
    if (CC_NE(fl)) goto L_21F70E;
    /* 21F6F9: mov ecx, dword ptr [esi + 0xd64] */
    ecx = U32((esi + 0xD64u), 0);
    /* 21F6FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F700: push 0x21e940 */
    esp -= 4;
    P_U32(esp, 0) = 0x21E940u;
    /* 21F705: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F706: call 0x226360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226360)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21F70B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21F70E: ;
    /* 21F70E: cmp dword ptr [0x3c6278], 0x56 */
    (void)lf_sub(&fl, U32(0x003C6278u, 0), 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F715: jne 0x21f72a */
    if (CC_NE(fl)) goto L_21F72A;
    /* 21F717: mov edx, dword ptr [esi + 0xd64] */
    edx = U32((esi + 0xD64u), 0);
    /* 21F71D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21F71F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21F721: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F722: call 0x226360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00226360)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21F727: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21F72A: ;
    /* 21F72A: mov eax, dword ptr [0x3c6278] */
    eax = U32(0x003C6278u, 0);
    /* 21F72F: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 21F733: mov edx, dword ptr [esi + 0xd64] */
    edx = U32((esi + 0xD64u), 0);
    /* 21F739: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F73A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F73B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21F73C: call 0x2260d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002260D0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21F741: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21F744: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21F746: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21F747: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 21F74A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
