/* 0x00364026 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00364026(uint32_t a_s0, uint32_t a_s1)
{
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
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_364026: ;
    /* 364026: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 364027: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 364028: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 36402A: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 364030: mov edx, dword ptr [esp + 0xc] */
    edx = U32((esp + 0xCu), 0);
    /* 364034: mov ecx, dword ptr [edx + 0xa3] */
    ecx = U32((edx + 0xA3u), 0);
    /* 36403A: test byte ptr [ecx + 0x28], 0x10 */
    (void)lf_logic(&fl, U8((ecx + 0x28u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 36403E: je 0x364045 */
    if (CC_E(fl)) goto L_364045;
    /* 364040: push 0x57 */
    esp -= 4;
    U32(esp, 0) = 0x57u;
    /* 364042: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 364043: jmp 0x36408a */
    goto L_36408A;
L_364045: ;
    /* 364045: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* 364047: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 364049: je 0x364051 */
    if (CC_E(fl)) goto L_364051;
    /* 36404B: test byte ptr [ecx + 4], 2 */
    (void)lf_logic(&fl, U8((ecx + 0x4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 36404F: je 0x364056 */
    if (CC_E(fl)) goto L_364056;
L_364051: ;
    /* 364051: mov ebx, 0x48f */
    ebx = 0x48Fu;
L_364056: ;
    /* 364056: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 364059: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 36405A: mov edi, dword ptr [esp + 0x14] */
    edi = U32((esp + 0x14u), 0);
    /* 36405E: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 364060: and byte ptr [edx + 0xa2], 0xef */
    U8((edx + 0xA2u), 0) = (uint8_t)(lf_logic(&fl, U8((edx + 0xA2u), 0) & 0xEFu, 0xFFu, 0x80u));
    /* 364067: mov ecx, dword ptr [edx + 0xa3] */
    ecx = U32((edx + 0xA3u), 0);
    /* 36406D: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 364070: movzx ecx, byte ptr [ecx] */
    ecx = U8((ecx), 0);
    /* 364073: lea esi, [edx + 0x14] */
    esi = (edx + 0x14u);
    /* 364076: mov edx, ecx */
    edx = ecx;
    /* 364078: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 36407B: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 36407E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 364080: mov ecx, edx */
    ecx = edx;
    /* 364082: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 364085: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 364087: mov esi, ebx */
    esi = ebx;
    /* 364089: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
L_36408A: ;
    /* 36408A: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* 36408C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 364092: mov eax, esi */
    eax = esi;
    /* 364094: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 364095: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 364096: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
