/* 0x00228550 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00228550(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6073);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_228550: ;
    /* 228550: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228551: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228552: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 228556: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 22855A: mov si, word ptr [edx] */
    SET_LO16(esi, U16((edx), 0));
    /* 22855D: mov word ptr [ecx], si */
    U16((ecx), 0) = (uint16_t)(LO16(esi));
    /* 228560: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 228563: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 228566: mov esi, dword ptr [edx + 8] */
    esi = U32((edx + 0x8u), 0);
    /* 228569: mov dword ptr [ecx + 8], esi */
    U32((ecx + 0x8u), 0) = (uint32_t)(esi);
    /* 22856C: mov esi, dword ptr [edx + 0xc] */
    esi = U32((edx + 0xCu), 0);
    /* 22856F: mov dword ptr [ecx + 0xc], esi */
    U32((ecx + 0xCu), 0) = (uint32_t)(esi);
    /* 228572: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 228575: mov dword ptr [ecx + 0x10], esi */
    U32((ecx + 0x10u), 0) = (uint32_t)(esi);
    /* 228578: mov esi, dword ptr [edx + 0x14] */
    esi = U32((edx + 0x14u), 0);
    /* 22857B: mov dword ptr [ecx + 0x38], esi */
    U32((ecx + 0x38u), 0) = (uint32_t)(esi);
    /* 22857E: mov esi, dword ptr [edx + 0x18] */
    esi = U32((edx + 0x18u), 0);
    /* 228581: mov dword ptr [ecx + 0x3c], esi */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(esi);
    /* 228584: mov esi, dword ptr [edx + 0x28] */
    esi = U32((edx + 0x28u), 0);
    /* 228587: mov dword ptr [ecx + 0x20], esi */
    U32((ecx + 0x20u), 0) = (uint32_t)(esi);
    /* 22858A: mov esi, dword ptr [edx + 0x30] */
    esi = U32((edx + 0x30u), 0);
    /* 22858D: mov dword ptr [ecx + 0x28], esi */
    U32((ecx + 0x28u), 0) = (uint32_t)(esi);
    /* 228590: mov esi, dword ptr [edx + 0x2c] */
    esi = U32((edx + 0x2Cu), 0);
    /* 228593: mov dword ptr [ecx + 0x24], esi */
    U32((ecx + 0x24u), 0) = (uint32_t)(esi);
    /* 228596: mov esi, dword ptr [edx + 0x1c] */
    esi = U32((edx + 0x1Cu), 0);
    /* 228599: mov dword ptr [ecx + 0x14], esi */
    U32((ecx + 0x14u), 0) = (uint32_t)(esi);
    /* 22859C: mov esi, dword ptr [edx + 0x20] */
    esi = U32((edx + 0x20u), 0);
    /* 22859F: mov dword ptr [ecx + 0x18], esi */
    U32((ecx + 0x18u), 0) = (uint32_t)(esi);
    /* 2285A2: mov esi, dword ptr [edx + 0x24] */
    esi = U32((edx + 0x24u), 0);
    /* 2285A5: mov dword ptr [ecx + 0x1c], esi */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(esi);
    /* 2285A8: mov si, word ptr [edx + 0x34] */
    SET_LO16(esi, U16((edx + 0x34u), 0));
    /* 2285AC: mov word ptr [ecx + 0x40], si */
    U16((ecx + 0x40u), 0) = (uint16_t)(LO16(esi));
    /* 2285B0: mov si, word ptr [edx + 0x36] */
    SET_LO16(esi, U16((edx + 0x36u), 0));
    /* 2285B4: mov word ptr [ecx + 0x42], si */
    U16((ecx + 0x42u), 0) = (uint16_t)(LO16(esi));
    /* 2285B8: mov si, word ptr [edx + 0x38] */
    SET_LO16(esi, U16((edx + 0x38u), 0));
    /* 2285BC: mov word ptr [ecx + 0x44], si */
    U16((ecx + 0x44u), 0) = (uint16_t)(LO16(esi));
    /* 2285C0: mov esi, dword ptr [edx + 0x44] */
    esi = U32((edx + 0x44u), 0);
    /* 2285C3: mov dword ptr [ecx + 0x50], esi */
    U32((ecx + 0x50u), 0) = (uint32_t)(esi);
    /* 2285C6: mov esi, dword ptr [edx + 0x40] */
    esi = U32((edx + 0x40u), 0);
    /* 2285C9: mov dword ptr [ecx + 0x4c], esi */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(esi);
    /* 2285CC: mov esi, dword ptr [edx + 0x3c] */
    esi = U32((edx + 0x3Cu), 0);
    /* 2285CF: mov dword ptr [ecx + 0x48], esi */
    U32((ecx + 0x48u), 0) = (uint32_t)(esi);
    /* 2285D2: movzx esi, word ptr [ecx] */
    esi = U16((ecx), 0);
    /* 2285D5: movzx edi, word ptr [ecx + 0xa] */
    edi = U16((ecx + 0xAu), 0);
    /* 2285D9: movzx ecx, word ptr [ecx + 8] */
    ecx = U16((ecx + 0x8u), 0);
    /* 2285DD: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2285DF: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 2285E2: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2285E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2285E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2285E7: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2285E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2285EA: je 0x2285f1 */
    if (CC_E(fl)) goto L_2285F1;
    /* 2285EC: mov eax, 0x19ca */
    eax = 0x19CAu;
L_2285F1: ;
    /* 2285F1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
