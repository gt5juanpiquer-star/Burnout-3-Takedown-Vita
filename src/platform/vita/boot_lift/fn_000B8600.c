/* 0x000B8600 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000B8600(uint32_t ecx)
{
    XB_COV(2488);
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
L_B8600: ;
    /* B8600: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* B8603: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8604: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8605: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B8606: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* B8608: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B860A: je 0xb8655 */
    if (CC_E(fl)) goto L_B8655;
    /* B860C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* B860F: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* B8611: mov esi, dword ptr [esi + 0x2c] */
    esi = U32((esi + 0x2Cu), 0);
    /* B8614: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8617: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B861A: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B861E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8620: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B8622: je 0xb862a */
    if (CC_E(fl)) goto L_B862A;
    /* B8624: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* B8627: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_B862A: ;
    /* B862A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B862D: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B862F: je 0xb863a */
    if (CC_E(fl)) goto L_B863A;
    /* B8631: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* B8633: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* B8635: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B8638: jmp 0xb863f */
    goto L_B863F;
L_B863A: ;
    /* B863A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B863C: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B863F: ;
    /* B863F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8641: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8644: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B8646: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8648: je 0xb864d */
    if (CC_E(fl)) goto L_B864D;
    /* B864A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B864D: ;
    /* B864D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B864F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B8652: mov dword ptr [ecx + 0x10], edi */
    U32((ecx + 0x10u), 0) = (uint32_t)(edi);
L_B8655: ;
    /* B8655: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* B8658: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B865A: je 0xb86a5 */
    if (CC_E(fl)) goto L_B86A5;
    /* B865C: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* B865F: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* B8661: mov esi, dword ptr [esi + 0x2c] */
    esi = U32((esi + 0x2Cu), 0);
    /* B8664: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B8667: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B866A: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* B866E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B8670: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B8672: je 0xb867a */
    if (CC_E(fl)) goto L_B867A;
    /* B8674: mov ebx, dword ptr [eax + 4] */
    ebx = U32((eax + 0x4u), 0);
    /* B8677: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_B867A: ;
    /* B867A: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* B867D: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B867F: je 0xb868a */
    if (CC_E(fl)) goto L_B868A;
    /* B8681: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* B8683: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* B8685: mov dword ptr [eax + 4], edi */
    U32((eax + 0x4u), 0) = (uint32_t)(edi);
    /* B8688: jmp 0xb868f */
    goto L_B868F;
L_B868A: ;
    /* B868A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* B868C: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_B868F: ;
    /* B868F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B8691: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* B8694: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* B8696: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* B8698: je 0xb869d */
    if (CC_E(fl)) goto L_B869D;
    /* B869A: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_B869D: ;
    /* B869D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* B869F: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* B86A2: mov dword ptr [ecx + 0x14], edi */
    U32((ecx + 0x14u), 0) = (uint32_t)(edi);
L_B86A5: ;
    /* B86A5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B86A6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B86A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B86A8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
