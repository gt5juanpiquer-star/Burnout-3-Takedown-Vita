/* 0x001FD4C0 — elevado automáticamente de 157 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF270(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001FD4C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(5184);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_1FD4C0: ;
    /* 1FD4C0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1FD4C4: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1FD4C8: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD4CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD4CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD4CD: mov edi, dword ptr [esp + 0x4c] */
    edi = P_U32((esp + 0x4Cu), 0);
    /* 1FD4D1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD4D3: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1FD4D5: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD4D8: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1FD4DB: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 1FD4DE: jne 0x1fd555 */
    if (CC_NE(fl)) goto L_1FD555;
    /* 1FD4E0: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 1FD4E4: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 1FD4E8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD4E9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD4EA: mov esi, dword ptr [esp + 0x58] */
    esi = P_U32((esp + 0x58u), 0);
    /* 1FD4EE: mov eax, 1 */
    eax = 0x1u;
    /* 1FD4F3: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1FD4F6: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
    /* 1FD4F9: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 1FD4FC: mov dword ptr [esi + 0x3c], 0x1fd470 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1FD470u);
    /* 1FD503: mov dword ptr [esi + 0x40], esi */
    U32((esi + 0x40u), 0) = (uint32_t)(esi);
    /* 1FD506: mov dword ptr [esi + 0x38], esi */
    U32((esi + 0x38u), 0) = (uint32_t)(esi);
    /* 1FD509: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1FD50C: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 1FD50F: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1FD511: mov dword ptr [esi + 0x48], edx */
    U32((esi + 0x48u), 0) = (uint32_t)(edx);
    /* 1FD514: mov dword ptr [esi + 0x4c], ecx */
    U32((esi + 0x4Cu), 0) = (uint32_t)(ecx);
    /* 1FD517: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 1FD51A: call 0x1df270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001DF270)();
    /* 1FD51F: mov ebp, dword ptr [esp + 0x64] */
    ebp = P_U32((esp + 0x64u), 0);
    /* 1FD523: push 0x36df38 */
    esp -= 4;
    P_U32(esp, 0) = 0x36DF38u;
    /* 1FD528: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD529: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((eax + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FD52C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD52F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD531: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 1FD534: jne 0x1fd549 */
    if (CC_NE(fl)) goto L_1FD549;
    /* 1FD536: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD537: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1FD53B: push 0x36e31c */
    esp -= 4;
    P_U32(esp, 0) = 0x36E31Cu;
    /* 1FD540: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD541: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 1FD546: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1FD549: ;
    /* 1FD549: mov dword ptr [esi + 0x5c], 2 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x2u);
    /* 1FD550: mov dword ptr [esi + 0x60], ebx */
    U32((esi + 0x60u), 0) = (uint32_t)(ebx);
    /* 1FD553: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD554: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1FD555: ;
    /* 1FD555: mov eax, edi */
    eax = edi;
    /* 1FD557: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD558: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FD559: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD55C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
