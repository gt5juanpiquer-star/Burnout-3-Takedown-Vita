/* 0x002FE310 — elevado automáticamente de 3131 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F791E(void);
extern void fn_002F799E(void);
extern void fn_002F848E(void);
extern void fn_002FEEC0(void);
extern void fn_002FF1C3(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FE310(uint32_t ecx)
{
    XB_COV(7379);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(944), esp;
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
    esp = lf_base + 944 - 4;
    P_U32(esp, 0) = 0;
L_2FE310: ;
    /* 2FE310: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE311: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE312: mov esi, ecx */
    esi = ecx;
    /* 2FE314: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE315: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 2FE318: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE31A: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE31C: mov dword ptr [esi], 0x36c66c */
    U32((esi), 0) = (uint32_t)(0x36C66Cu);
    /* 2FE322: je 0x2fe334 */
    if (CC_E(fl)) goto L_2FE334;
    /* 2FE324: mov ecx, edi */
    ecx = edi;
    /* 2FE326: call 0x2f848e */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002F848E)(ecx);
    /* 2FE32B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE32C: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2FE331: mov dword ptr [esi + 0xc], ebp */
    U32((esi + 0xCu), 0) = (uint32_t)(ebp);
L_2FE334: ;
    /* 2FE334: mov edi, dword ptr [esi + 0x10] */
    edi = U32((esi + 0x10u), 0);
    /* 2FE337: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE339: je 0x2fe34b */
    if (CC_E(fl)) goto L_2FE34B;
    /* 2FE33B: mov ecx, edi */
    ecx = edi;
    /* 2FE33D: call 0x2ff1c3 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002FF1C3)(ecx);
    /* 2FE342: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE343: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
    /* 2FE348: mov dword ptr [esi + 0x10], ebp */
    U32((esi + 0x10u), 0) = (uint32_t)(ebp);
L_2FE34B: ;
    /* 2FE34B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE34D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_2FE34E: ;
    /* 2FE34E: cmp dword ptr [edi + 0x300fa4], ebp */
    (void)lf_sub(&fl, U32((edi + 0x300FA4u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE354: je 0x2fe36c */
    if (CC_E(fl)) goto L_2FE36C;
    /* 2FE356: lea ebx, [edi + 0x300f98] */
    ebx = (edi + 0x300F98u);
    /* 2FE35C: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 2FE35E: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE360: je 0x2fe372 */
    if (CC_E(fl)) goto L_2FE372;
    /* 2FE362: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE363: call 0x2f791e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F791E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2FE368: mov dword ptr [ebx], ebp */
    U32((ebx), 0) = (uint32_t)(ebp);
    /* 2FE36A: jmp 0x2fe372 */
    goto L_2FE372;
L_2FE36C: ;
    /* 2FE36C: mov dword ptr [edi + 0x300f98], ebp */
    U32((edi + 0x300F98u), 0) = (uint32_t)(ebp);
L_2FE372: ;
    /* 2FE372: mov dword ptr [edi + 0x300f9c], ebp */
    U32((edi + 0x300F9Cu), 0) = (uint32_t)(ebp);
    /* 2FE378: mov dword ptr [edi + 0x300fa0], ebp */
    U32((edi + 0x300FA0u), 0) = (uint32_t)(ebp);
    /* 2FE37E: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE381: cmp edi, 0x100 */
    (void)lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE387: jb 0x2fe34e */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FE34E; }
    /* 2FE389: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 2FE38C: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE38E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FE38F: je 0x2fe39a */
    if (CC_E(fl)) goto L_2FE39A;
    /* 2FE391: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FE393: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE394: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FE397: mov dword ptr [esi + 4], ebp */
    U32((esi + 0x4u), 0) = (uint32_t)(ebp);
L_2FE39A: ;
    /* 2FE39A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FE39D: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE39F: je 0x2fe3aa */
    if (CC_E(fl)) goto L_2FE3AA;
    /* 2FE3A1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2FE3A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE3A4: call dword ptr [ecx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x8u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 2FE3A7: mov dword ptr [esi + 8], ebp */
    U32((esi + 0x8u), 0) = (uint32_t)(ebp);
L_2FE3AA: ;
    /* 2FE3AA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE3AB: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 2FE3AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE3AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FE3B0: jmp 0x2fef3e */
    goto L_2FEF3E;
L_2FEF3E: ;
    /* 2FEF3E: call 0x2feec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FEEC0)(ecx);
    /* 2FEF43: and dword ptr [0x300e48], 0 */
    U32(0x00300E48u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00300E48u, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FEF4A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
