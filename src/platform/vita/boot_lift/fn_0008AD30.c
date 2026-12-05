/* 0x0008AD30 — elevado automáticamente de 268 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002B240(void);
extern void fn_00058BE0(void);
extern void fn_0008A350(void);
extern void fn_0008A9A0(void);
extern void fn_0008B2E0(void);
extern void fn_000CC180(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000ECF60(void);
extern void fn_000EDAC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008AD30(uint32_t eax)
{
    XB_COV(2150);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_8AD30: ;
    /* 8AD30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AD31: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AD32: mov esi, eax */
    esi = eax;
    /* 8AD34: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 8AD39: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 8AD3F: mov al, byte ptr [ecx + 0x5d] */
    SET_LO8(eax, U8((ecx + 0x5Du), 0));
    /* 8AD42: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AD44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AD45: je 0x8ad4c */
    if (CC_E(fl)) goto L_8AD4C;
    /* 8AD47: call 0x8b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008B2E0)();
L_8AD4C: ;
    /* 8AD4C: call 0x8a9a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008A9A0)();
    /* 8AD51: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8AD53: je 0x8ad5a */
    if (CC_E(fl)) goto L_8AD5A;
    /* 8AD55: call 0x8b2e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0008B2E0)();
L_8AD5A: ;
    /* 8AD5A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8AD5C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8AD5E: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 8AD63: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8AD68: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 8AD6B: jne 0x8adc8 */
    if (CC_NE(fl)) goto L_8ADC8;
    /* 8AD6D: mov edi, dword ptr [esi + 0x38] */
    edi = U32((esi + 0x38u), 0);
    /* 8AD70: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 8AD75: mov dword ptr [esi + 0x38], 0 */
    U32((esi + 0x38u), 0) = (uint32_t)(0x0u);
    /* 8AD7C: mov dword ptr [esi + 0x3c], 0 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x0u);
    /* 8AD83: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 8AD88: push 0x467af8 */
    esp -= 4;
    P_U32(esp, 0) = 0x467AF8u;
    /* 8AD8D: push 0x56dbd0 */
    esp -= 4;
    P_U32(esp, 0) = 0x56DBD0u;
    /* 8AD92: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8AD94: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
    /* 8AD97: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AD98: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 8AD9B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AD9C: lea ecx, [esi + 0x18] */
    ecx = (esi + 0x18u);
    /* 8AD9F: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 8ADA4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 8ADA6: call 0xecf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_000ECF60)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 8ADAB: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 8ADB0: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 8ADB5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8ADB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8ADB8: call 0x8a350 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0008A350)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8ADBD: mov dword ptr [esi + 0x24], 0 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x0u);
    /* 8ADC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8ADC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8ADC6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8ADC7: ret  */
    goto Lret;
L_8ADC8: ;
    /* 8ADC8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8ADCA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 8ADCC: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 8ADD1: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 8ADD6: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 8ADD9: jne 0x8ae38 */
    if (CC_NE(fl)) goto L_8AE38;
    /* 8ADDB: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8ADE3: mov ecx, edi */
    ecx = edi;
    /* 8ADE5: mov dword ptr [esi + 0x24], 3 */
    U32((esi + 0x24u), 0) = (uint32_t)(0x3u);
    /* 8ADEC: movss dword ptr [esi + 0x2c], xmm0 */
    U32((esi + 0x2Cu), 0) = xm0.u[0];
    /* 8ADF1: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 8ADF6: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 8ADFC: cvttss2si ecx, dword ptr [esi + 0x2c] */
    ecx = (uint32_t)x86_cvtt(F32((esi + 0x2Cu), 0));
    /* 8AE01: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 8AE04: mov edx, dword ptr [esi + 0x30] */
    edx = U32((esi + 0x30u), 0);
    /* 8AE07: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8AE08: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 8AE0C: mov ecx, dword ptr [eax + 0x498] */
    ecx = U32((eax + 0x498u), 0);
    /* 8AE12: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AE13: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AE14: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 8AE18: call 0x58be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00058BE0)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 8AE1D: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 8AE20: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 8AE23: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8AE25: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 8AE27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AE28: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8AE29: mov esi, 3 */
    esi = 0x3u;
    /* 8AE2E: call 0xcc180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_000CC180)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 8AE33: call 0x2b240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002B240)();
L_8AE38: ;
    /* 8AE38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8AE39: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8AE3A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 8AE3B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
