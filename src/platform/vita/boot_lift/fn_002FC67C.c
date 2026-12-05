/* 0x002FC67C — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F98BA(void);
extern void fn_002FB9F1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002FC67C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7321);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2FC67C: ;
    /* 2FC67C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC67D: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC681: mov esi, ecx */
    esi = ecx;
    /* 2FC683: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC687: call 0x2fb9f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FB9F1)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FC68C: push dword ptr [esp + 0xc] */
    { uint32_t lf_v = P_U32((esp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC690: mov dword ptr [esi], 0x36c620 */
    U32((esi), 0) = (uint32_t)(0x36C620u);
    /* 2FC696: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2FC69B: mov dword ptr [esi + 0x80], eax */
    U32((esi + 0x80u), 0) = (uint32_t)(eax);
    /* 2FC6A1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC6A3: lea eax, [esi + 0x88] */
    eax = (esi + 0x88u);
L_2FC6A9: ;
    /* 2FC6A9: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 2FC6AC: mov dword ptr [eax + 4], eax */
    U32((eax + 0x4u), 0) = (uint32_t)(eax);
    /* 2FC6AF: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 2FC6B1: mov dword ptr [eax + 0xc], esi */
    U32((eax + 0xCu), 0) = (uint32_t)(esi);
    /* 2FC6B4: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FC6B5: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC6B8: cmp ecx, 6 */
    (void)lf_sub(&fl, ecx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC6BB: jb 0x2fc6a9 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FC6A9; }
    /* 2FC6BD: or dword ptr [esi + 0x90], 5 */
    U32((esi + 0x90u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x90u), 0) | 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC6C4: or dword ptr [esi + 0xb0], 5 */
    U32((esi + 0xB0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xB0u), 0) | 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC6CB: or dword ptr [esi + 0xd0], 5 */
    U32((esi + 0xD0u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xD0u), 0) | 0x5u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC6D2: mov eax, esi */
    eax = esi;
    /* 2FC6D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC6D5: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
