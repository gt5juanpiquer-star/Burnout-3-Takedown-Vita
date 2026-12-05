/* 0x0036920E — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00368DC6(void);
extern void fn_00368E70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0036920E(uint32_t ecx)
{
    XB_COV(8770);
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
L_36920E: ;
    /* 36920E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36920F: mov esi, ecx */
    esi = ecx;
    /* 369211: cmp dword ptr [esi + 0x41c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x41Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 369218: je 0x369259 */
    if (CC_E(fl)) goto L_369259;
    /* 36921A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_36921B: ;
    /* 36921B: mov edi, dword ptr [esi + 0x41c] */
    edi = U32((esi + 0x41Cu), 0);
    /* 369221: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369223: mov ax, word ptr [edi + 0x20] */
    SET_LO16(eax, U16((edi + 0x20u), 0));
    /* 369227: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369228: call 0x368dc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00368DC6)(P_U32(esp, 0));
    esp += 4;
    /* 36922D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 36922F: je 0x369258 */
    if (CC_E(fl)) goto L_369258;
    /* 369231: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 369234: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 369236: mov dword ptr [esi + 0x41c], eax */
    U32((esi + 0x41Cu), 0) = (uint32_t)(eax);
    /* 36923C: jne 0x369244 */
    if (CC_NE(fl)) goto L_369244;
    /* 36923E: and dword ptr [esi + 0x420], eax */
    U32((esi + 0x420u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x420u), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
L_369244: ;
    /* 369244: mov edx, dword ptr [edi + 0x10] */
    edx = U32((edi + 0x10u), 0);
    /* 369247: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 369248: mov ecx, esi */
    ecx = esi;
    /* 36924A: call 0x368e70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00368E70)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 36924F: cmp dword ptr [esi + 0x41c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x41Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 369256: jne 0x36921b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_36921B; }
L_369258: ;
    /* 369258: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_369259: ;
    /* 369259: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36925A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
