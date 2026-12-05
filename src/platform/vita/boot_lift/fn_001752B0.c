/* 0x001752B0 — elevado automáticamente de 104 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00175360(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001752B0(uint32_t edx, uint32_t esi, uint32_t edi)
{
    XB_COV(3529);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1752B0: ;
    /* 1752B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1752B1: mov cx, word ptr [edi] */
    SET_LO16(ecx, U16((edi), 0));
    /* 1752B4: movzx eax, cx */
    eax = LO16(ecx);
    /* 1752B7: movsx edx, dl */
    edx = SX8(LO8(edx));
    /* 1752BA: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1752BC: js 0x1752d0 */
    if (CC_S(fl)) goto L_1752D0;
    /* 1752BE: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1752C1: movzx edx, word ptr [edx + 0xc] */
    edx = U16((edx + 0xCu), 0);
    /* 1752C5: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1752C7: jge 0x1752d0 */
    if (CC_GE(fl)) goto L_1752D0;
    /* 1752C9: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 1752CC: mov eax, esi */
    eax = esi;
    /* 1752CE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1752CF: ret  */
    goto Lret;
L_1752D0: ;
    /* 1752D0: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1752D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1752D4: mov bl, byte ptr [edx + 0xe] */
    SET_LO8(ebx, U8((edx + 0xEu), 0));
    /* 1752D7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1752D9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1752DA: je 0x1752ee */
    if (CC_E(fl)) goto L_1752EE;
    /* 1752DC: mov ecx, edx */
    ecx = edx;
    /* 1752DE: movzx ecx, word ptr [ecx + 0xc] */
    ecx = U16((ecx + 0xCu), 0);
    /* 1752E2: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1752E4: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1752E5: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1752E7: mov eax, esi */
    eax = esi;
    /* 1752E9: mov word ptr [edi], dx */
    U16((edi), 0) = (uint16_t)(LO16(edx));
    /* 1752EC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1752ED: ret  */
    goto Lret;
L_1752EE: ;
    /* 1752EE: lea edx, [esp] */
    edx = (esp);
    /* 1752F1: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 1752F4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1752F5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1752F7: mov ecx, esi */
    ecx = esi;
    /* 1752F9: call 0x175360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175360)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1752FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175300: jne 0x175316 */
    if (CC_NE(fl)) goto L_175316;
    /* 175302: lea eax, [esp] */
    eax = (esp);
    /* 175305: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 175306: mov eax, 1 */
    eax = 0x1u;
    /* 17530B: mov ecx, esi */
    ecx = esi;
    /* 17530D: call 0x175360 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00175360)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 175312: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 175314: jne 0x175316 */
    if (CC_NE(fl)) goto L_175316;
L_175316: ;
    /* 175316: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 175317: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
