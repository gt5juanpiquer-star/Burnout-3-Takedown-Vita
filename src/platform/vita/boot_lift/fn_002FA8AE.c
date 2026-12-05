/* 0x002FA8AE — elevado automáticamente de 75 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn0)(void);

uint32_t fn_002FA8AE(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7279);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FA8AE: ;
    /* 2FA8AE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8B0: cmp dword ptr [esp + 4], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8B4: je 0x2fa8ba */
    if (CC_E(fl)) goto L_2FA8BA;
    /* 2FA8B6: or byte ptr [ecx + 0x17], 1 */
    U8((ecx + 0x17u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x17u), 0) | 0x1u, 0xFFu, 0x80u));
L_2FA8BA: ;
    /* 2FA8BA: mov edx, dword ptr [ecx + 0x70] */
    edx = U32((ecx + 0x70u), 0);
    /* 2FA8BD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA8BE: mov esi, 0x2000 */
    esi = 0x2000u;
    /* 2FA8C3: test dword ptr [edx + 8], esi */
    (void)lf_logic(&fl, U32((edx + 0x8u), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8C6: je 0x2fa8ce */
    if (CC_E(fl)) goto L_2FA8CE;
    /* 2FA8C8: or word ptr [ecx + 0x16], 0x43f */
    U16((ecx + 0x16u), 0) = (uint16_t)(lf_logic(&fl, U16((ecx + 0x16u), 0) | 0x43Fu, 0xFFFFu, 0x8000u));
L_2FA8CE: ;
    /* 2FA8CE: cmp dword ptr [esp + 8], eax */
    (void)lf_sub(&fl, P_U32((esp + 0x8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8D2: je 0x2fa8d8 */
    if (CC_E(fl)) goto L_2FA8D8;
    /* 2FA8D4: or byte ptr [ecx + 0x1a], 0x80 */
    U8((ecx + 0x1Au), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x1Au), 0) | 0x80u, 0xFFu, 0x80u));
L_2FA8D8: ;
    /* 2FA8D8: test dword ptr [edx + 8], 0x182000 */
    (void)lf_logic(&fl, U32((edx + 0x8u), 0) & 0x182000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8DF: jne 0x2fa8e5 */
    if (CC_NE(fl)) goto L_2FA8E5;
    /* 2FA8E1: or byte ptr [ecx + 0x15], 0xe0 */
    U8((ecx + 0x15u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x15u), 0) | 0xE0u, 0xFFu, 0x80u));
L_2FA8E5: ;
    /* 2FA8E5: test dword ptr [edx + 8], esi */
    (void)lf_logic(&fl, U32((edx + 0x8u), 0) & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA8E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA8E9: je 0x2fa8f1 */
    if (CC_E(fl)) goto L_2FA8F1;
    /* 2FA8EB: mov byte ptr [ecx + 0x64], 1 */
    U8((ecx + 0x64u), 0) = (uint8_t)(0x1u);
    /* 2FA8EF: jmp 0x2fa8f6 */
    goto L_2FA8F6;
L_2FA8F1: ;
    /* 2FA8F1: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2FA8F3: call dword ptr [eax + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x14u), 0))(ecx);
L_2FA8F6: ;
    /* 2FA8F6: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
