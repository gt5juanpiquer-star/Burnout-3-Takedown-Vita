/* 0x0032D610 — elevado automáticamente de 74 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001CFD1C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0032D610(uint32_t a_s0)
{
    XB_COV(7885);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32D610: ;
    /* 32D610: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D611: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 32D615: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D616: call 0x1cfd1c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_001CFD1C)();
    esp += 4;
    /* 32D61B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 32D61D: cmp eax, dword ptr [0x41d0d8] */
    (void)lf_sub(&fl, eax, U32(0x0041D0D8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32D623: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 32D626: jne 0x32d644 */
    if (CC_NE(fl)) goto L_32D644;
    /* 32D628: cmp ecx, dword ptr [0x41d0dc] */
    (void)lf_sub(&fl, ecx, U32(0x0041D0DCu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32D62E: jne 0x32d644 */
    if (CC_NE(fl)) goto L_32D644;
    /* 32D630: add dword ptr [0x41d0e0], 0xa */
    U32(0x0041D0E0u, 0) = (uint32_t)(lf_add(&fl, U32(0x0041D0E0u, 0), 0xAu, 0xFFFFFFFFu, 0x80000000u));
    /* 32D637: mov eax, dword ptr [0x41d0e0] */
    eax = U32(0x0041D0E0u, 0);
    /* 32D63C: add dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(lf_add(&fl, U32((esi), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32D63E: adc dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((esi + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D642: jmp 0x32d656 */
    goto L_32D656;
L_32D644: ;
    /* 32D644: and dword ptr [0x41d0e0], 0 */
    U32(0x0041D0E0u, 0) = (uint32_t)(lf_logic(&fl, U32(0x0041D0E0u, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D64B: mov dword ptr [0x41d0d8], eax */
    U32(0x0041D0D8u, 0) = (uint32_t)(eax);
    /* 32D650: mov dword ptr [0x41d0dc], ecx */
    U32(0x0041D0DCu, 0) = (uint32_t)(ecx);
L_32D656: ;
    /* 32D656: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32D657: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
