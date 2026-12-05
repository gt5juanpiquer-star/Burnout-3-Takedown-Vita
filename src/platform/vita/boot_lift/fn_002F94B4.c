/* 0x002F94B4 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FB0D0(void);
extern void fn_002FBA56(void);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F94B4(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7229);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2F94B4: ;
    /* 2F94B4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F94B5: mov ebp, esp */
    ebp = esp;
    /* 2F94B7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F94B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F94B9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F94BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F94BB: mov esi, ecx */
    esi = ecx;
    /* 2F94BD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F94BF: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F94C2: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2F94C5: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F94CA: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2F94CD: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2F94CF: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2F94D1: jne 0x2f9516 */
    if (CC_NE(fl)) goto L_2F9516;
    /* 2F94D3: test byte ptr [ebp + 8], 6 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x6u, 0xFFu, 0x80u);
    /* 2F94D7: je 0x2f94fc */
    if (CC_E(fl)) goto L_2F94FC;
    /* 2F94D9: test byte ptr [ebp + 8], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2F94DD: je 0x2f94ed */
    if (CC_E(fl)) goto L_2F94ED;
    /* 2F94DF: mov ax, word ptr [esi + 0x12] */
    SET_LO16(eax, U16((esi + 0x12u), 0));
    /* 2F94E3: or ax, 0x1000 */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) | 0x1000u, 0xFFFFu, 0x8000u));
    /* 2F94E7: mov word ptr [esi + 0x12], ax */
    U16((esi + 0x12u), 0) = (uint16_t)(LO16(eax));
    /* 2F94EB: jmp 0x2f94f3 */
    goto L_2F94F3;
L_2F94ED: ;
    /* 2F94ED: and word ptr [esi + 0x12], 0xefff */
    U16((esi + 0x12u), 0) = (uint16_t)(lf_logic(&fl, U16((esi + 0x12u), 0) & 0xEFFFu, 0xFFFFu, 0x8000u));
L_2F94F3: ;
    /* 2F94F3: mov ecx, esi */
    ecx = esi;
    /* 2F94F5: call 0x2fb0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB0D0)(ecx);
    /* 2F94FA: jmp 0x2f9504 */
    goto L_2F9504;
L_2F94FC: ;
    /* 2F94FC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F94FD: mov ecx, esi */
    ecx = esi;
    /* 2F94FF: call 0x2fba56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FBA56)(ecx, P_U32(esp, 0));
    esp += 4;
L_2F9504: ;
    /* 2F9504: test byte ptr [ebp + 8], 4 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x4u, 0xFFu, 0x80u);
    /* 2F9508: jne 0x2f9516 */
    if (CC_NE(fl)) goto L_2F9516;
    /* 2F950A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F950C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F950D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F950E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F950F: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2F9511: mov ecx, esi */
    ecx = esi;
    /* 2F9513: call dword ptr [eax + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x1Cu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_2F9516: ;
    /* 2F9516: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F9519: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F951E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F951F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F9521: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F9522: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F9523: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
