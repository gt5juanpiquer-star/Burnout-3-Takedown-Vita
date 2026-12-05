/* 0x00018C40 — elevado automáticamente de 85 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00018C40(void)
{
    XB_COV(1195);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_18C40: ;
    /* 18C40: mov eax, dword ptr [0x3f9f74] */
    eax = U32(0x003F9F74u, 0);
    /* 18C45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C47: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C48: je 0x18c7a */
    if (CC_E(fl)) goto L_18C7A;
    /* 18C4A: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 18C4D: cmp ecx, 0xe7330b63 */
    (void)lf_sub(&fl, ecx, 0xE7330B63u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C53: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 18C56: jne 0x18c7a */
    if (CC_NE(fl)) goto L_18C7A;
    /* 18C58: cmp eax, 0x93cb4d00 */
    (void)lf_sub(&fl, eax, 0x93CB4D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18C5D: jne 0x18c7a */
    if (CC_NE(fl)) goto L_18C7A;
    /* 18C5F: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 18C64: push 0xc53b0b63 */
    esp -= 4;
    P_U32(esp, 0) = 0xC53B0B63u;
    /* 18C69: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 18C6E: mov edi, 1 */
    edi = 0x1u;
    /* 18C73: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 18C78: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18C79: ret  */
    goto Lret;
L_18C7A: ;
    /* 18C7A: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 18C7F: push 0xe7330b63 */
    esp -= 4;
    P_U32(esp, 0) = 0xE7330B63u;
    /* 18C84: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 18C89: mov edi, 1 */
    edi = 0x1u;
    /* 18C8E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 18C93: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18C94: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
