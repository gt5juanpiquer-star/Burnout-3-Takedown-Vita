/* 0x001BEB00 — elevado automáticamente de 59 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001BEB00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4009);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1BEB00: ;
    /* 1BEB00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB01: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 1BEB05: mov eax, dword ptr [esi + 0x108] */
    eax = U32((esi + 0x108u), 0);
    /* 1BEB0B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB0D: je 0x1beb39 */
    if (CC_E(fl)) goto L_1BEB39;
    /* 1BEB0F: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1BEB13: mov ecx, dword ptr [esi + 0x10c] */
    ecx = U32((esi + 0x10Cu), 0);
    /* 1BEB19: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB1B: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1BEB1E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB1F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB20: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, eax)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BEB22: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB25: mov dword ptr [esi + 0x108], 0 */
    U32((esi + 0x108u), 0) = (uint32_t)(0x0u);
    /* 1BEB2F: mov dword ptr [esi + 0x10c], 0 */
    U32((esi + 0x10Cu), 0) = (uint32_t)(0x0u);
L_1BEB39: ;
    /* 1BEB39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEB3A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
