/* 0x001CAA40 — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CDF30(void);
extern void fn_001CE570(void);
extern void fn_001F9750(void);
extern void fn_001F9790(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CAA40(uint32_t ecx)
{
    XB_COV(4130);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1CAA40: ;
    /* 1CAA40: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAA41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAA42: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAA43: mov edi, ecx */
    edi = ecx;
    /* 1CAA45: lea eax, [edi + 0x534] */
    eax = (edi + 0x534u);
    /* 1CAA4B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAA4C: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 1CAA4E: call 0x1cdf30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDF30)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1CAA53: mov esi, dword ptr [edi + 0x2ddc] */
    esi = U32((edi + 0x2DDCu), 0);
    /* 1CAA59: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA5B: je 0x1caab4 */
    if (CC_E(fl)) goto L_1CAAB4;
    /* 1CAA5D: mov ebx, 8 */
    ebx = 0x8u;
L_1CAA62: ;
    /* 1CAA62: cmp dword ptr [esi + 0x178], 2 */
    (void)lf_sub(&fl, U32((esi + 0x178u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA69: jle 0x1caaae */
    if (CC_LE(fl)) goto L_1CAAAE;
    /* 1CAA6B: mov al, byte ptr [esi + 0x19d] */
    SET_LO8(eax, U8((esi + 0x19Du), 0));
    /* 1CAA71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CAA73: jne 0x1caaae */
    if (CC_NE(fl)) goto L_1CAAAE;
    /* 1CAA75: mov ecx, dword ptr [esi + 0x174] */
    ecx = U32((esi + 0x174u), 0);
    /* 1CAA7B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAA7C: call 0x1f9790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001F9790)(P_U32(esp, 0));
    /* 1CAA81: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA84: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAA87: jne 0x1caa90 */
    if (CC_NE(fl)) goto L_1CAA90;
    /* 1CAA89: mov byte ptr [esi + 0x19e], 1 */
    U8((esi + 0x19Eu), 0) = (uint8_t)(0x1u);
L_1CAA90: ;
    /* 1CAA90: mov edx, dword ptr [esi + 0x174] */
    edx = U32((esi + 0x174u), 0);
    /* 1CAA96: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1CAA98: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAA99: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9750)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAA9E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAAA1: mov dword ptr [esi + 0x178], ebx */
    U32((esi + 0x178u), 0) = (uint32_t)(ebx);
    /* 1CAAA7: mov byte ptr [esi + 0x19d], 1 */
    U8((esi + 0x19Du), 0) = (uint8_t)(0x1u);
L_1CAAAE: ;
    /* 1CAAAE: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1CAAB0: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAAB2: jne 0x1caa62 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CAA62; }
L_1CAAB4: ;
    /* 1CAAB4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1CAAB6: lea ebx, [edi + 8] */
    ebx = (edi + 0x8u);
    /* 1CAAB9: call 0x1ce570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CE570)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1CAABE: mov byte ptr [edi + 0x2e05], 1 */
    U8((edi + 0x2E05u), 0) = (uint8_t)(0x1u);
    /* 1CAAC5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CAAC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CAAC7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CAAC8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
