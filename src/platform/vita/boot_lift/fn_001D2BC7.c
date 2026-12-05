/* 0x001D2BC7 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: entry [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1C70(void);
extern void fn_001D1DBD(void);
extern void fn_001D322F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D2BC7(void)
{
    XB_COV(4320);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1D2BC7: ;
    /* 1D2BC7: mov ecx, dword ptr [0x10118] */
    ecx = U32(0x00010118u, 0);
    /* 1D2BCD: mov eax, dword ptr [0x10108] */
    eax = U32(0x00010108u, 0);
    /* 1D2BD2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BD4: add eax, 0x10000 */
    eax = lf_add(&fl, eax, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BD9: cmp eax, dword ptr [ecx] */
    (void)lf_sub(&fl, eax, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BDB: jae 0x1d2bdf */
    if (CC_AE(fl)) goto L_1D2BDF;
    /* 1D2BDD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_1D2BDF: ;
    /* 1D2BDF: mov eax, dword ptr [0x36c32c] */
    eax = U32(0x0036C32Cu, 0);
    /* 1D2BE4: sub eax, dword ptr [0x36c31c] */
    eax = lf_sub(&fl, eax, U32(0x0036C31Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BEA: mov ecx, dword ptr [0x36c320] */
    ecx = U32(0x0036C320u, 0);
    /* 1D2BF0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2BF1: lea eax, [eax + ecx + 0xf] */
    eax = (eax + ecx + 0xFu);
    /* 1D2BF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2BF6: and eax, 0xfffffff0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BF9: push -4 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFCu;
    /* 1D2BFB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D2BFC: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2BFF: mov dword ptr [0x755168], eax */
    U32(0x00755168u, 0) = (uint32_t)(eax);
    /* 1D2C04: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D2C05: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1D2C07: mov ecx, dword ptr [0x36c324] */
    ecx = U32(0x0036C324u, 0);
    /* 1D2C0D: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2C0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2C10: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2C11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2C12: push 0x1d2b53 */
    esp -= 4;
    P_U32(esp, 0) = 0x1D2B53u;
    /* 1D2C17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2C18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2C19: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1D2C1B: call 0x1d1c70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D1C70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 1D2C20: mov edi, eax */
    edi = eax;
    /* 1D2C22: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2C24: jne 0x1d2c30 */
    if (CC_NE(fl)) goto L_1D2C30;
    /* 1D2C26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2C27: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D2C29: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D2C2B: call 0x1d322f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D322F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1D2C30: ;
    /* 1D2C30: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2C31: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1D2C36: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D2C37: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2C38: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
