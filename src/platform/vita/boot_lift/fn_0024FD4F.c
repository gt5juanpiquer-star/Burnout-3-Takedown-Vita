/* 0x0024FD4F — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F648(void);
extern void fn_0024FBA6(void);
extern void fn_0024FCB7(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024FD4F(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6756);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24FD4F: ;
    /* 24FD4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD50: mov esi, ecx */
    esi = ecx;
    /* 24FD52: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 24FD55: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FD56: je 0x24fda5 */
    if (CC_E(fl)) goto L_24FDA5;
    /* 24FD58: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FD59: je 0x24fd90 */
    if (CC_E(fl)) goto L_24FD90;
    /* 24FD5B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24FD5C: jne 0x24fdba */
    if (CC_NE(fl)) goto L_24FDBA;
    /* 24FD5E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD5F: call 0x24fba6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FBA6)(ecx);
    /* 24FD64: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 24FD68: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24FD6A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 24FD6C: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD6E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD6F: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24FD72: mov ecx, esi */
    ecx = esi;
    /* 24FD74: call 0x24fcb7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FCB7)(ecx);
    /* 24FD79: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD7C: mov ecx, esi */
    ecx = esi;
    /* 24FD7E: call 0x24f648 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F648)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24FD83: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 24FD85: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24FD87: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD89: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD8A: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32((eax + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24FD8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FD8E: jmp 0x24fdba */
    goto L_24FDBA;
L_24FD90: ;
    /* 24FD90: mov ecx, esi */
    ecx = esi;
    /* 24FD92: call 0x24fcb7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FCB7)(ecx);
    /* 24FD97: push dword ptr [esi + 0x20] */
    { uint32_t lf_v = U32((esi + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD9A: mov ecx, esi */
    ecx = esi;
    /* 24FD9C: call 0x24f648 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F648)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24FDA1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24FDA3: jmp 0x24fdae */
    goto L_24FDAE;
L_24FDA5: ;
    /* 24FDA5: mov ecx, esi */
    ecx = esi;
    /* 24FDA7: call 0x24fba6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FBA6)(ecx);
    /* 24FDAC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_24FDAE: ;
    /* 24FDAE: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 24FDB2: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FDB4: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 24FDB6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FDB7: call dword ptr [ecx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ecx + 0x4u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_24FDBA: ;
    /* 24FDBA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FDBB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
