/* 0x0024F906 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024F479(void);
extern void fn_0024F4B9(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024F906(uint32_t ecx)
{
    XB_COV(6743);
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
L_24F906: ;
    /* 24F906: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24F907: mov esi, ecx */
    esi = ecx;
    /* 24F909: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 24F90C: call 0x24f479 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F479)(ecx);
    /* 24F911: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F913: je 0x24f93e */
    if (CC_E(fl)) goto L_24F93E;
    /* 24F915: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 24F918: call 0x24f4b9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024F4B9)(ecx);
    /* 24F91D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F91F: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 24F922: je 0x24f930 */
    if (CC_E(fl)) goto L_24F930;
    /* 24F924: cmp eax, 0x154 */
    (void)lf_sub(&fl, eax, 0x154u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F929: jae 0x24f93a */
    if (CC_AE(fl)) goto L_24F93A;
    /* 24F92B: add eax, 0x14 */
    eax = lf_add(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 24F92E: jmp 0x24f937 */
    goto L_24F937;
L_24F930: ;
    /* 24F930: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F932: jbe 0x24f93a */
    if (CC_BE(fl)) goto L_24F93A;
    /* 24F934: add eax, -0x14 */
    eax = lf_add(&fl, eax, 0xFFFFFFECu, 0xFFFFFFFFu, 0x80000000u);
L_24F937: ;
    /* 24F937: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
L_24F93A: ;
    /* 24F93A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24F93C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F93D: ret  */
    goto Lret;
L_24F93E: ;
    /* 24F93E: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 24F943: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24F944: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
