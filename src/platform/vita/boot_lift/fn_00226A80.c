/* 0x00226A80 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00214FD0(void);
extern void fn_00215950(void);
extern void fn_003396A7(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00226A80(uint32_t esi)
{
    XB_COV(6035);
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_226A80: ;
    /* 226A80: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 226A83: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 226A86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226A88: jne 0x226ae8 */
    if (CC_NE(fl)) goto L_226AE8;
    /* 226A8A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A8C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226A8E: push 0x686f7374 */
    esp -= 4;
    P_U32(esp, 0) = 0x686F7374u;
    /* 226A93: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 226A98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226A99: call 0x214fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00214FD0)(P_U32(esp, 0));
    /* 226A9E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226AA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226AA2: push 0x73657276 */
    esp -= 4;
    P_U32(esp, 0) = 0x73657276u;
    /* 226AA7: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 226AAB: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 226AB0: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 226AB3: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 226AB6: lea eax, [esi + 0x18] */
    eax = (esi + 0x18u);
    /* 226AB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226ABA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226ABC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226ABE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226AC0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 226AC2: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 226AC6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226AC7: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 226ACB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226ACC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 226ACE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226AD0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226AD2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226AD4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 226AD6: call 0x3396a7 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003396A7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 48;
    /* 226ADB: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226ADD: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226ADF: and eax, 2 */
    eax = lf_logic(&fl, eax & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 226AE2: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 226AE5: mov dword ptr [esi + 0x74], eax */
    U32((esi + 0x74u), 0) = (uint32_t)(eax);
L_226AE8: ;
    /* 226AE8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 226AEB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
