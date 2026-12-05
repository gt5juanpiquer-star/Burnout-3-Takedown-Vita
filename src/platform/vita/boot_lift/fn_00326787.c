/* 0x00326787 — elevado automáticamente de 315 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0031E88D(void);
extern void fn_0032676B(void);
extern void fn_0032C665(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00326787(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(7763);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 60;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_326787: ;
    /* 326787: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326788: mov ebp, esp */
    ebp = esp;
    /* 32678A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32678B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32678C: mov ebx, dword ptr [ebp + 0x34] */
    ebx = U32((ebp + 0x34u), 0);
    /* 32678F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326790: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326791: lea esi, [ebx + 0x140] */
    esi = (ebx + 0x140u);
    /* 326797: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326798: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 32679B: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 3267A0: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 3267A3: mov ecx, dword ptr [ebp + 0x3c] */
    ecx = U32((ebp + 0x3Cu), 0);
    /* 3267A6: mov dword ptr [ebx + 0x148], eax */
    U32((ebx + 0x148u), 0) = (uint32_t)(eax);
    /* 3267AC: lea eax, [ebx + 0x104] */
    eax = (ebx + 0x104u);
    /* 3267B2: mov dword ptr [esi], 0x325f5d */
    U32((esi), 0) = (uint32_t)(0x325F5Du);
    /* 3267B8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3267BA: mov dword ptr [ebx + 0x14c], edi */
    U32((ebx + 0x14Cu), 0) = (uint32_t)(edi);
    /* 3267C0: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 3267C3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3267C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3267C7: mov dword ptr [eax], 0x325ec7 */
    U32((eax), 0) = (uint32_t)(0x325EC7u);
    /* 3267CD: mov dword ptr [eax + 4], 0x325ef3 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x325EF3u);
    /* 3267D4: mov dword ptr [eax + 8], 0x325ef8 */
    U32((eax + 0x8u), 0) = (uint32_t)(0x325EF8u);
    /* 3267DB: mov dword ptr [eax + 0xc], edi */
    U32((eax + 0xCu), 0) = (uint32_t)(edi);
    /* 3267DE: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 3267E1: mov dword ptr [eax + 0x18], edi */
    U32((eax + 0x18u), 0) = (uint32_t)(edi);
    /* 3267E4: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 3267E9: mov esi, dword ptr [ebp + 0x38] */
    esi = U32((ebp + 0x38u), 0);
    /* 3267EC: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3267EE: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 3267F1: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 3267F4: mov dword ptr [ebx + 0xc], edi */
    U32((ebx + 0xCu), 0) = (uint32_t)(edi);
    /* 3267F7: mov dword ptr [ebx + 0x10], edi */
    U32((ebx + 0x10u), 0) = (uint32_t)(edi);
    /* 3267FA: je 0x326812 */
    if (CC_E(fl)) goto L_326812;
    /* 3267FC: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 3267FF: cmp dword ptr [eax], edi */
    (void)lf_sub(&fl, U32((eax), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 326801: je 0x326812 */
    if (CC_E(fl)) goto L_326812;
    /* 326803: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 326806: mov esi, eax */
    esi = eax;
    /* 326808: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 326809: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32680A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32680B: mov esi, dword ptr [ebp + 0x38] */
    esi = U32((ebp + 0x38u), 0);
    /* 32680E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 326810: jmp 0x326829 */
    goto L_326829;
L_326812: ;
    /* 326812: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 326815: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 326818: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326819: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32681C: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 326821: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 326823: jl 0x3268bb */
    if (CC_L(fl)) goto L_3268BB;
L_326829: ;
    /* 326829: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32682B: je 0x326832 */
    if (CC_E(fl)) goto L_326832;
    /* 32682D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32682F: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
L_326832: ;
    /* 326832: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 326835: mov esi, dword ptr [ebp + 0x28] */
    esi = U32((ebp + 0x28u), 0);
    /* 326838: lea edx, [ebx + 0x2c] */
    edx = (ebx + 0x2Cu);
    /* 32683B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32683C: mov dword ptr [ebx + 0xb0], eax */
    U32((ebx + 0xB0u), 0) = (uint32_t)(eax);
    /* 326842: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 326845: lea ecx, [ebx + 0x28] */
    ecx = (ebx + 0x28u);
    /* 326848: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326849: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 32684C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32684D: mov dword ptr [ebx + 0xb4], eax */
    U32((ebx + 0xB4u), 0) = (uint32_t)(eax);
    /* 326853: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 326856: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 326858: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326859: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32685C: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 32685F: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 326862: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326863: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326864: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326867: mov dword ptr [ebx + 0xe0], edi */
    U32((ebx + 0xE0u), 0) = (uint32_t)(edi);
    /* 32686D: mov dword ptr [ebx + 0xe4], edi */
    U32((ebx + 0xE4u), 0) = (uint32_t)(edi);
    /* 326873: mov dword ptr [ebx + 0xf0], edi */
    U32((ebx + 0xF0u), 0) = (uint32_t)(edi);
    /* 326879: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 32687C: call 0x32c665 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032C665)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 326881: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 326883: jl 0x3268bb */
    if (CC_L(fl)) goto L_3268BB;
    /* 326885: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 326888: or byte ptr [ebx + 0x1a], 1 */
    U8((ebx + 0x1Au), 0) = (uint8_t)(lf_logic(&fl, U8((ebx + 0x1Au), 0) | 0x1u, 0xFFu, 0x80u));
    /* 32688C: cmp dword ptr [ebx + 0x28], eax */
    (void)lf_sub(&fl, U32((ebx + 0x28u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32688F: jbe 0x326894 */
    if (CC_BE(fl)) goto L_326894;
    /* 326891: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
L_326894: ;
    /* 326894: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 326897: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 32689A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32689B: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32689E: mov dword ptr [ebx + 0x4c], eax */
    U32((ebx + 0x4Cu), 0) = (uint32_t)(eax);
    /* 3268A1: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3268A4: mov dword ptr [ebx + 0x50], esi */
    U32((ebx + 0x50u), 0) = (uint32_t)(esi);
    /* 3268A7: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3268AA: mov dword ptr [ebx + 0xe8], esi */
    U32((ebx + 0xE8u), 0) = (uint32_t)(esi);
    /* 3268B0: mov dword ptr [ebx + 0xec], edi */
    U32((ebx + 0xECu), 0) = (uint32_t)(edi);
    /* 3268B6: call 0x32676b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032676B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_3268BB: ;
    /* 3268BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3268BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3268BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3268BE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3268BF: ret 0x38 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
