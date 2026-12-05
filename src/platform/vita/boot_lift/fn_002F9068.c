/* 0x002F9068 — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F8FE7(void);
extern void fn_002FE097(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F9068(uint32_t ecx)
{
    XB_COV(7216);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2F9068: ;
    /* 2F9068: mov eax, dword ptr [0xfe801100] */
    eax = U32(0xFE801100u, 0);
    /* 2F906D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F906E: mov edx, 0xf00 */
    edx = 0xF00u;
    /* 2F9073: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9074: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9076: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9078: mov edi, ecx */
    edi = ecx;
    /* 2F907A: mov ecx, dword ptr [0xfe801300] */
    ecx = U32(0xFE801300u, 0);
    /* 2F9080: mov esi, dword ptr [0xfe801304] */
    esi = U32(0xFE801304u, 0);
    /* 2F9086: jne 0x2f9097 */
    if (CC_NE(fl)) goto L_2F9097;
    /* 2F9088: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F908E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F908F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F9090: mov ecx, edi */
    ecx = edi;
    /* 2F9092: call 0x2f8fe7 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002F8FE7)(P_U32(esp, 0), P_U32(esp, 4));
L_2F9097: ;
    /* 2F9097: lea esi, [edi + 8] */
    esi = (edi + 0x8u);
    /* 2F909A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F909C: mov ecx, esi */
    ecx = esi;
    /* 2F909E: call 0x2fe097 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE097)(P_U32(esp, 0));
    esp += 4;
    /* 2F90A3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F90A5: mov ecx, esi */
    ecx = esi;
    /* 2F90A7: call 0x2fe097 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE097)(P_U32(esp, 0));
    esp += 4;
    /* 2F90AC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F90AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F90AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
