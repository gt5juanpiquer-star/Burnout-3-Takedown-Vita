/* 0x0021A6E0 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9410(void);
extern void fn_00216760(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0021A6E0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5799);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21A6E0: ;
    /* 21A6E0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21A6E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A6E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A6E6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A6E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A6E9: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 21A6ED: div dword ptr [edi + 0x28] */
    { uint32_t lf_d = U32((edi + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21A6F0: mov ebx, edx */
    ebx = edx;
    /* 21A6F2: mov edx, dword ptr [edi + 0x24] */
    edx = U32((edi + 0x24u), 0);
    /* 21A6F5: mov esi, ebx */
    esi = ebx;
    /* 21A6F7: imul esi, esi, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21A6FD: mov eax, dword ptr [esi + edx + 0x24] */
    eax = U32((esi + edx + 0x24u), 0);
    /* 21A701: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A703: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A705: je 0x21a717 */
    if (CC_E(fl)) goto L_21A717;
    /* 21A707: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A708: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 21A70D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A710: mov dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x0u);
L_21A717: ;
    /* 21A717: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 21A71A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A71C: je 0x21a735 */
    if (CC_E(fl)) goto L_21A735;
    /* 21A71E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A71F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 21A721: add ebx, 6 */
    ebx = lf_add(&fl, ebx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A724: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A725: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21A726: call 0x216760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00216760)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21A72B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21A72E: mov dword ptr [esi + 0x28], 0 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x0u);
L_21A735: ;
    /* 21A735: mov eax, 0xffff */
    eax = 0xFFFFu;
    /* 21A73A: mov word ptr [esi + 0x9e], ax */
    U16((esi + 0x9Eu), 0) = (uint16_t)(LO16(eax));
    /* 21A741: mov word ptr [esi + 0xa4], ax */
    U16((esi + 0xA4u), 0) = (uint16_t)(LO16(eax));
    /* 21A748: mov word ptr [esi + 0xa6], ax */
    U16((esi + 0xA6u), 0) = (uint16_t)(LO16(eax));
    /* 21A74F: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21A752: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21A753: mov word ptr [esi + 0xaa], ax */
    U16((esi + 0xAAu), 0) = (uint16_t)(LO16(eax));
    /* 21A75A: mov word ptr [esi + 0xac], ax */
    U16((esi + 0xACu), 0) = (uint16_t)(LO16(eax));
    /* 21A761: mov word ptr [esi + 0xae], ax */
    U16((esi + 0xAEu), 0) = (uint16_t)(LO16(eax));
    /* 21A768: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21A769: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21A76A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
