/* 0x001F68E0 — elevado automáticamente de 62 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F68E0(uint32_t a_s0)
{
    XB_COV(4936);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1F68E0: ;
    /* 1F68E0: mov edx, dword ptr [0x764528] */
    edx = U32(0x00764528u, 0);
    /* 1F68E6: cmp edx, 0x764528 */
    (void)lf_sub(&fl, edx, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F68EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F68ED: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F68EE: je 0x1f6919 */
    if (CC_E(fl)) goto L_1F6919;
    /* 1F68F0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
L_1F68F4: ;
    /* 1F68F4: mov ecx, dword ptr [edx - 0xc] */
    ecx = U32((edx + 0xFFFFFFF4u), 0);
    /* 1F68F7: lea esi, [edx - 0x10] */
    esi = (edx + 0xFFFFFFF0u);
    /* 1F68FA: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F68FC: je 0x1f690f */
    if (CC_E(fl)) goto L_1F690F;
    /* 1F68FE: mov edi, edi */
    edi = edi;
L_1F6900: ;
    /* 1F6900: mov edi, dword ptr [ecx + 8] */
    edi = U32((ecx + 0x8u), 0);
    /* 1F6903: cmp dword ptr [edi + 0xc], eax */
    (void)lf_sub(&fl, U32((edi + 0xCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6906: je 0x1f691b */
    if (CC_E(fl)) goto L_1F691B;
    /* 1F6908: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 1F690B: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F690D: jne 0x1f6900 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F6900; }
L_1F690F: ;
    /* 1F690F: mov edx, dword ptr [edx] */
    edx = U32((edx), 0);
    /* 1F6911: cmp edx, 0x764528 */
    (void)lf_sub(&fl, edx, 0x764528u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F6917: jne 0x1f68f4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F68F4; }
L_1F6919: ;
    /* 1F6919: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1F691B: ;
    /* 1F691B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F691C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F691D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
