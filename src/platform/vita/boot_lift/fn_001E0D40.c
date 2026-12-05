/* 0x001E0D40 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001E0D40(uint32_t edi)
{
    XB_COV(4568);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_1E0D40: ;
    /* 1E0D40: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 1E0D43: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0D44: lea esi, [edi + 0x10] */
    esi = (edi + 0x10u);
    /* 1E0D47: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0D49: je 0x1e0d6f */
    if (CC_E(fl)) goto L_1E0D6F;
    /* 1E0D4B: jmp 0x1e0d50 */
    goto L_1E0D50;
L_1E0D50: ;
    /* 1E0D50: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1E0D53: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1E0D55: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1E0D57: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1E0D59: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1E0D5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0D5D: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1E0D60: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1E0D66: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E0D68: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0D6B: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0D6D: jne 0x1e0d50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E0D50; }
L_1E0D6F: ;
    /* 1E0D6F: test byte ptr [edi + 0x18], 1 */
    (void)lf_logic(&fl, U8((edi + 0x18u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1E0D73: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E0D74: jne 0x1e0d97 */
    if (CC_NE(fl)) goto L_1E0D97;
    /* 1E0D76: mov eax, dword ptr [0x41b020] */
    eax = U32(0x0041B020u, 0);
    /* 1E0D7B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0D7D: je 0x1e0d8f */
    if (CC_E(fl)) goto L_1E0D8F;
    /* 1E0D7F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0D81: je 0x1e0d8f */
    if (CC_E(fl)) goto L_1E0D8F;
    /* 1E0D83: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0D84: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0D85: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E0D8B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E0D8E: ret  */
    goto Lret;
L_1E0D8F: ;
    /* 1E0D8F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E0D90: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1E0D96: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_1E0D97: ;
    /* 1E0D97: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
