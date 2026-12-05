/* 0x001BC6D0 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001BCDE0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001BC6D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3949);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1BC6D0: ;
    /* 1BC6D0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC6D1: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1BC6D5: mov eax, dword ptr [esi + 0x46c] */
    eax = U32((esi + 0x46Cu), 0);
    /* 1BC6DB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC6DC: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1BC6E0: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1BC6E3: lea edx, [eax + 0x6e657730] */
    edx = (eax + 0x6E657730u);
    /* 1BC6E9: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC6EB: jne 0x1bc6f3 */
    if (CC_NE(fl)) goto L_1BC6F3;
    /* 1BC6ED: mov byte ptr [esi + 0x15], 1 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x1u);
    /* 1BC6F1: jmp 0x1bc703 */
    goto L_1BC703;
L_1BC6F3: ;
    /* 1BC6F3: call 0x1bcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDE0)(ecx);
    /* 1BC6F8: mov byte ptr [esi + 0x16], 1 */
    U8((esi + 0x16u), 0) = (uint8_t)(0x1u);
    /* 1BC6FC: mov byte ptr [esi + 0x14], 0 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x0u);
    /* 1BC700: mov dword ptr [esi + 0x18], eax */
    U32((esi + 0x18u), 0) = (uint32_t)(eax);
L_1BC703: ;
    /* 1BC703: mov eax, dword ptr [esi + 0x470] */
    eax = U32((esi + 0x470u), 0);
    /* 1BC709: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC70B: je 0x1bc738 */
    if (CC_E(fl)) goto L_1BC738;
    /* 1BC70D: mov ecx, dword ptr [esi + 0x474] */
    ecx = U32((esi + 0x474u), 0);
    /* 1BC713: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC714: mov ecx, dword ptr [edi + 0x10] */
    ecx = U32((edi + 0x10u), 0);
    /* 1BC717: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC718: cmp dword ptr [edi + 0xc], edx */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC71B: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1BC71E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BC71F: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, eax)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1BC721: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BC724: mov dword ptr [esi + 0x470], 0 */
    U32((esi + 0x470u), 0) = (uint32_t)(0x0u);
    /* 1BC72E: mov dword ptr [esi + 0x474], 0 */
    U32((esi + 0x474u), 0) = (uint32_t)(0x0u);
L_1BC738: ;
    /* 1BC738: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BC739: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BC73A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
