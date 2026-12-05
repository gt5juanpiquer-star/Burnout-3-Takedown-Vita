/* 0x00254A73 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00253818(void);
extern void fn_00255B47(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00254A73(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6872);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_254A73: ;
    /* 254A73: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A74: mov ebp, esp */
    ebp = esp;
    /* 254A76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A78: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 254A7B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A7C: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A7F: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 254A82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A83: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A86: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254A87: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 254A89: push 0x37f334 */
    esp -= 4;
    P_U32(esp, 0) = 0x37F334u;
    /* 254A8E: call 0x255b47 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00255B47)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 254A93: mov edi, 0x80040004 */
    edi = 0x80040004u;
    /* 254A98: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 254A9B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 254A9D: je 0x254ad5 */
    if (CC_E(fl)) goto L_254AD5;
    /* 254A9F: movsx ecx, word ptr [ebp - 4] */
    ecx = SX16(U16((ebp + 0xFFFFFFFCu), 0));
    /* 254AA3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 254AA6: movsx ecx, word ptr [eax + ecx*2 + 0xda] */
    ecx = SX16(U16((eax + ecx * 2 + 0xDAu), 0));
    /* 254AAE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254AAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 254AB0: call 0x253818 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00253818)(P_U32(esp, 0), P_U32(esp, 4));
    /* 254AB5: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 254AB8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 254AB9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 254ABA: jge 0x254ac3 */
    if (CC_GE(fl)) goto L_254AC3;
    /* 254ABC: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 254AC1: jmp 0x254ad7 */
    goto L_254AD7;
L_254AC3: ;
    /* 254AC3: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 254AC5: movsx eax, ax */
    eax = SX16(LO16(eax));
    /* 254AC8: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 254ACA: cmp dword ptr [ebp + 0x14], eax */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254ACD: jl 0x254ad5 */
    if (CC_L(fl)) goto L_254AD5;
    /* 254ACF: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 254AD1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 254AD3: jmp 0x254ad7 */
    goto L_254AD7;
L_254AD5: ;
    /* 254AD5: mov eax, edi */
    eax = edi;
L_254AD7: ;
    /* 254AD7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 254AD8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 254AD9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 254ADA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
