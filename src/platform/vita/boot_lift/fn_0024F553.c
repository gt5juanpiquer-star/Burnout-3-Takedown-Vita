/* 0x0024F553 — elevado automáticamente de 93 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F35D(void);
extern void fn_0024F373(void);
extern void fn_0024F4C5(void);
extern void fn_0024F53C(void);
extern void fn_00251529(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0024F553(uint32_t ecx)
{
    XB_COV(6730);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_24F553: ;
    /* 24F553: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F554: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F555: mov esi, ecx */
    esi = ecx;
    /* 24F557: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24F559: cmp dword ptr [esi + 0x20], edi */
    (void)lf_sub(&fl, U32((esi + 0x20u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24F55C: jne 0x24f5ab */
    if (CC_NE(fl)) goto L_24F5AB;
    /* 24F55E: push 0x8016 */
    esp -= 4;
    P_U32(esp, 0) = 0x8016u;
    /* 24F563: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 24F565: call 0x24f373 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F373)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 24F56A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F56C: je 0x24f577 */
    if (CC_E(fl)) goto L_24F577;
    /* 24F56E: mov ecx, eax */
    ecx = eax;
    /* 24F570: call 0x24f35d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F35D)(ecx);
    /* 24F575: jmp 0x24f579 */
    goto L_24F579;
L_24F577: ;
    /* 24F577: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24F579: ;
    /* 24F579: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F57B: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 24F57E: jne 0x24f587 */
    if (CC_NE(fl)) goto L_24F587;
    /* 24F580: mov edi, 0x8007000e */
    edi = 0x8007000Eu;
    /* 24F585: jmp 0x24f5a4 */
    goto L_24F5A4;
L_24F587: ;
    /* 24F587: mov ecx, eax */
    ecx = eax;
    /* 24F589: call 0x251529 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00251529)(ecx);
    /* 24F58E: mov edi, eax */
    edi = eax;
    /* 24F590: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24F592: jl 0x24f5a4 */
    if (CC_L(fl)) goto L_24F5A4;
    /* 24F594: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 24F596: lea ecx, [esi + 0x30] */
    ecx = (esi + 0x30u);
    /* 24F599: call 0x24f4c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0024F4C5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 24F59E: mov edi, eax */
    edi = eax;
    /* 24F5A0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24F5A2: jge 0x24f5ab */
    if (CC_GE(fl)) goto L_24F5AB;
L_24F5A4: ;
    /* 24F5A4: mov ecx, esi */
    ecx = esi;
    /* 24F5A6: call 0x24f53c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F53C)(ecx);
L_24F5AB: ;
    /* 24F5AB: mov eax, edi */
    eax = edi;
    /* 24F5AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24F5AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F5AF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
