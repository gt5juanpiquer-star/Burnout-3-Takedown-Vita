/* 0x000289A0 — elevado automáticamente de 63 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000289A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1386);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_289A0: ;
    /* 289A0: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 289A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 289A5: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 289A7: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 289A9: je 0x289b5 */
    if (CC_E(fl)) goto L_289B5;
    /* 289AB: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 289AF: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 289B2: mov byte ptr [ecx + 0x5c], bl */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(LO8(ebx));
L_289B5: ;
    /* 289B5: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 289B8: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 289BA: je 0x289c2 */
    if (CC_E(fl)) goto L_289C2;
    /* 289BC: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 289BF: mov byte ptr [ecx + 0x5d], bl */
    U8((ecx + 0x5Du), 0) = (uint8_t)(LO8(ebx));
L_289C2: ;
    /* 289C2: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 289C4: je 0x289cd */
    if (CC_E(fl)) goto L_289CD;
    /* 289C6: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 289C9: mov byte ptr [ecx + 0x5c], 0 */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(0x0u);
L_289CD: ;
    /* 289CD: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 289CF: je 0x289d4 */
    if (CC_E(fl)) goto L_289D4;
    /* 289D1: mov byte ptr [ecx + 0x6f], bl */
    U8((ecx + 0x6Fu), 0) = (uint8_t)(LO8(ebx));
L_289D4: ;
    /* 289D4: test al, 0x10 */
    (void)lf_logic(&fl, LO8(eax) & 0x10u, 0xFFu, 0x80u);
    /* 289D6: je 0x289db */
    if (CC_E(fl)) goto L_289DB;
    /* 289D8: mov byte ptr [ecx + 0x71], bl */
    U8((ecx + 0x71u), 0) = (uint8_t)(LO8(ebx));
L_289DB: ;
    /* 289DB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 289DC: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
