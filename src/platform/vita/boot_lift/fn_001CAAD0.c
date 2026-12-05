/* 0x001CAAD0 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CDF30(void);
extern void fn_001CE570(void);
extern void fn_001F9750(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001CAAD0(uint32_t ecx)
{
    XB_COV(4131);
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
L_1CAAD0: ;
    /* 1CAAD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAAD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAAD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAAD3: mov edi, ecx */
    edi = ecx;
    /* 1CAAD5: lea eax, [edi + 0x534] */
    eax = (edi + 0x534u);
    /* 1CAADB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAADC: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 1CAADE: call 0x1cdf30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDF30)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1CAAE3: mov esi, dword ptr [edi + 0x2ddc] */
    esi = U32((edi + 0x2DDCu), 0);
    /* 1CAAE9: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAAEB: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAAED: je 0x1cab29 */
    if (CC_E(fl)) goto L_1CAB29;
    /* 1CAAEF: nop  */
L_1CAAF0: ;
    /* 1CAAF0: cmp dword ptr [esi + 0x178], 2 */
    (void)lf_sub(&fl, U32((esi + 0x178u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAAF7: jle 0x1cab23 */
    if (CC_LE(fl)) goto L_1CAB23;
    /* 1CAAF9: cmp byte ptr [esi + 0x19e], 1 */
    (void)lf_sub(&fl, U8((esi + 0x19Eu), 0), 0x1u, 0xFFu, 0x80u);
    /* 1CAB00: jne 0x1cab23 */
    if (CC_NE(fl)) goto L_1CAB23;
    /* 1CAB02: mov ecx, dword ptr [esi + 0x174] */
    ecx = U32((esi + 0x174u), 0);
    /* 1CAB08: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1CAB0A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAB0B: call 0x1f9750 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9750)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CAB10: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAB13: mov dword ptr [esi + 0x178], 6 */
    U32((esi + 0x178u), 0) = (uint32_t)(0x6u);
    /* 1CAB1D: mov byte ptr [esi + 0x19d], bl */
    U8((esi + 0x19Du), 0) = (uint8_t)(LO8(ebx));
L_1CAB23: ;
    /* 1CAB23: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1CAB25: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CAB27: jne 0x1caaf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CAAF0; }
L_1CAB29: ;
    /* 1CAB29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CAB2A: lea ebx, [edi + 8] */
    ebx = (edi + 0x8u);
    /* 1CAB2D: call 0x1ce570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CE570)(ebx, P_U32(esp, 0));
    esp += 4;
    /* 1CAB32: mov byte ptr [edi + 0x2e05], 0 */
    U8((edi + 0x2E05u), 0) = (uint8_t)(0x0u);
    /* 1CAB39: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CAB3A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CAB3B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CAB3C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
