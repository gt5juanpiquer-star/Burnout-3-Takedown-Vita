/* 0x001CF0D0 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfv1)(uint32_t);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);

uint32_t fn_001CF0D0(uint32_t esi)
{
    XB_COV(4194);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CF0D0: ;
    /* 1CF0D0: mov eax, dword ptr [esi + 0x260] */
    eax = U32((esi + 0x260u), 0);
    /* 1CF0D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF0D7: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF0D9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF0DB: je 0x1cf0e9 */
    if (CC_E(fl)) goto L_1CF0E9;
    /* 1CF0DD: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CF0DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CF0E0: call dword ptr [ecx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((ecx + 0x4u), 0))(P_U32(esp, 0));
    esp += 4;
    /* 1CF0E3: mov dword ptr [esi + 0x260], ebx */
    U32((esi + 0x260u), 0) = (uint32_t)(ebx);
L_1CF0E9: ;
    /* 1CF0E9: mov ecx, dword ptr [esi + 0x244] */
    ecx = U32((esi + 0x244u), 0);
    /* 1CF0EF: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF0F1: je 0x1cf0fe */
    if (CC_E(fl)) goto L_1CF0FE;
    /* 1CF0F3: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1CF0F5: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv1, U32((edx + 0x4u), 0))(ecx);
    /* 1CF0F8: mov dword ptr [esi + 0x244], ebx */
    U32((esi + 0x244u), 0) = (uint32_t)(ebx);
L_1CF0FE: ;
    /* 1CF0FE: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 1CF101: and eax, 0xfffffff7 */
    eax = lf_logic(&fl, eax & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CF104: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 1CF107: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 1CF10A: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1CF10D: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
    /* 1CF10F: mov byte ptr [esi + 0x2d], bl */
    U8((esi + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 1CF112: mov dword ptr [esi + 0x24], ebx */
    U32((esi + 0x24u), 0) = (uint32_t)(ebx);
    /* 1CF115: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 1CF118: mov dword ptr [esi + 0x25c], 0xffffffff */
    U32((esi + 0x25Cu), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1CF122: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CF123: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
