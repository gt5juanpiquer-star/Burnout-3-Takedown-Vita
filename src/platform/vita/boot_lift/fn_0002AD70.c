/* 0x0002AD70 — elevado automáticamente de 212 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FD280(void);
extern void fn_001B5E60(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0002AD70(uint32_t esi)
{
    XB_COV(1424);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2AD70: ;
    /* 2AD70: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AD71: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2AD72: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2AD74: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 2AD79: call 0xfd280 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u)fn_000FD280)(P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    esp += 8;
    /* 2AD7E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2AD81: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 2AD84: mov dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(eax);
    /* 2AD87: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2AD8A: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 2AD8D: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 2AD90: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 2AD93: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 2AD96: mov dword ptr [esi + 0x40], eax */
    U32((esi + 0x40u), 0) = (uint32_t)(eax);
    /* 2AD99: mov byte ptr [esi + 0x48], 0 */
    U8((esi + 0x48u), 0) = (uint8_t)(0x0u);
    /* 2AD9D: mov eax, dword ptr [0x572da8] */
    eax = U32(0x00572DA8u, 0);
    /* 2ADA2: mov dword ptr [esi + 0x20], eax */
    U32((esi + 0x20u), 0) = (uint32_t)(eax);
    /* 2ADA5: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2ADAA: mov edi, dword ptr [0x73bce8] */
    edi = U32(0x0073BCE8u, 0);
    /* 2ADB0: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADB2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADB4: jle 0x2ae1a */
    if (CC_LE(fl)) goto L_2AE1A;
    /* 2ADB6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2ADB7: mov ebp, dword ptr [0x5a37b0] */
    ebp = U32(0x005A37B0u, 0);
    /* 2ADBD: lea ecx, [ecx] */
    ecx = (ecx);
L_2ADC0: ;
    /* 2ADC0: mov eax, dword ptr [ebx*4 + 0x572d38] */
    eax = U32((ebx * 4 + 0x572D38u), 0);
    /* 2ADC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADC9: je 0x2ae0f */
    if (CC_E(fl)) goto L_2AE0F;
    /* 2ADCB: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 2ADCE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADD0: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADD2: jle 0x2adec */
    if (CC_LE(fl)) goto L_2ADEC;
    /* 2ADD4: mov ecx, 0x5a3530 */
    ecx = 0x5A3530u;
    /* 2ADD9: lea esp, [esp] */
    esp = (esp);
L_2ADE0: ;
    /* 2ADE0: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2ADE2: je 0x2ae3e */
    if (CC_E(fl)) goto L_2AE3E;
    /* 2ADE4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2ADE5: add ecx, 0x50 */
    ecx = lf_add(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADE8: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADEA: jl 0x2ade0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2ADE0; }
L_2ADEC: ;
    /* 2ADEC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2ADEE: ;
    /* 2ADEE: mov cl, byte ptr [eax + 0x4c] */
    SET_LO8(ecx, U8((eax + 0x4Cu), 0));
    /* 2ADF1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2ADF3: je 0x2ae0f */
    if (CC_E(fl)) goto L_2AE0F;
    /* 2ADF5: mov ecx, dword ptr [eax + 0x40] */
    ecx = U32((eax + 0x40u), 0);
    /* 2ADF8: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2ADFA: jg 0x2ae03 */
    if (CC_G(fl)) goto L_2AE03;
    /* 2ADFC: jne 0x2ae0f */
    if (CC_NE(fl)) goto L_2AE0F;
    /* 2ADFE: cmp edx, dword ptr [esi + 0x20] */
    (void)lf_sub(&fl, edx, U32((esi + 0x20u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2AE01: jge 0x2ae0f */
    if (CC_GE(fl)) goto L_2AE0F;
L_2AE03: ;
    /* 2AE03: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 2AE06: mov edi, dword ptr [eax + 0x40] */
    edi = U32((eax + 0x40u), 0);
    /* 2AE09: mov ebp, dword ptr [0x5a37b0] */
    ebp = U32(0x005A37B0u, 0);
L_2AE0F: ;
    /* 2AE0F: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2AE14: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2AE15: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE17: jl 0x2adc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2ADC0; }
    /* 2AE19: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_2AE1A: ;
    /* 2AE1A: mov al, byte ptr [0x60edd8] */
    SET_LO8(eax, U8(0x0060EDD8u, 0));
    /* 2AE1F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2AE21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2AE22: mov byte ptr [0x7530e0], 1 */
    U8(0x007530E0u, 0) = (uint8_t)(0x1u);
    /* 2AE29: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2AE2A: je 0x2ae3d */
    if (CC_E(fl)) goto L_2AE3D;
    /* 2AE2C: mov ecx, 0x60edb0 */
    ecx = 0x60EDB0u;
    /* 2AE31: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 2AE36: mov byte ptr [0x60edd8], 0 */
    U8(0x0060EDD8u, 0) = (uint8_t)(0x0u);
L_2AE3D: ;
    /* 2AE3D: ret  */
    goto Lret;
L_2AE3E: ;
    /* 2AE3E: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 2AE41: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE44: add eax, 0x5a3530 */
    eax = lf_add(&fl, eax, 0x5A3530u, 0xFFFFFFFFu, 0x80000000u);
    /* 2AE49: jmp 0x2adee */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2ADEE; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
