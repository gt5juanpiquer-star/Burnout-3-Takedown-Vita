/* 0x00346400 — elevado automáticamente de 328 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341ADC(void);
extern void fn_00341E24(void);
extern void fn_00348AD0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00346400(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13)
{
    XB_COV(8325);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 60;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
L_346400: ;
    /* 346400: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346401: mov ebp, esp */
    ebp = esp;
    /* 346403: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346404: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346405: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346406: mov esi, dword ptr [ebp + 0x34] */
    esi = U32((ebp + 0x34u), 0);
    /* 346409: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34640A: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34640C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34640E: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 346411: jne 0x34642f */
    if (CC_NE(fl)) goto L_34642F;
    /* 346413: mov ax, word ptr [ecx + 0xa5c] */
    SET_LO16(eax, U16((ecx + 0xA5Cu), 0));
    /* 34641A: mov word ptr [ebp + 0x38], ax */
    U16((ebp + 0x38u), 0) = (uint16_t)(LO16(eax));
    /* 34641E: mov ax, word ptr [ecx + 0xa5a] */
    SET_LO16(eax, U16((ecx + 0xA5Au), 0));
    /* 346425: lea esi, [ecx + 0xa54] */
    esi = (ecx + 0xA54u);
    /* 34642B: mov word ptr [ebp + 0x3c], ax */
    U16((ebp + 0x3Cu), 0) = (uint16_t)(LO16(eax));
L_34642F: ;
    /* 34642F: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 346432: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 346435: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346436: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 346438: add eax, dword ptr [ebp + 0x28] */
    eax = lf_add(&fl, eax, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34643B: mov edx, dword ptr [ebp + 0x30] */
    edx = U32((ebp + 0x30u), 0);
    /* 34643E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34643F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346440: lea eax, [eax + edx + 4] */
    eax = (eax + edx + 0x4u);
    /* 346444: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346445: push 0xc0000 */
    esp -= 4;
    P_U32(esp, 0) = 0xC0000u;
    /* 34644A: push 0x4b54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4B54454Eu;
    /* 34644F: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 346454: mov ebx, eax */
    ebx = eax;
    /* 346456: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 346458: je 0x346541 */
    if (CC_E(fl)) goto L_346541;
    /* 34645E: mov ecx, ebx */
    ecx = ebx;
    /* 346460: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 346465: mov cx, word ptr [ebp + 0x38] */
    SET_LO16(ecx, U16((ebp + 0x38u), 0));
    /* 346469: mov edi, eax */
    edi = eax;
    /* 34646B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 34646C: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 34646E: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 346471: add esi, 0x1e0 */
    esi = lf_add(&fl, esi, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 346477: lea edi, [eax + 6] */
    edi = (eax + 0x6u);
    /* 34647A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 34647B: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 34647D: mov word ptr [eax + 0xc], cx */
    U16((eax + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 346481: mov cx, word ptr [ebp + 0x3c] */
    SET_LO16(ecx, U16((ebp + 0x3Cu), 0));
    /* 346485: mov word ptr [eax + 0x10], cx */
    U16((eax + 0x10u), 0) = (uint16_t)(LO16(ecx));
    /* 346489: mov byte ptr [eax + 0xe], 0x11 */
    U8((eax + 0xEu), 0) = (uint8_t)(0x11u);
    /* 34648D: mov byte ptr [eax + 0xf], 0 */
    U8((eax + 0xFu), 0) = (uint8_t)(0x0u);
    /* 346491: mov cx, word ptr [ebx + 4] */
    SET_LO16(ecx, U16((ebx + 0x4u), 0));
    /* 346495: add cx, 2 */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), 0x2u, 0xFFFFu, 0x8000u));
    /* 346499: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 34649B: add eax, 0x1a */
    eax = lf_add(&fl, eax, 0x1Au, 0xFFFFFFFFu, 0x80000000u);
    /* 34649E: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 3464A0: mov cx, word ptr [ebp + 8] */
    SET_LO16(ecx, U16((ebp + 0x8u), 0));
    /* 3464A4: mov word ptr [eax - 6], cx */
    U16((eax + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(ecx));
    /* 3464A8: mov cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, U8((ebp + 0xCu), 0));
    /* 3464AB: mov word ptr [eax - 8], dx */
    U16((eax + 0xFFFFFFF8u), 0) = (uint16_t)(LO16(edx));
    /* 3464AF: mov byte ptr [eax - 4], cl */
    U8((eax + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(ecx));
    /* 3464B2: mov cl, byte ptr [ebp + 0x10] */
    SET_LO8(ecx, U8((ebp + 0x10u), 0));
    /* 3464B5: mov byte ptr [eax - 3], cl */
    U8((eax + 0xFFFFFFFDu), 0) = (uint8_t)(LO8(ecx));
    /* 3464B8: mov cx, word ptr [ebx + 4] */
    SET_LO16(ecx, U16((ebx + 0x4u), 0));
    /* 3464BC: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 3464BE: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 3464C0: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 3464C3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3464C5: mov word ptr [eax - 2], dx */
    U16((eax + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(edx));
    /* 3464C9: jbe 0x3464e0 */
    if (CC_BE(fl)) goto L_3464E0;
    /* 3464CB: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 3464CE: mov edx, ecx */
    edx = ecx;
    /* 3464D0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3464D3: mov edi, eax */
    edi = eax;
    /* 3464D5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3464D7: mov ecx, edx */
    ecx = edx;
    /* 3464D9: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3464DC: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3464DE: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_3464E0: ;
    /* 3464E0: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 3464E3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3464E5: jbe 0x3464fc */
    if (CC_BE(fl)) goto L_3464FC;
    /* 3464E7: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 3464EA: mov edx, ecx */
    edx = ecx;
    /* 3464EC: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3464EF: mov edi, eax */
    edi = eax;
    /* 3464F1: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3464F3: mov ecx, edx */
    ecx = edx;
    /* 3464F5: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3464F8: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 3464FA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_3464FC: ;
    /* 3464FC: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 3464FF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 346501: jbe 0x346518 */
    if (CC_BE(fl)) goto L_346518;
    /* 346503: mov esi, dword ptr [ebp + 0x24] */
    esi = U32((ebp + 0x24u), 0);
    /* 346506: mov edx, ecx */
    edx = ecx;
    /* 346508: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 34650B: mov edi, eax */
    edi = eax;
    /* 34650D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34650F: mov ecx, edx */
    ecx = edx;
    /* 346511: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 346514: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 346516: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
L_346518: ;
    /* 346518: mov ecx, dword ptr [ebp + 0x30] */
    ecx = U32((ebp + 0x30u), 0);
    /* 34651B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34651D: jbe 0x346532 */
    if (CC_BE(fl)) goto L_346532;
    /* 34651F: mov esi, dword ptr [ebp + 0x2c] */
    esi = U32((ebp + 0x2Cu), 0);
    /* 346522: mov edi, eax */
    edi = eax;
    /* 346524: mov eax, ecx */
    eax = ecx;
    /* 346526: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 346529: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34652B: mov ecx, eax */
    ecx = eax;
    /* 34652D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 346530: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_346532: ;
    /* 346532: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 346533: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 346536: mov eax, esp */
    eax = esp;
    /* 346538: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34653B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34653C: call 0x348ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00348AD0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_346541: ;
    /* 346541: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 346542: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 346543: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 346544: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 346545: ret 0x38 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
