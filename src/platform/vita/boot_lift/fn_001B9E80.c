/* 0x001B9E80 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00216810(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001B9E80(uint32_t esi)
{
    XB_COV(3900);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1B9E80: ;
    /* 1B9E80: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1B9E83: push 0x73656c66 */
    esp -= 4;
    P_U32(esp, 0) = 0x73656C66u;
    /* 1B9E88: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9E89: call 0x216810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216810)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9E8E: mov edx, dword ptr [eax + 0x130] */
    edx = U32((eax + 0x130u), 0);
    /* 1B9E94: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9E96: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9E99: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9E9B: je 0x1b9ea3 */
    if (CC_E(fl)) goto L_1B9EA3;
    /* 1B9E9D: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
L_1B9EA0: ;
    /* 1B9EA0: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B9EA2: ret  */
    goto Lret;
L_1B9EA3: ;
    /* 1B9EA3: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 1B9EA6: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B9EA7: mov eax, edx */
    eax = edx;
    /* 1B9EA9: cmp eax, 0xc8 */
    (void)lf_sub(&fl, eax, 0xC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9EAE: mov dword ptr [esi + 0x28], edx */
    U32((esi + 0x28u), 0) = (uint32_t)(edx);
    /* 1B9EB1: jl 0x1b9ea0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B9EA0; }
    /* 1B9EB3: mov byte ptr [esi + 0x20], cl */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(ecx));
    /* 1B9EB6: mov byte ptr [esi + 0x21], cl */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(ecx));
    /* 1B9EB9: mov dword ptr [esi + 0x38], ecx */
    U32((esi + 0x38u), 0) = (uint32_t)(ecx);
    /* 1B9EBC: mov byte ptr [esi + 0x25], cl */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(ecx));
    /* 1B9EBF: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 1B9EC2: mov dword ptr [esi + 0x34], ecx */
    U32((esi + 0x34u), 0) = (uint32_t)(ecx);
    /* 1B9EC5: mov byte ptr [esi + 0x348], cl */
    U8((esi + 0x348u), 0) = (uint8_t)(LO8(ecx));
    /* 1B9ECB: mov ecx, dword ptr [esi + 0x3e0] */
    ecx = U32((esi + 0x3E0u), 0);
    /* 1B9ED1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9ED2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1B9ED4: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B9EDB: call dword ptr [esi + 0x3dc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esi + 0x3DCu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9EE1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9EE4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B9EE6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
