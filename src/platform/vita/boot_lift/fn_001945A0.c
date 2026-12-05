/* 0x001945A0 — elevado automáticamente de 236 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ahead = FUN_00194200(me+0x10D0, tgt+0x10D0) # @0x00106407 || * `FUN_00194200` is the ordering comparator: laps (`+0x350`), checkpoints */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001945A0(uint32_t ecx, uint32_t edx)
{
    XB_COV(3682);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_1945A0: ;
    /* 1945A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1945A1: mov esi, dword ptr [edx + 0x27c] */
    esi = U32((edx + 0x27Cu), 0);
    /* 1945A7: mov eax, 3 */
    eax = 0x3u;
    /* 1945AC: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1945AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1945AF: mov esi, 1 */
    esi = 0x1u;
    /* 1945B4: jne 0x1945ed */
    if (CC_NE(fl)) goto L_1945ED;
    /* 1945B6: cmp dword ptr [edx + 8], esi */
    (void)lf_sub(&fl, U32((edx + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1945B9: jne 0x1945ed */
    if (CC_NE(fl)) goto L_1945ED;
    /* 1945BB: cmp dword ptr [ecx + 0x27c], eax */
    (void)lf_sub(&fl, U32((ecx + 0x27Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1945C1: jne 0x1945e8 */
    if (CC_NE(fl)) goto L_1945E8;
    /* 1945C3: cmp dword ptr [ecx + 8], esi */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1945C6: jne 0x1945e8 */
    if (CC_NE(fl)) goto L_1945E8;
    /* 1945C8: mov eax, dword ptr [ecx + 0xc8] */
    eax = U32((ecx + 0xC8u), 0);
    /* 1945CE: mov ecx, dword ptr [edx + 0xc8] */
    ecx = U32((edx + 0xC8u), 0);
    /* 1945D4: mov dx, word ptr [ecx + 0x16d0] */
    SET_LO16(edx, U16((ecx + 0x16D0u), 0));
    /* 1945DB: cmp dx, word ptr [eax + 0x16d0] */
    (void)lf_sub(&fl, LO16(edx), U16((eax + 0x16D0u), 0), 0xFFFFu, 0x8000u);
    /* 1945E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1945E3: setl al */
    SET_LO8(eax, (CC_L(fl) ? 1u : 0u));
    /* 1945E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1945E7: ret  */
    goto Lret;
L_1945E8: ;
    /* 1945E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1945E9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1945EB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1945EC: ret  */
    goto Lret;
L_1945ED: ;
    /* 1945ED: cmp dword ptr [ecx + 0x27c], eax */
    (void)lf_sub(&fl, U32((ecx + 0x27Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1945F3: jne 0x1945ff */
    if (CC_NE(fl)) goto L_1945FF;
    /* 1945F5: cmp dword ptr [ecx + 8], esi */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1945F8: jne 0x1945ff */
    if (CC_NE(fl)) goto L_1945FF;
    /* 1945FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1945FB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1945FD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1945FE: ret  */
    goto Lret;
L_1945FF: ;
    /* 1945FF: mov eax, dword ptr [edx + 0xc8] */
    eax = U32((edx + 0xC8u), 0);
    /* 194605: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 194606: mov bl, byte ptr [eax + 0x19a8] */
    SET_LO8(ebx, U8((eax + 0x19A8u), 0));
    /* 19460C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19460D: mov ebp, dword ptr [ecx + 0xc8] */
    ebp = U32((ecx + 0xC8u), 0);
    /* 194613: cmp bl, byte ptr [ebp + 0x19a8] */
    (void)lf_sub(&fl, LO8(ebx), U8((ebp + 0x19A8u), 0), 0xFFu, 0x80u);
    /* 194619: je 0x194622 */
    if (CC_E(fl)) goto L_194622;
    /* 19461B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19461C: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 19461E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19461F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 194620: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 194621: ret  */
    goto Lret;
L_194622: ;
    /* 194622: mov esi, dword ptr [edx + 0x350] */
    esi = U32((edx + 0x350u), 0);
    /* 194628: mov edi, dword ptr [ecx + 0x350] */
    edi = U32((ecx + 0x350u), 0);
    /* 19462E: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 194630: jg 0x194657 */
    if (CC_G(fl)) goto L_194657;
    /* 194632: jl 0x19466f */
    if (CC_L(fl)) goto L_19466F;
    /* 194634: mov esi, dword ptr [edx + 0x34c] */
    esi = U32((edx + 0x34Cu), 0);
    /* 19463A: mov edi, dword ptr [ecx + 0x34c] */
    edi = U32((ecx + 0x34Cu), 0);
    /* 194640: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 194642: jg 0x194657 */
    if (CC_G(fl)) goto L_194657;
    /* 194644: jl 0x19466f */
    if (CC_L(fl)) goto L_19466F;
    /* 194646: movss xmm0, dword ptr [edx + 0x348] */
    xm0.u[0] = U32((edx + 0x348u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19464E: comiss xmm0, dword ptr [ecx + 0x348] */
    lf_comiss(&fl, xm0.f[0], F32((ecx + 0x348u), 0));
    /* 194655: jbe 0x19465e */
    if (CC_BE(fl)) goto L_19465E;
L_194657: ;
    /* 194657: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 194658: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 194659: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 19465A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 19465C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19465D: ret  */
    goto Lret;
L_19465E: ;
    /* 19465E: movss xmm0, dword ptr [ecx + 0x348] */
    xm0.u[0] = U32((ecx + 0x348u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 194666: comiss xmm0, dword ptr [edx + 0x348] */
    lf_comiss(&fl, xm0.f[0], F32((edx + 0x348u), 0));
    /* 19466D: jbe 0x194676 */
    if (CC_BE(fl)) goto L_194676;
L_19466F: ;
    /* 19466F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 194670: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 194671: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 194672: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 194674: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 194675: ret  */
    goto Lret;
L_194676: ;
    /* 194676: mov cl, byte ptr [ebp + 0x19bc] */
    SET_LO8(ecx, U8((ebp + 0x19BCu), 0));
    /* 19467C: mov al, byte ptr [eax + 0x19bc] */
    SET_LO8(eax, U8((eax + 0x19BCu), 0));
    /* 194682: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 194683: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 194684: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 194686: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 194687: setg al */
    SET_LO8(eax, (CC_G(fl) ? 1u : 0u));
    /* 19468A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19468B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
