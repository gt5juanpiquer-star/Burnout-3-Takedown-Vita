/* 0x001C1B00 — elevado automáticamente de 86 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

void fn_001C1B00(uint32_t ecx)
{
    XB_COV(4038);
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1C1B00: ;
    /* 1C1B00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1B01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C1B02: mov edi, ecx */
    edi = ecx;
    /* 1C1B04: mov esi, dword ptr [edi + 0x44] */
    esi = U32((edi + 0x44u), 0);
    /* 1C1B07: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B09: je 0x1c1b1e */
    if (CC_E(fl)) goto L_1C1B1E;
    /* 1C1B0B: jmp 0x1c1b10 */
    goto L_1C1B10;
L_1C1B10: ;
    /* 1C1B10: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 1C1B13: call 0x1c1b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C1B00)(ecx);
    /* 1C1B18: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1C1B1A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B1C: jne 0x1c1b10 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C1B10; }
L_1C1B1E: ;
    /* 1C1B1E: mov edx, dword ptr [edi + 0x44] */
    edx = U32((edi + 0x44u), 0);
    /* 1C1B21: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B23: je 0x1c1b53 */
    if (CC_E(fl)) goto L_1C1B53;
    /* 1C1B25: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B28: mov eax, edx */
    eax = edx;
    /* 1C1B2A: je 0x1c1b37 */
    if (CC_E(fl)) goto L_1C1B37;
    /* 1C1B2C: lea esp, [esp] */
    esp = (esp);
L_1C1B30: ;
    /* 1C1B30: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1C1B32: cmp dword ptr [eax], 0 */
    (void)lf_sub(&fl, U32((eax), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B35: jne 0x1c1b30 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C1B30; }
L_1C1B37: ;
    /* 1C1B37: mov ecx, dword ptr [edi + 0x40] */
    ecx = U32((edi + 0x40u), 0);
    /* 1C1B3A: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1C1B3D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C1B3F: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1C1B41: je 0x1c1b46 */
    if (CC_E(fl)) goto L_1C1B46;
    /* 1C1B43: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_1C1B46: ;
    /* 1C1B46: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* 1C1B49: mov dword ptr [eax + 0x10], edx */
    U32((eax + 0x10u), 0) = (uint32_t)(edx);
    /* 1C1B4C: mov dword ptr [edi + 0x44], 0 */
    U32((edi + 0x44u), 0) = (uint32_t)(0x0u);
L_1C1B53: ;
    /* 1C1B53: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C1B54: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C1B55: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
