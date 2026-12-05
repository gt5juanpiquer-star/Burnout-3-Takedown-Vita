/* 0x001FFE10 — elevado automáticamente de 164 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001F62F0(void);
extern void fn_0020C090(void);
extern void fn_0020C260(void);
extern void fn_0020E350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FFE10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5266);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1FFE10: ;
    /* 1FFE10: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE13: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1FFE17: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1FFE1B: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1FFE1F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE20: mov ebx, dword ptr [eax + 0x20] */
    ebx = U32((eax + 0x20u), 0);
    /* 1FFE23: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE24: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1FFE28: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 1FFE2C: mov eax, dword ptr [ebx + 0x9c] */
    eax = U32((ebx + 0x9Cu), 0);
    /* 1FFE32: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE34: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE36: jbe 0x1ffe95 */
    if (CC_BE(fl)) goto L_1FFE95;
    /* 1FFE38: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE39: mov dword ptr [esp + 0x1c], ebp */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebp);
    /* 1FFE3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE3E: mov edi, edi */
    edi = edi;
L_1FFE40: ;
    /* 1FFE40: mov esi, dword ptr [ebx + 0x98] */
    esi = U32((ebx + 0x98u), 0);
    /* 1FFE46: add esi, dword ptr [esp + 0x20] */
    esi = lf_add(&fl, esi, P_U32((esp + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE4A: lea edi, [esi + 0x5c] */
    edi = (esi + 0x5Cu);
    /* 1FFE4D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FFE4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE50: call 0x20c090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFE55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FFE57: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE58: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FFE5D: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1FFE61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE62: push 0x1ff4d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1FF4D0u;
    /* 1FFE67: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE68: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 1FFE6C: call 0x1f62f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F62F0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FFE71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE72: call 0x20e350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020E350)(P_U32(esp, 0));
    /* 1FFE77: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 1FFE7B: mov eax, dword ptr [ebx + 0x9c] */
    eax = U32((ebx + 0x9Cu), 0);
    /* 1FFE81: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE84: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FFE85: add ecx, 0x218 */
    ecx = lf_add(&fl, ecx, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE8B: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFE8D: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 1FFE91: jb 0x1ffe40 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FFE40; }
    /* 1FFE93: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FFE94: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1FFE95: ;
    /* 1FFE95: mov ecx, dword ptr [ebx + 0x98] */
    ecx = U32((ebx + 0x98u), 0);
    /* 1FFE9B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFE9C: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FFEA1: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFEA4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FFEA5: mov dword ptr [ebx + 0x98], 0 */
    U32((ebx + 0x98u), 0) = (uint32_t)(0x0u);
    /* 1FFEAF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1FFEB0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFEB3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
