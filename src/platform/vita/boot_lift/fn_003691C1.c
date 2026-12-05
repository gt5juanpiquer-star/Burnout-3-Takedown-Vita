/* 0x003691C1 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00368DE5(void);
extern void fn_00368E70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003691C1(uint32_t ecx)
{
    XB_COV(8769);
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
L_3691C1: ;
    /* 3691C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3691C2: mov esi, ecx */
    esi = ecx;
    /* 3691C4: cmp dword ptr [esi + 0x424], 0 */
    (void)lf_sub(&fl, U32((esi + 0x424u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3691CB: je 0x36920c */
    if (CC_E(fl)) goto L_36920C;
    /* 3691CD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3691CE: ;
    /* 3691CE: mov edi, dword ptr [esi + 0x424] */
    edi = U32((esi + 0x424u), 0);
    /* 3691D4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3691D6: mov ax, word ptr [edi + 0x20] */
    SET_LO16(eax, U16((edi + 0x20u), 0));
    /* 3691DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3691DB: call 0x368de5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00368DE5)(P_U32(esp, 0));
    esp += 4;
    /* 3691E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3691E2: je 0x36920b */
    if (CC_E(fl)) goto L_36920B;
    /* 3691E4: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 3691E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3691E9: mov dword ptr [esi + 0x424], eax */
    U32((esi + 0x424u), 0) = (uint32_t)(eax);
    /* 3691EF: jne 0x3691f7 */
    if (CC_NE(fl)) goto L_3691F7;
    /* 3691F1: and dword ptr [esi + 0x428], eax */
    U32((esi + 0x428u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x428u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
L_3691F7: ;
    /* 3691F7: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 3691FA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3691FB: mov ecx, esi */
    ecx = esi;
    /* 3691FD: call 0x368e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00368E70)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 369202: cmp dword ptr [esi + 0x424], 0 */
    (void)lf_sub(&fl, U32((esi + 0x424u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 369209: jne 0x3691ce */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3691CE; }
L_36920B: ;
    /* 36920B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_36920C: ;
    /* 36920C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36920D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
