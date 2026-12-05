/* 0x001DF5C0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E1EB0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001DF5C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4538);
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1DF5C0: ;
    /* 1DF5C0: mov eax, dword ptr [0x41af74] */
    eax = U32(0x0041AF74u, 0);
    /* 1DF5C5: mov ecx, dword ptr [eax + 0x759660] */
    ecx = U32((eax + 0x759660u), 0);
    /* 1DF5CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF5CC: push 0x30018 */
    esp -= 4;
    P_U32(esp, 0) = 0x30018u;
    /* 1DF5D1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF5D2: call dword ptr [0x7597a4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF5D8: mov esi, eax */
    esi = eax;
    /* 1DF5DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF5DC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF5DF: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF5E1: jne 0x1df5e5 */
    if (CC_NE(fl)) goto L_1DF5E5;
    /* 1DF5E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF5E4: ret  */
    goto Lret;
L_1DF5E5: ;
    /* 1DF5E5: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1DF5E9: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1DF5ED: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
    /* 1DF5F0: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1DF5F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF5F5: push 0x3c0ef0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C0EF0u;
    /* 1DF5FA: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 1DF5FD: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
    /* 1DF600: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 1DF603: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 1DF606: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1DF608: call 0x1e1eb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E1EB0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1DF60D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF610: mov eax, esi */
    eax = esi;
    /* 1DF612: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF613: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
