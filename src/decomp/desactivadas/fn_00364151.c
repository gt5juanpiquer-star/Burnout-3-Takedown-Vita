/* 0x00364151 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00364151(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
L_364151: ;
    /* 364151: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 364152: mov ebp, esp */
    ebp = esp;
    /* 364154: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 364155: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 364158: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36415A: cmp dword ptr [esi + 4], eax */
    (void)lf_sub(&fl, U32((esi + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36415D: jne 0x36416b */
    if (CC_NE(fl)) goto L_36416B;
    /* 36415F: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 364162: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 364164: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 364167: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 364169: jmp 0x3641b9 */
    goto L_3641B9;
L_36416B: ;
    /* 36416B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 36416C: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 36416D: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 364173: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 364176: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 364179: not ecx */
    ecx = ~ecx;
    /* 36417B: and ecx, dword ptr [esi] */
    ecx = lf_logic(&fl, ecx & U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 36417D: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 36417F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 364181: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 364184: not edx */
    edx = ~edx;
    /* 364186: and edx, dword ptr [esi + 8] */
    edx = lf_logic(&fl, edx & U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 364189: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 36418B: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 36418E: and edi, dword ptr [esi + 8] */
    edi = lf_logic(&fl, edi & U32((esi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 364191: and edi, dword ptr [esi] */
    edi = lf_logic(&fl, edi & U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 364193: or edx, edi */
    edx = lf_logic(&fl, edx | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 364195: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 364197: or dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(lf_logic(&fl, U32((ebx), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 364199: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 36419B: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36419F: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 3641A2: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 3641A4: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 3641AA: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 3641AC: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 3641AF: or eax, dword ptr [ecx] */
    eax = lf_logic(&fl, eax | U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3641B1: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3641B2: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3641B4: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3641B6: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3641B8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_3641B9: ;
    /* 3641B9: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3641BA: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3641BB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
