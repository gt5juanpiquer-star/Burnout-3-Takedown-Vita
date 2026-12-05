/* 0x002F8EFA — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F870D(void);
extern void fn_002FA224(void);
extern void fn_002FE310(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002F8EFA(uint32_t ecx)
{
    XB_COV(7210);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2F8EFA: ;
    /* 2F8EFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8EFB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8EFC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8EFD: mov esi, ecx */
    esi = ecx;
    /* 2F8EFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8F00: mov dword ptr [esi], 0x36c5ac */
    U32((esi), 0) = (uint32_t)(0x36C5ACu);
    /* 2F8F06: mov dword ptr [esi + 8], 0x36c5a8 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x36C5A8u);
    /* 2F8F0D: call 0x2f870d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F870D)(ecx);
    /* 2F8F12: cmp dword ptr [0x300f18], 0 */
    (void)lf_sub(&fl, U32(0x00300F18u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8F19: je 0x2f8f2d */
    if (CC_E(fl)) goto L_2F8F2D;
    /* 2F8F1B: push 0x300f18 */
    esp -= 4;
    P_U32(esp, 0) = 0x300F18u;
    /* 2F8F20: call dword ptr [0x36bd00] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD00u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F8F26: and dword ptr [0x300f18], 0 */
    U32(0x00300F18u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00300F18u, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_2F8F2D: ;
    /* 2F8F2D: lea eax, [esi + 0x4e8] */
    eax = (esi + 0x4E8u);
    /* 2F8F33: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8F34: call dword ptr [0x36bc84] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC84u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 2F8F3A: mov ebp, dword ptr [0x36bd14] */
    ebp = U32(0x0036BD14u, 0);
    /* 2F8F40: lea edi, [esi + 0x4c8] */
    edi = (esi + 0x4C8u);
    /* 2F8F46: cmp word ptr [edi], 0x13 */
    (void)lf_sub(&fl, U16((edi), 0), 0x13u, 0xFFFFu, 0x8000u);
    /* 2F8F4A: jne 0x2f8f52 */
    if (CC_NE(fl)) goto L_2F8F52;
    /* 2F8F4C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8F4D: call ebp */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ebp)(P_U32(esp, 0));
    esp += 4;
    /* 2F8F4F: not word ptr [edi] */
    U16((edi), 0) = (uint16_t)(~U16((edi), 0));
L_2F8F52: ;
    /* 2F8F52: lea ebx, [esi + 0x510] */
    ebx = (esi + 0x510u);
    /* 2F8F58: cmp word ptr [ebx], 0x13 */
    (void)lf_sub(&fl, U16((ebx), 0), 0x13u, 0xFFFFu, 0x8000u);
    /* 2F8F5C: jne 0x2f8f6a */
    if (CC_NE(fl)) goto L_2F8F6A;
    /* 2F8F5E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8F5F: call ebp */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, ebp)(P_U32(esp, 0));
    esp += 4;
    /* 2F8F61: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
    /* 2F8F64: not ax */
    SET_LO16(eax, ~LO16(eax));
    /* 2F8F67: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
L_2F8F6A: ;
    /* 2F8F6A: lea edi, [esi + 0x52c] */
    edi = (esi + 0x52Cu);
    /* 2F8F70: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8F72: cmp dword ptr [edi], ebx */
    (void)lf_sub(&fl, U32((edi), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8F74: je 0x2f8f80 */
    if (CC_E(fl)) goto L_2F8F80;
    /* 2F8F76: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8F77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8F78: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F8F7E: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_2F8F80: ;
    /* 2F8F80: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 2F8F83: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2F8F85: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 2F8F88: lea ecx, [esi + 0x60] */
    ecx = (esi + 0x60u);
    /* 2F8F8B: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 2F8F8D: call 0x2fa224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FA224)(ecx);
    /* 2F8F92: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 2F8F95: call 0x2fe310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FE310)(ecx);
    /* 2F8F9A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8F9B: mov dword ptr [esi], 0x36c51c */
    U32((esi), 0) = (uint32_t)(0x36C51Cu);
    /* 2F8FA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8FA2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F8FA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F8FA4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
