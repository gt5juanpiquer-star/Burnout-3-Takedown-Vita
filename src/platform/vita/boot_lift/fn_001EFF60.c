/* 0x001EFF60 — elevado automáticamente de 81 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001EFF60(uint32_t eax)
{
    XB_COV(4807);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1EFF60: ;
    /* 1EFF60: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFF61: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFF62: mov edi, eax */
    edi = eax;
    /* 1EFF64: mov esi, dword ptr [edi + 0x2c] */
    esi = U32((edi + 0x2Cu), 0);
    /* 1EFF67: add edi, 0x2c */
    edi = lf_add(&fl, edi, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFF6A: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFF6C: je 0x1effae */
    if (CC_E(fl)) goto L_1EFFAE;
    /* 1EFF6E: mov edi, edi */
    edi = edi;
L_1EFF70: ;
    /* 1EFF70: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1EFF73: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EFF75: lea eax, [esi - 0xc] */
    eax = (esi + 0xFFFFFFF4u);
    /* 1EFF78: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1EFF7A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1EFF7C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1EFF7F: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 1EFF82: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1EFF85: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1EFF88: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1EFF8A: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1EFF8C: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1EFF8E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1EFF91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFF92: mov eax, dword ptr [0x41b690] */
    eax = U32(0x0041B690u, 0);
    /* 1EFF97: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1EFF9A: mov ecx, dword ptr [eax + 0x759664] */
    ecx = U32((eax + 0x759664u), 0);
    /* 1EFFA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EFFA1: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EFFA7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFFAA: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EFFAC: jne 0x1eff70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EFF70; }
L_1EFFAE: ;
    /* 1EFFAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EFFAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EFFB0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
