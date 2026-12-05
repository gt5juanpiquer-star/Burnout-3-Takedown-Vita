/* 0x002F6695 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F60B0(void);
extern void fn_002F7936(void);
extern void fn_002F799E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002F6695(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7128);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2F6695: ;
    /* 2F6695: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6696: mov ebp, esp */
    ebp = esp;
    /* 2F6698: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6699: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F669A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F669B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F669C: mov esi, ecx */
    esi = ecx;
    /* 2F669E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F66A0: mov edi, 0x80000000 */
    edi = 0x80000000u;
    /* 2F66A5: test dword ptr [esi + 8], edi */
    (void)lf_logic(&fl, U32((esi + 0x8u), 0) & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F66A8: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
    /* 2F66AB: jne 0x2f66bd */
    if (CC_NE(fl)) goto L_2F66BD;
    /* 2F66AD: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 2F66B3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F66B5: je 0x2f66c3 */
    if (CC_E(fl)) goto L_2F66C3;
    /* 2F66B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F66B8: call 0x2f799e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F799E)(P_U32(esp, 0));
    esp += 4;
L_2F66BD: ;
    /* 2F66BD: mov dword ptr [esi + 0xbc], ebx */
    U32((esi + 0xBCu), 0) = (uint32_t)(ebx);
L_2F66C3: ;
    /* 2F66C3: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 2F66C6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F66C8: mov dword ptr [esi + 0xc0], eax */
    U32((esi + 0xC0u), 0) = (uint32_t)(eax);
    /* 2F66CE: je 0x2f6709 */
    if (CC_E(fl)) goto L_2F6709;
    /* 2F66D0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2F66D3: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F66D5: je 0x2f66e2 */
    if (CC_E(fl)) goto L_2F66E2;
    /* 2F66D7: or dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) | edi, 0xFFFFFFFFu, 0x80000000u));
    /* 2F66DA: mov dword ptr [esi + 0xbc], ecx */
    U32((esi + 0xBCu), 0) = (uint32_t)(ecx);
    /* 2F66E0: jmp 0x2f6709 */
    goto L_2F6709;
L_2F66E2: ;
    /* 2F66E2: and byte ptr [esi + 0xb], 0x7f */
    U8((esi + 0xBu), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xBu), 0) & 0x7Fu, 0xFFu, 0x80u));
    /* 2F66E6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F66E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F66E8: push 0x61645344 */
    esp -= 4;
    P_U32(esp, 0) = 0x61645344u;
    /* 2F66ED: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F66F2: mov dword ptr [esi + 0xbc], eax */
    U32((esi + 0xBCu), 0) = (uint32_t)(eax);
    /* 2F66F8: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F66FA: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F66FC: and eax, 0x7ff8fff2 */
    eax = lf_logic(&fl, eax & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6701: add eax, 0x8007000e */
    eax = lf_add(&fl, eax, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6706: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_2F6709: ;
    /* 2F6709: push dword ptr [esi + 0xc0] */
    { uint32_t lf_v = U32((esi + 0xC0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F670F: mov ecx, esi */
    ecx = esi;
    /* 2F6711: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6712: call 0x2f60b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F60B0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F6717: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2F671A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F671B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F671C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F671D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F671E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
