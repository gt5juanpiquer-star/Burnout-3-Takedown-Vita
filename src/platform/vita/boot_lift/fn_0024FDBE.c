/* 0x0024FDBE — elevado automáticamente de 161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F373(void);
extern void fn_0024F50A(void);
extern void fn_0024FA28(void);
extern void fn_0024FC7F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024FDBE(uint32_t ecx)
{
    XB_COV(6757);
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
L_24FDBE: ;
    /* 24FDBE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FDBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FDC0: mov esi, ecx */
    esi = ecx;
    /* 24FDC2: cmp dword ptr [esi + 0x10], 0 */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FDC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FDC7: mov edi, 0x500 */
    edi = 0x500u;
    /* 24FDCC: jne 0x24fded */
    if (CC_NE(fl)) goto L_24FDED;
    /* 24FDCE: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FDD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FDD1: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FDD6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FDD8: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 24FDDB: je 0x24fe1b */
    if (CC_E(fl)) goto L_24FE1B;
    /* 24FDDD: mov eax, dword ptr [0x3751f8] */
    eax = U32(0x003751F8u, 0);
    /* 24FDE2: mov dword ptr [esi + 0x1c], eax */
    U32((esi + 0x1Cu), 0) = (uint32_t)(eax);
    /* 24FDE5: mov eax, dword ptr [0x3751f8] */
    eax = U32(0x003751F8u, 0);
    /* 24FDEA: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
L_24FDED: ;
    /* 24FDED: push 0x801b */
    esp -= 4;
    P_U32(esp, 0) = 0x801Bu;
    /* 24FDF2: push 0x94 */
    esp -= 4;
    P_U32(esp, 0) = 0x94u;
    /* 24FDF7: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FDFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FDFE: je 0x24fe12 */
    if (CC_E(fl)) goto L_24FE12;
    /* 24FE00: mov ecx, dword ptr [0x420a34] */
    ecx = U32(0x00420A34u, 0);
    /* 24FE06: push dword ptr [ecx + 0x20] */
    { uint32_t lf_v = U32((ecx + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FE09: mov ecx, eax */
    ecx = eax;
    /* 24FE0B: call 0x24fa28 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024FA28)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24FE10: jmp 0x24fe14 */
    goto L_24FE14;
L_24FE12: ;
    /* 24FE12: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24FE14: ;
    /* 24FE14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE16: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
    /* 24FE19: jne 0x24fe22 */
    if (CC_NE(fl)) goto L_24FE22;
L_24FE1B: ;
    /* 24FE1B: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
    /* 24FE20: jmp 0x24fe52 */
    goto L_24FE52;
L_24FE22: ;
    /* 24FE22: mov ecx, eax */
    ecx = eax;
    /* 24FE24: call 0x24f50a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F50A)(ecx);
    /* 24FE29: mov ebx, eax */
    ebx = eax;
    /* 24FE2B: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE2D: jl 0x24fe52 */
    if (CC_L(fl)) goto L_24FE52;
    /* 24FE2F: mov eax, dword ptr [0x420a34] */
    eax = U32(0x00420A34u, 0);
    /* 24FE34: cmp dword ptr [eax + 0x24], 0 */
    (void)lf_sub(&fl, U32((eax + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE38: je 0x24fe4e */
    if (CC_E(fl)) goto L_24FE4E;
    /* 24FE3A: push 0x21 */
    esp -= 4;
    P_U32(esp, 0) = 0x21u;
    /* 24FE3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FE3D: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24FE42: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE44: mov dword ptr [esi + 0x14], eax */
    U32((esi + 0x14u), 0) = (uint32_t)(eax);
    /* 24FE47: jne 0x24fe4e */
    if (CC_NE(fl)) goto L_24FE4E;
    /* 24FE49: mov ebx, 0x8007000e */
    ebx = 0x8007000Eu;
L_24FE4E: ;
    /* 24FE4E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 24FE50: jge 0x24fe59 */
    if (CC_GE(fl)) goto L_24FE59;
L_24FE52: ;
    /* 24FE52: mov ecx, esi */
    ecx = esi;
    /* 24FE54: call 0x24fc7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FC7F)(ecx);
L_24FE59: ;
    /* 24FE59: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FE5A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FE5B: mov eax, ebx */
    eax = ebx;
    /* 24FE5D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24FE5E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
