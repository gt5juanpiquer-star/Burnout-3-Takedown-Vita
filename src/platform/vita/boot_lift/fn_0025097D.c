/* 0x0025097D — elevado automáticamente de 244 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002503E9(void);
extern void fn_00250439(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0025097D(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6790);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_25097D: ;
    /* 25097D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25097E: mov ebp, esp */
    ebp = esp;
    /* 250980: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 250983: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 250986: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250987: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250988: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25098A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25098B: mov ebx, ecx */
    ebx = ecx;
    /* 25098D: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 250990: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 250992: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 250998: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 25099B: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 25099E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25099F: mov ecx, ebx */
    ecx = ebx;
    /* 2509A1: call 0x2503e9 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_002503E9)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 2509A6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2509A8: jne 0x250a0c */
    if (CC_NE(fl)) goto L_250A0C;
    /* 2509AA: cmp dword ptr [ebp - 0xc], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2509AD: jne 0x2509bb */
    if (CC_NE(fl)) goto L_2509BB;
    /* 2509AF: mov dword ptr [ebp - 8], 0x80004005 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80004005u);
    /* 2509B6: jmp 0x250a5e */
    goto L_250A5E;
L_2509BB: ;
    /* 2509BB: cmp dword ptr [ebx + 0xa0], esi */
    (void)lf_sub(&fl, U32((ebx + 0xA0u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2509C1: jne 0x250a54 */
    if (CC_NE(fl)) goto L_250A54;
    /* 2509C7: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 2509CA: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2509CD: mov esi, dword ptr [ebx + 0x9c] */
    esi = U32((ebx + 0x9Cu), 0);
    /* 2509D3: mov eax, ecx */
    eax = ecx;
    /* 2509D5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2509D8: mov edi, edx */
    edi = edx;
    /* 2509DA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2509DC: mov ecx, eax */
    ecx = eax;
    /* 2509DE: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2509E1: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2509E3: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 2509E6: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2509E9: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2509EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2509ED: mov dword ptr [ebx + 0xa0], 1 */
    U32((ebx + 0xA0u), 0) = (uint32_t)(0x1u);
    /* 2509F7: mov ax, word ptr [edx] */
    SET_LO16(eax, U16((edx), 0));
    /* 2509FA: mov ecx, eax */
    ecx = eax;
    /* 2509FC: and ecx, 0xfffffff0 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2509FF: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 250A02: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 250A05: xor ecx, eax */
    ecx = lf_logic(&fl, ecx ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250A07: mov word ptr [edx], cx */
    U16((edx), 0) = (uint16_t)(LO16(ecx));
    /* 250A0A: jmp 0x250a54 */
    goto L_250A54;
L_250A0C: ;
    /* 250A0C: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 250A0F: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 250A12: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 250A15: mov edx, ecx */
    edx = ecx;
    /* 250A17: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 250A1A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 250A1C: mov ecx, edx */
    ecx = edx;
    /* 250A1E: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 250A21: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 250A24: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 250A26: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 250A29: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 250A2B: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 250A2E: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 250A31: mov edi, dword ptr [ebx + 0x9c] */
    edi = U32((ebx + 0x9Cu), 0);
    /* 250A37: mov edx, ecx */
    edx = ecx;
    /* 250A39: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 250A3C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 250A3E: mov ecx, edx */
    ecx = edx;
    /* 250A40: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 250A43: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 250A45: and dword ptr [ebx + 0xa0], 0 */
    U32((ebx + 0xA0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 250A4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250A4D: mov ecx, ebx */
    ecx = ebx;
    /* 250A4F: call 0x250439 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250439)(ecx, P_U32(esp, 0));
    esp += 4;
L_250A54: ;
    /* 250A54: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 250A57: add dword ptr [ebx + 0x20], eax */
    U32((ebx + 0x20u), 0) = (uint32_t)(lf_add(&fl, U32((ebx + 0x20u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 250A5A: adc dword ptr [ebx + 0x24], 0 */
    U32((ebx + 0x24u), 0) = (uint32_t)(lf_adc(&fl, U32((ebx + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_250A5E: ;
    /* 250A5E: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 250A61: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 250A67: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 250A6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 250A6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250A6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 250A6D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 250A6E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
