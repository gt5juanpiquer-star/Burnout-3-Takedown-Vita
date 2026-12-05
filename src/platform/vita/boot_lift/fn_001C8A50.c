/* 0x001C8A50 — elevado automáticamente de 142 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_001C8690(1)`. Both the ordinal and the triangle therefore draw under */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6D80(void);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C8A50(uint32_t a_s0)
{
    XB_COV(4102);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1C8A50: ;
    /* 1C8A50: mov al, byte ptr [0x4a1f58] */
    SET_LO8(eax, U8(0x004A1F58u, 0));
    /* 1C8A55: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8A56: mov bl, byte ptr [esp + 8] */
    SET_LO8(ebx, P_U8((esp + 0x8u), 0));
    /* 1C8A5A: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 1C8A5C: je 0x1c8adc */
    if (CC_E(fl)) goto L_1C8ADC;
    /* 1C8A5E: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C8A63: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8A65: jbe 0x1c8a6c */
    if (CC_BE(fl)) goto L_1C8A6C;
    /* 1C8A67: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
L_1C8A6C: ;
    /* 1C8A6C: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1C8A6E: mov eax, dword ptr [0x75e17c] */
    eax = U32(0x0075E17Cu, 0);
    /* 1C8A73: je 0x1c8aa8 */
    if (CC_E(fl)) goto L_1C8AA8;
    /* 1C8A75: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8A77: mov ecx, 1 */
    ecx = 0x1u;
    /* 1C8A7C: jne 0x1c8a9a */
    if (CC_NE(fl)) goto L_1C8A9A;
    /* 1C8A7E: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1C8A83: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1C8A8E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C8A8F: mov dword ptr [0x75e17c], ecx */
    U32(0x0075E17Cu, 0) = (uint32_t)(ecx);
    /* 1C8A95: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1C8A9A: ;
    /* 1C8A9A: mov byte ptr [0x4a1f58], bl */
    U8(0x004A1F58u, 0) = (uint8_t)(LO8(ebx));
    /* 1C8AA0: mov dword ptr [0x75da9c], ecx */
    U32(0x0075DA9Cu, 0) = (uint32_t)(ecx);
    /* 1C8AA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C8AA7: ret  */
    goto Lret;
L_1C8AA8: ;
    /* 1C8AA8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8AAA: jne 0x1c8acc */
    if (CC_NE(fl)) goto L_1C8ACC;
    /* 1C8AAC: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1C8AB1: mov dword ptr [eax*4 + 0x75e1e0], 0x8f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x8Fu);
    /* 1C8ABC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C8ABD: mov dword ptr [0x75e17c], 1 */
    U32(0x0075E17Cu, 0) = (uint32_t)(0x1u);
    /* 1C8AC7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1C8ACC: ;
    /* 1C8ACC: mov dword ptr [0x75da9c], 0 */
    U32(0x0075DA9Cu, 0) = (uint32_t)(0x0u);
    /* 1C8AD6: mov byte ptr [0x4a1f58], bl */
    U8(0x004A1F58u, 0) = (uint8_t)(LO8(ebx));
L_1C8ADC: ;
    /* 1C8ADC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C8ADD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
