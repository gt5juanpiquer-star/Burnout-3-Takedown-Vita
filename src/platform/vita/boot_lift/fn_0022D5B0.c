/* 0x0022D5B0 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0022B900(void);
extern void fn_0022C2A0(void);
extern void fn_002311A0(void);
extern void fn_00233610(void);
extern void fn_00233C30(void);
extern void fn_00233D90(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0022D5B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6172);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(896), esp;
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
    esp = lf_base + 896 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_22D5B0: ;
    /* 22D5B0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22D5B4: sub esp, 0x2b8 */
    esp = lf_sub(&fl, esp, 0x2B8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D5BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5BB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5BC: mov esi, dword ptr [esp + 0x2d4] */
    esi = P_U32((esp + 0x2D4u), 0);
    /* 22D5C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5C5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5C6: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 22D5C8: call 0x22c2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022C2A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22D5CD: mov edi, dword ptr [esp + 0x2e8] */
    edi = P_U32((esp + 0x2E8u), 0);
    /* 22D5D4: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 22D5D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5D8: call 0x233d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00233D90)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22D5DD: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 22D5DF: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 22D5E3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5E4: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 22D5E6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5E7: mov edi, dword ptr [esp + 0x2f4] */
    edi = P_U32((esp + 0x2F4u), 0);
    /* 22D5EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5EF: call 0x2311a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002311A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 22D5F4: lea edx, [esp + 0xe8] */
    edx = (esp + 0xE8u);
    /* 22D5FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D5FC: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 22D5FE: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 22D602: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 22D604: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D605: call 0x233c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00233C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22D60A: mov ecx, dword ptr [esp + 0x310] */
    ecx = P_U32((esp + 0x310u), 0);
    /* 22D611: mov ebx, dword ptr [esp + 0x30c] */
    ebx = P_U32((esp + 0x30Cu), 0);
    /* 22D618: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 22D61A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D61B: lea edx, [esp + 0x100] */
    edx = (esp + 0x100u);
    /* 22D622: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D623: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D624: call 0x22b900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B900)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 22D629: add esp, 0x4c */
    esp = lf_add(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 22D62C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D62D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D62E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22D62F: call 0x233610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00233610)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22D634: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22D637: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22D638: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22D639: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22D63A: add esp, 0x2b8 */
    esp = lf_add(&fl, esp, 0x2B8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22D640: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
