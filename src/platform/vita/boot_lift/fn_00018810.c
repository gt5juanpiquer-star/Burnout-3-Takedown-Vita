/* 0x00018810 — elevado automáticamente de 121 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00018810(void)
{
    XB_COV(1188);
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
L_18810: ;
    /* 18810: mov eax, 0x42f873 */
    eax = 0x42F873u;
    /* 18815: jmp 0x18820 */
    goto L_18820;
L_18820: ;
    /* 18820: mov byte ptr [eax], 1 */
    U8((eax), 0) = (uint8_t)(0x1u);
    /* 18823: add eax, 0xea00 */
    eax = lf_add(&fl, eax, 0xEA00u, 0xFFFFFFFFu, 0x80000000u);
    /* 18828: cmp eax, 0x45b673 */
    (void)lf_sub(&fl, eax, 0x45B673u, 0xFFFFFFFFu, 0x80000000u);
    /* 1882D: jl 0x18820 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_18820; }
    /* 1882F: mov eax, dword ptr [0x3f9f74] */
    eax = U32(0x003F9F74u, 0);
    /* 18834: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18836: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18837: je 0x1887a */
    if (CC_E(fl)) goto L_1887A;
    /* 18839: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1883C: cmp ecx, 0xd778fcef */
    (void)lf_sub(&fl, ecx, 0xD778FCEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 18842: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 18845: jne 0x1887a */
    if (CC_NE(fl)) goto L_1887A;
    /* 18847: cmp eax, 0x93cb4d00 */
    (void)lf_sub(&fl, eax, 0x93CB4D00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1884C: jne 0x1887a */
    if (CC_NE(fl)) goto L_1887A;
    /* 1884E: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 18853: push 0x661960f7 */
    esp -= 4;
    P_U32(esp, 0) = 0x661960F7u;
    /* 18858: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 1885D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1885F: mov dword ptr [0x3f9fbc], 0 */
    U32(0x003F9FBCu, 0) = (uint32_t)(0x0u);
    /* 18869: mov dword ptr [0x3f9fb8], 1 */
    U32(0x003F9FB8u, 0) = (uint32_t)(0x1u);
    /* 18873: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 18878: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18879: ret  */
    goto Lret;
L_1887A: ;
    /* 1887A: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 1887F: push 0xd778fcef */
    esp -= 4;
    P_U32(esp, 0) = 0xD778FCEFu;
    /* 18884: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 18889: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1888B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 18890: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18891: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
