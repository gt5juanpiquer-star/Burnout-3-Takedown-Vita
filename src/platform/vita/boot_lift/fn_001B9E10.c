/* 0x001B9E10 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0021B450(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001B9E10(uint32_t esi)
{
    XB_COV(3899);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1B9E10: ;
    /* 1B9E10: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 1B9E13: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9E14: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9E16: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1B9E18: je 0x1b9e71 */
    if (CC_E(fl)) goto L_1B9E71;
    /* 1B9E1A: mov eax, dword ptr [esi + 0x40c] */
    eax = U32((esi + 0x40Cu), 0);
    /* 1B9E20: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9E22: mov byte ptr [esi + 0x24], bl */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(ebx));
    /* 1B9E25: mov byte ptr [esi + 0x20], bl */
    U8((esi + 0x20u), 0) = (uint8_t)(LO8(ebx));
    /* 1B9E28: mov byte ptr [esi + 0x21], bl */
    U8((esi + 0x21u), 0) = (uint8_t)(LO8(ebx));
    /* 1B9E2B: mov dword ptr [esi + 0x30], 0xffffffff */
    U32((esi + 0x30u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1B9E32: mov dword ptr [esi + 0x38], ebx */
    U32((esi + 0x38u), 0) = (uint32_t)(ebx);
    /* 1B9E35: mov byte ptr [esi + 0x25], bl */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 1B9E38: mov dword ptr [esi + 0x28], ebx */
    U32((esi + 0x28u), 0) = (uint32_t)(ebx);
    /* 1B9E3B: mov dword ptr [esi + 0x34], ebx */
    U32((esi + 0x34u), 0) = (uint32_t)(ebx);
    /* 1B9E3E: mov dword ptr [esi + 0x160], ebx */
    U32((esi + 0x160u), 0) = (uint32_t)(ebx);
    /* 1B9E44: mov byte ptr [esi + 0x348], bl */
    U8((esi + 0x348u), 0) = (uint8_t)(LO8(ebx));
    /* 1B9E4A: je 0x1b9e5a */
    if (CC_E(fl)) goto L_1B9E5A;
    /* 1B9E4C: mov ecx, dword ptr [esi + 0x410] */
    ecx = U32((esi + 0x410u), 0);
    /* 1B9E52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9E53: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1B9E55: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1B9E57: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1B9E5A: ;
    /* 1B9E5A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1B9E5D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9E5F: je 0x1b9e6d */
    if (CC_E(fl)) goto L_1B9E6D;
    /* 1B9E61: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9E62: call 0x21b450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0021B450)(P_U32(esp, 0));
    /* 1B9E67: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9E6A: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
L_1B9E6D: ;
    /* 1B9E6D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B9E6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B9E70: ret  */
    goto Lret;
L_1B9E71: ;
    /* 1B9E71: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B9E73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B9E74: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
