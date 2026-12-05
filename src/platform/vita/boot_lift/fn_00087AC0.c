/* 0x00087AC0 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00087B50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00087AC0(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2112);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_87AC0: ;
    /* 87AC0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87AC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87AC2: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 87AC6: mov ecx, esi */
    ecx = esi;
    /* 87AC8: and ecx, 0x419e9003 */
    ecx = lf_logic(&fl, ecx & 0x419E9003u, 0xFFFFFFFFu, 0x80000000u);
    /* 87ACE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 87AD0: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 87AD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 87AD3: je 0x87adc */
    if (CC_E(fl)) goto L_87ADC;
    /* 87AD5: mov ecx, 1 */
    ecx = 0x1u;
    /* 87ADA: jmp 0x87ade */
    goto L_87ADE;
L_87ADC: ;
    /* 87ADC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_87ADE: ;
    /* 87ADE: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 87AE2: mov byte ptr [eax + 0x49], cl */
    U8((eax + 0x49u), 0) = (uint8_t)(LO8(ecx));
    /* 87AE5: mov ecx, esi */
    ecx = esi;
    /* 87AE7: mov edx, edi */
    edx = edi;
    /* 87AE9: and ecx, 0x20681c */
    ecx = lf_logic(&fl, ecx & 0x20681Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 87AEF: and edx, 0x1c0 */
    edx = lf_logic(&fl, edx & 0x1C0u, 0xFFFFFFFFu, 0x80000000u);
    /* 87AF5: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 87AF7: je 0x87b00 */
    if (CC_E(fl)) goto L_87B00;
    /* 87AF9: mov ecx, 1 */
    ecx = 0x1u;
    /* 87AFE: jmp 0x87b02 */
    goto L_87B02;
L_87B00: ;
    /* 87B00: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_87B02: ;
    /* 87B02: mov byte ptr [eax + 0x4a], cl */
    U8((eax + 0x4Au), 0) = (uint8_t)(LO8(ecx));
    /* 87B05: cmp esi, dword ptr [eax + 0x30] */
    (void)lf_sub(&fl, esi, U32((eax + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 87B08: jne 0x87b0f */
    if (CC_NE(fl)) goto L_87B0F;
    /* 87B0A: cmp edi, dword ptr [eax + 0x34] */
    (void)lf_sub(&fl, edi, U32((eax + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 87B0D: je 0x87b1a */
    if (CC_E(fl)) goto L_87B1A;
L_87B0F: ;
    /* 87B0F: mov dword ptr [eax + 0x30], esi */
    U32((eax + 0x30u), 0) = (uint32_t)(esi);
    /* 87B12: mov dword ptr [eax + 0x34], edi */
    U32((eax + 0x34u), 0) = (uint32_t)(edi);
    /* 87B15: call 0x87b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00087B50)(eax);
L_87B1A: ;
    /* 87B1A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 87B1B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 87B1C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 87B1D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
