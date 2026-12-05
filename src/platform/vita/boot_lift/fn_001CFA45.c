/* 0x001CFA45 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapipCalculateSaveGameSignatureBegin [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CF8F7(void);
extern void fn_001D1D13(void);
extern void fn_001D2C39(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001CFA45(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4214);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1CFA45: ;
    /* 1CFA45: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFA46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFA47: mov esi, dword ptr [0x10118] */
    esi = U32(0x00010118u, 0);
    /* 1CFA4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFA4E: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1CFA53: push 0x7c */
    esp -= 4;
    P_U32(esp, 0) = 0x7Cu;
    /* 1CFA55: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1CFA5A: mov edi, eax */
    edi = eax;
    /* 1CFA5C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA5E: jne 0x1cfa64 */
    if (CC_NE(fl)) goto L_1CFA64;
    /* 1CFA60: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1CFA62: jmp 0x1cfa92 */
    goto L_1CFA92;
L_1CFA64: ;
    /* 1CFA64: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1CFA68: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1CFA6C: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 1CFA6E: cmp dword ptr [esi + 8], ebx */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA71: je 0x1cfaa7 */
    if (CC_E(fl)) goto L_1CFAA7;
    /* 1CFA73: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA75: lea ecx, [esi + 0x5c] */
    ecx = (esi + 0x5Cu);
L_1CFA78: ;
    /* 1CFA78: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CFA7A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA7C: je 0x1cfa90 */
    if (CC_E(fl)) goto L_1CFA90;
    /* 1CFA7E: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA80: je 0x1cfa8b */
    if (CC_E(fl)) goto L_1CFA8B;
    /* 1CFA82: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CFA83: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA86: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA89: jb 0x1cfa78 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1CFA78; }
L_1CFA8B: ;
    /* 1CFA8B: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA8E: jb 0x1cfa9c */
    if (CC_B(fl)) goto L_1CFA9C;
L_1CFA90: ;
    /* 1CFA90: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_1CFA92: ;
    /* 1CFA92: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1CFA97: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA9A: jmp 0x1cfabf */
    goto L_1CFABF;
L_1CFA9C: ;
    /* 1CFA9C: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CFA9F: add eax, dword ptr [0x36bb74] */
    eax = lf_add(&fl, eax, U32(0x0036BB74u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1CFAA5: jmp 0x1cfaac */
    goto L_1CFAAC;
L_1CFAA7: ;
    /* 1CFAA7: mov eax, dword ptr [0x36bb70] */
    eax = U32(0x0036BB70u, 0);
L_1CFAAC: ;
    /* 1CFAAC: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1CFAAF: lea eax, [edi + 8] */
    eax = (edi + 0x8u);
    /* 1CFAB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFAB3: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1CFAB5: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CFAB8: call 0x1cf8f7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF8F7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1CFABD: mov eax, edi */
    eax = edi;
L_1CFABF: ;
    /* 1CFABF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CFAC0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CFAC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CFAC2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
